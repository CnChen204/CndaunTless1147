#!/usr/bin/env python3
"""Read-only query tool for the bundled static SDK JSON (no game/UE4SS needed).

Examples (run from the repository root):
  python3 tools/query_sdk.py --class BP_Sky_Sphere_C
  python3 tools/query_sdk.py --field BaseCooldown
  python3 tools/query_sdk.py --func ExecuteUbergraph
  python3 tools/query_sdk.py --field UberGraphFrame --class eb_q_projectile_raw_bp_C
  python3 tools/query_sdk.py --offset 0x6B0 --class eb_q_projectile_raw_bp_C
  python3 tools/query_sdk.py --va 0x1416f8340
  python3 tools/query_sdk.py --class BP_Sky_Sphere_C --json

The tool only reads json/, docs/ and split/; it never writes files. A query
returns exit code 0 when at least one record matched, 1 when nothing matched,
2 on an argument/IO error.

Offset lookup always returns the owning class/struct, field, type, and
offset..offset+size range; when several candidates match, all are listed and
the summary is marked ambiguous=yes. VA lookup lists every native entry and
attaches the matching Call_ wrapper prototype when one exists.
"""

from __future__ import annotations

import argparse
import json
import re
import sys
from pathlib import Path

DEFAULT_ROOT = Path(__file__).resolve().parent.parent

KPS_RE = re.compile(r"^constexpr uint32_t kPs_([A-Za-z_]\w*)\s*=\s*(\d+);")
KEXEC_RE = re.compile(r"^constexpr std::uintptr_t kExec_([A-Za-z_]\w*)\s*=\s*(0x[0-9A-Fa-f]+);")
MARKER_RE = re.compile(r"^//\s+(.+?)::(.+?)\s+ps=(\d+)\s+\((.+?)\)\s*$")
PROTO_RE = re.compile(r"^(.*?)\b(Call_[A-Za-z0-9_]+)\s*\(([^)]*)\)\s*;")

_PKG_CACHE: dict[str, dict[str, str]] = {}
_ENTRY_CACHE: dict[tuple[str, str], dict | None] = {}


def ident(name: str) -> str:
    s = re.sub(r"[^A-Za-z0-9_]", "_", name)
    return "_" + s if s[:1].isdigit() else s


def sanitize(text: str) -> str:
    return re.sub(r"[^A-Za-z0-9_]", "_", text)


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


def package_files(root: Path) -> dict[str, str]:
    key = str(root)
    cached = _PKG_CACHE.get(key)
    if cached is not None:
        return cached
    mapping: dict[str, str] = {}
    split = root / "split"
    if split.is_dir():
        for path in sorted(split.glob("*_functions.hpp")):
            try:
                with path.open("r", encoding="utf-8", errors="replace") as fh:
                    for _ in range(6):
                        line = fh.readline()
                        if not line:
                            break
                        if "package " in line:
                            pkg = line.split("package ", 1)[1].strip()
                            mapping.setdefault(pkg, path.name)
                            break
            except OSError:
                continue
    _PKG_CACHE[key] = mapping
    return mapping


def key_candidates(short: str, func: str) -> list[str]:
    f = sanitize(func)
    cands: list[str] = []
    for cls in (short, ident(short)):
        base = sanitize(cls) + "_" + f
        cands.extend([base, base + "_"])
    seen: set[str] = set()
    out: list[str] = []
    for c in cands:
        if c not in seen:
            seen.add(c)
            out.append(c)
    return out


def parse_entry(root: Path, package: str) -> dict | None:
    cache_key = (str(root), package)
    if cache_key in _ENTRY_CACHE:
        return _ENTRY_CACHE[cache_key]
    filename = package_files(root).get(package)
    if not filename:
        _ENTRY_CACHE[cache_key] = None
        return None
    path = root / "split" / filename
    info = {
        "file": f"split/{filename}",
        "kps": {},
        "kexec": {},
        "markers": {},
        "protos": {},
    }
    try:
        lines = path.read_text(encoding="utf-8", errors="replace").splitlines()
    except OSError:
        _ENTRY_CACHE[cache_key] = None
        return None
    file_kps: dict[str, int] = {}
    file_kexec: dict[str, str] = {}
    file_markers: list[tuple[str, str, int, str]] = []
    for raw in lines:
        s = raw.strip()
        m = KPS_RE.match(s)
        if m:
            file_kps[m.group(1)] = int(m.group(2))
            continue
        m = KEXEC_RE.match(s)
        if m:
            file_kexec[m.group(1)] = m.group(2)
            continue
        m = PROTO_RE.match(s)
        if m:
            info["protos"][m.group(2)] = s[:-1].strip() if s.endswith(";") else s.strip()
            continue
        if s.startswith("//") and "ps=" in s:
            mm = MARKER_RE.match(s)
            if mm:
                file_markers.append((mm.group(1), mm.group(2), int(mm.group(3)), mm.group(4)))
    info["kps"] = file_kps
    info["kexec"] = file_kexec
    for cls, fn, ps, state in file_markers:
        key = sanitize(cls) + "_" + sanitize(fn)
        for cand in (key, key + "_"):
            if cand in file_kps:
                info["markers"][cand] = {"class": cls, "func": fn, "ps": ps, "state": state}
                break
    _ENTRY_CACHE[cache_key] = info
    return info


