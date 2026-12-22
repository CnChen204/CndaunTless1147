# Static gap register

Frozen snapshot: `1.14.7-r20261129` (see [`VERSION`](../VERSION)). This register records the **known static data gaps** that were audited on 2026-12-17 against the generator sources and the shipped files. Conclusions are static cross-checks only; no runtime validation was performed. No generated artifact (`json/`, `split/`, `include/`) was hand-edited and no value without a source was fabricated.

## Status legend

- **recorded** — source data absent or not actionable; left as is and documented.
- **blocked** — a source exists, but filling it needs the full generator regeneration, which is blocked by the missing runtime reflection dump.
- **pending decision** — fixing it changes generated symbol semantics; needs a rule decision before any regeneration.

## Gaps

| # | Gap | Measured | Cause | Status |
|---|---|---|---|---|
| 1 | `pkg_index` missing 3 classes | 11,046 / 11,049 keys | 4 short-name collisions (8 classes → 4 keys: `QuickItem_Flare_hp14a_00_C`, `QuickItem_Flare_hp14b_00_C`, `lamp_hanging_01_bp_C`, `lamp_post_00_bp_C`) plus one legacy P0b comment key `3rdparty_chroma_bpc_C` alongside `_3rdparty_chroma_bpc_C`; one identifier per short name is used by the generator | **pending decision** (identifier disambiguation; no class source is missing) |
| 2 | `oop.hpp` missing 4 classes | 11,045 / 11,049 structs | Same 4 collisions; every class has `sz` and a parent; 11,045 unique identifiers produce 11,045 structs | **pending decision** (same as #1; no source missing) |
| 3 | Property type `unknown` | 6 class properties | 5 have no type in hpp or jmap: `gnasher_death_cinematic_trigger_bp_C.MoviePlayer@0x240`, `base_input_dodge_buff_C.UberGraphFrame@0x6E8`, `shrikeweapons_flat_partbreak_on_nexthit_C.{UberGraphFrame@0x670, GE Spec@0x678, WarmedUpEffect@0x680}`. `eb_q_projectile_raw_bp_C.UberGraphFrame@0x6B0` has `FPointerToUberGraphFrame` in `xunlianchang.jmap` | 5 **recorded** (no source); 1 **blocked** (`xunlianchang.jmap` is newer than the last full generation; regeneration blocked by missing runtime dump) |
| 4 | Struct property type source `ts` missing | 15,571 struct properties, all `None` | `merge_structs` does not emit `ts`; source is derivable (hpp 9,569 / jmap 6,002) | **blocked** (needs rule + full rerun; not bulk-filled) |
| 5 | `AoeLocation` 48 vs 176 | function `ParmsSize` | Not a struct: function in `ih_special_default_aoe_handler_buff_C`; hpp `ps=48` (4 params), jmap/runtime `ps=176` (15 entries = 4 params + 11 locals); SDK stores 176 per the ParmsSize runtime rule | **recorded** (no conflict; no change) |
| 6 | `RootMotionSource` struct size 152 vs 160 | 1 flagged `sz_mismatch` row | Statistic compares hpp **unaligned** 152 with jmap **aligned** 160; aligned sizes are both 160 and offsets agree (`off_mismatch=0`) | **recorded** (statistic artefact, not a layout conflict) |

## Blocking condition

`gen_repo3.py` walks the runtime reflection dump at `...\Archon\Binaries\Win64\ue4ss\Mods\shared\sdk1147` and exits (`sys.exit('no dump dirs')`) when it is absent. That directory is not on disk, so a full regeneration cannot run. `jmap/(xunlianchang).jmap` (2026-11-29 19:44:58) was written after the last generation; do not hand-merge it into the JSON.

## What was not done

- No `json/`, `split/`, or `include/` files changed.
- Targeted regeneration count: 0.
- No runtime validation (no game process, no call matrix, no CDO instance probing).

## IDA static anchor review (2026-12-22)

A curated set of 11 client-binary RVA anchors from an external full IDA decompilation is documented in [Native RVA anchors](CndaunTlessSDK1147_native_rva_notes.md) (lookup: `tools/ida/query_decomp.py`). Reviewed against this register on 2026-12-22: none of the six entries above can be closed by those anchors — #1/#2 need a generator identifier-disambiguation decision, #3 needs the missing runtime reflection dump, #4 needs a generator rule plus a full rerun, #5/#6 are already recorded non-conflicts. Statuses are unchanged and no generated artifact was modified; the anchors are static notes only (no runtime verification).

## Inspection

Use [`tools/query_sdk.py`](../tools/query_sdk.py) to inspect the affected entries without loading the full JSON manually, and see [`tools/README.md`](../tools/README.md) for query/export usage. Use `python tools/verify_manifest.py` to confirm the frozen files are unchanged.
