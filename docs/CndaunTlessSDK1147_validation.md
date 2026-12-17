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
| Struct size disagrees between hpp and jmap | 1 | must be 0 |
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