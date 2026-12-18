# UE4SS 1.14.7 Runtime Environment Reference (External)

> External reference only — not reproduced in this repository, no runtime verification was performed, and this is **not** verified static SDK data. Nothing here changes the generated files under `json/`, `split/`, or `include/`.

## 1. Source and scope

- Source: the local `afgs` folder (two UE4SS packages plus one item-ID text file), inspected read-only on 2026-12-18.
- Applicability claimed by the package: Dauntless 1.14.7 (UE 4.26.2, CL 647472) only; **do not mix with 1.4.4 / 1.6.2** (different vtable layouts).
- This document records what the package contains and where it relates to known SDK gaps. It does not promote any package claim to SDK-verified status.

## 2. Runtime package contents (measured file sizes)

| File | Bytes | Note |
|---|---:|---|
| `UE4SS.dll` | 20,709,376 | adapted UE4SS v4.0.0; MD5 `ef37596132af02300aa017acab4f258f` |
| `EOSSDK-Win64-Shipping.dll` | 172,032 | proxy DLL (injected loader); MD5 `d8a4a7d9495809012f5e39d22b813cfc` |
| `UE4SS-settings.ini` | 9,307 | adapted config; MD5 `32e673b678b6bd6337c32d839c6ca83e` |
| `README_安装说明.txt` | 2,309 | install/rollback steps |
| `UE4SS_1.14.7_适配改动说明.md` | 13,004 | patch rationale and validation notes |

- Install: back up the original game files, overlay the package's `Archon\` tree onto the 1.14.7 game root, keep your own `ue4ss\Mods\`. Rollback: restore the backed-up `EOSSDK-Win64-Shipping.dll`.
- Config deltas stated by the package: `HookInitGameState`, `HookCallFunctionByNameWithArguments`, `HookProcessConsoleExec`, `HookUStructLink`, `EnableDumping` disabled; hot reload/auto reloading disabled; `SecondsToScanBeforeGivingUp = 120`.
- The package notes that the first run generates logs and dumps (UE4SS.log, ObjectDump, SDK, CXXHeaderDump, .jmap) and that in single-player both server and client processes share one log.

## 3. Source package differences (verified by archive comparison)

- `UE4SS_v4.0.0_official_src.zip` has 3,832 files; `UE4SS_v4.0.0_1147_src.zip` has 3,834 files (2 extra: the patch and the adaptation note).
- Content differences are **18 files**: 13 `deps/first/Unreal/generated_include/FunctionBodies/4_26_VTableOffsets_*.cpp`, `deps/first/Unreal/src/UnrealInitializer.cpp`, `UE4SS/include/LuaType/LuaUObject.hpp`, `UE4SS/src/Mod/LuaMod.cpp`, `deps/first/LuaMadeSimple/include/LuaMadeSimple/LuaMadeSimple.hpp`, and `UE4SS/CMakeLists.txt`.
- Patch summary (as stated by the adaptation note; **not line-by-line verified here**):
  - 4.26 vtable offsets +8 for entries at >= 0x210: 13 files, the note claims **697 entries**. This belongs to the UE4SS / UE 4.26.2 engine adaptation layer, **not** to game class field data; it is not written into SDK generated data or JSON/headers.
  - ProcessEvent hook changed to the module-local thunk slot instead of following the jump into anonymous memory.
  - `__gc` metatable null check; UObject access liveness check (`is_object_in_global_unreal_object_map`); mutex around LoopAsync/async Lua execution; CMake git-SHA workaround.
- The note's own limits: liveness check is not a full dead-object policy; dedicated-server physics crash is a game bug; two processes share one log; validation statements come from a 2026-12-10 environment handoff and were not re-run during packaging.

## 4. Relation to current SDK static gaps

Known gaps are tracked in [Static gap register](CndaunTlessSDK1147_static_gap_register.md): `pkg_index` 11,046 / 11,049, `oop.hpp` 11,045 / 11,049, `unknown` property types 6, struct property `ts` 15,571, plus the `AoeLocation` / `RootMotionSource` clarifications. Full regeneration (`gen_repo3.py`) is blocked because the runtime reflection dump directory it walks is absent on disk.

- The external package states that first run generates ObjectDump / CXXHeaderDump / `.jmap` runtime products. If produced locally, those could potentially unblock `pkg_index`/`oop` disambiguation, the 6 `unknown` entries, and struct `ts` derivation.
- That path requires the user to run the game locally with this environment; it was **not** executed here. Any output must be processed through the existing generators (`gen_repo3.py`, `gen_pkg_index.py`, ...) — do **not** hand-edit `json/`, `split/`, or `include/`.
- This is an opportunity note, not a verified fix: the dump directory, its contents, and generator compatibility were not reproduced.

## 5. Explicitly excluded: 1.6.2 item-ID list

- `无畏162版本全物品ID_优化.txt` (7,102 entries, item ID → Chinese name with category prefix) is titled "无畏162版本" (1.6.2 era) and dated 2026-10-20. It is not a 1.14.7 product.
- The SDK main JSON has no DataTable row data and no matching item-ID/`AC_BACK_HP06` entries, so the list cannot be mapped to the current 1.14.7 data. Its companion `optimize_dauntless_txt.py` converts an HTML `const ITEMS=` payload into that JSON text and is unrelated to the SDK.
- Decision: **checked, version mismatch, not merged**; recorded here to prevent re-inspection. It is not SDK data.

## 6. Other checks and boundaries

- SDK main JSON contains 0 matches for `VTable` / `vtable`; the 697-entry vtable-offset claim has no corresponding static SDK field and is not added.
- No runtime verification was done for this document; the claims above are either measured file/archive facts or package-stated facts explicitly marked as such.
- `MANIFEST.txt` verification only proves repository files are unchanged; it does not verify runtime behavior or external packages.
- If this environment is later adopted for real runtime dumps, handle it as a separate task with the existing generator flow and update the gap register / version metadata accordingly.
