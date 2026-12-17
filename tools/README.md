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

These tools only read bundled data; `query_sdk.py` writes nothing, and `export_index.py` writes only to `--out` (default `./sdk_index_out`; writing inside the repository's `json/`, `split/`, `include/`, or `docs/` is refused).

- `python3 tools/query_sdk.py --class <Class>` — class summary (super, size, package, CDO key presence, properties, functions, native matching).
- `python3 tools/query_sdk.py --field <name>` — property search; narrow with `--offset <dec|0xhex>` and/or `--class <substring>`; `--offset` alone lists all properties at that offset.
- `python3 tools/query_sdk.py --func <name>` — function search with ParmsSize, parameter count, native address, and native_ext `entry_kind` / `confidence` when matched.
- `python3 tools/query_sdk.py --va <dec|0xhex>` — lookup in `native.json` and `native_ext.json` by numeric VA; shows shared-VA flag, confidence, and `ida_evidence` line.
- Common options: `--exact` (exact name match), `--limit N` (default 40), `--sdk <root>` (default: repository root). Exit code 0 = hit, 1 = no match, 2 = error.
- `python3 tools/export_index.py --out ../sdk_index_out [--format csv|sqlite|both] [--sdk <root>]` — writes `classes.csv`, `properties.csv`, `functions.csv`, `natives.csv` and/or `sdk_index.sqlite` (tables `classes`, `properties`, `functions`, `natives`, `meta` with indexes). Default format: `both`.
- Static lookups only (no runtime verification); known gaps: `docs/CndaunTlessSDK1147_static_gap_register.md`.

## Paths

- The repo root defaults to "the directory above the script"; override with the `SDK_DIR=<repo root>` env var or the `--sdk <repo root>` argument.
- `gen_annot_p0.py` also needs a UE4SS reflection dump directory (containing `cls_*.ndjson`): via the `DUMP_DIR` env var, otherwise `<repo root>/../sdk1147`. If that directory is missing, this step skips dump cross-confirmation and uses only jmap's `fl` bits; the result is still usable but has fewer annotations.

## Rollback

Re-run `gen_repo3.py --split` to restore `split/` to the rebuilt state; the same applies to the `pf` field of `json/CndaunTlessSDK1147.json`.

## Notes

- `kPs_` for **blueprint functions** is the whole stack size of "formal parameters + blueprint locals"; only `sum(parameters) <= ps` can be required, **not equality** (e.g. `SetTextOpacity` has the same signature in both versions, `ps=128` while the parameter sum is only 24).
- `kExec_*` is a reference address, not a call channel; a `(native, shared_va)` address is shared by several functions and calling it silently lands on the same function.