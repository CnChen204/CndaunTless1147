# Changelog

[English](CHANGELOG.md) | [简体中文](CHANGELOG.zh-CN.md)

## Curated IDA native RVA anchors (2026-12-22)

Static IDA anchors curated from the external full decompilation (`D:\ida_db\all_decomp`); no generated JSON, headers, `split/`, or `include/` changed; no runtime verification:

- Added `docs/CndaunTlessSDK1147_native_rva_notes.md` / `.zh-CN.md` and `tools/ida/rva_index.json` (11 anchors: `SkelCompat` `0x143C0F530`, `SkelBone` `0x143BFE300`, `CharacterBodyTypeStatic::BodyTypeToString` `0x14147F660`, `GetNextBodyType` `0x14147FFA0`, `ParseBodyType` `0x141480160`, BodyType helpers `0x141479B30` / `0x14147ACE0` / `0x14147CA50`, weight-cluster `0x1437924F0` / `0x143B821B0` / `0x143B90A00`); evidence chunk/line ranges recorded, `runtime_verified=false` on every entry
- SDK relation verified: only the three BodyType functions already exist in `native_ext.json` (`verified`, `native`, `in_sdk=false`) and in the bundled SDK class/wrappers (`split/LocalizationFramework_functions.*`); the other eight anchors are not in either native table; no native table, class, wrapper, or generated artifact changed
- Excluded `0x143821B0` (not a function entry in the database) and recorded the confirmed `0x143B821B0` (callee of `0x1437924F0`) instead; the weight cluster is client-binary code, not a server implementation
- Added `tools/ida/query_decomp.py` (read-only standard-library lookup; `--rva` repeatable and accepts multiple values, VA >= `0x140000000` converted to RVA, `--max-lines` default 40 cap 200, `--no-code`, `--json`, exit 0/1/2; never writes and never copies the decompilation) and `tools/ida/README.md` / `.zh-CN.md`
- Extended `tools/smoke_test_tools.py` (fixture-based `query_decomp` tests: help, missing-directory error, JSONL/TSV lookups); added an IDA review paragraph to `docs/CndaunTlessSDK1147_static_gap_register.md` / `.zh-CN.md` (no status change); updated README EN/ZH index and Files table, `tools/README.md` / `.zh-CN.md`, and regenerated `MANIFEST.txt` (22,698 files)
- Checks: `verify_manifest.py` `checked=22698 ok=22698 fail=0`; `check_docs.py` `checked=219 ok=219 fail=0`; `check_consistency.py` `checked=356165 ok=356165 fail=0`; `smoke_test_tools.py` `checked=15 ok=15 fail=0`; `verify_geometry.py` `checked=68616 ok=68616 fail=0`

## Character mesh geometry, all 121 meshes (round 2, 2026-12-21)

Static extraction of `SkeletalMesh` geometry for all 121 player meshes of `models.json` from loose UE 4.26 cooked assets of `Archon_Player_0..3-WindowsClient.pak` via CUE4Parse; no generated JSON, headers, `split/`, or `include/` changed; no runtime verification:

