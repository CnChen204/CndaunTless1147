# Three-source cross-check report

[English](CndaunTlessSDK1147_validation.md) | [简体中文](CndaunTlessSDK1147_validation.zh-CN.md)

The same 1.14.7 data was obtained with three independent methods and cross-checked against each other. Every conflict is listed instead of being hidden.

## Coverage

| Item | Value |
|---|---|
| Classes (source A, hpp) | 8,001 |
| Classes (source B, jmap) | 10,451 |
| Classes (source C, runtime) | 10,983 |
| Classes (union) | 11,049 |
| Classes covered by all three sources | 7,885 |
| hpp only | 51 |
| jmap only | 17 |
| runtime only | 487 |
| Structs (hpp) | 3,735 |
| Structs (jmap) | 3,756 |
| Structs (union) | 3,768 |
| Enums (hpp) | 1,683 |
| Enums (jmap) | 1,714 |
| Enums (union) | 1,715 |

## Consistency

| Item | Value | Note |
|---|---|---|
| Property type from hpp | 36,481 | most complete, includes real enum names |
| Property type from jmap | 13,119 | when hpp lacks the class |
| Property type from runtime | 2,216 | classes that only the runtime dump knows |
| Property type unknown (`uint8_t` placeholder) | 6 | only-runtime classes with no type in any source |
| Classes whose property offsets disagree between hpp and runtime | 0 | must be 0; non-zero means two asset versions of the same class |
| Struct offsets disagree between hpp and jmap | 0 | must be 0 |
| Struct size disagrees between hpp and jmap | 1 | stat rule compares hpp unaligned `152` with jmap aligned `160` for `RootMotionSource`; hpp aligned `sz` is `160`, so no real layout conflict (see Static data gap audit) |
| Enums with real member names (hpp) | 1,681 | jmap's `NewEnumeratorN` is a placeholder |
| Enums with only jmap placeholder names | 0 | those enums are not in hpp |

## Layout self-check

| Item | Classes | Structs | Note |
|---|---|---|---|
| Real overlap (start inside the previous property, bitfield bools excluded) | 0 | 0 | must be 0 |
| Property out of bounds (last address > size) | 0 | 0 | must be 0 |
| No size | 1 | 0 | only-runtime classes |

## Conclusion

- Class total **11,049**, structs **3,768**, enums **1,715**.
- Shares of properties with a clear type source (hpp/jmap) are in the `t_from_*` rows above; the remaining `t_unknown` are classes that only the runtime dump knows (neither jmap nor hpp loaded them).
- Class size takes hpp's aligned Size; the runtime dump size is "last property end address", which equals hpp's unaligned value (cross-validated).
- Function ParmsSize takes the runtime value: hpp signatures count only formal parameters, **not blueprint locals** (`AoeLocation` hpp = 48, runtime = 176; allocating a 48-byte stack buffer overflows).
- Enum member names come from hpp (real names); values come from jmap. When the two disagree in count, hpp names and order are kept.

## Static data gap audit (2026-12-17)

Read-only audit of the current generated data against the generator sources; **no runtime verification** was performed. No generated artifact (`json/`, `split/`, `include/`) was changed, and no targeted regeneration ran: the full generator chain (`gen_repo3.py`) needs a runtime reflection dump directory that is not present on disk, and none of these gaps can be closed by re-running the existing chain without either losing runtime-only classes or changing generator naming semantics.

