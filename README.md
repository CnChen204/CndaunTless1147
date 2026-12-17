# Dauntless 1.14.7 SDK

[English](README.md) | [简体中文](README.zh-CN.md)

A same-version, three-source merged SDK for Dauntless 1.14.7 (`rel-1.14.7-e3ba1016`). Every field records where it came from:

| Source | Provides | Why it matters |
|---|---|---|
| UE4SS_SDK hpp (13,423 files) | C++ types, real enum names, aligned Size, function signatures | Most complete real types |
| jmap (1.14.7) | Class/struct/enum skeletons, property types, ParmsSize, native addresses | Machine-readable, offline |
| Runtime reflection dump | Property offsets/sizes, ParmsSize, classes actually loaded | Engine ground truth |
| IDA disassembly (native table) | native entry VAs, offsets invisible elsewhere, call relations | Only source that shows which offset a native reads |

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
| Type-safe call wrappers | **7,635** |
| Properties with UPROPERTY annotations | **65,621** (class 50,143 + struct 15,478) |
| bool bitfields | **7,135** (emitted as `uint8_t bX : 1`, masks from jmap `byte_mask`) |
| Class incremental-size comments | **11,048** (`// size 0x6E0 (0x6E0 - 0x610), super ...`) |
| Property type source | hpp 36,481 / jmap 13,119 / runtime 2,216 / unknown 6 |
| Runtime dump | 1,103,537 lines, merged from many per-scene exports |
| native entries (IDA) | **212** entries / 212 modules (210 matched to class/ParmsSize) |
| Blueprint bytecode | **14,772** functions / 3,918,166 B (`json/CndaunTlessSDK1147_bytecode.json`) |

## Files

| File | Bytes | Purpose |
|---|---|---|
| `json/CndaunTlessSDK1147.json` | 45,578,415 | Full machine-readable data (classes+structs+enums, with source and validation) |
| `json/CndaunTlessSDK1147_jmap_stats.json` | 1,286 | Raw jmap statistics (object/type histograms, image_base, engine_offsets) |
| `json/CndaunTlessSDK1147_cdo.json` | 37,002,880 | Blueprint class CDO defaults (jmap property_values; check here before changing numbers) |
| `docs/CndaunTlessSDK1147_offsets.md` | 270,705 | Offsets of common classes and related structs |
| `include/CndaunTlessSDK1147_runtime.hpp` | 1,506 | Host executor interface for the Call layer (`SetExecutor` / `Exec`, no UE4SS dependency) |
| `include/CndaunTlessSDK1147_prelude.hpp` | 254,869 | Base type aliases + container stubs + 4,070 forward declarations |
| `include/CndaunTlessSDK1147_oop.hpp` | 9,757,508 | Real-inheritance version (11,043 derived + 2 flat, `Oop` namespace) |
| `include/CndaunTlessSDK1147.hpp` | 849,343 | Size constants + layouts of common classes/structs |
| `include/CndaunTlessSDK1147_structs.hpp` | 5,384 | Struct aggregate entry (includes every module) |
| `include/modules/` | 2,629,474 | Per-module struct definitions: 110 modules / 3,768 structs |
| `include/CndaunTlessSDK1147_enums.hpp` | 366,657 | All enums (all 1,715 with members) |
| `split/` | 14,163,444 | Split exports: 6,494 `<pkg>_classes.hpp` / 11,045 classes (full layout) + 1,557 `<pkg>_functions.cpp` (7,635 type-safe wrappers, 812 skipped) |
| `docs/CndaunTlessSDK1147_validation.md` | 3,587 | Three-source cross-check report + native cross-validation |
| `docs/CndaunTlessSDK1147_tmap_overrides_fmodel.json` | 44,704 | FModel TMap type overrides (469 property names, from jmap MapProperty) |
| `docs/CndaunTlessSDK1147_tmap_overrides_uassetapi.json` | 37,236 | UAssetAPI TMap overrides (same data as `[Key, Value]` arrays) |
| `docs/CndaunTlessSDK1147_tmap_overrides_notes.md` | 5,026 | TMap statistics + 11 duplicate-name conflicts (9 left empty) |
| `json/CndaunTlessSDK1147_native.json` | 78,207 | IDA native table (212 entries, 210 matched) |
| `docs/CndaunTlessSDK1147_native.md` | 22,864 | Full native table + key offset conclusions |
| `json/CndaunTlessSDK1147_bytecode.json` | 9,713,283 | Full blueprint function bytecode hex (14,772 functions / 3,918,166 B) |
| `docs/CndaunTlessSDK1147_bytecode.md` | 1,044,594 | Per-token disassembly of common classes (28 classes / 477 exports) |
| `docs/CndaunTlessSDK1147.usmap` | 1,880,434 | Binary mappings readable by FModel (11,656 types / 1,687 enums / 54,728 properties; usmap v3, uncompressed) |
| `docs/CndaunTlessSDK1147_pkg_index.json` | 1,254,657 | Class name -> package path (9,797 classes / 9,778 inheritance edges); needed by `Runtime::Exec` |
| `json/CndaunTlessSDK1147_native_ext.json` | 5,716,546 | native extension table: 13,414 known natives (`entry_kind` splits standalone entries from shared VAs) |
| `docs/CndaunTlessSDK1147_native_ext.md` | 1,705,825 | native extension notes and grouped details |

