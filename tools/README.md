# tools/ — generation scripts shipped with the package

[English](README.md) | [简体中文](README.zh-CN.md)

These scripts only read and write `<repo root>/json` and `<repo root>/split`, to rebuild the call layer and annotations. **Run them in order** — the three `--apply` scripts rewrite whole files.

| Order | Script | Purpose | Default |
|---|---|---|---|
| 1 | `gen_repo3.py --split` | three-source merge, generates `json/ include/ split/ docs/` | not shipped (maintainer toolchain outside the repo) |
| 2 | `gen_wrappers_p0.py` | add `Call_` wrappers per jmap `CPF_Parm` flags | dry-run; `--apply` writes |
| 3 | `gen_noargs_p0b.py` | add wrappers for `ps=0` no-parameter functions | dry-run; `--apply` writes |
| 4 | `gen_annot_p0.py` | add UPROPERTY annotations (writes `pf` in `json` and line tails in `split/*_classes.hpp`) | dry-run; `--apply` writes |
| 5 | `gen_pkg_index.py` | generate `docs/<NAME>_pkg_index.json` (class name -> package path + inheritance) | writes directly |

## Lookup and export tools (read-only)

These tools only read bundled data; `query_sdk.py` writes nothing, and `export_index.py` writes only to `--out` (default `./sdk_index_out`; writing inside the repository's `json/`, `split/`, `include/`, `docs/`, `tools/`, or `.git/` is refused).

- `python3 tools/query_sdk.py --class <Class>` — class summary (super, size, package, CDO key presence, properties, functions, native matching). Each function is followed by its `Call_` prototype from the package `_functions.hpp` (when present) and `Params::` / `kPs` / `kExec` / state markers from the same file.
- `python3 tools/query_sdk.py --field <name>` — property search; narrow with `--offset <dec|0xhex>` and/or `--class <substring>`; `--offset` alone lists every property covering that offset, with owner, field, type, and `[offset, offset+size)` range. Multiple offset candidates are all listed and marked `ambiguous=yes`.
- `python3 tools/query_sdk.py --func <name>` — function search with ParmsSize, parameter count, native address, and native_ext `entry_kind` / `confidence` when matched.
- `python3 tools/query_sdk.py --va <dec|0xhex>` — lookup in `native.json` and `native_ext.json` by numeric VA; lists every match and marks `ambiguous=yes` when several match; shows shared-VA flag, confidence, `ida_evidence` line, and the matching `Call_` wrapper prototype and definition file when available.
- Common options: `--exact` (exact name match), `--limit N` (default 40 for class/field/func; offset and VA lookups list all matches unless `--limit` is given), `--json` (machine-readable output), `--sdk <root>` (default: repository root). Exit code 0 = hit, 1 = no match, 2 = error.
- `python3 tools/export_index.py --out ../sdk_index_out [--format csv|sqlite|both] [--sdk <root>]` — writes `classes.csv`, `properties.csv`, `functions.csv`, `natives.csv` and/or `sdk_index.sqlite` (tables `classes`, `properties`, `functions`, `natives`, `meta` with indexes). Every row/table carries `sdk_version` and `manifest_sha256`; the SQLite `meta` table also has `manifest_entries`. Default format: `both`. Exported files are generated output and are not committed.
- Static lookups only (no runtime verification); known gaps: `docs/CndaunTlessSDK1147_static_gap_register.md`.

## IDA static anchors (read-only)

- `python3 tools/ida/query_decomp.py --rva <RVA|VA> [--rva ...] [--max-lines N] [--no-code] [--json]` — read-only lookup of the curated IDA anchors against the external decompilation directory (`IDA_DECOMP_DIR` or `--all-decomp`, default `D:\ida_db\all_decomp`); prints the function record and a capped pseudocode window. Exit code 0 = hit, 1 = no match, 2 = error. The external decompilation is not committed.
- Anchors are curated in `tools/ida/rva_index.json` and described in `docs/CndaunTlessSDK1147_native_rva_notes.md` / `.zh-CN.md`; see `tools/ida/README.md` / `.zh-CN.md` for the data layout and adding-anchor workflow. Anchors do not add entries to the native tables or `Call_` wrappers.
- `smoke_test_tools.py` covers the lookup tool with a temporary fixture (help, missing-directory error, JSONL/TSV lookups) and does not require the external data.

## Static checks (read-only)

All four scripts use only the Python standard library, write nothing except the smoke test's temporary export directory (removed afterwards), and exit non-zero on failure:

- `python3 tools/verify_manifest.py` — checks `MANIFEST.txt` sizes and SHA-256 for every tracked file and the declared entry count.
- `python3 tools/check_consistency.py` — checks `Call_*` wrappers against `Params::` structs (names, parameter assignments, `Runtime::Exec` shape), `kPs_*` / `static_assert` sizes, `kExec_*` declarations, the four `_functions.hpp` markers, and `native_ext.json` counts. Expected: 27,845 parameter structs, 29,098 wrappers (24,854 with parameters + 4,244 no-argument), 11,637 `kExec_*`, 13,414 native_ext entries (verified 13,370 / exact 41 / name_only 3); a changed artifact is reported as a failure, never rewritten.
- `python3 tools/check_docs.py` — checks README EN/ZH Files-table byte sizes against actual files, local Markdown links in shipped docs, and EN/ZH documentation-index symmetry.
- `python3 tools/smoke_test_tools.py` — runs the success path of the above checks, query lookups (class, class prototype, field, offset reverse lookup, VA reverse lookup) and export with fingerprint columns.

## Paths

- The repo root defaults to "the directory above the script"; override with the `SDK_DIR=<repo root>` env var or the `--sdk <repo root>` argument.
- `gen_annot_p0.py` also needs a UE4SS reflection dump directory (containing `cls_*.ndjson`): via the `DUMP_DIR` env var, otherwise `<repo root>/../sdk1147`. If that directory is missing, this step skips dump cross-confirmation and uses only jmap's `fl` bits; the result is still usable but has fewer annotations.

## Rollback

Re-run `gen_repo3.py --split` to restore `split/` to the rebuilt state; the same applies to the `pf` field of `json/CndaunTlessSDK1147.json`.

## Notes

- `kPs_` for **blueprint functions** is the whole stack size of "formal parameters + blueprint locals"; only `sum(parameters) <= ps` can be required, **not equality** (e.g. `SetTextOpacity` has the same signature in both versions, `ps=128` while the parameter sum is only 24).
- `kExec_*` is a reference address, not a call channel; a `(native, shared_va)` address is shared by several functions and calling it silently lands on the same function.