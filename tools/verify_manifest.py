#!/usr/bin/env python3
"""Read-only verifier for MANIFEST.txt (fixed-version file sizes + SHA-256)."""

from __future__ import annotations

import argparse
import hashlib
import re
import sys
from pathlib import Path


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--manifest", default=None, help="path to MANIFEST.txt (default: repository root)")
    parser.add_argument("--root", default=None, help="repository root (default: directory above tools/)")
    args = parser.parse_args()

    root = Path(args.root).resolve() if args.root else Path(__file__).resolve().parent.parent
    manifest = Path(args.manifest).resolve() if args.manifest else root / "MANIFEST.txt"

    try:
        lines = manifest.read_text(encoding="utf-8").splitlines()
    except OSError as exc:
        print(f"error: cannot read manifest {manifest}: {exc}", file=sys.stderr)
        print("checked=0 ok=0 fail=1")
        return 1

    if len(lines) < 2:
        print(f"error: malformed manifest {manifest}", file=sys.stderr)
        print("checked=0 ok=0 fail=1")
        return 1

    declared = None
    match = re.search(r"—\s*(\d+)\s+files\s*—", lines[0])
    if match:
        declared = int(match.group(1))

    checked = 0
    ok = 0
    failures: list[str] = []

    for lineno, line in enumerate(lines[2:], start=3):
        if not line.strip():
            continue
        parts = line.split(None, 2)
        if len(parts) != 3:
            failures.append(f"line {lineno}: malformed entry")
            continue
        size_text, expected_digest, rel = parts
        try:
            expected_size = int(size_text)
        except ValueError:
            failures.append(f"line {lineno}: invalid size {size_text!r}")
            continue
        checked += 1
        rel_path = Path(rel)
        if rel_path.is_absolute() or ".." in rel_path.parts:
            failures.append(f"{rel}: unsafe path")
            continue
        target = root / rel_path
        try:
            actual_size = target.stat().st_size
        except OSError as exc:
            failures.append(f"{rel}: {exc}")
            continue
        if actual_size != expected_size:
            failures.append(f"{rel}: size {actual_size} != {expected_size}")
            continue
        digest = hashlib.sha256()
        try:
            with target.open("rb") as handle:
                for chunk in iter(lambda: handle.read(1024 * 1024), b""):
                    digest.update(chunk)
        except OSError as exc:
            failures.append(f"{rel}: {exc}")
            continue
        actual_digest = digest.hexdigest().upper()
        if actual_digest != expected_digest.upper():
            failures.append(f"{rel}: sha256 {actual_digest} != {expected_digest}")
            continue
        ok += 1

    if declared is not None and declared != checked:
        failures.append(f"manifest declared {declared} entries but checked {checked}")

    fail = len(failures)
    print(f"checked={checked} ok={ok} fail={fail}")
    for item in failures:
        print(f"FAIL {item}")
    return 1 if fail else 0


if __name__ == "__main__":
    raise SystemExit(main())
