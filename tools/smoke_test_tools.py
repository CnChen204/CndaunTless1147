#!/usr/bin/env python3
"""Smoke tests for the read-only SDK tools (standard library + repository files).

Runs from any directory using the repository next to this script:
  - verify_manifest.py: success path (fail=0);
  - check_consistency.py: success path;
  - check_docs.py: success path;
  - query_sdk.py: class, field, offset reverse lookup, VA reverse lookup;
  - export_index.py: exports CSV + SQLite into a temporary directory and checks
    the version / manifest fingerprint columns;
  - ida/query_decomp.py: help, missing external directory error, and JSONL/TSV
    fixture lookups (no external decompilation directory required).

The temporary export directory is removed afterwards. No repository file is
written and no game/runtime check is performed.
"""

from __future__ import annotations

import csv
import json
import os
import sqlite3
import subprocess
import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
TOOLS = ROOT / "tools"
PY = sys.executable


def run(script: str, *args: str, timeout: int = 300) -> tuple[int, str, str]:
    env = os.environ.copy()
    env["PYTHONIOENCODING"] = "utf-8"
    proc = subprocess.run(
        [PY, str(TOOLS / script), *args],
        cwd=str(ROOT),
        capture_output=True,
        text=True,
        encoding="utf-8",
        errors="replace",
        timeout=timeout,
        env=env,
    )
    return proc.returncode, proc.stdout, proc.stderr


