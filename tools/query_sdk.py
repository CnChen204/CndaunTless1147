#!/usr/bin/env python3
"""Read-only query tool for the bundled static SDK JSON (no game/UE4SS needed).

Examples (run from the repository root):
  python3 tools/query_sdk.py --class BP_Sky_Sphere_C
  python3 tools/query_sdk.py --field BaseCooldown
  python3 tools/query_sdk.py --func ExecuteUbergraph
  python3 tools/query_sdk.py --field UberGraphFrame --class eb_q_projectile_raw_bp_C
  python3 tools/query_sdk.py --offset 0x240 --class gnasher_death_cinematic_trigger_bp_C
  python3 tools/query_sdk.py --va 0x1416f8340

The tool only reads json/ and docs/; it never writes files. A query returns
exit code 0 when at least one record matched, 1 when nothing matched.
"""

from __future__ import annotations

import argparse
import json
import re
import sys
from pathlib import Path

DEFAULT_ROOT = Path(__file__).resolve().parent.parent


def ident(name: str) -> str:
    s = re.sub(r"[^A-Za-z0-9_]", "_", name)
    return "_" + s if s[:1].isdigit() else s


def load_json(root: Path, rel: str):
    return json.loads((root / rel).read_text(encoding="utf-8"))


def parse_int(text: str) -> int:
    try:
        return int(text, 0)
    except ValueError:
        return int(text, 16)


def fmt_int(value) -> str:
    if value is None or value == "":
        return "-"
    try:
        n = int(value)
    except (TypeError, ValueError):
        return str(value)
    return f"{n} (0x{n:X})"


def native_index(native_ext: dict) -> dict[tuple[str, str], dict]:
    out: dict[tuple[str, str], dict] = {}
    for entry in native_ext.get("entries", []):
        key = (entry.get("class", ""), entry.get("func", ""))
        out.setdefault(key, entry)
    return out


def find_classes(d: dict, needle: str, limit: int) -> list[tuple[str, dict]]:
    classes = d["classes"]
    low = needle.lower()
    exact = [(k, v) for k, v in classes.items() if k.lower() == low or v["c"].lower() == low]
    if exact:
        return exact[:limit]
    hits = [(k, v) for k, v in classes.items() if low in k.lower() or low in v["c"].lower()]
    return hits[:limit]


def print_class(root: Path, d: dict, native_ext: dict, cdo: dict, needle: str, limit: int) -> int:
    pkg_index = load_json(root, "docs/CndaunTlessSDK1147_pkg_index.json")
    cls_map = pkg_index.get("cls_to_pkg", {})
    sup_map = pkg_index.get("cls_to_super", {})
    hits = find_classes(d, needle, limit)
    if not hits:
        print(f"no class matches {needle!r}")
        return 1
    nat = native_index(native_ext)
    for full, c in hits:
        short = c.get("c", "")
        cid = ident(short)
        nat_hits = {k: v for k, v in nat.items() if k[0] in (short, cid)}
        print(f"class: {full}")
        print(f"  short: {short}  super: {c.get('sup') or '-'}  src: {c.get('src', '-')}")
        print(
            f"  size: sz={fmt_int(c.get('sz'))}  unal={fmt_int(c.get('unal'))}  "
            f"al={fmt_int(c.get('al'))}"
        )
        print(f"  package: {full.rsplit('.', 1)[0]}")
        print(f"  pkg_index: pkg={cls_map.get(cid, '-')}  super={sup_map.get(cid, '-')}")
        print(f"  cdo: {'present' if full in cdo else 'absent'}  src={c.get('src', '-')}")
        props = c.get("pp") or []
        funcs = c.get("fn") or []
        print(f"  properties ({len(props)}):")
        for p in props[:limit]:
            pf = "yes" if p.get("pf") else "no"
            print(
                f"    +0x{p.get('o', 0):X} size={p.get('s', 0)} {p.get('t', '?')} "
                f"{p.get('n', '?')} ts={p.get('ts', '-')} pf={pf}"
            )
        if len(props) > limit:
            print(f"    ... {len(props) - limit} more")
        print(f"  functions ({len(funcs)}):")
        for f in funcs[:limit]:
            name = f.get("n", "?")
            params = f.get("p") or []
            n = nat_hits.get((short, name))
            ninfo = (
                f"{n.get('entry_kind', '?')}/{n.get('confidence', '?')} va={n.get('va_hex', '-')}"
                if n
                else "-"
            )
            print(
                f"    {name} ps={fmt_int(f.get('ps'))} params={len(params)} "
                f"na={f.get('na') or '-'} src={f.get('src', '-')} native={ninfo}"
            )
        if len(funcs) > limit:
            print(f"    ... {len(funcs) - limit} more")
    return 0


def search_props(kind: str, owner_full: str, owner: dict, matcher, limit: int) -> int:
    count = 0
    for p in owner.get("pp") or []:
        if matcher(p):
            count += 1
            if count <= limit:
                print(
                    f"{kind} {owner_full} :: {p.get('n', '?')} "
                    f"@0x{p.get('o', 0):X} size={p.get('s', 0)} type={p.get('t', '?')} "
                    f"ts={p.get('ts', '-')} pf={'yes' if p.get('pf') else 'no'}"
                )
    if count > limit:
        print(f"... {count - limit} more matches for {owner_full}")
    return count


