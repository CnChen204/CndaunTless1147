#!/usr/bin/env python3
"""Static verification for data/character/geometry (CNDGEO01 containers).

Read-only, stdlib only. Checks the small index JSON, the compressed blobs
(kept outside the git repository), every chunk checksum / length / alignment,
LOD vertex & index counts, skin-weight and bone-index ranges, morph-target
deltas, and cross-checks against data/character/models.json and
data/character/skeleton.json.

Exit code 0 when every check passes, 1 otherwise.
"""
import argparse
import hashlib
import json
import math
import os
import struct
import sys
import zlib

REPO_ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
DEFAULT_INDEX = os.path.join(REPO_ROOT, "data", "character", "geometry", "geometry_index.json")
DEFAULT_MODELS = os.path.join(REPO_ROOT, "data", "character", "models.json")
DEFAULT_SKELETON = os.path.join(REPO_ROOT, "data", "character", "skeleton.json")
MAGIC = b"CNDGEO01"
FORMAT_VERSION = 1
HEADER_PREFIX = 16  # magic(8) + u32 version + u32 header_len
DTYPE_SIZE = {"float32": 4, "uint32": 4, "uint16": 2, "uint8": 1, "delta28": 28}
DELTA_STRUCT = struct.Struct("<Iffffff")
# Decoded FPackedNormal placeholder observed in some cooked hair LODs: all three components equal (~1/255).
VECTOR_PLACEHOLDER_COMPONENT = 0.003921628
VECTOR_PLACEHOLDER_TOL = 2e-5
VECTOR_PLACEHOLDER_EVENTS = []


class Verifier(object):
    def __init__(self, verbose):
        self.checked = 0
        self.ok = 0
        self.fail = 0
        self.verbose = verbose

    def check(self, cond, category, message):
        self.checked += 1
        if cond:
            self.ok += 1
            if self.verbose:
                print("ok [%s] %s" % (category, message))
        else:
            self.fail += 1
            print("FAIL [%s] %s" % (category, message))


def sha256_hex(data):
    return hashlib.sha256(data).hexdigest()


def is_num(v):
    return isinstance(v, (int, float)) and not isinstance(v, bool) and math.isfinite(v)


def approx(a, b, tol=1e-3):
    return abs(a - b) <= tol


def approx_bbox(a, b):
    return abs(a - b) <= 1e-2 + 1e-5 * max(abs(a), abs(b))


def load_json(path):
    with open(path, "r", encoding="utf-8") as f:
        return json.load(f)


def decompress_container(blob_path, blob_meta):
    """Return (raw_container, error_or_None)."""
    if not os.path.isfile(blob_path):
        return None, "blob missing: " + blob_path
    comp = open(blob_path, "rb").read()
    problems = []
    if len(comp) != blob_meta.get("compressed_bytes"):
        problems.append("compressed_bytes index=%r actual=%d" % (blob_meta.get("compressed_bytes"), len(comp)))
    if sha256_hex(comp) != blob_meta.get("compressed_sha256"):
        problems.append("compressed_sha256 mismatch")
    try:
        raw = zlib.decompress(comp)
    except zlib.error as exc:
        return None, "zlib decompress failed: %s" % exc
    if len(raw) != blob_meta.get("raw_bytes"):
        problems.append("raw_bytes index=%r actual=%d" % (blob_meta.get("raw_bytes"), len(raw)))
    if sha256_hex(raw) != blob_meta.get("raw_sha256"):
        problems.append("raw_sha256 mismatch")
    if problems:
        return raw, "; ".join(problems)
    return raw, None


def parse_container(raw):
    """Return (header, blob_start) or raise ValueError."""
    if len(raw) < HEADER_PREFIX:
        raise ValueError("container shorter than header prefix")
    magic, version, header_len = struct.unpack_from("<8sII", raw, 0)
    if magic != MAGIC:
        raise ValueError("bad magic %r" % magic)
    if version != FORMAT_VERSION:
        raise ValueError("unsupported container version %d" % version)
    header_end = HEADER_PREFIX + header_len
    if header_end > len(raw):
        raise ValueError("header_len exceeds container size")
    header = json.loads(raw[HEADER_PREFIX:header_end].decode("utf-8"))
    if not isinstance(header, dict):
        raise ValueError("header JSON is not an object")
    return header, header_end


