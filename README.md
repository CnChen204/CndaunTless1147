# Dauntless 1.14.7 SDK

[English](README.md) | [简体中文](README.zh-CN.md)

A same-version, three-source merged SDK for Dauntless 1.14.7 (`rel-1.14.7-e3ba1016`). Every field records where it came from:

| Source | Provides | Why it matters |
|---|---|---|
| UE4SS_SDK headers (13,423 files) | type layouts, real enum names, aligned Size, function signatures | Most complete real types |
| jmap (1.14.7) | Class/struct/enum skeletons, property types, ParmsSize, native addresses | Machine-readable, offline |
| Runtime reflection dump | Property offsets/sizes, ParmsSize, classes actually loaded | Engine ground truth |
| IDA disassembly (native table) | native entry VAs, offsets invisible elsewhere, call relations | Only source that shows which offset a native reads |

## Documentation index

- [Coverage chain and data boundaries](docs/CndaunTlessSDK1147_coverage_chain.md) — static layer map, evidence levels, measured numbers, and boundaries.
- [No-effect troubleshooting index](docs/CndaunTlessSDK1147_no_effect_troubleshooting.md) — symptom-based static checks and runtime-verification boundaries.
- [Static gap register](docs/CndaunTlessSDK1147_static_gap_register.md) — known static data gaps, blockers, and reasons.
- [Native RVA anchors (curated IDA static notes)](docs/CndaunTlessSDK1147_native_rva_notes.md) — 11 curated client-binary RVA anchors from an external full IDA decompilation, with SDK relation and lookup tool; static only, no runtime verification.
- [Dead code / UI activation investigation template](docs/CndaunTlessSDK1147_ui_activation_investigation.md) — checklist and evidence levels for "widget/change has no effect" investigations.
- [Character data: skeleton, models, animations, body types](data/character/README.md) — static 1.14.7 asset parse: 434-bone player skeleton, 121 SkeletalMesh, 1,213 animation assets, 2 body-type rows, round-2 mesh geometry index (all 121 meshes, 373 LODs; external blobs).
- [Fixed version and integrity check](#fixed-version-and-integrity-check)
- [Quick lookup path](#quick-lookup-path)

## External reference (not verified)

- [UE4SS 1.14.7 runtime environment reference (external)](docs/CndaunTlessSDK1147_runtime_env_external.md) — package contents, UE4SS / UE 4.26.2 adaptation-layer summary, and the excluded 1.6.2 item-ID list. Not reproduced in this repository; no runtime verification; not verified static SDK data.

## Statistics

| Item | Value |
|---|---|
| Version | Dauntless 1.14.7 (`rel-1.14.7-e3ba1016`) |
| Classes | **11,049** |
| Blueprint classes `*_C` | **6,354** |
| Structs | **3,768** |
| Enums | **1,715** (all with members) |
| Functions | **38,659** (27,068 with typed parameters) |
| Callable parameter structs | **27,845** (`split/*_parameters.hpp`, `pack(1)` + `static_assert`) |
| Type-safe call wrappers | **29,098** (24,854 with parameters, 4,244 no-argument) |
| Properties with UPROPERTY annotations | **65,621** (class 50,143 + struct 15,478) |
| bool bitfields | **7,135** (emitted as `uint8_t bX : 1`, masks from jmap `byte_mask`) |
| Class incremental-size comments | **11,048** (`// size 0x6E0 (0x6E0 - 0x610), super ...`) |
| Property type source | hpp 36,481 / jmap 13,119 / runtime 2,216 / unknown 6 |
| Runtime dump | 1,103,537 lines, merged from many per-scene exports |
| native entries (IDA) | **212** entries / 212 modules (212 matched to class/ParmsSize) |
| Blueprint bytecode | **14,772** functions / 3,918,166 B (`json/CndaunTlessSDK1147_bytecode.json`) |
| Character data (static asset parse) | skeleton 434 bones / 64 sockets / 4 slot groups; 2 body-type rows; 1,213 animation assets; 121 SkeletalMesh |

## Files

| File | Bytes | Purpose |
|---|---|---|
| `json/CndaunTlessSDK1147.json` | 45,913,702 | Full machine-readable data (classes+structs+enums, with source and validation) |
| `json/CndaunTlessSDK1147_jmap_stats.json` | 1,286 | Raw jmap statistics (object/type histograms, image_base, engine_offsets) |
| `json/CndaunTlessSDK1147_cdo.json` | 37,002,652 | Blueprint class CDO defaults (jmap property_values; check here before changing numbers) |
| `docs/CndaunTlessSDK1147_offsets.md` | 270,709 | Offsets of common classes and related structs |
| `include/CndaunTlessSDK1147_runtime.hpp` | 1,505 | Call-layer executor interface (`SetExecutor` / `Exec`, no UE4SS dependency) |
| `include/CndaunTlessSDK1147_prelude.hpp` | 254,869 | Base type aliases + container stubs + 4,070 forward declarations |
| `include/CndaunTlessSDK1147_oop.hpp` | 9,757,508 | Real-inheritance version (11,043 derived + 2 flat, `Oop` namespace) |
| `include/CndaunTlessSDK1147.hpp` | 849,343 | Size constants + layouts of common classes/structs |
| `include/CndaunTlessSDK1147_structs.hpp` | 5,384 | Struct aggregate entry (includes every module) |
| `include/modules/` | 2,629,474 | Per-module struct definitions: 110 modules / 3,768 structs |
| `include/CndaunTlessSDK1147_enums.hpp` | 366,657 | All enums (all 1,715 with members) |
| `split/` | 74,445,903 | Split exports: 6,494 `<pkg>_classes.hpp` (11,045 classes, full layout) + 6,494 `<pkg>_parameters.hpp` (27,845 parameter structs) + 6,494 `<pkg>_functions.hpp` (kPs/kExec markers) + 2,915 `<pkg>_functions.cpp` (29,098 type-safe wrappers) + 110 module struct headers + 3 aggregate headers |
| `docs/CndaunTlessSDK1147_validation.md` | 7,556 | Three-source cross-check report + native cross-validation |
| `docs/CndaunTlessSDK1147_coverage_chain.md` | 14,812 | Coverage chain and data boundaries (English) |
| `docs/CndaunTlessSDK1147_coverage_chain.zh-CN.md` | 13,848 | Coverage chain and data boundaries (简体中文) |
| `docs/CndaunTlessSDK1147_no_effect_troubleshooting.md` | 17,321 | No-effect troubleshooting index (English) |
| `docs/CndaunTlessSDK1147_no_effect_troubleshooting.zh-CN.md` | 15,809 | No-effect troubleshooting index (简体中文) |
| `docs/CndaunTlessSDK1147_static_gap_register.md` | 4,407 | Known static gaps and blockers (English) |
| `docs/CndaunTlessSDK1147_static_gap_register.zh-CN.md` | 4,188 | Known static gaps and blockers (简体中文) |
| `docs/CndaunTlessSDK1147_native_rva_notes.md` | 12,415 | Curated IDA native RVA anchors (11 entries) with SDK relation and boundaries (English) |
| `docs/CndaunTlessSDK1147_native_rva_notes.zh-CN.md` | 11,901 | Curated IDA native RVA anchors (11 entries) with SDK relation and boundaries (简体中文) |
| `docs/CndaunTlessSDK1147_ui_activation_investigation.md` | 4,615 | Dead code / UI activation investigation template (English) |
| `docs/CndaunTlessSDK1147_ui_activation_investigation.zh-CN.md` | 4,287 | Dead code / UI activation investigation template (简体中文) |
| `docs/CndaunTlessSDK1147_tmap_overrides_fmodel.json` | 44,704 | FModel TMap type overrides (469 property names, from jmap MapProperty) |
| `docs/CndaunTlessSDK1147_tmap_overrides_uassetapi.json` | 37,236 | UAssetAPI TMap overrides (same data as `[Key, Value]` arrays) |
| `docs/CndaunTlessSDK1147_tmap_overrides_notes.md` | 5,026 | TMap statistics + 11 duplicate-name conflicts (9 left empty) |
| `json/CndaunTlessSDK1147_native.json` | 78,369 | IDA native table (212 entries, 212 matched) |
| `docs/CndaunTlessSDK1147_native.md` | 22,936 | Full native table + key offset conclusions |
| `json/CndaunTlessSDK1147_bytecode.json` | 9,713,283 | Full blueprint function bytecode hex (14,772 functions / 3,918,166 B) |
| `docs/CndaunTlessSDK1147_bytecode.md` | 1,044,594 | Per-token disassembly of common classes (28 classes / 477 exports) |
| `docs/CndaunTlessSDK1147.usmap` | 1,880,434 | Binary mappings readable by FModel (11,656 types / 1,687 enums / 54,728 properties; usmap v3, uncompressed) |
| `docs/CndaunTlessSDK1147_pkg_index.json` | 1,461,879 | Class name -> package path (11,046 classes / 11,044 inheritance edges); needed by `Runtime::Exec` |
| `json/CndaunTlessSDK1147_native_ext.json` | 6,887,644 | native extension table: 13,414 known natives (`entry_kind` splits standalone entries from shared VAs) |
| `docs/CndaunTlessSDK1147_native_ext.md` | 1,832,522 | native extension notes and grouped details |
| `docs/CndaunTlessSDK1147_runtime_env_external.md` | 5,712 | External UE4SS 1.14.7 runtime environment reference (English; not verified SDK data) |
| `docs/CndaunTlessSDK1147_runtime_env_external.zh-CN.md` | 5,268 | External UE4SS 1.14.7 runtime environment reference (简体中文; not verified SDK data) |
| `data/character/skeleton.json` | 255,403 | Player skeleton: 434 bones, 64 sockets, 4 slot groups |
| `data/character/bodytypes.json` | 2,820 | BodyTypeData_Type definition + bodytype_table rows (Masculine, Feminine) + bodytype_library exports |
| `data/character/animations.json` | 3,029,030 | 1,213 animation assets under /Character/Player/Anims/ |
| `data/character/models.json` | 813,631 | 121 SkeletalMesh + 2 Skeleton + 6 PhysicsAsset assets (LOD info, morph target names, material refs) |
| `data/character/geometry/geometry_index.json` | 359,489 | Round-2 mesh geometry index: all 121 SkeletalMesh (373 LODs, 1,561,447 vertices, 1,888,384 triangles, 2,393 morph-target entries); blobs outside repo |
| `data/character/README.md` | 6,960 | Character data notes and boundaries (English) |
| `data/character/README.zh-CN.md` | 7,118 | Character data notes and boundaries (简体中文) |
| `MANIFEST.txt` | 2,856,249 | Bytes + SHA-256 for every other tracked file (integrity check) |

## Fixed version and integrity check

The fixed snapshot is **`1.14.7-r20261129`** in [`VERSION`](VERSION) (`Dauntless 1.14.7`, `rel-1.14.7-e3ba1016`, engine `4.26.2-647472+++dauntless+rel-1.14.7`). Do not mix data from another game version or build. [`MANIFEST.txt`](MANIFEST.txt) records the byte size and SHA-256 of every other tracked file; run from the repository root:

```bash
python3 tools/verify_manifest.py
```

The command is read-only and prints `checked`, `ok`, `fail`, and any failing path; a missing or changed file exits non-zero. See [Coverage chain and data boundaries](docs/CndaunTlessSDK1147_coverage_chain.md) for evidence levels and boundaries.

Static checks and smoke tests (all read-only, standard library, exit code 0 on `fail=0`):

```bash
python3 tools/check_consistency.py
python3 tools/check_docs.py
python3 tools/smoke_test_tools.py
```

- `check_consistency.py` checks `Call_*` wrappers against `Params::` parameter structs (names, assignments, `Runtime::Exec` shape), `kPs_*` / `static_assert` sizes, `kExec_*` declarations and the four `_functions.hpp` state markers (expected: 27,845 parameter structs, 29,098 wrappers — 24,854 with parameters + 4,244 no-argument, 11,637 `kExec_*`), and `native_ext.json` counts (13,414 entries; verified 13,370 / exact 41 / name_only 3).
- `check_docs.py` checks README EN/ZH Files-table byte sizes against actual files, local Markdown links, and EN/ZH documentation-index symmetry.
- `smoke_test_tools.py` runs the success path of `verify_manifest.py`, `check_consistency.py`, `check_docs.py`, class/field/offset/VA lookups, and an export into a temporary directory (removed afterwards); exported rows carry `sdk_version` and `manifest_sha256`.

### Maintenance rules

- This repository is a fixed-version static SDK; `VERSION` and `MANIFEST.txt` are the version fingerprint and prevent mixing builds.
- After changing any documentation, script, or metadata, update the byte size and SHA-256 entries for the affected files in `MANIFEST.txt`.
- After updating, run `python3 tools/verify_manifest.py` from the repository root and require `fail=0` (exit code 0).
- Before committing, run `python3 tools/check_consistency.py`, `python3 tools/check_docs.py`, and `python3 tools/smoke_test_tools.py`; each must report `fail=0` / exit code 0.
- Do not hand-edit generated artifacts under `split/`, `include/`, or `json/`; record anomalies as pending rebuild items instead.
- `MANIFEST.txt` verification only proves files are unchanged; it does not mean runtime behavior is verified.

## Quick lookup path

This is an entry-point index over existing data, not inferred gameplay semantics or a hotspot list:

1. Start from the target in `json/CndaunTlessSDK1147.json` (`classes` / `structs` / `enums`); inspect class `pp` (offset, size, type, `ts`) and `fn` (`ps`, `p`).
2. Fast path — read-only lookup tools: `python3 tools/query_sdk.py --class <Class>` / `--field <name>` / `--func <name>` / `--va 0x...` (add `--offset` or `--class` to narrow field searches; add `--json` for machine-readable output). Class results attach `proto:` wrapper signatures, `Params::` names, `kPs` / `kExec` values and state from the package `_functions.hpp`. Offset lookup (`--offset 0x...`) returns owner, field, type and `[offset, offset+size)` range, lists every candidate when several match and prints `ambiguous=yes`; VA lookup lists every native match and attaches the `Call_` wrapper when present. `python3 tools/export_index.py --out ../sdk_index_out` exports CSV/SQLite indexes outside the repository, with `sdk_version` and `manifest_sha256` columns on every table/row. See [tools/README.md](tools/README.md).
3. For layout details open `split/<Package>_classes.hpp` or `include/...`; cross-check the curated `docs/CndaunTlessSDK1147_offsets.md` and conflicts in `docs/CndaunTlessSDK1147_validation.md`.
4. To call a function, check its parameter struct in `split/<Package>_parameters.hpp`, `kPs_*` / `kExec_*` in `_functions.hpp`, and the wrapper in `_functions.cpp` / `_functions.hpp`; see "Using the Call layer" below. A missing wrapper/struct is a coverage boundary, not proof of absence.
5. For native entries inspect `json/CndaunTlessSDK1147_native.json` and `json/CndaunTlessSDK1147_native_ext.json` (`entry_kind`, `confidence`); never call `(vm)` or `shared_va` directly (see the table above).
6. Defaults: `json/CndaunTlessSDK1147_cdo.json` (9,407 / 11,049 classes; factory defaults only; the 1,642 absent classes were never instantiated in the captured processes).
7. Blueprint body text: `docs/CndaunTlessSDK1147_bytecode.md` / `json/CndaunTlessSDK1147_bytecode.json` (token-level only, not CFG/pseudocode).
8. If a change has no effect, follow [No-effect troubleshooting index](docs/CndaunTlessSDK1147_no_effect_troubleshooting.md) and the [Dead code / UI activation investigation template](docs/CndaunTlessSDK1147_ui_activation_investigation.md); external feedback such as `Table.Values` remains pending verification until reproduced in-game. Known gaps are listed in the [Static gap register](docs/CndaunTlessSDK1147_static_gap_register.md).

## How to use

1. **Look up offsets**: `docs/CndaunTlessSDK1147_offsets.md`.
2. **Look up everything**: `json/CndaunTlessSDK1147.json` — `classes/structs/enums[full name]`, each field carries `ts` (type source).
3. **Headers and JSON**: `include/` carries the type layout as headers (size constants + classes/structs/enums; standalone variants `_structs.hpp` / `_enums.hpp`). `json/` carries the same data machine-readably. All symbols live in `namespace CndaunTless`.
4. **Call blueprint functions**: `fn[].ps` must be treated as the lower bound of the stack buffer size (`AoeLocation` = 176).
5. **Make conflicts visible**: `docs/CndaunTlessSDK1147_validation.md` lists three-source consistency statistics.
6. **Look up default values**: `json/CndaunTlessSDK1147_cdo.json` — `{full class name: {property: value}}`, from jmap `Default__*`. Check the original value before changing a CDO (cooldown / multiplier / threshold). Examples: `ga_special_skillshot_handler_buff_C.BaseCooldown = 15.0`, `ga_special_skillshot_projectile_C.MaxDistance = 4000.0`, `SplineVelocity = 1900.0`.
7. **Look up native addresses**: `json/CndaunTlessSDK1147_native.json` (`entries[i].va_hex`) / `docs/CndaunTlessSDK1147_native.md`; the `native` column in the offset table comes from the same source.
8. **Browse per package**: `split/<Package>_classes.hpp` — one file per package, full layout of all 11,045 classes (padding from 0 to size, so `static_assert(sizeof(...))` works directly). `split` is optional: it is only generated when rebuilding with `--split`.
9. **Call blueprint functions directly**: `split/<Package>_parameters.hpp` has one parameter struct per UFUNCTION (formal parameters + blueprint locals; `#pragma pack(1)`, offsets identical to the engine, `static_assert(sizeof == ParmsSize)` already compiles). `split/<Package>_functions.hpp` provides `kPs_*` (stack buffer lower bound) and `kExec_*` for native functions (blueprint functions share one VM thunk and get no address).
10. **Real-inheritance version**: `include/CndaunTlessSDK1147_oop.hpp` — `namespace CndaunTless::Oop`, `struct X : public Base` (8,433 derived + 20 parentless flat). Bases are defined first, own property offsets already subtract the base size. Use it when you need base-pointer/inheritance-chain semantics (`Oop::aoe_base_bp_C*` assigns to `Oop::ArchonAoe*`). The flat version still exists in `_structs.hpp` and `split/`; both coexist. Measured sizes: `aoe_base_bp_C` = 0x450, `ih_special_default_aoe_handler_buff_C` = 0x6E0, `eb_special_default_part_bpc_C` = 0x980.
11. **Only one engine/game module's structs**: `include/modules/<Module>_structs.hpp` (110 modules: `Archon` / `Engine` / `Game` / ...). Each header includes only the modules it depends on (cyclic modules are merged into one file via SCC), so it is lighter than pulling `_structs.hpp`.
12. **Read blueprint function bodies**: `docs/CndaunTlessSDK1147_bytecode.md` is the per-token disassembly of common classes (`t<index> <EX opcode> <name/constant/jump>`; negative indices already resolved to class/function/property paths). Full data in `json/CndaunTlessSDK1147_bytecode.json` (Kismet hex of 14,772 functions). For a single function: `python disasm.py <class short name> [function]`.
13. **See UPROPERTY annotations**: the trailing `// 0x610(0x8)(NoDestructor, NativeAccessSpecifierPublic)` comes from jmap CPF flags (`CPF_` prefix stripped, `|` turned into commas). bools sharing a byte at the same offset are expanded via `byte_mask` into `uint8_t bX : 1; // 0x14C bit5 (Edit, Net)`, holes become anonymous bitfields `uint8_t : 2;`, and `sizeof` matches the engine.
14. **Mix split and the main headers**: every `.hpp` carries a `CNDAUNTLESS_1147_*` include guard (instead of `#pragma once`); prelude/enums/structs/modules copies inside `split/` are guarded too, so including both the main header and `split/<pkg>_classes.hpp` does not redefine anything.
15. **Type-safe blueprint calls (Call layer)**: `split/<pkg>_functions.cpp` + `_functions.hpp` provide a strongly typed wrapper per safely generatable UFUNCTION under `namespace Call` (29,098 total: 24,854 with parameters, 4,244 no-argument). Each wrapper enqueues the call through `Runtime::Exec`; the executor contract is defined in `include/CndaunTlessSDK1147_runtime.hpp` (`bool(void* self, const char* cls, const char* fn, void* parms, unsigned ps)`, FindFunction + ProcessEvent). Parameters are assigned one by one, reference parameters are copied back after the call, return values are returned directly. The Call layer has no UE4SS dependency and is VM-agnostic.
16. **Read TMap properties**: on the FModel side import `docs/CndaunTlessSDK1147_tmap_overrides_fmodel.json` (`{"property": {"Key": type, "Value": type}}`); on the UAssetAPI side use `docs/CndaunTlessSDK1147_tmap_overrides_uassetapi.json` (same data as `[Key, Value]` arrays). Covers all 524 MapProperty / 469 property names in jmap, 0 key/value parse failures; the 11 same-name conflicts (different key/value in different classes) are detailed in `docs/CndaunTlessSDK1147_tmap_overrides_notes.md`.
17. **Binary mappings (.usmap)**: `docs/CndaunTlessSDK1147.usmap` loads directly as FModel mappings (usmap v3, uncompressed; 11,656 types / 1,687 enums / 54,728 properties). Generated from the same jmap, type names correspond one-to-one to classes/structs/enums, so FModel does not need to download mappings.

## Using the Call layer

`Call_<Class>_<Function>` in `split/<pkg>_functions.cpp` are thin wrappers over `Runtime::Exec` and **contain no ProcessEvent** — the consumer supplies an executor:

- Contract: `bool(void* self, const char* cls, const char* fn, void* parms, unsigned ps)`.
- Semantics: `FindFunction(cls, fn)` then `ProcessEvent(self, fn, parms)`; returns whether the call was dispatched.
- Registration: once at startup via `CndaunTless::Runtime::SetExecutor(...)` (signature above).
- The executor body is up to the consumer; the contract fixes only call order and lifetime.
- `Params::*` structs are POD and can live on the stack; for out-parameters with `TArray`/`FString`, destroy them yourself after the call.

### Why `kExec_` should not be called directly

| Marker | Meaning | What `kExec_` is | Direct call? |
|---|---|---|---|
| `(native)` | Has its own PE entry | The function's own entry VA (imagebase `0x140000000`) | Yes (lay out the parameter block per `kPs_`) |
| `(native, shared_va)` | Address shared by several functions in the same package (shared thunk / dump residue) | One address used by a dozen or more functions | **No** — all of them would land on the same function, silently |
| `(vm)` | Blueprint function | **The same VM thunk shared by all blueprint functions** | No |
| `(native, no rva)` | `FUNC_Native` but address missing or outside `.text` | None | No |

Current counts: `(native)` 10,869 / `(native, shared_va)` 768 / `(vm)` 16,205 / `(native, no rva)` 3. Note that `kExec_*` is a **reference address, not a call channel**; see the Call layer above.

### native extension table

`json/CndaunTlessSDK1147_native_ext.json` + `docs/CndaunTlessSDK1147_native_ext.md`: VA / ParmsSize / `entry_kind` for 13,414 known natives, obtained by crossing reflection `na` with split `kExec_` and reconciling against IDA disassembly.

- `entry_kind = native`: 12,288 entries, VA belongs to exactly one function; cast to the signature and call
- `entry_kind = shared_va`: 1,123 entries, one VA shared by several functions (shared thunk / dump residue) — **not a standalone entry**
- `entry_kind = none`: 3 entries with `FUNC_Native` but an out-of-range / missing VA

The 13,370 `confidence = verified` entries have IDA full-function-name + VA evidence (`ida_evidence` gives the source and line; all 212 native-table entries are included); the other 41 are `exact` (reflection `na`, with no IDA name+VA pair), and 3 are `name_only`. IDA verification confirms name and address only — not UClass ownership, ParmsSize, or runtime behavior. Check `entry_kind` and `confidence` before calling a native directly.

## Verification status

| Area | Evidence / check | Status |
|---|---|---|
| Class/struct/enum counts, property offsets & ParmsSize | Three-source cross-check in `docs/CndaunTlessSDK1147_validation.md`: 11,049 classes / 3,768 structs / 1,715 enums; property offset conflicts 0; 1 struct-size stat row flagged (`RootMotionSource` hpp unaligned 152 vs jmap aligned 160; aligned sizes match, not a layout conflict) | Cross-checked |
| Headers and Call layer | 22,626 translation units syntax-checked with MSVC `/Zs` (0 errors); all 27,845 parameter structs have `static_assert(sizeof == ParmsSize)` and a matching `kPs_*`; 29,098 wrappers | Static check only; no wrapper has been runtime call-tested |
| CDO defaults | 9,407 / 11,049 classes (85.1%) from jmap `Default__*`; the missing 1,642 classes were never instantiated in the captured process | Known limitation — check `cdo.json` before relying on a default |
| Native table / extension | 212 IDA-derived entries (212 matched to class/ParmsSize); 13,414 extension entries (12,288 standalone `native`, 1,123 `shared_va` not standalone, 3 `none`); 13,370 IDA-verified (full name + VA), 41 exact, 3 name_only | Static / IDA cross-check only; no native runtime call matrix |
| `kExec_` state markers | 10,869 `(native)` / 768 `(native, shared_va)` (314 shared groups) / 16,205 `(vm)` / 3 `(native, no rva)` | Counted from split |
| Blueprint bytecode | 14,772 functions / 3,918,166 B; token-level disassembly only, not reconstructed to high-level control flow | Known limitation |

## Known gaps

- **Coverage (measured on this build; do not infer from class counts)**: 27,845 of 38,659 functions (72.0%) have parameter structs; 10,814 do not. The missing ones split into `ps=0` functions (no parameters to place) and jmap `fl` being entirely empty, where formal parameters cannot be distinguished from blueprint locals (generating them anyway would pass locals as parameters and crash on call). Wrapper total: 29,098 (24,854 with parameters, 4,244 no-argument).
- **CDO coverage 9,407 / 11,049 (85.1%)**: only classes with a jmap `Default__*` have factory defaults; the remaining 1,642 classes are missing (never instantiated in the game process). Check that a class exists in `cdo.json` before changing numbers.
- **`pkg_index` 11,046 / 11,049**: 4 short-name collisions (8 classes → 4 keys: `QuickItem_Flare_hp14a_00_C`, `QuickItem_Flare_hp14b_00_C`, `lamp_hanging_01_bp_C`, `lamp_post_00_bp_C`) share one identifier per pair, and one legacy P0b comment key `3rdparty_chroma_bpc_C` exists alongside `_3rdparty_chroma_bpc_C`. No class source is missing; fixing this needs generator identifier disambiguation (pending decision). `Exec` falls back to `FindFirstOf` when lookup fails.
- **`oop.hpp` 11,045 / 11,049**: 11,045 structs = 11,045 unique identifiers; the same 4 collisions omit one struct per pair. All classes have `sz` and a parent; not a source gap (see `docs/CndaunTlessSDK1147_validation.md` static gap audit).
- **768 `kExec_` addresses are not standalone entries**: of the 10,869 `(native)` entries, 314 groups (768 entries) share the same address (shared thunk / dump residue) and are marked `(native, shared_va)`; calling such an address silently lands on the same function.
- **native extension table, 13,414 entries**: 13,370 have IDA full-function-name + VA evidence (212 from the original native table, 13,158 added); 41 remain `exact` with only reflection `na` / split `kExec` cross-check; 3 are `name_only` with no usable address. IDA evidence confirms name and address only, not UClass ownership or runtime behavior; it is not a runtime call matrix. The 1,123 entries marked `shared_va` are not standalone entries.
- **Property annotations 96.8% (50,143 / 51,822)**: 1,679 class properties have no UPROPERTY annotation (dump `fl == 0`, the property itself has no flags, nothing to add); struct properties are counted separately.
- **29,098 wrappers are only verified to compile**; none has been runtime-verified. `Runtime::Exec` is implemented by the user, so a wrong `cls` only makes `StaticFindObject` return null instead of raising an error.
- Classes that exist only in the runtime dump fall back to `uint8_t` property types (neither hpp nor jmap knows that pak class). Since v0.13, `GetCPPType` + `ExtendedTypeText` fill in container element types; raw containers are now 0, and untyped properties are 0.
- Blueprint formal parameters and locals are distinguished by jmap's `CPF_Parm` flag (parameter structs annotate `Parm`/`local`); in a handful of functions jmap does not mark them and they are treated as `local`.
- bool bitfields cannot be addressed individually; to change one, write its byte with the mask given in the `bitN` comment at the end of the property line.
- Blueprint bytecode is only token-level disassembly (`Exports[].ScriptBytecode`), not folded back into high-level control flow (if/loops are still `JumpIfNot`/`PushExecutionFlow`); `CodeOffset` is a byte offset, and a token-level start offset needs a separate length table.

## Rebuild (three steps + index)

Generation scripts ship in `tools/`. **Consumers only need steps 2–5** (they depend only on the bundled `json/` and `split/`); step 1 is the maintainer toolchain. After changing source data or a game update, run in order:

1. `python gen_repo3.py --split` — merge the three sources, generate `json/ include/ split/ docs/` (**maintainer toolchain**: the generator depends on reflection dumps and jmap and is not shipped; the package already contains this step's output, so it is only needed when the data source changes)
2. `python tools/gen_wrappers_p0.py --apply` — add Call-layer wrappers per jmap `CPF_Parm` flags
3. `python tools/gen_noargs_p0b.py --apply` — add wrappers for `ps=0` functions
4. `python tools/gen_annot_p0.py --apply` — add UPROPERTY annotations (writes `pf` in `json/` and line tails in `split/*_classes.hpp`)
5. `python tools/gen_pkg_index.py` — rebuild `docs/<NAME>_pkg_index.json` (class name -> package path)

The three `--apply` scripts dry-run by default (print statistics, write nothing). Paths default to the parent of the script directory, and can be overridden with `SDK_DIR=<repo root>` or `--sdk <repo root>`.

**Order matters**: all three helper scripts rewrite whole `split/*_functions.*` / `split/*_classes.hpp` files and must run after `gen_repo3.py --split`. Roll back by re-running `gen_repo3.py --split`.

## Compile self-check

All 22,626 translation units were syntax-checked with MSVC 14.44.35207 (`/nologo /Zs /std:c++20 /EHsc /utf-8`), **0 errors**:

| Scope | Result |
|---|---|
| `include/` 116 headers (6 aggregate headers + 110 module struct headers) | 0 errors |
| `split/` 22,510 units (6,494 classes + 6,494 parameters + 6,494 functions.hpp + 2,915 functions.cpp + 110 module struct headers + 3 aggregate headers) | 0 errors |

So that unknown types with only a forward declaration still compile:

- Unknown types used by value -> emitted as `uint8_t Name[size]`, with the original type name in a comment (size from the offset table, layout still correct).
- Unknown types behind a pointer -> emitted as `struct X* p;` (elaborated declaration, so a member name equal to the type name does not shadow it).

## Adding call relations with IDA (optional)

The reflection dump tells you which classes and fields exist; IDA adds who calls whom and where the code is.
This repository ships a batch script set in `tools/ida-batch/`:

```bat
idat.exe -A -S"core_probe.py" Dauntless.i64
```

- Script conventions and caveats: `tools/ida-batch/run_ida_script.md`.
- Sample conclusions: `docs/CndaunTlessSDK1147_xref_combattext.md` (callers and callees of 11 native functions around combat text / UMG TextBlock).
- Measured limitation: that IDB has no PDB; none of its 162,919 names includes core symbols such as `ProcessEvent` / `GObjects`, and its type library has no `FFrame`. IDA can therefore add call relations and addresses, but not type definitions.