## How to use

1. **Look up offsets**: `docs/CndaunTlessSDK1147_offsets.md`.
2. **Look up everything**: `json/CndaunTlessSDK1147.json` — `classes/structs/enums[full name]`, each field carries `ts` (type source).
3. **Write code**: add `-I include` and `#include "CndaunTlessSDK1147.hpp"` (size constants + common classes/structs; already pulls in prelude/enums/structs). Standalone: `CndaunTlessSDK1147_structs.hpp` (all structs), `CndaunTlessSDK1147_enums.hpp` (real member names). All symbols live in `namespace CndaunTless`.
4. **Call blueprint functions**: `fn[].ps` must be treated as the lower bound of the stack buffer size (`AoeLocation` = 176).
5. **Make conflicts visible**: `docs/CndaunTlessSDK1147_validation.md` lists three-source consistency statistics.
6. **Look up default values**: `json/CndaunTlessSDK1147_cdo.json` — `{full class name: {property: value}}`, from jmap `Default__*`. Check the original value before changing a CDO (cooldown / multiplier / threshold). Examples: `ga_special_skillshot_handler_buff_C.BaseCooldown = 15.0`, `ga_special_skillshot_projectile_C.MaxDistance = 4000.0`, `SplineVelocity = 1900.0`.
7. **Look up native addresses**: `json/CndaunTlessSDK1147_native.json` (`entries[i].va_hex`) / `docs/CndaunTlessSDK1147_native.md`; the `native` column in the offset table comes from the same source.
8. **Browse per package**: `split/<Package>_classes.hpp` — one file per package, full layout of all 11,045 classes (padding from 0 to size, so `static_assert(sizeof(...))` works directly). `split` is optional: it is only generated when rebuilding with `--split`.
9. **Call blueprint functions directly**: `split/<Package>_parameters.hpp` has one parameter struct per UFUNCTION (formal parameters + blueprint locals; `#pragma pack(1)`, offsets identical to the engine, `static_assert(sizeof == ParmsSize)` already compiles). `split/<Package>_functions.hpp` provides `kPs_*` (stack buffer lower bound) and `kExec_*` for native functions (blueprint functions share one VM thunk and get no address). Usage: `Params::aoe_base_bp_C_ApplyAoEDamage p{}; p.DamageShape = ...; Self->ProcessEvent(Fn, &p);`
10. **Real-inheritance version**: `include/CndaunTlessSDK1147_oop.hpp` — `namespace CndaunTless::Oop`, `struct X : public Base` (8,433 derived + 20 parentless flat). Bases are defined first, own property offsets already subtract the base size. Use it when you need base-pointer/inheritance-chain semantics (`Oop::aoe_base_bp_C*` assigns to `Oop::ArchonAoe*`). The flat version still exists in `_structs.hpp` and `split/`; both coexist. Measured sizes: `aoe_base_bp_C` = 0x450, `ih_special_default_aoe_handler_buff_C` = 0x6E0, `eb_special_default_part_bpc_C` = 0x980.
11. **Only one engine/game module's structs**: `include/modules/<Module>_structs.hpp` (110 modules: `Archon` / `Engine` / `Game` / ...). Each header includes only the modules it depends on (cyclic modules are merged into one file via SCC), so it is lighter than pulling `_structs.hpp`.
12. **Read blueprint function bodies**: `docs/CndaunTlessSDK1147_bytecode.md` is the per-token disassembly of common classes (`t<index> <EX opcode> <name/constant/jump>`; negative indices already resolved to class/function/property paths). Full data in `json/CndaunTlessSDK1147_bytecode.json` (Kismet hex of 14,772 functions). For a single function: `python disasm.py <class short name> [function]`.
13. **See UPROPERTY annotations**: the trailing `// 0x610(0x8)(NoDestructor, NativeAccessSpecifierPublic)` comes from jmap CPF flags (`CPF_` prefix stripped, `|` turned into commas). bools sharing a byte at the same offset are expanded via `byte_mask` into `uint8_t bX : 1; // 0x14C bit5 (Edit, Net)`, holes become anonymous bitfields `uint8_t : 2;`, and `sizeof` matches the engine.
14. **Mix split and the main headers**: every `.hpp` carries a `CNDAUNTLESS_1147_*` include guard (instead of `#pragma once`); prelude/enums/structs/modules copies inside `split/` are guarded too, so including both the main header and `split/<pkg>_classes.hpp` does not redefine anything.
15. **Type-safe blueprint calls (Call layer)**: `split/<pkg>_functions.cpp` + `_functions.hpp` provide a strongly typed wrapper per safely generatable UFUNCTION under `namespace Call` (7,635 total, 812 skipped). The host plugs in an executor first: `CndaunTless::Runtime::SetExecutor(&MyExec);` (`MyExec` signature `bool(void* self, const char* cls, const char* fn, void* parms, unsigned ps)`, internally FindFunction + ProcessEvent). Then call `Call::Call_aoe_base_bp_C_ApplyAoEDamage(Self, Shape, RowName, bDivide, Location);` — parameters are assigned one by one, reference parameters are copied back after the call, and return values are returned directly. The whole Call layer has no UE4SS dependency and works with any VM.
16. **Read TMap properties**: on the FModel side import `docs/CndaunTlessSDK1147_tmap_overrides_fmodel.json` (`{"property": {"Key": type, "Value": type}}`); on the UAssetAPI side use `docs/CndaunTlessSDK1147_tmap_overrides_uassetapi.json` (same data as `[Key, Value]` arrays). Covers all 524 MapProperty / 469 property names in jmap, 0 key/value parse failures; the 11 same-name conflicts (different key/value in different classes) are detailed in `docs/CndaunTlessSDK1147_tmap_overrides_notes.md`.
17. **Binary mappings (.usmap)**: `docs/CndaunTlessSDK1147.usmap` loads directly as FModel mappings (usmap v3, uncompressed; 11,656 types / 1,687 enums / 54,728 properties). Generated from the same jmap, type names correspond one-to-one to classes/structs/enums, so FModel does not need to download mappings.