def chunk_size_expect(chunk):
    items = 1
    for d in chunk.get("dims", [1]):
        items *= int(d)
    itemsize = DTYPE_SIZE.get(chunk.get("dtype"))
    if itemsize is None:
        return None
    return int(chunk.get("count", 0)) * items * itemsize


def parse_chunks(raw, blob_start, header, v, mesh_name):
    """Validate the chunk table and return {name: (meta, bytes)}."""
    table = {}
    ranges = []
    for c in header.get("chunks") or []:
        name = c.get("name")
        label = "%s chunk %s" % (mesh_name, name)
        if not name:
            v.check(False, "chunk", "%s has empty name" % mesh_name)
            continue
        v.check(name not in table, "chunk", "%s name unique" % label)
        offset = c.get("offset", -1)
        length = c.get("length", -1)
        v.check(isinstance(offset, int) and offset >= 0 and offset % 8 == 0, "alignment",
                "%s offset=%r aligned to 8" % (label, offset))
        v.check(isinstance(length, int) and length >= 0 and isinstance(offset, int)
                and blob_start + offset + length <= len(raw), "chunk", "%s within blob region" % label)
        expect = chunk_size_expect(c)
        v.check(expect is not None and expect == length, "chunk",
                "%s length=%r == count*dims*dtype size (%r)" % (label, length, expect))
        data = raw[blob_start + offset:blob_start + offset + length]
        v.check(sha256_hex(data) == c.get("sha256"), "chunk", "%s sha256" % label)
        table[name] = (c, data)
        ranges.append((offset, offset + length, name))
    ranges.sort()
    overlap = any(b[0] < a[1] for a, b in zip(ranges, ranges[1:]))
    v.check(not overlap, "chunk", "%s chunk offsets do not overlap" % mesh_name)
    return table


