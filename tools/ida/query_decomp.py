#!/usr/bin/env python3
"""Read-only RVA lookup for an external IDA decompilation directory (all_decomp).

Reads only external files (nothing is written, nothing is copied wholesale):
  <all-decomp>/functions_index.jsonl   (or functions_index.tsv, or --index PATH)
  <all-decomp>/parts/part_<chunk:04d>.c

The tool prints the matching function record (RVA/VA, name, chunk, line range) and
a short capped window at the beginning of the pseudocode. The full decompilation,
the full index and the IDB stay outside this repository.

Exit codes: 0 = at least one RVA found, 1 = no match, 2 = error (missing external
directory/index/part, bad input). Standard library only; never writes files.
"""

from __future__ import annotations

import argparse
import csv
import json
import os
import sys
from pathlib import Path

IMAGE_BASE = 0x140000000
DEFAULT_MAX_LINES = 40
HARD_MAX_LINES = 200


class ToolError(Exception):
    """Fatal input/external-data error (exit code 2)."""


def parse_number(text: str) -> int:
    s = text.strip()
    if not s:
        raise ToolError("empty address")
    try:
        if s.lower().startswith("0x"):
            value = int(s, 16)
        else:
            value = int(s, 10)
    except ValueError as exc:
        raise ToolError(f"invalid address {text!r}: use decimal or 0x-prefixed hex") from exc
    if value < 0:
        raise ToolError(f"negative address {text!r}")
    return value


def normalize(value: int) -> tuple[int, int]:
    """Return (rva, va); values at or above the image base are treated as VAs."""
    if value >= IMAGE_BASE:
        return value - IMAGE_BASE, value
    return value, IMAGE_BASE + value


def read_jsonl(path: Path, targets: set[int]) -> dict[int, dict]:
    found: dict[int, dict] = {}
    with path.open("r", encoding="utf-8", errors="replace") as handle:
        for lineno, line in enumerate(handle, start=1):
            line = line.strip()
            if not line:
                continue
            try:
                rec = json.loads(line)
            except ValueError as exc:
                raise ToolError(f"malformed JSONL at {path}:{lineno}: {exc}") from exc
            va = rec.get("ea")
            if va is None:
                continue
            if isinstance(va, str):
                try:
                    va_num = int(va, 16) if va.lower().startswith("0x") else int(va, 10)
                except ValueError:
                    continue
            else:
                va_num = int(va)
            if va_num in targets and va_num not in found:
                found[va_num] = rec
                if len(found) == len(targets):
                    break
    return found


def read_tsv(path: Path, targets: set[int]) -> dict[int, dict]:
    found: dict[int, dict] = {}
    with path.open("r", encoding="utf-8", errors="replace", newline="") as handle:
        reader = csv.DictReader(handle, delimiter="\t")
        if not reader.fieldnames or "ea" not in reader.fieldnames:
            raise ToolError(f"TSV index lacks an 'ea' column: {path}")
        for row in reader:
            va = (row.get("ea") or "").strip()
            if not va:
                continue
            try:
                va_num = int(va, 16) if va.lower().startswith("0x") else int(va, 10)
            except ValueError:
                continue
            if va_num in targets and va_num not in found:
                rec = dict(row)
                for key in ("size", "chunk", "line_start", "line_end"):
                    try:
                        rec[key] = int(rec[key])
                    except (KeyError, TypeError, ValueError):
                        pass
                found[va_num] = rec
                if len(found) == len(targets):
                    break
    return found


def locate_index(all_decomp: Path, explicit: str | None) -> Path:
    if explicit:
        candidate = Path(explicit)
        if not candidate.is_file():
            raise ToolError(f"index file not found: {candidate}")
        return candidate
    for name in ("functions_index.jsonl", "functions_index.tsv"):
        candidate = all_decomp / name
        if candidate.is_file():
            return candidate
    raise ToolError(
        "no functions_index.jsonl or functions_index.tsv under "
        f"{all_decomp} (pass --index <functions_index.jsonl|tsv>)"
    )


def load_records(index_path: Path, targets: set[int]) -> dict[int, dict]:
    suffix = index_path.suffix.lower()
    if suffix == ".tsv":
        return read_tsv(index_path, targets)
    return read_jsonl(index_path, targets)


def read_part_lines(path: Path, start: int, end: int) -> list[str]:
    try:
        with path.open("r", encoding="utf-8", errors="replace") as handle:
            lines = handle.read().splitlines()
    except OSError as exc:
        raise ToolError(f"cannot read part file {path}: {exc}") from exc
    if start < 1 or end < start:
        raise ToolError(f"invalid line range {start}-{end} for {path}")
    if start > len(lines):
        raise ToolError(f"line {start} is beyond the end of {path} ({len(lines)} lines)")
    return lines