def print_field(
    d: dict,
    needle: str | None,
    exact: bool,
    offset: int | None,
    class_filter: str | None,
    limit: int,
) -> int:
    low = needle.lower() if needle is not None else None
    cf = class_filter.lower() if class_filter else None

    def matcher(p: dict) -> bool:
        name = str(p.get("n", ""))
        if low is not None:
            if exact:
                if name.lower() != low:
                    return False
            elif low not in name.lower():
                return False
        if offset is not None and p.get("o") != offset:
            return False
        return True

    total = 0
    for kind in ("class", "struct"):
        owners = d["classes"] if kind == "class" else d["structs"]
        for full, owner in owners.items():
            if cf and cf not in full.lower() and cf not in str(owner.get("c", "")).lower():
                continue
            before = total
            total += search_props(kind, full, owner, matcher, max(0, limit - before))
            if before >= limit:
                break
    print(f"matched={total} (limit={limit})")
    return 1 if total == 0 else 0


def print_func(d: dict, native_ext: dict, needle: str, exact: bool, limit: int) -> int:
    low = needle.lower()
    nat = native_index(native_ext)
    total = 0
    for full, c in d["classes"].items():
        short = c.get("c", "")
        cid = ident(short)
        for f in c.get("fn") or []:
            name = str(f.get("n", ""))
            if exact:
                if name.lower() != low:
                    continue
            elif low not in name.lower():
                continue
            total += 1
            if total <= limit:
                n = nat.get((short, name)) or nat.get((cid, name))
                ninfo = (
                    f"{n.get('entry_kind', '?')}/{n.get('confidence', '?')} va={n.get('va_hex', '-')}"
                    if n
                    else "-"
                )
                params = f.get("p") or []
                print(
                    f"class {full} :: fn {name} ps={fmt_int(f.get('ps'))} "
                    f"params={len(params)} na={f.get('na') or '-'} src={f.get('src', '-')} native={ninfo}"
                )
    print(f"matched={total} (limit={limit})")
    return 1 if total == 0 else 0


def print_va(native: dict, native_ext: dict, addr: int, limit: int) -> int:
    total = 0
    for entry in native.get("entries", []):
        if entry.get("va") == addr:
            total += 1
            if total <= limit:
                owners = entry.get("sdk_owners") or []
                owntext = "; ".join(f"{o.get('class')} ps={o.get('ps')}" for o in owners) or "-"
                print(
                    f"native-table: {entry.get('name')} va={entry.get('va_hex')} "
                    f"target={entry.get('target')} proc={entry.get('is_proc_start')} owners={owntext}"
                )
    for entry in native_ext.get("entries", []):
        try:
            eva = int(str(entry.get("va_hex", "")), 16)
        except ValueError:
            continue
        if eva == addr:
            total += 1
            if total <= limit:
                ev = entry.get("ida_evidence") or {}
                evtext = f" ida_line={ev.get('line')}" if ev else ""
                print(
                    f"native-ext: {entry.get('class')}::{entry.get('func')} "
                    f"va={entry.get('va_hex')} rva={entry.get('rva_hex')} ps={entry.get('ps')} "
                    f"kind={entry.get('entry_kind')} confidence={entry.get('confidence')} "
                    f"shared={entry.get('va_shared')} in_sdk={entry.get('in_sdk')} "
                    f"cross_checked={entry.get('cross_checked')}{evtext}"
                )
    if total == 0:
        print(f"no native entry matches va={addr:#x}")
        return 1
    return 0


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("--sdk", default=None, help="repository root (default: parent of tools/)")
    parser.add_argument("--class", dest="class_name", default=None, help="class short name or full path (substring match)")
    parser.add_argument("--field", default=None, help="property name (substring unless --exact)")
    parser.add_argument("--func", default=None, help="function name (substring unless --exact)")
    parser.add_argument("--offset", default=None, help="property offset filter (e.g. 0x240 or 576)")
    parser.add_argument("--va", default=None, help="native VA lookup (hex, e.g. 0x1416f8340)")
    parser.add_argument("--exact", action="store_true", help="exact name match for --field/--func")
    parser.add_argument("--limit", type=int, default=40, help="max results per list (default: 40)")
    args = parser.parse_args()

    root = Path(args.sdk).resolve() if args.sdk else DEFAULT_ROOT
    if args.va is not None and (args.class_name or args.field or args.func or args.offset):
        parser.error("--va cannot be combined with other lookups")
    if args.func is not None and (args.class_name or args.field or args.offset):
        parser.error("--func cannot be combined with --class/--field/--offset")
    has_search = args.field is not None or args.offset is not None
    if args.class_name is None and args.func is None and args.va is None and not has_search:
        parser.error("choose one of --class, --field, --func, --va (optionally --offset)")

    try:
        main_data = load_json(root, "json/CndaunTlessSDK1147.json")
    except OSError as exc:
        print(f"error: cannot read SDK JSON under {root}: {exc}", file=sys.stderr)
        return 2
    try:
        native_ext = load_json(root, "json/CndaunTlessSDK1147_native_ext.json")
        native = load_json(root, "json/CndaunTlessSDK1147_native.json")
    except OSError:
        native_ext, native = {"entries": []}, {"entries": []}

    if args.va is not None:
        return print_va(native, native_ext, parse_int(args.va), args.limit)
    if args.func is not None:
        return print_func(main_data, native_ext, args.func, args.exact, args.limit)
    if has_search:
        offset = parse_int(args.offset) if args.offset is not None else None
        return print_field(main_data, args.field, args.exact, offset, args.class_name, args.limit)
    try:
        cdo = load_json(root, "json/CndaunTlessSDK1147_cdo.json")
    except OSError:
        cdo = {}
    return print_class(root, main_data, native_ext, cdo, args.class_name, args.limit)


if __name__ == "__main__":
    raise SystemExit(main())