| Gap | Audit result | Classification |
|---|---|---|
| `pkg_index` 11,046 / 11,049 | 11,045 unique class identifiers; 4 short-name collisions (below) collapse 8 classes into 4 keys; 1 extra key `3rdparty_chroma_bpc_C` comes from inconsistent P0b comments in `split/3rdparty_chroma_bpc_functions.hpp` (the class identifier is `_3rdparty_chroma_bpc_C`). Re-running the existing `gen_pkg_index.py` logic read-only reproduces the same 11,046 keys / 11,044 edges. | No source missing; needs generator identifier disambiguation — pending decision |
| `oop.hpp` 11,045 / 11,049 | 11,045 structs = 11,045 unique identifiers; the same 4 collisions omit one struct per pair. All classes have `sz` and a parent; not a source gap. | Same: pending decision |
| Property type `unknown` 6 | 6 properties in 4 runtime-only classes: 5 have no type in any source (`gnasher_death_cinematic_trigger_bp_C.MoviePlayer@0x240`, `base_input_dodge_buff_C.UberGraphFrame@0x6E8`, `shrikeweapons_flat_partbreak_on_nexthit_C.{UberGraphFrame@0x670, GE Spec@0x678, WarmedUpEffect@0x680}`); `eb_q_projectile_raw_bp_C.UberGraphFrame@0x6B0` has `FPointerToUberGraphFrame` in `xunlianchang.jmap`, but that jmap is not reflected in the current output and full regeneration is blocked by the missing runtime dump. | 5 no source to fill; 1 source exists, blocked |
| Struct property `ts` 15,571 | Every struct property has `ts=None`; `merge_structs` does not emit `ts` (rule not implemented). Type source is derivable from merge inputs: 9,569 from hpp, 6,002 from jmap. | Not source-missing; rule + full rerun pending |
| `AoeLocation` 48 vs 176 | `AoeLocation` is a function in `ih_special_default_aoe_handler_buff_C`, not a struct: hpp `ps=48` (4 formal params), jmap/runtime `ps=176` (15 entries incl. 11 locals); the SDK stores `ps=176` with 15 params, following the runtime value. | No conflict; already follows runtime value |
| Struct size conflict 1 | `/Script/Engine.RootMotionSource`: hpp `sz=160 unal=152`, jmap `sz=160`; the stat compares hpp unaligned 152 with jmap aligned 160; aligned sizes agree and field offsets conflict 0. | Stat rule artefact; no data conflict |

Collision pairs (two classes share one identifier): `QuickItem_Flare_hp14a_00_C`, `QuickItem_Flare_hp14b_00_C` (`Abilities/flares` vs `QuickItems/flares`), `lamp_hanging_01_bp_C`, `lamp_post_00_bp_C` (`architecture/lamp` vs `architecture/props`).

## Compile self-check

All 22,626 translation units were syntax-checked with MSVC 14.44.35207 (`/nologo /Zs /std:c++20 /EHsc /utf-8`), **0 errors**:

| Scope | Result |
|---|---|
| `include/` 116 headers (6 aggregate headers + 110 module struct headers) | 0 errors |
| `split/` 22,510 units (6,494 classes + 6,494 parameters + 6,494 functions.hpp + 2,915 functions.cpp + 110 module struct headers + 3 aggregate headers) | 0 errors |

So that unknown types with only a forward declaration still compile:

- Unknown type used by value → emitted as `uint8_t Name[size]`, with the original type name in a comment (size from the offset table, layout still correct).
- Pointer to an unknown type → emitted as `struct X* p;` (elaborated declaration, so a member name equal to the type name does not shadow it).

## Native cross-validation

- Coverage: **212** native entries, all **212** of which can be attached to a class and ParmsSize in the repository by function name; two truncated IDA names were completed (`GetApproximateRotatedTranslationFromMontage`, `GetPrimitiveOverlappingComponents_Native`).
- Extension table: **13,414** entries, **13,370** `verified` by IDA full function name + VA (`ida_evidence`), **41** still `exact` (reflection `na` only), **3** `name_only`; verification confirms name and address only, not UClass ownership or runtime behavior.
- `ArchonAmmoComponent.MaxAmmoCount` hpp offset `0xB0` ↔ disassembly `mov eax,[rbx+0B0h]` (`sub_14220CB00`): **consistent**; and that offset has no write point on the native side → the cap comes from data configuration.
- `GetItemId` disassembly reads `+0x240/+0x248`, which is **not** the same field as the repository's `ArchonInventoryItem_Weapon.ItemId@0x70` (FName on the hpp side) — distinguish them.
- `ApplyArchonPointDamageFromTable` ps=360 is consistent across the runtime dump, jmap and hpp.