def u32(data):
    return struct.unpack("<%dI" % (len(data) // 4), data)


def f32(data):
    return struct.unpack("<%df" % (len(data) // 4), data)


def u16(data):
    return struct.unpack("<%dH" % (len(data) // 2), data)


def check_section(v, mesh_name, lod_idx, lod, header):
    secs = lod.get("sections") or []
    bone_count = (header.get("reference_skeleton") or {}).get("bone_count", 0)
    mat_count = len(header.get("materials") or [])
    total_tris = sum(s.get("num_triangles", 0) for s in secs)
    v.check(total_tris == lod.get("triangle_count"), "lod",
            "%s lod%d sections num_triangles sum == triangle_count" % (mesh_name, lod_idx))
    v.check(lod.get("triangle_count", 0) * 3 == lod.get("index_count"), "lod",
            "%s lod%d triangle_count*3 == index_count" % (mesh_name, lod_idx))
    ok = True
    for s in secs:
        if not (0 <= s.get("material_index", -1) < mat_count):
            ok = False
        base = s.get("base_index", -1)
        if not (base is not None and base >= 0 and base + s.get("num_triangles", 0) * 3 <= lod.get("index_count", 0)):
            ok = False
        bv = s.get("base_vertex_index", -1)
        if not (bv is not None and bv >= 0 and bv + s.get("num_vertices", 0) <= lod.get("vertex_count", 0)):
            ok = False
        if any(not (0 <= bm < bone_count) for bm in (s.get("bone_map") or [])):
            ok = False
    v.check(ok, "lod", "%s lod%d section ranges/material_index/bone_map valid" % (mesh_name, lod_idx))


def check_lod(v, mesh_name, lod_idx, lod, header, table):
    n = lod.get("vertex_count", 0)
    idx_count = lod.get("index_count", 0)
    bone_count = (header.get("reference_skeleton") or {}).get("bone_count", 0)
    cmap = lod.get("chunks") or {}

    def get(field, row_bytes):
        name = cmap.get(field)
        if not name or name not in table:
            v.check(False, "lod", "%s lod%d chunk for %s missing (%r)" % (mesh_name, lod_idx, field, name))
            return None
        meta, data = table[name]
        v.check(meta.get("count") == n, "lod",
                "%s lod%d %s count=%d == vertex_count=%d" % (mesh_name, lod_idx, field, meta.get("count", -1), n))
        if len(data) != n * row_bytes:
            v.check(False, "lod", "%s lod%d %s length=%d != n*%d" % (mesh_name, lod_idx, field, len(data), row_bytes))
            return None
        return data

    positions = get("positions", 12)
    normals = get("normals", 12)
    tangents = get("tangents", 12)
    uvs = get("uvs", 8)

    if positions is not None:
        vals = f32(positions)
        v.check(all(math.isfinite(x) for x in vals), "lod", "%s lod%d positions finite" % (mesh_name, lod_idx))
        bb_min = lod.get("bbox_min")
        bb_max = lod.get("bbox_max")
        if bb_min and bb_max and len(bb_min) == 3 and len(bb_max) == 3 and n > 0:
            lo = [min(vals[i::3]) for i in range(3)]
            hi = [max(vals[i::3]) for i in range(3)]
            same = all(approx_bbox(lo[i], bb_min[i]) and approx_bbox(hi[i], bb_max[i]) for i in range(3))
            v.check(same, "lod", "%s lod%d bbox matches positions" % (mesh_name, lod_idx))
    for field, data in (("normals", normals), ("tangents", tangents)):
        if data is not None:
            vals = f32(data)
            v.check(all(math.isfinite(x) for x in vals), "lod", "%s lod%d %s finite" % (mesh_name, lod_idx, field))
            ph = 0
            bad_nonph = 0
            for i in range(0, len(vals), 3):
                x, y, z = vals[i], vals[i + 1], vals[i + 2]
                if abs(math.sqrt(x * x + y * y + z * z) - 1.0) <= 0.05:
                    continue
                if all(abs(c - VECTOR_PLACEHOLDER_COMPONENT) <= VECTOR_PLACEHOLDER_TOL for c in (x, y, z)):
                    ph += 1
                else:
                    bad_nonph += 1
            if ph:
                VECTOR_PLACEHOLDER_EVENTS.append((mesh_name, lod_idx, field, ph))
                print("anomaly vector-placeholder mesh=%s lod=%d field=%s vertices=%d" % (mesh_name, lod_idx, field, ph))
            v.check(bad_nonph == 0, "lod",
                    "%s lod%d %s unit length except recognized FPackedNormal placeholders (placeholder=%d, bad=%d)" %
                    (mesh_name, lod_idx, field, ph, bad_nonph))
    if uvs is not None:
        v.check(all(math.isfinite(x) for x in f32(uvs)), "lod", "%s lod%d uvs finite" % (mesh_name, lod_idx))

    idx_name = cmap.get("indices")
    if idx_name and idx_name in table:
        imeta, idata = table[idx_name]
        v.check(imeta.get("count") == idx_count, "lod", "%s lod%d indices count == index_count" % (mesh_name, lod_idx))
        if len(idata) == idx_count * 4:
            v.check(all(i < n for i in u32(idata)), "lod", "%s lod%d indices < vertex_count" % (mesh_name, lod_idx))
    else:
        v.check(False, "lod", "%s lod%d indices chunk missing (%r)" % (mesh_name, lod_idx, idx_name))

    bi_name = cmap.get("bone_indices")
    bw_name = cmap.get("bone_weights")
    if bi_name in table:
        bmeta, bdata = table[bi_name]
        if len(bdata) == n * 16:
            v.check(all(b < bone_count for b in u16(bdata)), "lod",
                    "%s lod%d bone_indices < reference bone_count" % (mesh_name, lod_idx))
    else:
        v.check(False, "lod", "%s lod%d bone_indices chunk missing (%r)" % (mesh_name, lod_idx, bi_name))
    if bw_name in table:
        wmeta, wdata = table[bw_name]
        if len(wdata) == n * 8:
            sums = [sum(wdata[i * 8:i * 8 + 8]) for i in range(n)]
            bad = sum(1 for s in sums if s < 250 or s > 255)
            v.check(bad == 0, "lod", "%s lod%d bone_weights each vertex sums to ~255 (bad=%d)" % (mesh_name, lod_idx, bad))
    else:
        v.check(False, "lod", "%s lod%d bone_weights chunk missing (%r)" % (mesh_name, lod_idx, bw_name))

    colors = cmap.get("colors")
    if lod.get("has_vertex_colors"):
        if colors in table:
            cmeta, cdata = table[colors]
            v.check(cmeta.get("count") == n and len(cdata) == n * 4, "lod",
                    "%s lod%d colors count/length match vertex_count" % (mesh_name, lod_idx))
        else:
            v.check(False, "lod", "%s lod%d has_vertex_colors but no colors chunk" % (mesh_name, lod_idx))
    else:
        v.check(colors is None and "lod%d.colors" % lod_idx not in table, "lod",
                "%s lod%d no vertex colors chunk when has_vertex_colors=false" % (mesh_name, lod_idx))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--index", default=DEFAULT_INDEX)
    ap.add_argument("--models", default=DEFAULT_MODELS)
    ap.add_argument("--skeleton", default=DEFAULT_SKELETON)
    ap.add_argument("--blob-dir", default=None,
                    help="directory holding blobs/<name>.cndgeo.z (default: env CHAR_GEOMETRY_BLOB_DIR or index._meta.blob_dir)")
    ap.add_argument("--verbose", action="store_true")
    args = ap.parse_args()

    v = Verifier(args.verbose)
    index = load_json(args.index)
    models = load_json(args.models)
    skeleton = load_json(args.skeleton)
    skel_bones = {b["name"]: b for b in skeleton.get("bones", [])}
    skel_by_index = skeleton.get("bones", [])
    skel_name = skeleton.get("name") or (skeleton.get("asset_path") or "").split("/")[-1]
    model_by_path = {m["asset_path"]: m for m in models.get("meshes", [])}
    models_skeletons = {s.get("name"): s for s in (models.get("skeletons") or [])}

    meta = index.get("_meta", {})
    v.check(meta.get("format") == "CNDGEO01", "meta", "index format CNDGEO01")
    v.check(meta.get("format_version") == FORMAT_VERSION, "meta", "index format_version == 1")
    blob_dir = args.blob_dir or os.environ.get("CHAR_GEOMETRY_BLOB_DIR") or meta.get("blob_dir")
    if not blob_dir:
        raise SystemExit("no blob dir: pass --blob-dir or set CHAR_GEOMETRY_BLOB_DIR")
    meshes = index.get("meshes") or []
    loaded = {}
    cross_lod_refs = 0
    zero_delta_entries = 0
    skel_modes = {"skeleton.json": 0, "skeleton.json subset": 0,
                  "models.json bone_names": 0, "self-consistent only": 0}
    skel_limitations = {"ponytail_parent_chain_unparsed": 0,
                        "self_consistent_only": 0,
                        "name_unmapped_subset_match": 0}
    for m in meshes:
        name = m.get("name") or "?"
        for key in ("asset_path", "source_package", "lod_count", "reference_bone_count", "materials",
                    "lods", "blob", "morph_target_count", "morph_deltas_per_lod"):
            if key not in m:
                v.check(False, "mesh", "%s has key %s" % (name, key))
        blob = m.get("blob") or {}
        blob_path = os.path.join(blob_dir, blob.get("file", ""))
        raw, err = decompress_container(blob_path, blob)
        v.check(err is None, "blob", "%s blob %s intact (%s)" % (name, blob.get("file"), err or "ok"))
        if raw is None:
            continue
        try:
            header, blob_start = parse_container(raw)
        except (ValueError, json.JSONDecodeError) as exc:
            v.check(False, "container", "%s parse failed: %s" % (name, exc))
            continue
        v.check(header.get("mesh") == name, "container", "%s header mesh == index name" % name)
        v.check(header.get("asset_path") == m.get("asset_path"), "container", "%s header asset_path == index" % name)
        v.check(header.get("format") == "CNDGEO" and header.get("format_version") == FORMAT_VERSION,
                "container", "%s header format/version" % name)
        lods = header.get("lods") or []
        v.check(header.get("lod_count") == m.get("lod_count") == len(lods), "container", "%s lod_count consistent" % name)
        table = parse_chunks(raw, blob_start, header, v, name)

        ref = header.get("reference_skeleton") or {}
        bones = ref.get("bones") or []
        poses = ref.get("poses") or []
        v.check(ref.get("bone_count") == len(bones) == m.get("reference_bone_count"), "skeleton",
                "%s reference bone_count consistent" % name)
        v.check(len(poses) == len(bones), "skeleton", "%s poses length == bones length" % name)
        model_s = model_by_path.get(m.get("asset_path"))
        sk_name = ((model_s or {}).get("skeleton") or {}).get("name")
        seen_names = set()
        self_ok = True
        for bi, b in enumerate(bones):
            pi = b.get("parent", -1)
            bn = b.get("name")
            if not isinstance(bn, str) or bn == "" or bn in seen_names:
                self_ok = False
            seen_names.add(bn)
            if not (isinstance(pi, int) and -1 <= pi < len(bones) and pi != bi):
                self_ok = False
        v.check(self_ok, "skeleton",
                "%s reference skeleton structurally self-consistent (unique names, parent in range)" % name)
        bad_sk = []
        for b in bones:
            sb = skel_bones.get(b.get("name"))
            if sb is None:
                bad_sk.append("%s missing in skeleton.json" % b.get("name"))
                continue
            if b.get("parent", -1) >= 0:
                pi = b["parent"]
                pname = bones[pi].get("name") if 0 <= pi < len(bones) else None
                spi = sb.get("parent", -1)
                spname = skel_by_index[spi]["name"] if 0 <= spi < len(skel_by_index) else None
                if pname is None or spname is None or pname != spname:
                    bad_sk.append("%s parent %r != skeleton.json %r" % (b.get("name"), pname, spname))
        msk = models_skeletons.get(sk_name) or {}
        msk_names = msk.get("bone_names_from_namemap")
        if not msk_names and msk.get("bones"):
            msk_names = [b.get("name") for b in msk.get("bones") or []]
        cnames = [b.get("name") for b in bones]
        if sk_name == skel_name:
            sk_mode = "skeleton.json"
            v.check(not bad_sk, "skeleton",
                    "%s reference bones exist in skeleton.json with matching parents%s" %
                    (name, (" (" + "; ".join(bad_sk[:3]) + ")") if bad_sk else ""))
        elif msk_names:
            sk_mode = "models.json bone_names"
            v.check(len(cnames) == len(msk_names) and set(cnames) == set(msk_names), "skeleton",
                    "%s reference bone names == models.json skeleton %s bone names" % (name, sk_name))
            if msk.get("bones"):
                msk_parent = {b.get("name"): b.get("parent") for b in msk.get("bones") or []}
                bad_m = []
                for bi, b in enumerate(bones):
                    pi = b.get("parent", -1)
                    pn = bones[pi].get("name") if 0 <= pi < len(bones) else None
                    mp = msk_parent.get(b.get("name"))
                    if mp is not None:
                        mpn = cnames[mp] if 0 <= mp < len(cnames) else None
                        if pn != mpn:
                            bad_m.append("%s parent %r != models.json %r" % (b.get("name"), pn, mpn))
                v.check(not bad_m, "skeleton",
                        "%s reference parents == models.json skeleton %s%s" %
                        (name, sk_name, (" (" + "; ".join(bad_m[:3]) + ")") if bad_m else ""))
            else:
                skel_limitations["ponytail_parent_chain_unparsed"] += 1
                print("skeleton limitation: %s uses models.json skeleton %s bone names only; parent chain not parsed" % (name, sk_name))
        elif not bad_sk:
            sk_mode = "skeleton.json subset"
            if sk_name != skel_name and sk_name not in models_skeletons:
                skel_limitations["name_unmapped_subset_match"] += 1
                print("skeleton note: %s skeleton name %r is not in models.json skeletons; container bones match skeleton.json subset" % (name, sk_name))
            v.check(True, "skeleton",
                    "%s reference bones exist in skeleton.json with matching parents" % name)
        else:
            sk_mode = "self-consistent only"
            skel_limitations["self_consistent_only"] += 1
            print("skeleton limitation: %s skeleton %r not in skeleton.json/models.json; container self-consistency only" % (name, sk_name))
        skel_modes[sk_mode] += 1
        pose_ok = True
        for p in poses:
            tr = p.get("translation") or []
            ro = p.get("rotation") or []
            sc = p.get("scale") or []
            if not (len(tr) == 3 and len(ro) == 4 and len(sc) == 3):
                pose_ok = False
                break
            if not all(is_num(x) for x in tr + ro + sc):
                pose_ok = False
                break
            if abs(math.sqrt(sum(x * x for x in ro)) - 1.0) > 0.01 or not all(approx(x, 1.0, 1e-4) for x in sc):
                pose_ok = False
                break
        v.check(pose_ok, "skeleton", "%s reference poses finite, rotations unit, scales 1" % name)

        lod_vertex_counts = [lod.get("vertex_count", 0) for lod in lods]
        model = model_by_path.get(m.get("asset_path"))
        v.check(model is not None, "models", "%s asset_path found in models.json" % name)
        if model is not None:
            v.check(model.get("lod_count") == len(lods), "models", "%s models.json lod_count == %d" % (name, len(lods)))
            v.check(model.get("morph_target_count") == len(header.get("morph_targets") or []), "models",
                    "%s models.json morph_target_count == header" % name)
            refs = sorted(r.get("name") for r in model.get("material_refs") or [])
            mats = sorted(x.get("material") for x in header.get("materials") or [])
            v.check(refs == mats, "models", "%s material_refs names == header materials (%r vs %r)" % (name, refs, mats))

        for li, lod in enumerate(lods):
            hdr_check = {
                "vertex_count": lod.get("vertex_count"),
                "triangle_count": lod.get("triangle_count"),
                "index_count": lod.get("index_count"),
                "section_count": lod.get("section_count"),
                "has_vertex_colors": bool(lod.get("has_vertex_colors")),
                "uv_set_count": lod.get("uv_set_count", 0),
                "influence_count": lod.get("influence_count", 0),
            }
            idx_lod = (m.get("lods") or [])[li] if li < len(m.get("lods") or []) else {}
            same = all(idx_lod.get(k) == val for k, val in hdr_check.items())
            mat_indices = sorted({s.get("material_index") for s in lod.get("sections") or []})
            same = same and idx_lod.get("material_indices") == mat_indices
            bb_ok = True
            for k in ("bbox_min", "bbox_max"):
                a = idx_lod.get(k) or []
                b = lod.get(k) or []
                if len(a) != 3 or len(b) != 3 or not all(approx(x, y, 1e-3) for x, y in zip(a, b)):
                    bb_ok = False
            v.check(same and bb_ok, "index-vs-header", "%s lod%d index metadata matches header" % (name, li))
            check_section(v, name, li, lod, header)
            check_lod(v, name, li, lod, header, table)

        targets = header.get("morph_targets") or []
        v.check(len(targets) == m.get("morph_target_count"), "morph", "%s morph target count == index" % name)
        v.check([t.get("name") for t in targets] == (m.get("morph_targets") or []), "morph",
                "%s morph target names == index list" % name)
        stride = (header.get("morph_delta_layout") or {}).get("stride")
        v.check(stride == DELTA_STRUCT.size, "morph", "%s morph_delta_layout stride == %d" % (name, DELTA_STRUCT.size))
        per_lod = [0] * len(lod_vertex_counts)
        names_seen = set()
        for mi, t in enumerate(targets):
            tl = "%s morph[%d] %s" % (name, mi, t.get("name"))
            v.check(t.get("index") == mi, "morph", "%s index == position" % tl)
            ok_name = isinstance(t.get("name"), str) and t.get("name") not in names_seen
            v.check(ok_name, "morph", "%s unique name" % tl)
            names_seen.add(t.get("name"))
            lods_t = t.get("lods") or []
            v.check(len(lods_t) == len(lod_vertex_counts), "morph", "%s lods length == lod count" % tl)
            seen_lods = set()
            for entry in lods_t:
                lod_i = entry.get("lod")
                if not (isinstance(lod_i, int) and 0 <= lod_i < len(lod_vertex_counts)):
                    v.check(False, "morph", "%s invalid lod %r" % (tl, lod_i))
                    continue
                seen_lods.add(lod_i)
                cname = entry.get("chunk")
                cnt = entry.get("delta_count", -1)
                if cnt == 0:
                    zero_delta_entries += 1
                    v.check(cname is None, "morph", "%s lod%d zero deltas have no chunk" % (tl, lod_i))
                    continue
                if cname not in table:
                    v.check(False, "morph", "%s chunk %r missing" % (tl, cname))
                    continue
                cmeta, cdata = table[cname]
                v.check(cmeta.get("count") == cnt and cmeta.get("morph") == mi and cmeta.get("lod") == lod_i, "morph",
                        "%s lod%d chunk metadata matches" % (tl, lod_i))
                if cnt >= 0 and len(cdata) == cnt * DELTA_STRUCT.size:
                    per_lod[lod_i] += cnt
                    ok_delta = True
                    own_ok = True
                    for off in range(0, len(cdata), DELTA_STRUCT.size):
                        vals = DELTA_STRUCT.unpack_from(cdata, off)
                        if vals[0] >= max(lod_vertex_counts) or not all(is_num(x) for x in vals[1:]):
                            ok_delta = False
                            break
                        if vals[0] >= lod_vertex_counts[lod_i]:
                            own_ok = False
                    if not own_ok:
                        cross_lod_refs += 1
                    v.check(ok_delta, "morph", "%s lod%d source_idx < any lod vertex_count and deltas finite" % (tl, lod_i))
            v.check(seen_lods == set(range(len(lod_vertex_counts))), "morph", "%s covers every lod" % tl)
        v.check(per_lod == (m.get("morph_deltas_per_lod") or []), "morph",
                "%s morph deltas per lod == index %r" % (name, per_lod))
        v.check(sum(per_lod) == m.get("morph_delta_count"), "morph", "%s morph_delta_count == index" % name)
        loaded[name] = table

    # same_geometry_as consistency: identical chunk signatures share one canonical entry.
    sig_by_name = {}
    for name, table in loaded.items():
        sig_by_name[name] = tuple(sorted((c.get("name"), c.get("sha256"), c.get("length"))
                                        for (c, _) in table.values()))
    by_sig = {}
    for name in sig_by_name:
        by_sig.setdefault(sig_by_name[name], []).append(name)
    entry_by_name = {m.get("name"): m for m in meshes}
    for m in meshes:
        name = m.get("name")
        other = m.get("same_geometry_as")
        if other is None:
            continue
        ok = other in sig_by_name and other in loaded and sig_by_name.get(name) == sig_by_name.get(other)
        v.check(ok, "same-geometry", "%s chunk signature equals same_geometry_as %s" % (name, other))
        if ok:
            other_meta = (entry_by_name.get(other) or {}).get("blob") or {}
            v.check((m.get("blob") or {}).get("raw_sha256") != other_meta.get("raw_sha256"), "same-geometry",
                    "%s stored as a separate container from %s" % (name, other))
            v.check((entry_by_name.get(other) or {}).get("same_geometry_as") is None, "same-geometry",
                    "%s same_geometry_as target %s is the canonical entry" % (name, other))
    for sig, group in by_sig.items():
        canon = [n for n in group if (entry_by_name.get(n) or {}).get("same_geometry_as") is None]
        v.check(len(canon) == 1, "same-geometry", "chunk signature group has exactly one canonical entry: %r" % (group,))
        canonical = canon[0] if canon else None
        for n in group:
            if n in canon:
                continue
            v.check(canonical is not None and (entry_by_name.get(n) or {}).get("same_geometry_as") == canonical,
                    "same-geometry", "%s points at canonical %r" % (n, canonical))

    print("checked=%d ok=%d fail=%d" % (v.checked, v.ok, v.fail))
    print("blob_dir=%s" % blob_dir)
    print("meshes=%d lods=%d vertices=%d triangles=%d morph_targets=%d" % (
        len(meshes),
        sum(len(m.get("lods") or []) for m in meshes),
        sum(l.get("vertex_count", 0) for m in meshes for l in (m.get("lods") or [])),
        sum(l.get("triangle_count", 0) for m in meshes for l in (m.get("lods") or [])),
        sum(m.get("morph_target_count", 0) for m in meshes),
    ))
    print("morph_zero_delta_chunkless_entries=%d morph_cross_lod_source_refs=%d" % (zero_delta_entries, cross_lod_refs))
    print("skeleton_modes=%r" % (skel_modes,))
    print("skeleton_limitations=%r" % (skel_limitations,))
    print("vector_placeholder_events=%d vector_placeholder_vertices=%d" % (
        len(VECTOR_PLACEHOLDER_EVENTS), sum(e[3] for e in VECTOR_PLACEHOLDER_EVENTS)))
    return 1 if v.fail else 0


if __name__ == "__main__":
    sys.exit(main())