def main() -> int:
    default_dir = os.environ.get("IDA_DECOMP_DIR") or r"D:\ida_db\all_decomp"
    parser = argparse.ArgumentParser(
        description=__doc__,
        formatter_class=argparse.RawDescriptionHelpFormatter,
    )
    parser.add_argument(
        "--all-decomp",
        default=default_dir,
        help="external all_decomp directory with functions_index.jsonl/.tsv and parts/ "
             "(default: IDA_DECOMP_DIR env var, else D:\\ida_db\\all_decomp)",
    )
    parser.add_argument("--index", default=None,
                        help="explicit functions_index.jsonl or .tsv path (default: inside --all-decomp)")
    parser.add_argument("--rva", action="extend", nargs="+", required=True,
                        help="RVA or VA to look up (decimal or 0x hex; VA >= 0x140000000 is converted); "
                             "accepts several values and/or repeated flags")
    parser.add_argument("--max-lines", type=int, default=DEFAULT_MAX_LINES,
                        help=f"maximum pseudocode lines printed per function (default {DEFAULT_MAX_LINES}, cap {HARD_MAX_LINES})")
    parser.add_argument("--no-code", action="store_true",
                        help="print only the function record, not pseudocode lines")
    parser.add_argument("--json", action="store_true", dest="as_json",
                        help="machine-readable JSON output")
    args = parser.parse_args()

    try:
        if args.max_lines < 0 or args.max_lines > HARD_MAX_LINES:
            raise ToolError(f"--max-lines must be between 0 and {HARD_MAX_LINES}")
        all_decomp = Path(args.all_decomp)
        if not all_decomp.is_dir():
            raise ToolError(
                f"external IDA decompilation directory not found: {all_decomp} "
                "(pass --all-decomp <dir> or set IDA_DECOMP_DIR; this tool reads external data only)"
            )
        parts_dir = all_decomp / "parts"
        if not args.no_code and not parts_dir.is_dir():
            raise ToolError(f"parts directory not found: {parts_dir}")
        index_path = locate_index(all_decomp, args.index)
        targets = {normalize(parse_number(text))[1] for text in args.rva}
        records = load_records(index_path, targets)
    except ToolError as exc:
        print(f"error: {exc}", file=sys.stderr)
        return 2

    results: list[dict] = []
    errors: list[str] = []
    for text in args.rva:
        rva, va = normalize(parse_number(text))
        rec = records.get(va)
        if rec is None:
            results.append({"query": text, "rva": f"0x{rva:X}", "va": f"0x{va:X}",
                            "found": False, "record": None})
            continue
        entry = {
            "query": text,
            "rva": f"0x{rva:X}",
            "va": f"0x{va:X}",
            "found": True,
            "record": rec,
            "index": str(index_path),
        }
        chunk = rec.get("chunk")
        line_start = rec.get("line_start")
        line_end = rec.get("line_end")
        if isinstance(chunk, int) and isinstance(line_start, int) and isinstance(line_end, int):
            part_path = parts_dir / f"part_{chunk:04d}.c"
            entry["part"] = str(part_path)
            if not args.no_code:
                try:
                    lines = read_part_lines(part_path, line_start, line_end)
                    total = line_end - line_start + 1
                    take = min(max(args.max_lines, 0), total)
                    entry["code"] = [
                        {"line": line_start + offset, "text": lines[line_start - 1 + offset]}
                        for offset in range(take)
                    ]
                    entry["truncated"] = take < total
                    entry["remaining_lines"] = total - take
                except ToolError as exc:
                    errors.append(str(exc))
                    entry["error"] = str(exc)
        results.append(entry)

    if args.as_json:
        print(json.dumps({"results": results, "errors": errors}, ensure_ascii=False, indent=2))
    else:
        for entry in results:
            print(f"query={entry['query']} rva={entry['rva']} va={entry['va']}")
            rec = entry.get("record")
            if rec is None:
                print("not found in index")
                print()
                continue
            print(
                f"name={rec.get('name')} status={rec.get('status')} size={rec.get('size')} "
                f"chunk={rec.get('chunk')} lines={rec.get('line_start')}-{rec.get('line_end')}"
            )
            print(f"index={entry['index']}")
            if entry.get("part"):
                print(f"part={entry['part']}")
            for item in entry.get("code", []):
                print(f"{item['line']:>6}: {item['text']}")
            if entry.get("truncated"):
                print(f"... ({entry.get('remaining_lines')} more lines in function; capped at --max-lines {args.max_lines})")
            if entry.get("error"):
                print(f"error: {entry['error']}")
            print()

    for message in errors:
        print(f"error: {message}", file=sys.stderr)
    if errors:
        return 2
    if not any(entry.get("found") for entry in results):
        return 1
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