## Using the Call layer

`Call_<Class>_<Function>` in `split/<pkg>_functions.cpp` are thin wrappers over `Runtime::Exec` and **contain no ProcessEvent** — the host must supply an executor:

```cpp
#include "CndaunTlessSDK1147_runtime.hpp"
#include "Engine_functions.hpp"

// cls is the short class name; the package is in the header of split/<pkg>_functions.hpp
// (e.g. "package /Script/Engine"). Map the classes you use; unknown ones return false (no crash).
static bool MyExec(void* self, const char* cls, const char* fn, void* parms, unsigned) {
    if (self == nullptr) return false;
    static const std::map<std::string, std::wstring> kPkg = {
        {"Actor", L"/Script/Engine"},
        {"GameplayStatics", L"/Script/Engine"},
        {"ArchonBuffableComponent", L"/Script/Archon"},
    };
    auto it = kPkg.find(cls);
    if (it == kPkg.end()) return false;
    std::wstring full = it->second + L"." + widen(cls) + L":" + widen(fn);
    auto* f = RC::Unreal::UObjectGlobals::StaticFindObject<RC::Unreal::UFunction>(
        nullptr, nullptr, full.c_str());
    if (f == nullptr) return false;
    RC::Unreal::UObject::ProcessEvent(static_cast<RC::Unreal::UObject*>(self), f, parms);
    return true;
}

CndaunTless::Runtime::SetExecutor(&MyExec);   // call once at startup

// then call wrappers directly:
bool has = CndaunTless::Call::Call_Actor_ActorHasTag(actor, tag);
```

Fill `widen` / `StaticFindObject` / `ProcessEvent` with your UE4SS header version; this snippet only shows the call order and lifetime. `Params::*` structs are POD and can live on the stack; for out-parameters with `TArray`/`FString`, destroy them yourself after the call.

### Why `kExec_` should not be called directly