def main() -> int:
    checked = 0
    failed = 0

    def check(cond: bool, name: str, detail: str = "") -> None:
        nonlocal checked, failed
        checked += 1
        if cond:
            print(f"[PASS] {name}")
        else:
            failed += 1
            print(f"[FAIL] {name}: {detail}")

    rc, out, err = run("verify_manifest.py")
    check(rc == 0 and "fail=0" in out, "verify_manifest", f"rc={rc} out={out.strip()[:200]} err={err.strip()[:200]}")

    rc, out, err = run("check_consistency.py")
    check(rc == 0 and "fail=0" in out, "check_consistency", f"rc={rc} out={out.strip()[:300]} err={err.strip()[:200]}")

    rc, out, err = run("check_docs.py")
    check(rc == 0 and "fail=0" in out, "check_docs", f"rc={rc} out={out.strip()[:300]} err={err.strip()[:200]}")

    rc, out, err = run("query_sdk.py", "--class", "BP_Sky_Sphere_C", "--limit", "2")
    check(rc == 0 and "class:" in out and "entry:" in out, "query class", f"rc={rc} out={out[:200]} err={err[:200]}")

    rc, out, err = run("query_sdk.py", "--class", "AbilitySystemBlueprintLibrary", "--limit", "1")
    check(rc == 0 and "proto: " in out and "Call_" in out, "query class proto", f"rc={rc} out={out[:300]} err={err[:200]}")

    rc, out, err = run("query_sdk.py", "--field", "BaseCooldown", "--limit", "2")
    check(rc == 0 and "matched=" in out and "matched=0" not in out, "query field", f"rc={rc} out={out[:200]} err={err[:200]}")

    rc, out, err = run("query_sdk.py", "--offset", "0x6B0", "--class", "eb_q_projectile_raw_bp_C")
    check(
        rc == 0 and "UberGraphFrame" in out and "range=0x6B0..0x6B8" in out and "ambiguous=" in out,
        "query offset reverse",
        f"rc={rc} out={out[:300]} err={err[:200]}",
    )

    rc, out, err = run("query_sdk.py", "--va", "0x1416f8340")
    check(
        rc == 0
        and "AbilityTargetDataFromActor" in out
        and "kind=native" in out
        and "confidence=verified" in out
        and "wrapper: " in out
        and "Call_AbilitySystemBlueprintLibrary_AbilityTargetDataFromActor" in out,
        "query VA reverse",
        f"rc={rc} out={out[:400]} err={err[:200]}",
    )

    rc, out, err = run("query_sdk.py", "--va", "0x1416f8340", "--json")
    try:
        payload = json.loads(out)
        ok_json = rc == 0 and payload.get("matched", 0) >= 1 and isinstance(payload.get("candidates"), list) and len(payload["candidates"]) >= 1
    except ValueError as exc:
        ok_json = False
        err += f" json_error={exc}"
    check(ok_json, "query VA json", f"rc={rc} out={out[:200]} err={err[:200]}")

    with tempfile.TemporaryDirectory(prefix="sdk_index_smoke_") as tmp:
        out_dir = Path(tmp) / "index"
        rc, out, err = run("export_index.py", "--out", str(out_dir), "--format", "both")
        check(rc == 0, "export run", f"rc={rc} out={out[:200]} err={err[:200]}")
        version_line = (ROOT / "VERSION").read_text(encoding="utf-8", errors="replace").splitlines()[0].strip()
        errors: list[str] = []
        for filename in ("classes.csv", "properties.csv", "functions.csv", "natives.csv"):
            path = out_dir / filename
            if not path.is_file():
                errors.append(f"missing {filename}")
                continue
            with path.open("r", encoding="utf-8-sig", newline="") as fh:
                reader = csv.reader(fh)
                header = next(reader, [])
                first = next(reader, [])
            if "sdk_version" not in header or "manifest_sha256" not in header:
                errors.append(f"{filename} header lacks fingerprint columns")
            elif len(first) != len(header) or first[header.index("sdk_version")] != version_line:
                errors.append(f"{filename} fingerprint column value wrong")
        sqlite_path = out_dir / "sdk_index.sqlite"
        if not sqlite_path.is_file():
            errors.append("missing sdk_index.sqlite")
        else:
            con = sqlite3.connect(str(sqlite_path))
            try:
                meta = dict(con.execute("SELECT key, value FROM meta").fetchall())
                cols = [r[1] for r in con.execute("PRAGMA table_info(classes)").fetchall()]
                natives = con.execute("SELECT COUNT(*) FROM natives").fetchone()[0]
            finally:
                con.close()
            if meta.get("sdk_version") != version_line:
                errors.append(f"sqlite meta sdk_version={meta.get('sdk_version')!r}")
            if not meta.get("manifest_sha256"):
                errors.append("sqlite meta manifest_sha256 empty")
            if "sdk_version" not in cols or "manifest_sha256" not in cols:
                errors.append("sqlite classes table lacks fingerprint columns")
            if natives != 13414:
                errors.append(f"sqlite natives count {natives} != 13414")
        check(not errors, "export fingerprint columns", "; ".join(errors))

    rc, out, err = run("ida/query_decomp.py", "--help")
    check(rc == 0 and "usage:" in out.lower(), "query_decomp help", f"rc={rc} out={out[:200]} err={err[:200]}")

    with tempfile.TemporaryDirectory(prefix="sdk_ida_smoke_") as tmp:
        missing = Path(tmp) / "missing_all_decomp"
        rc, out, err = run("ida/query_decomp.py", "--all-decomp", str(missing), "--rva", "0x140001000")
        check(
            rc == 2 and "error:" in err and "not found" in err.lower(),
            "query_decomp missing dir",
            f"rc={rc} out={out[:200]} err={err[:200]}",
        )

        base = Path(tmp) / "all_decomp"
        parts = base / "parts"
        parts.mkdir(parents=True)
        (parts / "part_0000.c").write_text(
            "// FUNC 0x140001000  sub_140001000  size=12\n"
            "// ====\n"
            "int __fastcall sub_140001000(void) {\n"
            "  return 7;\n"
            "}\n",
            encoding="utf-8",
        )
        record = {
            "ea": "0x140001000",
            "name": "sub_140001000",
            "size": 12,
            "chunk": 0,
            "line_start": 1,
            "line_end": 5,
            "status": "ok",
        }
        (base / "functions_index.jsonl").write_text(json.dumps(record) + "\n", encoding="utf-8")
        (base / "functions_index.tsv").write_text(
            "ea\tname\tsize\tchunk\tline_start\tline_end\tstatus\n"
            "0x140001000\tsub_140001000\t12\t0\t1\t5\tok\n",
            encoding="utf-8",
        )
        rc, out, err = run("ida/query_decomp.py", "--all-decomp", str(base), "--rva", "0x1000")
        check(
            rc == 0
            and "chunk=0" in out
            and "lines=1-5" in out
            and "sub_140001000" in out
            and "return 7;" in out,
            "query_decomp jsonl",
            f"rc={rc} out={out[:300]} err={err[:200]}",
        )
        rc, out, err = run(
            "ida/query_decomp.py",
            "--all-decomp",
            str(base),
            "--index",
            str(base / "functions_index.tsv"),
            "--rva",
            "0x140001000",
            "--no-code",
        )
        check(
            rc == 0
            and "chunk=0" in out
            and "lines=1-5" in out
            and "sub_140001000" in out
            and "return 7;" not in out,
            "query_decomp tsv no-code",
            f"rc={rc} out={out[:300]} err={err[:200]}",
        )

    print(f"smoke: checked={checked} ok={checked - failed} fail={failed}")
    return 1 if failed else 0


if __name__ == "__main__":
    raise SystemExit(main())
