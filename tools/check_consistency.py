#!/usr/bin/env python3
"""Read-only static consistency checks for the bundled SDK artifacts.

Validates, from the files shipped in split/ and json/ only:
  - every Params:: parameter struct has a matching static_assert(sizeof == ParmsSize);
  - every kPs_* constant matches its parameter struct size and exists one-to-one;
  - every Call_* wrapper matches its parameter struct name, parameter assignments,
    and Runtime::Exec call shape (no-argument wrappers use nullptr, 0);
  - the kExec_* declarations and the four state markers in _functions.hpp
    (native / native, shared_va / vm / native, no rva) match the documented counts;
  - the native_ext.json counts and per-entry fields are self-consistent.

Static checks only; no runtime verification. It never writes files.
Exit code 0 when fail == 0, 1 otherwise, 2 on usage/IO errors.
"""

from __future__ import annotations

import argparse
import json
import re
import sys
from collections import Counter
from pathlib import Path

DEFAULT_ROOT = Path(__file__).resolve().parent.parent

EXPECTED = {
    "param_structs": 27845,
    "kps": 27845,
    "kexec": 11637,
    "wrappers": 29098,
    "wrappers_with_params": 24854,
    "wrappers_noarg": 4244,
    "markers": {"native": 10869, "native, shared_va": 768, "vm": 16205, "native, no rva": 3},
    "native_ext_total": 13414,
    "native_ext_entry_kind": {"native": 12288, "shared_va": 1123, "none": 3},
    "native_ext_confidence": {"verified": 13370, "exact": 41, "name_only": 3},
}

STRUCT_RE = re.compile(r"^struct\s+([A-Za-z_]\w*)\s+final\s*\{")
ASSERT_RE = re.compile(
    r'^static_assert\(sizeof\(([A-Za-z_]\w*)\)\s*==\s*(0x[0-9A-Fa-f]+|\d+),\s*"ParmsSize mismatch"\);'
)
FIELD_RE = re.compile(r"([A-Za-z_]\w*)\s*(?:\[[^\]]*\])?\s*(?::\s*\d+\s*)?;\s*$")
KPS_RE = re.compile(r"^constexpr uint32_t kPs_([A-Za-z_]\w*)\s*=\s*(\d+);")
KEXEC_RE = re.compile(r"^constexpr std::uintptr_t kExec_([A-Za-z_]\w*)\s*=\s*(0x[0-9A-Fa-f]+);")
MARKER_RE = re.compile(r"^//\s+(.+?)::(.+?)\s+ps=(\d+)\s+\((.+?)\)\s*$")
WRAPPER_RE = re.compile(
    r"^(?:([A-Za-z_][A-Za-z0-9_:<>,\*\s&]*?)\s+)?(Call_[A-Za-z0-9_]+)\s*\(([^)]*)\)\s*\{"
)
PARAMS_DECL_RE = re.compile(r"Params::([A-Za-z_]\w*)\s+p\{\};")
ASSIGN_RE = re.compile(r"p\.([A-Za-z_]\w*)\s*=\s*([A-Za-z_]\w*);")


def sanitize(text: str) -> str:
    return re.sub(r"[^A-Za-z0-9_]", "_", text)


def split_args(params: str) -> list[str]:
    out: list[str] = []
    cur: list[str] = []
    depth = 0
    for ch in params:
        if ch in "<([":
            depth += 1
        elif ch in ">)]":
            depth = max(0, depth - 1)
        if ch == "," and depth == 0:
            out.append("".join(cur).strip())
            cur = []
        else:
            cur.append(ch)
    if "".join(cur).strip():
        out.append("".join(cur).strip())
    return out


def arg_name(arg: str) -> str:
    match = re.search(r"([A-Za-z_]\w*)\s*(?:\[[^\]]*\])?\s*$", arg)
    return match.group(1) if match else arg


class Recorder:
    def __init__(self) -> None:
        self.checked = 0
        self.ok = 0
        self.fail = 0
        self.problems: list[tuple[str, str]] = []

    def check(self, cond: bool, category: str, detail: str) -> bool:
        self.checked += 1
        if cond:
            self.ok += 1
            return True
        self.fail += 1
        self.problems.append((category, detail))
        return False

    def report(self, summary: list[str], max_lines: int = 100) -> int:
        print(f"checked={self.checked} ok={self.ok} fail={self.fail}")
        for line in summary:
            print(line)
        for category, detail in self.problems[:max_lines]:
            print(f"FAIL [{category}] {detail}")
        if len(self.problems) > max_lines:
            print(f"... {len(self.problems) - max_lines} more FAIL lines")
        if self.problems:
            counts = Counter(c for c, _ in self.problems)
            print("fail_by_category: " + " ".join(f"{k}={v}" for k, v in sorted(counts.items())))
        return 1 if self.fail else 0