| Marker | Meaning | What `kExec_` is | Direct call? |
|---|---|---|---|
| `(native)` | Has its own PE entry | The function's own entry VA (imagebase `0x140000000`) | Yes (lay out the parameter block per `kPs_`) |
| `(native, shared_va)` | Address shared by several functions in the same package (shared thunk / dump residue) | One address used by a dozen or more functions | **No** — all of them would land on the same function, silently |
| `(vm)` | Blueprint function | **The same VM thunk shared by all blueprint functions** | No |
| `(native, no rva)` | `FUNC_Native` but address missing or outside `.text` | None | No |

Current counts: `(native)` 10,869 / `(native, shared_va)` 768 / `(vm)` 16,205 / `(native, no rva)` 3. Note that `kExec_*` is a **reference address, not a call channel** — always call through `Call_*` above (it wraps `ProcessEvent`).

### native extension table

`json/CndaunTlessSDK1147_native_ext.json` + `docs/CndaunTlessSDK1147_native_ext.md`: VA / ParmsSize / `entry_kind` for 13,414 known natives, obtained by crossing reflection `na` with split `kExec_` and reconciling against IDA disassembly.

- `entry_kind = native`: 12,288 entries, VA belongs to exactly one function; cast to the signature and call
- `entry_kind = shared_va`: 1,123 entries, one VA shared by several functions (shared thunk / dump residue) — **not a standalone entry**
- `entry_kind = none`: 3 entries with `FUNC_Native` but an out-of-range / missing VA

The 212 `confidence = verified` entries are the original IDA native table (`docs/..._native.md`) with disassembly line numbers to check; the other 13,199 are `exact` (reflection and split addresses agree), and 3 are `name_only`. Check `entry_kind` and `confidence` before calling a native directly.

## Known gaps

- **Coverage (measured on this build; do not infer from class counts)**: 27,845 of 38,659 functions (72.0%) have parameter structs; 10,814 do not. The missing ones split into `ps=0` functions (no parameters to place) and jmap `fl` being entirely empty, where formal parameters cannot be distinguished from blueprint locals (generating them anyway would pass locals as parameters and crash on call). Wrapper total: 7,635.
- **CDO coverage 9,407 / 11,049 (85.1%)**: only classes with a jmap `Default__*` have factory defaults; the remaining 1,642 classes are missing (never instantiated in the game process). Check that a class exists in `cdo.json` before changing numbers.
- **`pkg_index` 11,046 / 11,049**: 3 classes have no `struct` definition in split (`sz` missing or unnamed); `Exec` falls back to `FindFirstOf` when the lookup fails.
- **`oop.hpp` 11,045 / 11,049**: 4 classes lack `sz` or a parent and only appear in the flat area.
- **768 `kExec_` addresses are not standalone entries**: of the 10,869 `(native)` entries, 314 groups (768 entries) share the same address (shared thunk / dump residue) and are marked `(native, shared_va)`; calling such an address silently lands on the same function.
- **native extension table, 13,414 entries**: 212 were checked three ways against IDA disassembly (VA + caller + ParmsSize); 13,202 are inferred by crossing reflection `na` with split `kExec`. It is not a complete native list; the 1,123 entries marked `shared_va` are not standalone entries.
- **Property annotations 96.8% (50,143 / 51,822)**: 1,679 class properties have no UPROPERTY annotation (dump `fl == 0`, the property itself has no flags, nothing to add); struct properties are counted separately.
- **7,635 wrappers are only verified to compile**; none has been runtime-verified. `Runtime::Exec` is implemented by the user, so a wrong `cls` only makes `StaticFindObject` return null instead of raising an error.
- Classes that exist only in the runtime dump fall back to `uint8_t` property types (neither hpp nor jmap knows that pak class). Since v0.13, `GetCPPType` + `ExtendedTypeText` fill in container element types; raw containers are now 0, and untyped properties are 0.
- Blueprint formal parameters and locals are distinguished by jmap's `CPF_Parm` flag (parameter structs annotate `Parm`/`local`); in a handful of functions jmap does not mark them and they are treated as `local`.
- bool bitfields are C++ bitfields (`uint8_t bVisible : 1`) and **cannot be addressed**; to change one by offset use `*(uint8_t*)((char*)obj + 0x14C) |= 0x20`, with the mask in the `bitN` comment at the end of the property line.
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

All 17,793 translation units were syntax-checked with MSVC 14.44.35207 (`/nologo /Zs /std:c++20 /EHsc /utf-8`), **0 errors**:

| Scope | Result |
|---|---|
| `include/` 116 aggregate headers (enums / structs / aggregate hpp) | 0 errors |
| `split/` 17,564 units (5,245 classes + 5,245 parameters + 5,245 functions.hpp + 1,829 functions.cpp) | 0 errors |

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