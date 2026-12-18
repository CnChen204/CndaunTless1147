#!/usr/bin/env python3
"""Export a lightweight, read-only index of the SDK data to CSV and/or SQLite.

Output goes to --out (default: ./sdk_index_out in the current directory); the
tool refuses to write inside the repository's generated json/, split/, include/
or docs/ directories, and also tools//.git/. It never modifies bundled data and
never commits the output. Every exported row carries sdk_version and
manifest_sha256 (the SHA-256 of the whole MANIFEST.txt file) so an index can be
traced back to the fixed-version fingerprint.

Examples:
  python3 tools/export_index.py --out ../sdk_index_out
  python3 tools/export_index.py --out sdk_index_out --format sqlite
"""

from __future__ import annotations

import argparse
import csv
import hashlib
import json
import re
import sqlite3
import sys
from pathlib import Path

DEFAULT_ROOT = Path(__file__).resolve().parent.parent
GUARDED = ("json", "split", "include", "docs", "tools", ".git")


def ident(name: str) -> str:
    s = re.sub(r"[^A-Za-z0-9_]", "_", name)
    return "_" + s if s[:1].isdigit() else s


def load(root: Path, rel: str):
    return json.loads((root / rel).read_text(encoding="utf-8"))


def fingerprint(root: Path) -> tuple[str, str, str]:
    """Return (sdk_version, manifest_sha256, manifest_entry_count)."""
    version = ""
    try:
        version = (root / "VERSION").read_text(encoding="utf-8", errors="replace").splitlines()[0].strip()
    except (OSError, IndexError):
        version = ""
    manifest_sha = ""
    manifest_entries = ""
    try:
        raw = (root / "MANIFEST.txt").read_bytes()
        manifest_sha = hashlib.sha256(raw).hexdigest()
        first = raw.decode("utf-8", errors="replace").splitlines()[0]
        m = re.search(r"—\s*(\d+)\s+files\s*—", first)
        if m:
            manifest_entries = m.group(1)
    except (OSError, IndexError):
        pass
    return version, manifest_sha, manifest_entries


def build_rows(root: Path):
    version, manifest_sha, manifest_entries = fingerprint(root)
    data = load(root, "json/CndaunTlessSDK1147.json")
    native_ext = load(root, "json/CndaunTlessSDK1147_native_ext.json")
    cdo = load(root, "json/CndaunTlessSDK1147_cdo.json")
    pkg = load(root, "docs/CndaunTlessSDK1147_pkg_index.json")
    pkg_map = pkg.get("cls_to_pkg", {})
    nat = {}
    for e in native_ext.get("entries", []):
        nat.setdefault((e.get("class", ""), e.get("func", "")), e)

    classes = []
    props = []
    funcs = []
    for kind, owners in (("class", data["classes"]), ("struct", data["structs"])):
        for full, o in owners.items():
            short = o.get("c", "")
            cid = ident(short)
            if kind == "class":
                classes.append(
                    (
                        full,
                        short,
                        full.rsplit(".", 1)[0] if "." in full else full,
                        o.get("sup") or "",
                        o.get("sz") if o.get("sz") is not None else "",
                        o.get("unal") if o.get("unal") is not None else "",
                        o.get("al") if o.get("al") is not None else "",
                        len(o.get("pp") or []),
                        len(o.get("fn") or []),
                        1 if full in cdo else 0,
                        o.get("src", ""),
                        pkg_map.get(cid, ""),
                        version,
                        manifest_sha,
                    )
                )
            for p in o.get("pp") or []:
                props.append(
                    (
                        kind,
                        full,
                        short,
                        p.get("n", ""),
                        p.get("o") if p.get("o") is not None else -1,
                        p.get("s") if p.get("s") is not None else "",
                        p.get("t", ""),
                        p.get("ts", ""),
                        1 if p.get("pf") else 0,
                        str(p.get("fl", "")),
                        p.get("pf", ""),
                        p.get("bm", ""),
                        version,
                        manifest_sha,
                    )
                )
            if kind == "class":
                for f in o.get("fn") or []:
                    params = f.get("p") or []
                    ne = nat.get((short, f.get("n", ""))) or nat.get((cid, f.get("n", "")))
                    funcs.append(
                        (
                            full,
                            short,
                            f.get("n", ""),
                            f.get("ps") if f.get("ps") is not None else "",
                            len(params),
                            f.get("na") or "",
                            f.get("src", ""),
                            (ne or {}).get("entry_kind", ""),
                            (ne or {}).get("confidence", ""),
                            (ne or {}).get("va_hex", ""),
                            version,
                            manifest_sha,
                        )
                    )
    natives = []
    for e in native_ext.get("entries", []):
        natives.append(
            (
                e.get("class", ""),
                e.get("func", ""),
                e.get("va_hex", ""),
                e.get("rva_hex", ""),
                e.get("ps") if e.get("ps") is not None else "",
                e.get("entry_kind", ""),
                e.get("confidence", ""),
                e.get("source", ""),
                1 if e.get("in_sdk") else 0,
                e.get("va_shared", ""),
                version,
                manifest_sha,
            )
        )
    meta = {
        "game_version": (data.get("meta") or {}).get("game", ""),
        "sdk_version": version,
        "manifest_sha256": manifest_sha,
        "manifest_entries": manifest_entries,
        "classes": len(classes),
        "properties": len(props),
        "functions": len(funcs),
        "natives": len(natives),
    }
    return classes, props, funcs, natives, meta