def scan_parameters(root: Path, rec: Recorder) -> tuple[dict[str, list[str]], dict[str, int]]:
    split = root / "split"
    file_list = sorted(split.glob("*_parameters.hpp"))
    # (struct -> fields); (struct -> asserted size)
    fields: dict[str, list[str]] = {}
    sizes: dict[str, int] = {}
    if not file_list:
        rec.check(False, "parse_error", f"no *_parameters.hpp under {split}")
        return fields, sizes
    for path in file_list:
        cur: str | None = None
        for lineno, raw in enumerate(path.read_text(encoding="utf-8", errors="replace").splitlines(), 1):
            s = raw.strip()
            m = STRUCT_RE.match(s)
            if m:
                name = m.group(1)
                if name in fields:
                    rec.check(False, "parse_error", f"duplicate parameter struct {name} ({path.name}:{lineno})")
                else:
                    fields[name] = []
                    cur = name
                continue
            if cur is not None:
                if s == "};":
                    cur = None
                    continue
                code = s.split("//", 1)[0].strip()
                if not code or code.startswith("#pragma"):
                    continue
                fm = FIELD_RE.search(code)
                if fm:
                    fields[cur].append(fm.group(1))
                else:
                    rec.check(False, "parse_error", f"unparsed field line {path.name}:{lineno}: {s[:80]}")
                continue
            am = ASSERT_RE.match(s)
            if am:
                name = am.group(1)
                size = int(am.group(2), 0)
                if name in sizes:
                    rec.check(False, "parse_error", f"duplicate static_assert for {name} ({path.name}:{lineno})")
                else:
                    sizes[name] = size
    return fields, sizes


def scan_functions_files(root: Path, rec: Recorder):
    split = root / "split"
    hpp_list = sorted(split.glob("*_functions.hpp"))
    cpp_list = sorted(split.glob("*_functions.cpp"))
    if not hpp_list or not cpp_list:
        rec.check(False, "parse_error", f"missing *_functions.hpp/*_functions.cpp under {split}")
    kps: dict[str, int] = {}
    kexec: dict[str, str] = {}
    markers: list[tuple[str, str, str, str, str, int]] = []
    for path in hpp_list:
        file_kps: dict[str, int] = {}
        file_kexec: dict[str, str] = {}
        file_markers: list[tuple[str, str, int, str]] = []
        for lineno, raw in enumerate(path.read_text(encoding="utf-8", errors="replace").splitlines(), 1):
            s = raw.strip()
            m = KPS_RE.match(s)
            if m:
                name, value = m.group(1), int(m.group(2))
                if name in kps:
                    rec.check(False, "parse_error", f"duplicate kPs_{name} ({path.name}:{lineno})")
                else:
                    kps[name] = value
                file_kps[name] = value
                continue
            m = KEXEC_RE.match(s)
            if m:
                name, value = m.group(1), m.group(2)
                if name in kexec:
                    rec.check(False, "parse_error", f"duplicate kExec_{name} ({path.name}:{lineno})")
                else:
                    kexec[name] = value
                file_kexec[name] = value
                continue
            if s.startswith("//") and "ps=" in s:
                mm = MARKER_RE.match(s)
                if mm:
                    file_markers.append((mm.group(1), mm.group(2), int(mm.group(3)), mm.group(4)))
        for cls, fn, ps, state in file_markers:
            key = sanitize(cls) + "_" + sanitize(fn)
            resolved = key if key in file_kps else (key + "_" if key + "_" in file_kps else None)
            if resolved is None:
                rec.check(False, "marker_unknown_kps", f"{path.name}: marker {cls}::{fn} has no matching kPs")
                continue
            key = resolved
            if file_kps[key] != ps:
                rec.check(False, "marker_ps_mismatch", f"{path.name}: {cls}::{fn} marker ps={ps} kPs={file_kps[key]}")
            has_exec = key in file_kexec
            if state in ("native", "native, shared_va"):
                rec.check(has_exec, "marker_missing_kexec", f"{path.name}: {cls}::{fn} state=({state}) but no kExec_")
            elif state in ("vm", "native, no rva"):
                rec.check(not has_exec, "marker_unexpected_kexec", f"{path.name}: {cls}::{fn} state=({state}) but kExec_ exists")
            else:
                rec.check(False, "marker_state", f"{path.name}: {cls}::{fn} unknown state ({state})")
            markers.append((path.name, cls, fn, state, key, ps))
    wrappers: list[dict] = []
    for path in cpp_list:
        cur: dict | None = None
        for lineno, raw in enumerate(path.read_text(encoding="utf-8", errors="replace").splitlines(), 1):
            s = raw.strip()
            if cur is None:
                m = WRAPPER_RE.match(s)
                if m:
                    cur = {
                        "name": m.group(2),
                        "params": m.group(3).strip(),
                        "file": path.name,
                        "line": lineno,
                        "body": [],
                    }
                continue
            if s == "}":
                wrappers.append(cur)
                cur = None
            else:
                cur["body"].append(s)
        if cur is not None:
            rec.check(False, "parse_error", f"{path.name}: unclosed wrapper {cur['name']} at line {cur['line']}")
    return kps, kexec, markers, wrappers


