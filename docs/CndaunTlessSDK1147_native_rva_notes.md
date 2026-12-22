# Native RVA anchors (curated IDA static notes)

[English](CndaunTlessSDK1147_native_rva_notes.md) | [简体中文](CndaunTlessSDK1147_native_rva_notes.zh-CN.md)

Curated static anchors for the client binary `Dauntless-Win64-Shipping.exe` (Dauntless 1.14.7, `rel-1.14.7-e3ba1016`, image base `0x140000000`). The evidence comes from a full IDA decompilation kept outside this repository (`D:\ida_db\all_decomp`: 1,814 part files, 340,941 of the 340,948 master functions decompiled, 7 failures); only this small note, the machine-readable index `tools/ida/rva_index.json`, and the read-only lookup tool `tools/ida/query_decomp.py` are shipped here. Evidence level: **IDA static disassembly/pseudocode only; no runtime verification**.

These anchors are informational. They do not modify the bundled native tables, class headers, or `Call_` wrappers (`json/CndaunTlessSDK1147_native.json` 212 entries and `json/CndaunTlessSDK1147_native_ext.json` 13,414 entries are unchanged).

## Relationship to the bundled SDK

- `json/CndaunTlessSDK1147_native.json` (212 original entries) contains none of the anchors. No anchor was added to it or to `native_ext.json`.
- Three anchors already exist in `native_ext.json` as `confidence=verified`, `entry_kind=native`, class `/Script/LocalizationFramework.CharacterBodyTypeStatic`: `0x14147F660` (`BodyTypeToString`, `ps=24`), `0x14147FFA0` (`GetNextBodyType`, `ps=2`), `0x141480160` (`ParseBodyType`, `ps=17`). The class, functions, and `Call_*` wrappers already exist in the bundled SDK (`split/LocalizationFramework_functions.hpp`, `split/LocalizationFramework_functions.cpp`; `kExec` native addresses). `in_sdk=false` in those records means only that they are not in the original 212-entry table; it does not mean the SDK lacks the class.
- The remaining anchors (Skel compat, enum helpers, weight-cluster entries) appear in neither native table and have no SDK class or wrapper.
- `SkelCompat` / `SkelBone` are the earlier diagnostic probe's names for the two skeleton-compatibility functions; they are not UE reflection names. The "Known as" names in the table for the other entries are identifiers assigned in this note from the verified behavior.

## Summary table

| RVA | VA | IDA function | Known as | Attribute | Evidence (chunk; lines) |
|---|---|---|---|---|---|
| `0x3C0F530` | `0x143C0F530` | `sub_143C0F530` | `SkelCompat` (probe name) | client binary, static anchor | 1236; 15244-15506 |
| `0x3BFE300` | `0x143BFE300` | `sub_143BFE300` | `SkelBone` (probe name) | client binary, static anchor | 1235; 16846-16883 |
| `0x147F660` | `0x14147F660` | `sub_14147F660` | `CharacterBodyTypeStatic::BodyTypeToString` | client binary, SDK class/wrapper exists | 614; 1422-1461 |
| `0x147FFA0` | `0x14147FFA0` | `sub_14147FFA0` | `CharacterBodyTypeStatic::GetNextBodyType` | client binary, SDK class/wrapper exists | 614; 1886-1910 |
| `0x1480160` | `0x141480160` | `sub_141480160` | `CharacterBodyTypeStatic::ParseBodyType` | client binary, SDK class/wrapper exists | 614; 1981-2016 |
| `0x1479B30` | `0x141479B30` | `sub_141479B30` | BodyTypeToString core | client binary, helper | 613; 14536-14662 |
| `0x147ACE0` | `0x14147ACE0` | `sub_14147ACE0` | GetNextBodyType core | client binary, helper | 613; 15452-15460 |
| `0x147CA50` | `0x14147CA50` | `sub_14147CA50` | ParseBodyType core | client binary, helper | 613; 16960-16995 |
| `0x3B90A00` | `0x143B90A00` | `sub_143B90A00` | weight projection helper | client binary, static reference | 1230; 3359-3393 |
| `0x37924F0` | `0x1437924F0` | `sub_1437924F0` | weight-table workspace refresh | client binary, static reference | 1155; 2603-2815 |
| `0x3B821B0` | `0x143B821B0` | `sub_143B821B0` | bone-weight table rebuild | client binary, static reference | 1229; 7963-8129 |

All rows have `status=ok`. The full per-entry fields (purpose, offsets, SDK relation, runtime flag) are in `tools/ida/rva_index.json`.

## Client anchors

### `0x3C0F530` — `sub_143C0F530` (SkelCompat)