def write_csv(out: Path, classes, props, funcs, natives) -> None:
    specs = (
        (
            "classes.csv",
            ("full", "short", "package", "super", "size", "unaligned", "align", "prop_count", "func_count", "has_cdo", "src", "pkg_index", "sdk_version", "manifest_sha256"),
            classes,
        ),
        (
            "properties.csv",
            ("kind", "owner_full", "owner_short", "name", "offset", "size", "type", "type_source", "annotated", "flags", "pf", "bitmask", "sdk_version", "manifest_sha256"),
            props,
        ),
        (
            "functions.csv",
            ("owner_full", "owner_short", "name", "parms_size", "param_count", "native_addr", "src", "entry_kind", "confidence", "va_hex", "sdk_version", "manifest_sha256"),
            funcs,
        ),
        (
            "natives.csv",
            ("class", "func", "va_hex", "rva_hex", "ps", "entry_kind", "confidence", "source", "in_sdk", "va_shared", "sdk_version", "manifest_sha256"),
            natives,
        ),
    )
    for filename, header, rows in specs:
        path = out / filename
        with path.open("w", encoding="utf-8-sig", newline="") as fh:
            w = csv.writer(fh)
            w.writerow(header)
            w.writerows(rows)


def write_sqlite(out: Path, classes, props, funcs, natives, meta) -> None:
    path = out / "sdk_index.sqlite"
    if path.exists():
        path.unlink()
    con = sqlite3.connect(path)
    try:
        con.execute("CREATE TABLE classes (full TEXT PRIMARY KEY, short TEXT, package TEXT, super TEXT, size, unaligned, align, prop_count INTEGER, func_count INTEGER, has_cdo INTEGER, src TEXT, pkg_index TEXT, sdk_version TEXT, manifest_sha256 TEXT)")
        con.execute("CREATE TABLE properties (kind TEXT, owner_full TEXT, owner_short TEXT, name TEXT, offset INTEGER, size, type TEXT, type_source TEXT, annotated INTEGER, flags TEXT, pf TEXT, bitmask, sdk_version TEXT, manifest_sha256 TEXT)")
        con.execute("CREATE TABLE functions (owner_full TEXT, owner_short TEXT, name TEXT, parms_size, param_count INTEGER, native_addr TEXT, src TEXT, entry_kind TEXT, confidence TEXT, va_hex TEXT, sdk_version TEXT, manifest_sha256 TEXT)")
        con.execute("CREATE TABLE natives (class TEXT, func TEXT, va_hex TEXT, rva_hex TEXT, ps, entry_kind TEXT, confidence TEXT, source TEXT, in_sdk INTEGER, va_shared, sdk_version TEXT, manifest_sha256 TEXT)")
        con.execute("CREATE TABLE meta (key TEXT PRIMARY KEY, value TEXT)")
        con.executemany("INSERT INTO classes VALUES (?,?,?,?,?,?,?,?,?,?,?,?,?,?)", classes)
        con.executemany("INSERT INTO properties VALUES (?,?,?,?,?,?,?,?,?,?,?,?,?,?)", props)
        con.executemany("INSERT INTO functions VALUES (?,?,?,?,?,?,?,?,?,?,?,?)", funcs)
        con.executemany("INSERT INTO natives VALUES (?,?,?,?,?,?,?,?,?,?,?,?)", natives)
        con.executemany("INSERT INTO meta VALUES (?,?)", [(k, str(v)) for k, v in meta.items()])
        con.execute("CREATE INDEX idx_props_name ON properties(name)")
        con.execute("CREATE INDEX idx_props_offset ON properties(offset)")
        con.execute("CREATE INDEX idx_props_owner ON properties(owner_full)")
        con.execute("CREATE INDEX idx_funcs_name ON functions(name)")
        con.execute("CREATE INDEX idx_funcs_owner ON functions(owner_full)")
        con.execute("CREATE INDEX idx_natives_va ON natives(va_hex)")
        con.execute("CREATE INDEX idx_natives_class_func ON natives(class, func)")
        con.commit()
    finally:
        con.close()


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("--sdk", default=None, help="repository root (default: parent of tools/)")
    parser.add_argument("--out", default="sdk_index_out", help="output directory (default: ./sdk_index_out)")
    parser.add_argument("--format", choices=("csv", "sqlite", "both"), default="both", help="output format (default: both)")
    args = parser.parse_args()

    root = Path(args.sdk).resolve() if args.sdk else DEFAULT_ROOT
    out = Path(args.out).resolve()
    for name in GUARDED:
        guarded = (root / name).resolve()
        if out == guarded or guarded in out.parents:
            print(f"error: refusing to write inside {guarded}", file=sys.stderr)
            return 2
    try:
        classes, props, funcs, natives, meta = build_rows(root)
    except OSError as exc:
        print(f"error: cannot read SDK JSON under {root}: {exc}", file=sys.stderr)
        return 2
    out.mkdir(parents=True, exist_ok=True)
    if args.format in ("csv", "both"):
        write_csv(out, classes, props, funcs, natives)
    if args.format in ("sqlite", "both"):
        write_sqlite(out, classes, props, funcs, natives, meta)
    print(
        f"out={out} format={args.format} classes={meta['classes']} properties={meta['properties']} "
        f"functions={meta['functions']} natives={meta['natives']}"
    )
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