def check_wrappers(wrappers: list[dict], fields: dict[str, list[str]], rec: Recorder) -> tuple[int, int]:
    with_params = 0
    noarg = 0
    seen: set[str] = set()
    for w in wrappers:
        name = w["name"]
        rec.check(name not in seen, "wrapper_duplicate", f"{name} ({w['file']}:{w['line']})")
        seen.add(name)
        body = " ".join(w["body"])
        args = split_args(w["params"])
        argnames = [arg_name(a) for a in args]
        pm = PARAMS_DECL_RE.search(body)
        if pm:
            with_params += 1
            struct_name = pm.group(1)
            rec.check(name == "Call_" + struct_name, "wrapper_name", f"{name} uses Params::{struct_name}")
            if not rec.check(struct_name in fields, "wrapper_struct_missing", f"{name} -> Params::{struct_name}"):
                continue
            struct_fields = fields[struct_name]
            assigns = ASSIGN_RE.findall(body)
            rec.check(
                len(assigns) == max(0, len(argnames) - 1),
                "wrapper_assign",
                f"{name}: {len(assigns)} assignments for {max(0, len(argnames) - 1)} non-self args",
            )
            rec.check(
                {a for _, a in assigns} == set(argnames[1:]),
                "wrapper_assign",
                f"{name}: assigned args differ from signature args",
            )
            bad = [(f, a) for f, a in assigns if f not in struct_fields or a not in argnames]
            rec.check(not bad, "wrapper_assign", f"{name}: bad assignments {bad[:3]}")
            indexes = [struct_fields.index(f) for f, _ in assigns if f in struct_fields]
            rec.check(indexes == sorted(indexes), "wrapper_assign", f"{name}: assignment field order not monotonic")
            rec.check(
                bool(re.search(r"Runtime::Exec\s*\(", body)) and "&p, (unsigned)sizeof(p)" in body,
                "wrapper_exec",
                f"{name}: missing Runtime::Exec(&p, sizeof(p)) call shape",
            )
        else:
            noarg += 1
            rec.check(
                bool(re.search(r"Runtime::Exec\s*\(", body)) and re.search(r"nullptr,\s*0\s*\)", body) is not None,
                "noarg_body",
                f"{name}: no-argument wrapper must call Runtime::Exec(..., nullptr, 0)",
            )
    return with_params, noarg


