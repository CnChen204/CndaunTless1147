#!/usr/bin/env python3
"""Pack raw CNDGEO01 containers into zlib blobs outside the repo + write the small repo index.

Raw containers come from tools/char_geometry/CharGeoExtract (C#/CUE4Parse).
Blobs (*.cndgeo.z) stay in an external work directory (default E:\\DaimtlessDX\\char_geometry)
so the repository only carries this script, the small index JSON and docs.

Usage:
  python tools/char_geometry/pack_geometry.py [--raw-dir DIR] [--blob-dir DIR]
      [--index FILE] [--models FILE] [--models-only]

Stdlib only, little-endian containers, zlib (RFC1950) level 9.
"""
import argparse
import datetime
import hashlib
import json
import os
import struct
import sys
import zlib

REPO = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
DEFAULT_RAW = r"E:\DaimtlessDX\_geo_raw"
DEFAULT_BLOB = r"E:\DaimtlessDX\char_geometry"
DEFAULT_INDEX = os.path.join(REPO, "data", "character", "geometry", "geometry_index.json")
DEFAULT_MODELS = os.path.join(REPO, "data", "character", "models.json")
MAGIC = b"CNDGEO01"
HEADER_PREFIX = struct.Struct("<8sII")  # magic, version, header_len
SINGLE_BLOB_LIMIT = 50 * 1024 * 1024  # compressed bytes; refuse to write anything larger


def sha256_hex(b):
    return hashlib.sha256(b).hexdigest()


def load_json(path):
    with open(path, "r", encoding="utf-8") as f:
        return json.load(f)


def dump_json(path, obj):
    os.makedirs(os.path.dirname(os.path.abspath(path)), exist_ok=True)
    with open(path, "w", encoding="utf-8", newline="\n") as f:
        json.dump(obj, f, ensure_ascii=False, indent=1)
        f.write("\n")


def parse_container(raw):
    if len(raw) < 16:
        raise ValueError("container too small")
    magic, version, header_len = HEADER_PREFIX.unpack_from(raw, 0)
    if magic != MAGIC:
        raise ValueError("bad magic %r" % (magic,))
    if version != 1:
        raise ValueError("unsupported container version %r" % (version,))
    if 16 + header_len > len(raw):
        raise ValueError("header_len out of range")
    header = json.loads(raw[16:16 + header_len].decode("utf-8"))
    header["_blob_start"] = 16 + header_len
    return header


def build_manifest_entry(header):
    lods = []
    morph_per_lod = [0] * header.get("lod_count", 0)
    for mt in header.get("morph_targets", []):
        for ld in mt.get("lods", []):
            if ld.get("delta_count"):
                morph_per_lod[ld["lod"]] += ld["delta_count"]
    for lod in header.get("lods", []):
        lods.append({
            "lod": lod["lod"],
            "vertex_count": lod["vertex_count"],
            "triangle_count": lod["triangle_count"],
            "index_count": lod["index_count"],
            "section_count": lod["section_count"],
            "material_indices": sorted({s["material_index"] for s in lod.get("sections", [])}),
            "has_vertex_colors": lod.get("has_vertex_colors", False),
            "uv_set_count": lod.get("uv_set_count", 0),
            "influence_count": lod.get("influence_count", 8),
            "bbox_min": lod["bbox_min"],
            "bbox_max": lod["bbox_max"],
        })
    return {
        "lod_count": header.get("lod_count", 0),
        "reference_bone_count": header.get("reference_skeleton", {}).get("bone_count", 0),
        "materials": header.get("materials", []),
        "lods": lods,
        "morph_target_count": len(header.get("morph_targets", [])),
        "morph_targets": [m["name"] for m in header.get("morph_targets", [])],
        "morph_delta_count": sum(morph_per_lod),
        "morph_deltas_per_lod": morph_per_lod,
        "stored_bounds": (header.get("lods") or [{}])[0].get("stored_bounds"),
    }


