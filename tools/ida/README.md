# tools/ida/ — IDA static anchors (read-only)

[English](README.md) | [简体中文](README.zh-CN.md)

Static RVA lookup for the Dauntless 1.14.7 client binary `Dauntless-Win64-Shipping.exe`. The full IDA decompilation is **external** to this repository (`D:\ida_db\all_decomp`); this directory ships only the curated anchor index, the lookup tool, and notes. No runtime verification was performed.

| File | Purpose |
|---|---|
| `rva_index.json` | Machine-readable curated anchors (`schema: cndauntless-rva-index-1`): 11 entries with RVA/VA, known name, attribute, purpose, key offsets, evidence chunk/line range, and SDK relation |
| `query_decomp.py` | Read-only standard-library lookup: prints the matching function record and a short capped pseudocode window |

Human-readable notes: [`docs/CndaunTlessSDK1147_native_rva_notes.md`](../../docs/CndaunTlessSDK1147_native_rva_notes.md) / [`.zh-CN.md`](../../docs/CndaunTlessSDK1147_native_rva_notes.zh-CN.md).

## External data layout

`query_decomp.py` reads (never writes) an external directory:

```text
<all-decomp>/
  functions_index.jsonl   # or functions_index.tsv, or pass --index PATH
  parts/
    part_0000.c ...       # one file per chunk; default chunk size 200 functions
```

Default directory: `IDA_DECOMP_DIR` environment variable, otherwise `D:\ida_db\all_decomp`. Index record fields (JSONL keys / TSV columns): `ea` (VA, hex), `name`, `size`, `chunk`, `line_start`, `line_end`, `status`. The decompilation, full index, and IDA database are not committed.

## Usage

```bash
python3 tools/ida/query_decomp.py --rva 0x3C0F530
python3 tools/ida/query_decomp.py --rva 0x3C0F530 0x3BFE300 --max-lines 20
python3 tools/ida/query_decomp.py --va 0x143C0F530 --no-code --json
```

- `--rva` is repeatable and accepts RVA or VA (decimal or `0x` hex); values `>= 0x140000000` are treated as VAs and converted to RVAs (`RVA = VA - 0x140000000`).
- `--all-decomp <dir>` overrides the default directory; `--index <path>` selects an explicit JSONL or TSV index.
- Output: `name`, `status`, `size`, `chunk`, `lines`, `index`, `part`, then up to `--max-lines` pseudocode lines (`parts/part_<chunk:04d>.c`). Default `--max-lines` is 40, hard cap 200.
- `--no-code` prints only the record; `--json` emits machine-readable JSON.
- Exit codes: 0 = at least one RVA found, 1 = no match, 2 = error (missing external directory/index/part file or bad input). Errors go to stderr as `error: ...`.

The tool never writes files and never copies the full decompilation into the repository.

## Relation to the bundled SDK

- Anchors are curated static notes only: they do not add entries to `json/CndaunTlessSDK1147_native.json` (212 entries), `json/CndaunTlessSDK1147_native_ext.json` (13,414 entries), or any class header / `Call_` wrapper.
- Three anchor functions (`0x14147F660`, `0x14147FFA0`, `0x141480160`, `CharacterBodyTypeStatic`) already exist in `native_ext.json` (`verified`, `native`; `in_sdk=false` means not in the original 212-entry table) and in the bundled SDK class/wrappers (`split/LocalizationFramework_functions.*`).
- Entry fields `evidence` (chunk/lines/part/status/size) match the external index records; `runtime_verified` is `false` for every entry.

## Adding anchors

1. Look up the address in the external index and read the pseudocode window with `query_decomp.py`.
2. Add/update the entry in `rva_index.json` (RVA, VA, IDA name, known name, attribute, purpose, key offsets, evidence, SDK relation).
3. Update `docs/CndaunTlessSDK1147_native_rva_notes.md` and `.zh-CN.md` together.
4. Run `python tools/smoke_test_tools.py`, `python tools/check_docs.py`, then regenerate `MANIFEST.txt`.

## Boundaries

- Static IDA evidence only; no runtime verification (no game process, no call matrix).
- The external decompilation directory is user-local and not tracked; the smoke test uses a temporary synthetic fixture and does not require it.
- The lookup is read-only; it must not write to the IDA database or the repository.