- Re-generated `data/character/geometry/geometry_index.json` (359,489 B) with all 121 meshes (5 basic player meshes + 116 hair): 373 LODs, 1,561,447 vertices, 1,888,384 triangles, 2,393 morph-target entries across 33 meshes (4,206,612 deltas), 109 meshes with vertex colors
- External blobs in `E:\DaimtlessDX\char_geometry\blobs\` (not committed): 133,950,282 compressed bytes / 259,489,943 raw bytes; the 6 round-1 blobs were retained and are byte-identical after repacking; no `*.cndgeo` or blob path is tracked
- Two `same_geometry_as` pairs: `female_basic_head_1` → `female_basic_head_00` and `male_hair_03` → `female_hair_03`; both members keep their own blob
- Updated `tools/char_geometry/` (`pack_geometry.py` round label; `verify_geometry.py`): same-geometry groups of any size with exactly one canonical, sibling skeleton handling (`ponytail_skeleton` by `models.json` bone names; `playerbanner_00_Skeleton` container subset vs `skeleton.json`), material-index and bbox tolerance fixes, and recorded FPackedNormal placeholder normals/tangents
- Recorded hair anomalies without schema changes: `male_beard_00` LOD0 has 4 vertices at y=742515.1875 (x/z ±7.4352, bbox matches within float32 rounding); 9 placeholder normal/tangent events (33 vertices) across `female_hair_03`, `male_hair_03`, `male_hair_05`, `female_hair_29`, `male_hair_29`; `male_bk_hair_02` name `playerbanner_00_Skeleton` absent from `models.json` skeletons; `male_hair_05_ponytail` `ponytail_skeleton` parent chain not parsed
- `verify_geometry.py` result: `checked=68616 ok=68616 fail=0`; updated `tools/char_geometry/README.md` / `.zh-CN.md`, `data/character/README.md` / `.zh-CN.md`, README EN/ZH index and file table, and regenerated `MANIFEST.txt`

## Character mesh geometry, round 1 (2026-12-21)

Static extraction of `SkeletalMesh` geometry from loose UE 4.26 cooked character assets of `Archon_Player_0..3-WindowsClient.pak` via CUE4Parse; no generated JSON, headers, `split/`, or `include/` changed; no runtime verification:

- Added `data/character/geometry/geometry_index.json` (41,606 B) — metadata index for 6 meshes (round 1: `male_basic_skin_00`, `male_basic_head_00`, `female_basic_skin_00`, `female_basic_head_00`, `female_basic_head_1`, `female_hair_01`): 24 LODs, 71,910 vertices, 123,743 triangles, 841 morph-target entries
- Added `tools/char_geometry/` — `CharGeoExtract` (C# / CUE4Parse, writes `CNDGEO01` containers), `pack_geometry.py` (zlib compression + index), `verify_geometry.py` (read-only full validation), and README EN/ZH
- Geometry blobs (`<mesh>.cndgeo.z`, zlib) are stored outside the repository (default `E:\DaimtlessDX\char_geometry\blobs\`; not committed): 36,493,152 compressed bytes / 56,023,428 raw bytes; `.gitignore` excludes geometry blobs, `*.cndgeo`, `*.cndgeo.z`, and the C# build outputs
- Data boundaries: normals/tangents decoded from 8-bit `FPackedNormal`; skin weights are raw bytes; UV0 only; 27 zero-delta morph LOD entries carry `chunk=null`; 10 female-head morph targets reference LOD0 vertex indices in their LOD1/LOD2 deltas (40 chunks, preserved as cooked); `female_basic_head_1` is linked by `same_geometry_as` to `female_basic_head_00`; `reference_skeleton.poses` differ from `skeleton.json` rest transforms for some bones and are not merged
- `verify_geometry.py` result: `checked=28220 ok=28220 fail=0`; updated `data/character/README.md` / `.zh-CN.md`, README EN/ZH index and file table, and regenerated `MANIFEST.txt`

## Character model, skeleton, animation, and body-type data (2026-12-21)

New static asset data parsed from `Archon_Player_0..3-WindowsClient.pak` of the local `Dauntless_1.14.7` installation (repak + UAssetGUI `VER_UE4_26`); no generated JSON, headers, `split/`, or `include/` changed; no runtime verification:

- Added `data/character/skeleton.json` — `/Game/Character/Player/player_skeleton`: 434 bones (index/name/parent/retarget mode/rest transform), 64 sockets, 4 slot groups
- Added `data/character/bodytypes.json` — `BodyTypeData_Type` definition, all 2 `bodytype_table` rows (`Masculine`, `Feminine`), and the `bodytype_library` export list
- Added `data/character/animations.json` — 1,213 assets under `/Character/Player/Anims/`: AnimSequence 725, AnimMontage 451, BlendSpace 23, AimOffsetBlendSpace 5, UserDefinedStruct 3, AnimBlueprint 2, PoseAsset 2, AimOffsetBlendSpace1D 1, BlendSpace1D 1; 6,039 notifies, 290 blend samples, 1,133 assets reference `player_skeleton`
- Added `data/character/models.json` — 121 SkeletalMesh (hair 116, player_female 3, player_male 2), 2 Skeleton assets, 6 PhysicsAsset assets; LOD info, 2,393 morph target names across 33 meshes, 220 material references
- Added `data/character/README.md` / `.zh-CN.md` notes and index entries in README EN/ZH; regenerated `MANIFEST.txt`
- Data boundaries: mesh geometry (`Extras` blob), material slot order, and `PoseAsset` SmartName entries are not decoded; 3 Texture2D assets failed `tojson` and are excluded; `.uasset_bytes` / `.uexp_bytes` are unpacked sizes

## Static consistency and docs checks; lookup/export enhancements (2026-12-18)

No generated JSON, headers, `split/`, or `include/` changed; generator logic and runtime data were not touched:

- Added `tools/check_consistency.py` (read-only, standard library): validates `Call_*` wrappers against `Params::` structs (names, assignments, `Runtime::Exec` shape), `kPs_*` / `static_assert` sizes, `kExec_*` declarations, the four `_functions.hpp` state markers, and `native_ext` counts; changed counts are reported as failures and never rewritten. Current result: `checked=356165 ok=356165 fail=0`.
- Added `tools/check_docs.py`: checks README EN/ZH Files-table byte sizes against actual files, local Markdown links, and EN/ZH documentation-index symmetry. Current result: `checked=161 ok=161 fail=0`.
- Enhanced `tools/query_sdk.py`: class lookup attaches `Call_` prototypes and `Params::` / `kPs` / `kExec` / state; `--offset` reverse lookup returns owner, field, type, `[offset, offset+size)` range and lists every candidate with `ambiguous=yes` when several match; `--va` reverse lookup lists every native match and attaches the `Call_` wrapper; added `--json`; offset/VA lookups list all matches by default.
- Enhanced `tools/export_index.py`: every CSV/SQLite row carries `sdk_version` and `manifest_sha256`; SQLite `meta` also has `manifest_entries`; exports into `json/`, `split/`, `include/`, `docs/`, `tools/`, or `.git/` are refused.
- Added `tools/smoke_test_tools.py` covering the standard-library success paths; updated README EN/ZH and tools/README EN/ZH; regenerated `MANIFEST.txt`; `verify_manifest.py`, `check_consistency.py`, `check_docs.py`, and `smoke_test_tools.py` all report `fail=0`.
- No exported CSV/SQLite artifacts are committed; no runtime verification was done.

## External UE4SS runtime environment reference (2026-12-18)

No generated JSON, headers, `split/`, or `include/` changed; only documentation and `MANIFEST.txt`:

- Added `docs/CndaunTlessSDK1147_runtime_env_external.md` / `.zh-CN.md` — external reference for the UE4SS 1.14.7 runtime environment package (measured file sizes, source archive differences: 18 changed files including 13 `4_26_VTableOffsets_*` files; the note's claim of 697 vtable-offset entries is package-stated and was not verified line by line), explicitly marked not reproduced in this repository, no runtime verification, and not verified static SDK data
- Documents the possible relation to static gaps: runtime dumps from a local in-game run could potentially unblock `pkg_index` / `oop` disambiguation, `unknown` types, and struct `ts`; requires the user to run locally and regenerate through the existing generators (no hand-editing of generated artifacts)
- Records that the 1.6.2 item-ID list `无畏162版本全物品ID_优化.txt` (7,102 entries) was checked, is version-mismatched, and is not merged; vtable offsets are not added to SDK generated data
- README EN/ZH indexes the external reference under "External reference (not verified)"; synchronized `MANIFEST.txt`; `python tools/verify_manifest.py` reports `fail=0`

## Static tooling and gap register (2026-12-18)

No generated JSON, headers, `split/`, or `include/` changed; only documentation, read-only tools, and metadata were added:

- Added `docs/CndaunTlessSDK1147_static_gap_register.md` / `.zh-CN.md` — persistent register of the 5 audited static gaps (6 rows) with measured values, causes, status (recorded / blocked / pending decision), and the regeneration blocker (missing runtime reflection dump; `xunlianchang.jmap` newer than last generation)
- Added `docs/CndaunTlessSDK1147_ui_activation_investigation.md` / `.zh-CN.md` — dead-code / UI activation investigation template with evidence levels (L1–L3), class/widget/function/CDO checks, and "runtime unclosed" reporting rules
- Added `tools/query_sdk.py` — read-only lookup by `--class`, `--field`, `--func`, `--va`, optional `--offset` / `--class` narrowing, `--exact`, `--limit`; output includes offset, size, `ps`, `entry_kind`, `confidence`; exit 0 hit / 1 no match / 2 error
- Added `tools/export_index.py` — exports CSV and/or SQLite (`classes`, `properties`, `functions`, `natives`, `meta`) to `--out` (default `./sdk_index_out`), refusing writes inside `json/`, `split/`, `include/`, `docs/`
- Updated README EN/ZH (index, files table, quick lookup path) and tools/README EN/ZH; regenerated `MANIFEST.txt`; `python tools/verify_manifest.py` reports `fail=0`
- Scope limits: static lookups only, no runtime verification; no release-check shell script was added

## Static data gap audit (2026-12-17)

Read-only audit of 5 known static gaps against the generator sources; no generated C++ headers, `split/`, `include/`, or JSON changed, and targeted regeneration executed: 0 items. Full `gen_repo3.py` regeneration is blocked because the runtime reflection dump directory it walks is absent on disk.

- `pkg_index` 11,046 / 11,049 and `oop.hpp` 11,045 / 11,049 are not source gaps: 4 short-name collisions (8 classes → 4 keys) plus one legacy P0b comment key `3rdparty_chroma_bpc_C` explain the difference; fixing needs generator identifier disambiguation (pending decision)
- Property type `unknown` 6: 5 have no type in any source (no source to fill); `eb_q_projectile_raw_bp_C.UberGraphFrame@0x6B0` has `FPointerToUberGraphFrame` in `xunlianchang.jmap`, but regeneration is blocked by the missing runtime dump. Retained as is
- Struct property `ts` 15,571: all `None`; type source is derivable (hpp 9,569 / jmap 6,002) but `merge_structs` does not emit `ts`; retained pending a rule + full rerun
- `AoeLocation` 48 vs 176: it is a function `ParmsSize` (hpp 48 with 4 params / jmap+runtime 176 with 15 entries; SDK stores 176), not a struct conflict; the 1 flagged struct-size row is `RootMotionSource` hpp unaligned 152 vs jmap aligned 160 (aligned sizes both 160, offsets agree)
- Details added to `docs/CndaunTlessSDK1147_validation.md` / `.zh-CN.md` (`Static data gap audit`), and `coverage_chain` / README boundary notes corrected; static audit only, no runtime verification

## Native data sync (2026-12-17)

`_native.json` / `_native.md` and `_native_ext.json` / `_native_ext.md` were regenerated from the existing IDA products; no C++ headers, `split/`, `include/`, or the main reflection JSON changed:

- `native_ext` verification upgraded to **13,370** `verified` entries using full function-name + VA pairs parsed from `Dauntless.asm` string definitions; all 212 entries of the original native table are verified, and the added 13,158 verified entries carry `ida_evidence` (source + line)
- Remaining **41** entries stay `exact` (reflection `na` only, no IDA name+VA pair: 40 have a `proc near` entry but no name→VA pair; `GetOuterObject` is named `GetOuter` in IDA) and **3** stay `name_only`
- Two truncated IDA names completed in `_native.json` / `_native.md` (`GetApproximateRotatedTranslationFromMontage`, `GetPrimitiveOverlappingComponents_Native`); class/ParmsSize matching is now 212 / 212
- Verification confirms function name + address only, not UClass ownership or runtime behavior; no runtime call matrix was added

## Documentation sync (2026-12-17)

No generated C++ or data artifacts changed; documentation was reconciled with the shipped files:

- Wrapper count corrected to **29,098** across README / CHANGELOG / validation notes (2,915 `_functions.cpp`; 24,854 parameterized + 4,244 no-argument); the stale 7,635 count described only the pre-`p0` baseline
- `split/` file table updated to 22,510 files / 74,445,903 B; `pkg_index` corrected to 11,046 classes / 11,044 edges; stale listed byte sizes updated
- Compile self-check counts updated to 22,626 translation units (116 `include/` + 22,510 `split/`), matching the current file layout
- README adds a **Verification status** table separating static/IDA checks from runtime verification (none for wrappers/natives), and states the CDO coverage limitation (9,407 / 11,049)
- Repository-root `MANIFEST.txt` added: bytes + SHA-256 for every other tracked file
- Added bilingual coverage-chain and no-effect troubleshooting guides (`docs/CndaunTlessSDK1147_coverage_chain*.md`, `docs/CndaunTlessSDK1147_no_effect_troubleshooting*.md`); README indexes them, documents the fixed-version fingerprint check, and adds a lightweight lookup path; added read-only `tools/verify_manifest.py` for `MANIFEST.txt` size/SHA-256 checks; no generated C++/JSON artifacts changed
- Added fixed-version manifest maintenance rules to README (sync affected `MANIFEST.txt` entries after doc/script/metadata changes and require `fail=0` from `python3 tools/verify_manifest.py`; generated artifacts are read-only; manifest verification does not verify runtime behavior); synchronized `MANIFEST.txt`; no generated artifacts changed

## 1.14.7-r20261129

### Fixes (vs 1.14.7-r20261127)
- All tables unified to the reflection dump captured with a full player save (the previous version mixed dumps from several scenes, so class counts and offsets disagreed between tables)
- UPROPERTY annotations added: 65,621 properties carry the real jmap flag set (`NoDestructor` / `NativeAccessSpecifierPublic` / ...); bools sharing one byte are split per `byte_mask` into `uint8_t bX : 1` plus anonymous bitfield holes, so `sizeof` is exact and real type checking works
- Known native / extension tables added (`_native_ext.json` / `.md`): 13,414 entries; `entry_kind` separates `native` (standalone entry, 12,288) / `shared_va` (1,123, same VA shared by several functions, not a standalone entry) / `none` (3); together with `_native.json` these form the complete native address surface
- `kExec_` marking fixed: functions whose address is a shared thunk are no longer marked `(native)`; the four states are `(native)` / `(native, shared_va)` / `(vm)` / `(native, no rva)`; calling a non-independent address fails silently, so calls must go through the Call layer
- Container element types added: `GetCPPType` (fixed-size arrays) + `ExtendedTypeText` (Set/Map/TArray element types) fill types that hpp/jmap lack; raw `void*` containers 0, untyped fields 0
- CDO: 9,407 / 11,049 classes have factory defaults in `cdo.json` (the previous version's count came from a single-scene dump: 6,966 / 9,800)

### Call layer
- `include/CndaunTlessSDK1147_runtime.hpp`: `Runtime::SetExecutor` / `Runtime::Exec` executor interface (no UE4SS dependency)
- `split/*_functions.cpp` / `*_functions.hpp`: 29,098 type-safe wrappers (`namespace Call`: 24,854 with parameters, 4,244 no-argument); parameters assigned one by one, reference parameters copied back after the call, return values returned directly; parameter structs `pack(1)` + `static_assert(sizeof == ParmsSize)`
- No-argument wrappers added for 4,244 functions; every parameter struct (27,845) carries a `kPs_*` stack-buffer lower bound (callable markers are covered in the gaps table)

### Structs / layouts
- `include/modules/`: 110 module headers / 3,768 structs
- `CndaunTlessSDK1147_oop.hpp`: real inheritance version (8,433 derived + 20 parentless flat); base-pointer assignment works
- Class incremental-size comment added at the end of every class
- Unknown types are uniformly `uint8_t Name[size]` (a pointer to a type with the same name uses an elaborated declaration, so no shadowing)

### Native / bytecode
- `_native.json` / `_native.md`: 212 natives, 212 matched to class/ParmsSize, verified by IDA disassembly; `_native_ext.json` / `.md`: 13,414 entries (13,370 verified by IDA full-name + VA, 41 exact, 3 name_only)
- `_bytecode.json` / `_bytecode.md`: 14,772 functions / 3,918,166 B of blueprint bytecode, per-token disassembly of common classes (28 classes / 477 exports)
- `_tmap_overrides_*.json`: TMap type overrides for FModel/UAssetAPI (524 MapProperty / 469 property names, 11 same-name conflicts)
- `_usmap`: FModel binary mappings

### Data
- 38,659 functions, 27,845 parameter structs (72.0% coverage), 29,098 wrappers
- 51,822 class properties (36,481 from hpp / 13,119 from jmap / 2,216 from runtime / 6 unknown)
- 65,621 annotated properties (class 50,143 + struct 15,478); 67,393 properties total (class 51,822 + struct 15,571)
- 1,715 enums, 3,768 structs, 11,049 classes (6,354 `*_C`)
- Parameter structs without a wrapper: 2,991; functions without any wrapper: 9,561 (29,098 wrappers = 7,635 baseline + 17,219 from `gen_wrappers_p0` + 4,244 from `gen_noargs_p0b`)

### Repository
- `tools/` ships with the package: `gen_wrappers_p0.py` / `gen_noargs_p0b.py` / `gen_annot_p0.py` / `gen_pkg_index.py`; all support the `SDK_DIR` env var and `--sdk` argument, and contain no machine paths
- `VERSION` / `CHANGELOG.md` / `LICENSE.md`
- README adds "Using the Call layer" and "Rebuild steps"; all RELEASE numbers are measured at package time
- `MANIFEST.txt` with full SHA256 for integrity checks

### Previous version (1.14.7-r20261127)
- First public package; `(native)` / `(vm)` markers did not match the numbers, README contained machine paths, no rebuild instructions (fixed in this version)

## Historical audit record (second round, 2026-11-28)

Measured at that time (the numbers below are superseded; see the current "Known gaps" in `README.md`): 26,089 / 35,658 functions with parameter structs (73.2%), CDO 6,966 / 9,800 (71.1%), `pkg_index` 9,797 / 9,800, `oop.hpp` 9,773 / 9,800, 768 `kExec_` addresses in `split` are shared (already marked `(native, shared_va)`), native extension table 13,414 entries (of which 1,123 shared VAs are not standalone entries), 4,442 entries with structs but no wrapper, 24,808 wrappers only verified to compile (no runtime call verification).