def geometry_signature(header, blob_start):
    return [(c["name"], c["sha256"], c["length"]) for c in header.get("chunks", [])]


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--raw-dir", default=DEFAULT_RAW)
    ap.add_argument("--blob-dir", default=DEFAULT_BLOB)
    ap.add_argument("--index", default=DEFAULT_INDEX)
    ap.add_argument("--models", default=DEFAULT_MODELS)
    ap.add_argument("--models-only", action="store_true", help="do not pack blobs, reuse existing index")
    args = ap.parse_args()

    models = load_json(args.models)
    model_by_asset = {m["asset_path"]: m for m in models.get("meshes", [])}
    manifest_path = os.path.join(args.raw_dir, "raw_manifest.json")
    raw_manifest = load_json(manifest_path)
    blob_dir = os.path.abspath(args.blob_dir)
    blobs_dir = os.path.join(blob_dir, "blobs")

    index_path = args.index
    existing = load_json(index_path) if (args.models_only and os.path.isfile(index_path)) else None
    existing_by_name = {}
    if existing:
        existing_by_name = {m["name"]: m for m in existing.get("meshes", [])}

    os.makedirs(blobs_dir, exist_ok=True)
    meshes = []
    sig_to_name = {}
    for entry in raw_manifest.get("targets", []):
        if entry.get("error"):
            raise SystemExit("raw entry has error: %s: %s" % (entry.get("name"), entry["error"]))
        name = entry["name"]
        container_path = os.path.join(args.raw_dir, entry["container_file"])
        raw = open(container_path, "rb").read()
        if sha256_hex(raw) != entry["container_sha256"]:
            raise SystemExit("raw sha mismatch: " + name)
        header = parse_container(raw)
        blob_start = header["_blob_start"]
        sig = tuple(geometry_signature(header, blob_start))
        model = model_by_asset.get(entry["asset_path"])
        if model is None:
            raise SystemExit("asset not in models.json: %s (%s)" % (name, entry["asset_path"]))

        if args.models_only:
            old = existing_by_name.get(name)
            if old is None:
                raise SystemExit("--models-only: no existing index entry for " + name)
            blob = old["blob"]
            same_as = old.get("same_geometry_as")
        else:
            blob_file = name + ".cndgeo.z"
            blob_path = os.path.join(blobs_dir, blob_file)
            comp = zlib.compress(raw, 9)
            if len(comp) > SINGLE_BLOB_LIMIT:
                raise SystemExit("compressed blob exceeds single-file limit (%d > %d): %s" % (len(comp), SINGLE_BLOB_LIMIT, name))
            with open(blob_path, "wb") as f:
                f.write(comp)
            blob = {
                "file": "blobs/" + blob_file,
                "compression": "zlib (RFC1950), level 9",
                "compressed_bytes": len(comp),
                "compressed_sha256": sha256_hex(comp),
                "raw_bytes": len(raw),
                "raw_sha256": sha256_hex(raw),
            }
            same_as = sig_to_name.get(sig)

        sig_to_name.setdefault(sig, name)
        meta = build_manifest_entry(header)
        item = {
            "name": name,
            "asset_path": entry["asset_path"],
            "category": model.get("category"),
            "pak": model.get("pak"),
            "source_package": entry["package"],
            "source_uexp_bytes": model.get("uexp_bytes"),
            "lod_count": meta["lod_count"],
            "reference_bone_count": meta["reference_bone_count"],
            "materials": meta["materials"],
            "lods": meta["lods"],
            "morph_target_count": meta["morph_target_count"],
            "morph_targets": meta["morph_targets"],
            "morph_delta_count": meta["morph_delta_count"],
            "morph_deltas_per_lod": meta["morph_deltas_per_lod"],
            "blob": blob,
        }
        if meta["stored_bounds"] is not None:
            item["stored_bounds"] = meta["stored_bounds"]
        if same_as:
            item["same_geometry_as"] = same_as
        meshes.append(item)

    index = {
        "_meta": {
            "generated_utc": datetime.datetime.now(datetime.timezone.utc).strftime("%Y-%m-%d %H:%M:%S UTC"),
            "format": "CNDGEO01",
            "format_version": 1,
            "container": "CNDGEO01 little-endian container; header JSON + 8-byte aligned chunks relative to blob_start (16 + header_len); chunks carry sha256. See tools/char_geometry/README.md.",
            "generator": raw_manifest.get("generator", "CharGeoExtract 1.0 (CUE4Parse)"),
            "ue_version": raw_manifest.get("ue_version", "UE4_26"),
            "source_game_dir": "E:\\DaimtlessDX\\Youxibenti\\Dauntless_1.14.7",
            "input_dir": raw_manifest.get("input_dir"),
            "raw_dir": args.raw_dir,
            "blob_dir": blob_dir,
            "blob_dir_note": "Blobs are NOT stored in this git repository; keep them in this external work directory (override --blob-dir / --blob-dir at verify time or re-run CharGeoExtract + pack_geometry.py).",
            "compression": "zlib (RFC1950), level 9",
            "single_blob_limit_bytes": SINGLE_BLOB_LIMIT,
            "round": "round 2: all 121 player meshes (5 basic player meshes + 116 hair), all LODs",
            "note": "Static parse of loose UE4.26 cooked assets via CUE4Parse; NOT runtime verified. Normals/tangents are decoded from FPackedNormal (8-bit normalised, ~0.0078 step). Skin weights are raw bytes (sum ~255) indexed into each mesh's ReferenceSkeleton (included in the container header). Morph delta struct '<Iffffff' = SourceIdx(u32), PositionDelta(xyz f32), TangentZDelta(xyz f32), 28 bytes. Morph LOD entries with delta_count=0 carry chunk=null (no chunk); in the female heads, 10 corrective/tongue/lip morph targets have LOD1/LOD2 delta SourceIdx values up to the LOD0 vertex count (cooked data quirk, preserved as-is; SourceIdx < LOD0 vertex count). Vertex colors are only present when has_vertex_colors=true. This index is small metadata; the per-vertex arrays live in the compressed blobs.",
            "models_source": "data/character/models.json (UAssetGUI JSON metadata); skeleton reference: data/character/skeleton.json",
        },
        "meshes": meshes,
    }
    dump_json(index_path, index)
    total_comp = sum(m["blob"]["compressed_bytes"] for m in meshes)
    total_raw = sum(m["blob"]["raw_bytes"] for m in meshes)
    print("meshes=%d compressed_bytes=%d raw_bytes=%d index=%s" % (len(meshes), total_comp, total_raw, index_path))
    print("blob_dir=%s" % blob_dir)
    for m in meshes:
        print("  %-24s lods=%d verts=%s morphs=%d deltas=%d comp=%d raw=%d%s" % (
            m["name"], m["lod_count"],
            [l["vertex_count"] for l in m["lods"]],
            m["morph_target_count"], m["morph_delta_count"],
            m["blob"]["compressed_bytes"], m["blob"]["raw_bytes"],
            (" same_geometry_as=" + m["same_geometry_as"]) if m.get("same_geometry_as") else ""))
    return 0


if __name__ == "__main__":
    sys.exit(main())