def fn_entry_assoc(entry: dict | None, short: str, func: str) -> dict:
    assoc: dict = {
        "proto": None,
        "parms_struct": None,
        "kps": None,
        "kexec": None,
        "state": None,
        "entry_file": entry["file"] if entry else None,
    }
    if not entry:
        return assoc
    cands = key_candidates(short, func)
    for cand in cands:
        if cand in entry["kps"] and assoc["kps"] is None:
            assoc["kps"] = entry["kps"][cand]
            assoc["parms_struct"] = "Params::" + cand
        if cand in entry["kexec"] and assoc["kexec"] is None:
            assoc["kexec"] = entry["kexec"][cand]
        if cand in entry["markers"] and assoc["state"] is None:
            assoc["state"] = entry["markers"][cand]["state"]
    proto_cands: list[str] = []
    for cand in cands:
        proto_cands.append("Call_" + cand)
    for cand in proto_cands:
        if cand in entry["protos"]:
            assoc["proto"] = entry["protos"][cand]
            break
    return assoc


def find_classes(d: dict, needle: str, limit: int) -> tuple[list[tuple[str, dict]], int]:
    classes = d["classes"]
    low = needle.lower()
    exact = [(k, v) for k, v in classes.items() if k.lower() == low or v["c"].lower() == low]
    if exact:
        return exact[:limit], len(exact)
    hits = [(k, v) for k, v in classes.items() if low in k.lower() or low in v["c"].lower()]
    return hits[:limit], len(hits)