- **Purpose:** checks a mesh against a skeleton. It reads the mesh bone count (`mesh + 0x1B0`), walks the 12-byte mesh bone table (`mesh + 0x1C8`; entry = 8-byte FName + `ParentIndex` at +8), maps every mesh bone FName through the skeleton name map, and calls `SkelBone` (`0x143BFE300`). Any failed mapping prints `"%s : Missing joint on skeleton.  Make sure to assign to the skeleton."` and a failed bone check prints `"%s : Hierarchy does not match."`, returning false immediately. It returns true only when at least one bone was checked and all passed.
- **Key offsets:** `mesh + 0x1B0` bone count; `mesh + 0x1C8` mesh bone table; `skel + 0xE8` / `+0x120` / `+0x128` / `+0x130` FName-to-bone-index map storage, buckets, pointer, mask.
- **SDK relation:** not in `native.json` or `native_ext.json`; no SDK class or wrapper. Static anchor only.
- **Evidence:** `parts/part_1236.c` lines 15244–15506 (chunk 1236, `status=ok`, size 1,375).

```text
meshBones = *(int32*)(mesh + 0x1B0)
table = *(void**)(mesh + 0x1C8)      // 12-byte entries: FName, parent int32
if (bone_count <= 0) return 0;
for each mesh bone name:
    mapped = skeleton_name_map(find) // -1 -> return 0, "Missing joint on skeleton."
    if (!sub_143BFE300(skel, mapped, mesh)) return 0 // "Hierarchy does not match."
return checked_count > 0
```

### `0x3BFE300` — `sub_143BFE300` (SkelBone)

- **Purpose:** per-bone hierarchy check called by `SkelCompat`. For index 0 it compares the first 8-byte FName of both bone tables. Otherwise it resolves `skeleton[index].FName` in the mesh name lookup (`mesh + 0x1A8`, function `sub_141038900`) and returns false when the name is absent (`-1`); then it walks both parent chains comparing ancestor FNames and returns true only when both chains end together. It does not require equal bone indices.
- **Key offsets:** `skel + 0x78` bone table (FName +0, `ParentIndex` +8, stride 12); `mesh + 0x1A8` FName-to-index lookup; `mesh + 0x1C8` mesh bone table.
- **SDK relation:** not in the native tables; no SDK class or wrapper.
- **Evidence:** `parts/part_1235.c` lines 16846–16883 (chunk 1235, `status=ok`, size 216).

```text
if (index == 0)
    return first_fname(skel_table) == first_fname(mesh_table)
found = mesh_name_lookup(mesh + 0x1A8, skel_table[index].FName)
if (found == -1) return false
compare skel_table[index].ParentIndex chain against mesh_table[found].ParentIndex chain by FName
return both chains reach -1 together
```

### BodyType functions and helpers

The three `CharacterBodyTypeStatic` entry points are thin FFrame wrappers (parameter readers `sub_142865070` / `sub_1428650A0`) that call the three helpers below. All three entries already exist in `native_ext.json` (`verified`, `native`) and in the SDK (`split/LocalizationFramework_functions.*`, `kExec` native addresses); no helper is in either native table.

| Entry | Helper | Behavior (IDA pseudocode) | Evidence |
|---|---|---|---|
| `0x14147F660` `BodyTypeToString` | `0x141479B30` | Reads the byte parameter from the FFrame and calls the helper, which looks up enum `ECharacterBodyType`, resolves the value to its name, splits at `L"::"`, and returns the suffix as FString. | entry 614; 1422-1461; helper 613; 14536-14662 |
| `0x14147FFA0` `GetNextBodyType` | `0x14147ACE0` | Reads the byte parameter; helper is `LOBYTE(v) = v & 1; return v + 1;`, i.e. `(v & 1) + 1` (0→1, 1→2, 2→1 with the SDK enum values below). | entry 614; 1886-1910; helper 613; 15452-15460 |
| `0x141480160` `ParseBodyType` | `0x14147CA50` | Reads the FString parameter; helper resolves the enum by name, otherwise calls `wtoi`, validates the value with `sub_1427F3CA0`, and returns the number or 0. | entry 614; 1981-2016; helper 613; 16960-16995 |

Bundled enum (from `split/CndaunTlessSDK1147_enums.hpp`): `enum class ECharacterBodyType : uint8_t { Unspecified = 0, Masculine = 1, Feminine = 2 }` (`/Script/LocalizationFramework`). The enum name literal `L"ECharacterBodyType"` appears in the helper pseudocode.

### Weight-cluster static references (`0x1437924F0`, `0x143B821B0`, `0x143B90A00`)