def check_native_ext(root: Path, rec: Recorder) -> dict:
    path = root / "json" / "CndaunTlessSDK1147_native_ext.json"
    try:
        data = json.loads(path.read_text(encoding="utf-8"))
    except (OSError, ValueError) as exc:
        rec.check(False, "native_ext", f"cannot read {path}: {exc}")
        return {}
    entries = data.get("entries") or []
    counts = data.get("counts") or {}
    ek = Counter(e.get("entry_kind") for e in entries)
    conf = Counter(e.get("confidence") for e in entries)
    total = len(entries)
    rec.check(total == counts.get("total_known_native") == EXPECTED["native_ext_total"], "count_mismatch",
              f"native_ext entries {total} / counts.total_known_native {counts.get('total_known_native')} / expected {EXPECTED['native_ext_total']}")
    rec.check(dict(ek) == (counts.get("by_entry_kind") or {}) == EXPECTED["native_ext_entry_kind"], "count_mismatch",
              f"native_ext entry_kind actual {dict(ek)} / counts {counts.get('by_entry_kind')} / expected {EXPECTED['native_ext_entry_kind']}")
    rec.check(dict(conf) == (counts.get("by_confidence") or {}) == EXPECTED["native_ext_confidence"], "count_mismatch",
              f"native_ext confidence actual {dict(conf)} / counts {counts.get('by_confidence')} / expected {EXPECTED['native_ext_confidence']}")
    rec.check(counts.get("total_verified") == conf.get("verified") == EXPECTED["native_ext_confidence"]["verified"],
              "count_mismatch", f"native_ext total_verified {counts.get('total_verified')} / verified entries {conf.get('verified')}")
    valid_kinds = {"native", "shared_va", "none"}
    valid_conf = {"verified", "exact", "name_only"}
    for i, e in enumerate(entries):
        label = f"{e.get('class', '?')}::{e.get('func', '?')} (#{i})"
        rec.check(bool(e.get("class")) and bool(e.get("func")), "native_ext", f"{label}: missing class/func")
        rec.check(e.get("entry_kind") in valid_kinds, "native_ext", f"{label}: invalid entry_kind {e.get('entry_kind')!r}")
        rec.check(e.get("confidence") in valid_conf, "native_ext", f"{label}: invalid confidence {e.get('confidence')!r}")
        if e.get("entry_kind") == "none":
            rec.check(True, "native_ext", label)
        else:
            try:
                int(str(e.get("va_hex", "")), 16)
                va_ok = True
            except ValueError:
                va_ok = False
            rec.check(va_ok, "native_ext", f"{label}: invalid va_hex {e.get('va_hex')!r}")
    return {"entries": total, "entry_kind": dict(ek), "confidence": dict(conf)}


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("--sdk", default=None, help="repository root (default: parent of tools/)")
    args = parser.parse_args()
    root = Path(args.sdk).resolve() if args.sdk else DEFAULT_ROOT
    if not (root / "split").is_dir():
        print(f"error: split/ not found under {root}", file=sys.stderr)
        return 2

    rec = Recorder()
    fields, sizes = scan_parameters(root, rec)
    kps, kexec, markers, wrappers = scan_functions_files(root, rec)

    rec.check(len(sizes) == len(fields), "count_mismatch", f"static_asserts {len(sizes)} vs parameter structs {len(fields)}")
    rec.check(set(kps) == set(fields), "kps_struct_mismatch",
              f"kPs missing for {len(set(fields) - set(kps))} structs, kPs without struct {len(set(kps) - set(fields))}")
    for name, value in kps.items():
        rec.check(name in sizes and sizes[name] == value, "kps_value",
                  f"kPs_{name}={value}, static_assert={sizes.get(name)}")
    for name in fields:
        rec.check(name in kps, "kps_missing", f"parameter struct {name} has no kPs_{name}")
    for name in kexec:
        rec.check(name in kps, "kexec_unknown_kps", f"kExec_{name} has no matching kPs")

    state_counts = Counter(state for _, _, _, state, _, _ in markers)
    with_params, noarg = check_wrappers(wrappers, fields, rec)

    summary = [
        f"param_structs={len(fields)} static_asserts={len(sizes)} kPs={len(kps)} kExec={len(kexec)}",
        f"wrappers={len(wrappers)} with_params={with_params} noarg={noarg}",
        "markers=" + " ".join(f"{k}:{v}" for k, v in sorted(state_counts.items())),
    ]
    rec.check(len(fields) == EXPECTED["param_structs"], "count_mismatch", f"param_structs {len(fields)} != expected {EXPECTED['param_structs']}")
    rec.check(len(kps) == EXPECTED["kps"], "count_mismatch", f"kPs {len(kps)} != expected {EXPECTED['kps']}")
    rec.check(len(kexec) == EXPECTED["kexec"], "count_mismatch", f"kExec {len(kexec)} != expected {EXPECTED['kexec']}")
    rec.check(len(wrappers) == EXPECTED["wrappers"], "count_mismatch", f"wrappers {len(wrappers)} != expected {EXPECTED['wrappers']}")
    rec.check(with_params == EXPECTED["wrappers_with_params"], "count_mismatch",
              f"wrappers_with_params {with_params} != expected {EXPECTED['wrappers_with_params']}")
    rec.check(noarg == EXPECTED["wrappers_noarg"], "count_mismatch", f"wrappers_noarg {noarg} != expected {EXPECTED['wrappers_noarg']}")
    for state, expected in EXPECTED["markers"].items():
        rec.check(state_counts.get(state, 0) == expected, "count_mismatch",
                  f"marker ({state}) {state_counts.get(state, 0)} != expected {expected}")
    rec.check(sum(state_counts.values()) == len(markers), "count_mismatch", "marker state sum mismatch")
    ne = check_native_ext(root, rec)
    summary.append(f"native_ext: entries={ne.get('entries')} entry_kind={ne.get('entry_kind')} confidence={ne.get('confidence')}")
    return rec.report(summary)


if __name__ == "__main__":
    raise SystemExit(main())