def print_class(root: Path, d: dict, native_ext: dict, cdo: dict, needle: str, limit: int, as_json: bool) -> int:
    pkg_index = load_json(root, "docs/CndaunTlessSDK1147_pkg_index.json")
    cls_map = pkg_index.get("cls_to_pkg", {})
    sup_map = pkg_index.get("cls_to_super", {})
    hits, total = find_classes(d, needle, limit)
    if not hits:
        if as_json:
            print(json.dumps({"mode": "class", "query": needle, "matched": 0, "classes": []}, ensure_ascii=False, indent=2))
        else:
            print(f"no class matches {needle!r}")
        return 1
    nat = native_index(native_ext)
    json_items: list[dict] = []
    for full, c in hits:
        short = c.get("c", "")
        cid = ident(short)
        package = full.rsplit(".", 1)[0] if "." in full else full
        entry = parse_entry(root, package)
        nat_hits = {k: v for k, v in nat.items() if k[0] in (short, cid)}
        props = c.get("pp") or []
        funcs = c.get("fn") or []
        item: dict = {
            "full": full,
            "short": short,
            "super": c.get("sup") or None,
            "src": c.get("src", "-"),
            "size": {"sz": c.get("sz"), "unal": c.get("unal"), "al": c.get("al")},
            "package": package,
            "pkg_index": {"pkg": cls_map.get(cid), "super": sup_map.get(cid)},
            "cdo": {"present": full in cdo},
            "entry_file": entry["file"] if entry else None,
            "entry_counts": {
                "kps": len(entry["kps"]) if entry else 0,
                "kexec": len(entry["kexec"]) if entry else 0,
                "markers": len(entry["markers"]) if entry else 0,
            },
            "properties": [
                {
                    "name": p.get("n", "?"),
                    "offset": p.get("o", 0),
                    "size": p.get("s", 0),
                    "type": p.get("t", "?"),
                    "ts": p.get("ts", "-"),
                    "annotated": bool(p.get("pf")),
                }
                for p in props[:limit]
            ],
            "functions": [],
        }
        if not as_json:
            print(f"class: {full}")
            print(f"  short: {short}  super: {c.get('sup') or '-'}  src: {c.get('src', '-')}")
            print(
                f"  size: sz={fmt_int(c.get('sz'))}  unal={fmt_int(c.get('unal'))}  "
                f"al={fmt_int(c.get('al'))}"
            )
            print(f"  package: {package}")
            print(f"  pkg_index: pkg={cls_map.get(cid, '-')}  super={sup_map.get(cid, '-')}")
            print(f"  cdo: {'present' if full in cdo else 'absent'}  src={c.get('src', '-')}")
            if entry:
                print(
                    f"  entry: {entry['file']} kPs={len(entry['kps'])} kExec={len(entry['kexec'])} "
                    f"markers={len(entry['markers'])}"
                )
            else:
                print("  entry: - (no split *_functions.hpp for this package)")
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
                {"entry_kind": n.get("entry_kind"), "confidence": n.get("confidence"), "va_hex": n.get("va_hex")}
                if n
                else None
            )
            assoc = fn_entry_assoc(entry, short, name)
            item["functions"].append(
                {
                    "name": name,
                    "ps": f.get("ps"),
                    "param_count": len(params),
                    "native_addr": f.get("na") or None,
                    "src": f.get("src", "-"),
                    "native": ninfo,
                    "proto": assoc["proto"],
                    "parms_struct": assoc["parms_struct"],
                    "kps": assoc["kps"],
                    "kexec": assoc["kexec"],
                    "state": assoc["state"],
                    "entry_file": assoc["entry_file"],
                }
            )
            if not as_json:
                ninfo_text = (
                    f"{n.get('entry_kind', '?')}/{n.get('confidence', '?')} va={n.get('va_hex', '-')}"
                    if n
                    else "-"
                )
                print(
                    f"    {name} ps={fmt_int(f.get('ps'))} params={len(params)} "
                    f"na={f.get('na') or '-'} src={f.get('src', '-')} native={ninfo_text}"
                )
                if assoc["proto"]:
                    print(f"      proto: {assoc['proto']};")
                elif assoc["kps"] is not None or assoc["state"] is not None:
                    print("      proto: - (no Call_ wrapper prototype)")
                if assoc["kps"] is not None or assoc["kexec"] is not None or assoc["state"] is not None:
                    print(
                        f"      entry: parms={assoc['parms_struct'] or '-'} "
                        f"kPs={assoc['kps'] if assoc['kps'] is not None else '-'} "
                        f"kExec={assoc['kexec'] or '-'} state=({assoc['state'] or '-'})"
                    )
        if not as_json and len(funcs) > limit:
            print(f"    ... {len(funcs) - limit} more")
        json_items.append(item)
    if as_json:
        print(json.dumps({"mode": "class", "query": needle, "matched": total, "classes": json_items}, ensure_ascii=False, indent=2))
    return 0


def collect_props(d: dict, needle: str | None, exact: bool, offset: int | None, class_filter: str | None):
    low = needle.lower() if needle is not None else None
    cf = class_filter.lower() if class_filter else None
    items: list[dict] = []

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

    for kind in ("class", "struct"):
        owners = d["classes"] if kind == "class" else d["structs"]
        for full, owner in owners.items():
            if cf and cf not in full.lower() and cf not in str(owner.get("c", "")).lower():
                continue
            for p in owner.get("pp") or []:
                if matcher(p):
                    o = p.get("o", 0) or 0
                    s = p.get("s", 0) or 0
                    items.append(
                        {
                            "kind": kind,
                            "owner_full": full,
                            "owner_short": owner.get("c", ""),
                            "name": p.get("n", "?"),
                            "offset": o,
                            "size": s,
                            "range": {"start": f"0x{o:X}", "end": f"0x{o + s:X}", "end_exclusive": True},
                            "type": p.get("t", "?"),
                            "ts": p.get("ts", "-"),
                            "pf": "yes" if p.get("pf") else "no",
                        }
                    )
    return items