These three functions belong to the same client-side weight-table path and were previously cited during a server-side investigation. They are **client-binary** functions, not server implementations, and they are not SDK native entries or wrappers.

- **`0x143B90A00`** (`parts/part_1230.c` 3359–3393, chunk 1230): projects weights. For each 8-byte input record `(u32 index, f32 scale)` it computes `weight = float_array[index] * scale`; when `weight > 1e-5` it writes `(index, weight)` into the output slot, otherwise the output slot stays zero. Callers: `sub_1437924F0` (chunk 1155 line 2701), `sub_1437B6D10` (chunk 1156 line 1683), `sub_1437BF3E0` (chunk 1156 line 7538).
- **`0x1437924F0`** (`parts/part_1155.c` 2603–2815, chunk 1155): refreshes a weight/workspace state. When predicate `sub_1437B42C0(a1, v9)` passes it calls `sub_143B821B0(a1+0x60, a1+0x30, v9)`; copies vectors `v9+0x160` / `+0x170` to `a1+0x70` / `+0x80`; resizes the array at `a1+0x90` to count `v8+0x528` and fills it through the index map `v8+0x590`; calls `sub_143B90A00(a1+0x90, a1+0xA0, a1+0x40)`; counts 16-bit entries at `v8+0x5E0` (count `v8+0x5E8`, `0xFFFF` skipped); per entry calls `sub_143C07C60` and maps through `v8+0x5A0` / `+0x5A8`; writes a byte table at `a1+0xB0`. Callers: `sub_1437B6D10` and `sub_1437BF3E0` (chunk 1156).
- **`0x143B821B0`** (`parts/part_1229.c` 7963–8129, chunk 1229): rebuilds an 8-byte `(bone index, weight)` table. It iterates `a2` (16-byte elements with nested 12-byte records: FName + divisor int), maps each FName through the `a3+0xE8` map into the `a3+0x78` bone table, walks parent chains adding `(depth + 1) / divisor`, clamps to `[0, 1]`, and uses the output count from `a3+0x80`. It is called by `sub_1437924F0` (chunk 1155 line 2656) and `sub_1437B6D10` (chunk 1156 line 1637).
- **Purpose category** for these three is summarized from the data flow in the pseudocode only; UE reflection naming and runtime behavior were not verified.

## Excluded address note

`0x143821B0`, cited earlier alongside the weight cluster, is **not** a function entry in this database (no index record; as a VA it is below the `0x140000000` image base and invalid). It is excluded from `tools/ida/rva_index.json`. The confirmed address is `0x143B821B0`, which is the callee of `0x1437924F0` and is recorded above.

## Server-side reference

None confirmed. The IDA database contains the client executable `Dauntless-Win64-Shipping.exe` only; no server implementation was identified in it. The three weight-cluster addresses above are client-binary static references and must not be treated as client-callable SDK natives or as server functions.

## Static gap register assessment

Reviewed on 2026-12-22 against the six entries in [the static gap register](CndaunTlessSDK1147_static_gap_register.md): none can be upgraded to IDA static evidence by these anchors. Gaps 1/2 are identifier-collision generator decisions; gap 3 needs the missing runtime reflection dump; gap 4 needs a generator rule plus a full rerun; gaps 5/6 are already recorded non-conflicts. The register statuses remain unchanged; a short assessment paragraph was added to the register.

## Evidence and limitations

- IDA static analysis only (disassembly + Hex-Rays pseudocode review). **No runtime verification**: no game process, no call matrix, no CDO probing.
- Of the 340,948 master functions, 340,941 decompiled successfully; 7 failed (`RuntimeError('decompile returned None')`). All anchors in this note have `status=ok`.
- Pseudocode uses generic variable names (`a1`, `v9`, ...); callers/callees are static call-graph references.
- The external decompilation (`D:\ida_db\all_decomp`), the IDA database (`D:\ida_db\Dauntless.i64`), and the full index are not committed. See [`tools/ida/README.md`](../tools/ida/README.md) for the lookup tool and environment variable.

## Retrieval

```bash
python3 tools/ida/query_decomp.py --rva 0x3C0F530
python3 tools/ida/query_decomp.py --rva 0x3C0F530 0x3BFE300 --max-lines 20
python3 tools/ida/query_decomp.py --rva 0x143C0F530 --no-code --json
```

RVA = VA − `0x140000000`; either form is accepted. Default external directory: `IDA_DECOMP_DIR` environment variable, otherwise `D:\ida_db\all_decomp`. Exit code 0 = hit, 1 = no match, 2 = error. The tool never writes files and never copies the decompilation into the repository.
