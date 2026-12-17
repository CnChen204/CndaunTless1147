# Changelog

[English](CHANGELOG.md) | [简体中文](CHANGELOG.zh-CN.md)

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
- `split/*_functions.cpp` / `*_functions.hpp`: 7,635 type-safe wrappers (`namespace Call`); parameters assigned one by one, reference parameters copied back after the call, return values returned directly; parameter structs `pack(1)` + `static_assert(sizeof == ParmsSize)`
- `ps=0` functions (15,440) have a stack lower bound `kPs_*`; no more `kExec_` marked `(vm)` / `(native, no rva)` that look callable (see the gaps table)

### Structs / layouts
- `include/modules/`: 110 module headers / 3,768 structs
- `CndaunTlessSDK1147_oop.hpp`: real inheritance version (8,433 derived + 20 parentless flat); base-pointer assignment works
- Class incremental-size comment added at the end of every class
- Unknown types are uniformly `uint8_t Name[size]` (a pointer to a type with the same name uses an elaborated declaration, so no shadowing)

### Native / bytecode
- `_native.json` / `_native.md`: 212 natives, 210 matched to class/ParmsSize, verified by IDA disassembly
- `_bytecode.json` / `_bytecode.md`: 14,772 functions / 3,918,166 B of blueprint bytecode, per-token disassembly of common classes (28 classes / 477 exports)
- `_tmap_overrides_*.json`: TMap type overrides for FModel/UAssetAPI (524 MapProperty / 469 property names, 11 same-name conflicts)
- `_usmap`: FModel binary mappings

### Data
- 38,659 functions, 27,845 parameter structs (72.0% coverage), 7,635 wrappers
- 51,822 class properties (36,481 from hpp / 13,119 from jmap / 2,216 from runtime / 6 unknown)
- 65,621 annotated properties (class 50,143 + struct 15,478); 67,393 properties total (class 51,822 + struct 15,571)
- 1,715 enums, 3,768 structs, 11,049 classes (6,354 `*_C`)
- Known-gap count corrected: 4,442 entries have no wrapper (confirmed by re-auditing every `fl`-empty function; the previous 4,378 did not include split's three-pass check)

### Repository
- `tools/` ships with the package: `gen_wrappers_p0.py` / `gen_noargs_p0b.py` / `gen_annot_p0.py` / `gen_pkg_index.py`; all support the `SDK_DIR` env var and `--sdk` argument, and contain no machine paths
- `VERSION` / `CHANGELOG.md` / `LICENSE.md`
- README adds "Using the Call layer" and "Rebuild steps"; all RELEASE numbers are measured at package time
- `MANIFEST.txt` with full SHA256 for integrity checks

### Previous version (1.14.7-r20261127)
- First public package; `(native)` / `(vm)` markers did not match the numbers, README contained machine paths, no rebuild instructions (fixed in this version)

## Historical audit record (second round, 2026-11-28)

Measured at that time (the numbers below are superseded; see the current "Known gaps" in `README.md`): 26,089 / 35,658 functions with parameter structs (73.2%), CDO 6,966 / 9,800 (71.1%), `pkg_index` 9,797 / 9,800, `oop.hpp` 9,773 / 9,800, 768 `kExec_` addresses in `split` are shared (already marked `(native, shared_va)`), native extension table 13,414 entries (of which 1,123 shared VAs are not standalone entries), 4,442 entries with structs but no wrapper, 24,808 wrappers only verified to compile (no runtime call verification).