def print_field(
    d: dict,
    needle: str | None,
    exact: bool,
    offset: int | None,
    class_filter: str | None,
    limit: int | None,
    as_json: bool,
) -> int:
    items = collect_props(d, needle, exact, offset, class_filter)
    total = len(items)
    offset_mode = offset is not None
    if offset_mode:
        shown = items if limit is None else items[:limit]
        ambiguous = total > 1
        if as_json:
            print(
                json.dumps(
                    {
                        "mode": "field",
                        "field": needle,
                        "offset": offset,
                        "class": class_filter,
                        "matched": total,
                        "ambiguous": ambiguous,
                        "candidates": shown,
                    },
                    ensure_ascii=False,
                    indent=2,
                )
            )
        else:
            for it in shown:
                print(
                    f"{it['kind']} {it['owner_full']} :: {it['name']} "
                    f"@0x{it['offset']:X} size={it['size']} type={it['type']} "
                    f"range=0x{it['offset']:X}..0x{it['offset'] + it['size']:X} (end exclusive) "
                    f"ts={it['ts']} pf={it['pf']}"
                )
            print(
                f"matched={total} shown={len(shown)} ambiguous={'yes' if ambiguous else 'no'}"
                + (" (multiple candidates; narrow with --class or --field)" if ambiguous else "")
            )
    else:
        lim = 40 if limit is None else limit
        shown = items[:lim]
        if as_json:
            print(
                json.dumps(
                    {
                        "mode": "field",
                        "field": needle,
                        "exact": exact,
                        "class": class_filter,
                        "matched": total,
                        "candidates": shown,
                    },
                    ensure_ascii=False,
                    indent=2,
                )
            )
        else:
            for it in shown:
                print(
                    f"{it['kind']} {it['owner_full']} :: {it['name']} "
                    f"@0x{it['offset']:X} size={it['size']} type={it['type']} "
                    f"ts={it['ts']} pf={it['pf']}"
                )
            print(f"matched={total} (limit={lim})")
    return 1 if total == 0 else 0


def print_func(d: dict, native_ext: dict, needle: str, exact: bool, limit: int, as_json: bool) -> int:
    low = needle.lower()
    nat = native_index(native_ext)
    total = 0
    shown: list[dict] = []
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
                    {"entry_kind": n.get("entry_kind"), "confidence": n.get("confidence"), "va_hex": n.get("va_hex")}
                    if n
                    else None
                )
                params = f.get("p") or []
                rec = {
                    "class": full,
                    "class_short": short,
                    "name": name,
                    "ps": f.get("ps"),
                    "param_count": len(params),
                    "native_addr": f.get("na") or None,
                    "src": f.get("src", "-"),
                    "native": ninfo,
                }
                shown.append(rec)
                if not as_json:
                    ninfo_text = (
                        f"{n.get('entry_kind', '?')}/{n.get('confidence', '?')} va={n.get('va_hex', '-')}"
                        if n
                        else "-"
                    )
                    print(
                        f"class {full} :: fn {name} ps={fmt_int(f.get('ps'))} "
                        f"params={len(params)} na={f.get('na') or '-'} src={f.get('src', '-')} native={ninfo_text}"
                    )
    if as_json:
        print(json.dumps({"mode": "func", "func": needle, "matched": total, "functions": shown}, ensure_ascii=False, indent=2))
    else:
        print(f"matched={total} (limit={limit})")
    return 1 if total == 0 else 0


def wrapper_for(root: Path, entry_like: dict) -> dict:
    cls = entry_like.get("class", "")
    func = entry_like.get("func", "")
    pkg = entry_like.get("class_pkg", "")
    info = parse_entry(root, pkg) if pkg else None
    assoc = fn_entry_assoc(info, cls, func)
    wrapper_name = None
    proto = assoc["proto"]
    if proto:
        m = re.search(r"\b(Call_[A-Za-z0-9_]+)\s*\(", proto)
        if m:
            wrapper_name = m.group(1)
    return {
        "name": wrapper_name,
        "proto": proto,
        "entry_file": assoc["entry_file"],
        "parms_struct": assoc["parms_struct"],
        "kps": assoc["kps"],
        "kexec": assoc["kexec"],
        "state": assoc["state"],
    }


def print_va(root: Path, native: dict, native_ext: dict, addr: int, limit: int | None, as_json: bool) -> int:
    items: list[dict] = []
    ext_matches: list[dict] = []
    for entry in native_ext.get("entries", []):
        try:
            eva = int(str(entry.get("va_hex", "")), 16)
        except ValueError:
            continue
        if eva == addr:
            w = wrapper_for(root, entry)
            rec = {
                "source": "native-ext",
                "class": entry.get("class"),
                "func": entry.get("func"),
                "va_hex": entry.get("va_hex"),
                "rva_hex": entry.get("rva_hex"),
                "ps": entry.get("ps"),
                "entry_kind": entry.get("entry_kind"),
                "confidence": entry.get("confidence"),
                "shared": entry.get("va_shared"),
                "in_sdk": entry.get("in_sdk"),
                "cross_checked": entry.get("cross_checked"),
                "ida_evidence": entry.get("ida_evidence"),
                "wrapper": w,
            }
            items.append(rec)
            ext_matches.append(rec)
    for entry in native.get("entries", []):
        if entry.get("va") == addr:
            owners = entry.get("sdk_owners") or []
            wrapper = None
            for em in ext_matches:
                owners_match = any(
                    str(o.get("class", "")).rsplit(".", 1)[-1] in (em.get("class"), ident(str(em.get("class", ""))))
                    for o in owners
                )
                if owners_match:
                    wrapper = em.get("wrapper")
                    break
            if wrapper is None and ext_matches:
                wrapper = ext_matches[0].get("wrapper")
            items.append(
                {
                    "source": "native-table",
                    "name": entry.get("name"),
                    "va": entry.get("va"),
                    "va_hex": entry.get("va_hex"),
                    "target": entry.get("target"),
                    "is_proc_start": entry.get("is_proc_start"),
                    "sdk_owners": owners,
                    "wrapper": wrapper,
                }
            )
    total = len(items)
    ambiguous = total > 1
    shown = items if limit is None else items[:limit]
    if as_json:
        print(
            json.dumps(
                {
                    "mode": "va",
                    "address": f"{addr:#x}",
                    "matched": total,
                    "ambiguous": ambiguous,
                    "candidates": shown,
                },
                ensure_ascii=False,
                indent=2,
            )
        )
    elif total == 0:
        print(f"no native entry matches va={addr:#x}")
        return 1
    else:
        for it in shown:
            if it["source"] == "native-table":
                owners = it.get("sdk_owners") or []
                owntext = "; ".join(f"{o.get('class')} ps={o.get('ps')}" for o in owners) or "-"
                print(
                    f"native-table: {it.get('name')} va={it.get('va_hex')} "
                    f"target={it.get('target')} proc={it.get('is_proc_start')} owners={owntext}"
                )
                w = it.get("wrapper") or {}
                if w.get("proto"):
                    print(f"    wrapper: {w['proto']}; (split/{w['entry_file'].split('/', 1)[-1] if w.get('entry_file') else '-'})")
            else:
                ev = it.get("ida_evidence") or {}
                evtext = f" ida_line={ev.get('line')}" if ev else ""
                print(
                    f"native-ext: {it.get('class')}::{it.get('func')} "
                    f"va={it.get('va_hex')} rva={it.get('rva_hex')} ps={it.get('ps')} "
                    f"kind={it.get('entry_kind')} confidence={it.get('confidence')} "
                    f"shared={it.get('shared')} in_sdk={it.get('in_sdk')} "
                    f"cross_checked={it.get('cross_checked')}{evtext}"
                )
                w = it.get("wrapper") or {}
                if w.get("proto"):
                    print(f"    wrapper: {w['proto']}; ({w.get('entry_file')})")
        print(
            f"matched={total} shown={len(shown)} ambiguous={'yes' if ambiguous else 'no'}"
            + (" (multiple native matches; inspect every candidate)" if ambiguous else "")
        )
    return 1 if total == 0 else 0


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("--sdk", default=None, help="repository root (default: parent of tools/)")
    parser.add_argument("--class", dest="class_name", default=None, help="class short name or full path (substring match)")
    parser.add_argument("--field", default=None, help="property name (substring unless --exact)")
    parser.add_argument("--func", default=None, help="function name (substring unless --exact)")
    parser.add_argument("--offset", default=None, help="property offset filter (e.g. 0x240 or 576); reverse lookup returns range")
    parser.add_argument("--va", default=None, help="native VA lookup (hex, e.g. 0x1416f8340)")
    parser.add_argument("--exact", action="store_true", help="exact name match for --field/--func")
    parser.add_argument("--limit", type=int, default=None, help="max results per list (default: 40; offset/VA modes list all unless set)")
    parser.add_argument("--json", action="store_true", help="print the result as JSON")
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

    try:
        if args.va is not None:
            return print_va(root, native, native_ext, parse_int(args.va), args.limit, args.json)
        if args.func is not None:
            lim = 40 if args.limit is None else args.limit
            return print_func(main_data, native_ext, args.func, args.exact, lim, args.json)
        if has_search:
            offset = parse_int(args.offset) if args.offset is not None else None
            return print_field(main_data, args.field, args.exact, offset, args.class_name, args.limit, args.json)
        lim = 40 if args.limit is None else args.limit
        try:
            cdo = load_json(root, "json/CndaunTlessSDK1147_cdo.json")
        except OSError:
            cdo = {}
        return print_class(root, main_data, native_ext, cdo, args.class_name, lim, args.json)
    except OSError as exc:
        print(f"error: {exc}", file=sys.stderr)
        return 2
    except (ValueError, KeyError) as exc:
        print(f"error: {exc}", file=sys.stderr)
        return 2


if __name__ == "__main__":
    raise SystemExit(main())
