# No-Effect Troubleshooting Index

[English](CndaunTlessSDK1147_no_effect_troubleshooting.md) | [简体中文](CndaunTlessSDK1147_no_effect_troubleshooting.zh-CN.md)

Symptom-oriented checks for the fixed snapshot **`1.14.7-r20261129`** (`Dauntless 1.14.7`, `rel-1.14.7-e3ba1016`, engine `4.26.2-647472+++dauntless+rel-1.14.7`). This is a static-data troubleshooting index, **not** a runtime verification report. The static repository provides **no in-game verification loop**: every runtime item below is **runtime not closed / needs on-device verification**. See [Coverage chain and data boundaries](CndaunTlessSDK1147_coverage_chain.md) for the layer-by-layer map and evidence levels.

**Evidence labels used below**: `静态编译` (static compile), `三源静态交叉` (three-source static cross-check), `IDA 静态反汇编` (IDA static disassembly), `进程未实例化限制` (process-never-instantiated limit), `运行时未闭环` (runtime not closed), `外部反馈待验证` (external feedback, pending verification).

## Before troubleshooting

1. **Confirm the fixed snapshot**: read `VERSION` (must be `1.14.7-r20261129`) and run `python3 tools/verify_manifest.py` from the repository root. If it reports a failure, restore the matching snapshot first; mismatched versions or mixed data invalidate comparisons.
2. **Name the symptom**: A (changed but no effect), B (changed but still the original value), C (call did not run / `Exec` returned false), or D (table/preset override; external feedback only).
3. **Separate static facts from runtime behavior**: the repository can confirm whether a class/field/function exists, its recorded layout, whether a parameter struct/`kPs`/wrapper exists, and what the generated files say. It cannot confirm that a mutation reaches a live object or that a call executes in the game.

## A. Changed it, no effect

| Check | Where to look | Evidence level | Executable check | When on-device verification is needed |
|---|---|---|---|---|
| Correct version / unmodified snapshot | `VERSION`, `MANIFEST.txt` | static fingerprint | `cat VERSION`; `python3 tools/verify_manifest.py` | Whenever files came from another build or a failed verification |
| Class, field, and function exist | `json/CndaunTlessSDK1147.json` (`classes`, `structs`, `enums`, `pp`, `fn`) | 三源静态交叉 | Python snippet below | If the name exists only in a live process dump, not in this snapshot |
| Offset/type are recorded as expected | property `o`, `s`, `t`, `ts`; `docs/CndaunTlessSDK1147_offsets.md`; `docs/CndaunTlessSDK1147_validation.md` | 三源静态交叉 | Print the property entry; check validation tables | Writing raw memory/fields; verify the actual object and layout in-game |
| The edit reaches the intended artifact | Generated `split/`, `include/`, `json/` are read-only data; their documentation does not describe a game patch path | static repository scope | Confirm which file you edited; do not hand-edit generated artifacts | Always; the repository cannot prove your mod/patch was loaded |
| Defaults vs live instances | `json/CndaunTlessSDK1147_cdo.json` | 进程未实例化限制; 运行时未闭环 | See B | Whenever the value is read from a running object |
| Table/preset overrides | External feedback only; see D | 外部反馈待验证; 运行时未闭环 | See D | Always; reproduce in the game |

Python existence/field check (replace the class/field names):

```python
python3 - <<'PY'
import json
d = json.load(open('json/CndaunTlessSDK1147.json', encoding='utf-8'))
full_name = next(k for k in d['classes'] if d['classes'][k].get('pp') and d['classes'][k].get('fn'))
c = d['classes'][full_name]
print("class:", full_name)
print("properties:", c['pp'][:5])
print("functions:", c['fn'][:5])
# For a focused check, replace the dynamic selection with the target full name/field/function.
PY
```

Boundaries to keep in mind for A:

- Property type source can be `hpp 36,481 / jmap 13,119 / runtime 2,216 / unknown 6`; 6 properties have no known type source, so their exact C++ type cannot be confirmed statically.
- Validation records 0 property-offset conflicts and 1 struct-size conflict; inspect that row before trusting the layout. `ParmsSize` takes the runtime value (`AoeLocation`: `hpp` 48, runtime 176).
- `cdo.json` is not live state; see B. `Table.Values` is not established by this repository; see D.

## B. Changed it, still the original value

- **CDO defaults are factory defaults, not live instance values.** `json/CndaunTlessSDK1147_cdo.json` contains jmap `Default__*` `property_values` for **9,407 / 11,049 classes (85.1%)**. The remaining **1,642 classes** have no entry because they were never instantiated in the captured game processes — a **进程未实例化限制** (process-never-instantiated limit), not proof that the engine has no defaults. A live gameplay object can override a CDO value after creation/reset or through gameplay logic; that is **运行时未闭环** and needs in-game verification.
- **Check membership before editing**: if the class key is absent from `cdo.json`, the static repository has no recorded factory value for it; do not infer one from another class. If present, the recorded value is only the default source.
  ```python
  python3 - <<'PY'
  import json
  c = json.load(open('json/CndaunTlessSDK1147_cdo.json', encoding='utf-8'))
  k = next(iter(c))
  print("class:", k)
  print("in_cdo:", k in c)
  print("default:", c.get(k))
  # For a focused check, set k to the target class full name.
  PY
  ```
- **Check that you are changing the right layer**: a CDO edit, a runtime instance field edit, and a table/asset edit are different targets. The repository has no per-instance values and no DataTable row/`Table.Values` data. Confirm with the engine/game which layer is being read; that confirmation is on-device work.
- **Check layout/type assumptions**: re-check `o`, `s`, `t`, `ts` and validation conflicts as in A. `ts` unknown is 6 properties; a struct-size conflict is recorded (1); `ParmsSize` follows runtime (`AoeLocation` hpp 48 / runtime 176). These are static boundaries, not proof the original-value symptom is solved.
- **External table/preset explanation**: if the reported cause is a table preset (`Table.Values`), treat it as **外部反馈待验证** and follow D. The repository cannot prove the override mechanism or the preset order. Verify in the actual game before changing conclusions.

Evidence level for B: CDO membership/values are static jmap-derived data; the 1,642 missing classes are a process-never-instantiated limitation; live-value behavior and override order are **运行时未闭环 / needs in-game verification**.

## C. Call did not run / `Exec` returns false

Follow this order. Stop when a check identifies a static boundary; anything requiring live execution stays **运行时未闭环**.

1. **Class/function exists and has the expected signature size**  
   Look up `classes[full]['fn']`: `n`, `ps`, `p[]`. Evidence: 三源静态交叉. Check:
   ```python
   python3 - <<'PY'
   import json
   d = json.load(open('json/CndaunTlessSDK1147.json', encoding='utf-8'))
   full_name = next(k for k in d['classes'] if d['classes'][k].get('fn'))
   c = d['classes'][full_name]
   print("class:", full_name)
   print([(f['n'], f.get('ps'), f.get('p')) for f in c['fn']])
   # For a focused check, set full_name to the target class full name.
   PY
   ```
   Treat `fn[].ps` as the **stack-buffer lower bound** (`AoeLocation` = 176); a header-only assumption (for example 48) can be insufficient.

2. **Wrapper / parameter struct / `kPs` availability**  
   Generated coverage: **27,845 parameter structs** (72.0%) of **38,659 functions**; **10,814 functions have no parameter struct**. **29,098 wrappers** (24,854 with parameters + 4,244 no-argument); **2,991 parameter structs have no wrapper**; **9,561 functions have no wrapper at all**. A missing wrapper/struct is a coverage boundary: it does not mean the UFUNCTION is absent or impossible to call, but no type-safe Call-layer entry/parameter layout is generated for it.  
   - Check `split/<Package>_parameters.hpp` for `Params::<Function>` and `_functions.hpp`/`.cpp` for `Call_<Class>_<Function>` / `kPs_<...>` (use `grep -R "Call_<Class>_<Function>" split`).
   - Missing parameter structs split into `ps=0` functions and functions whose jmap flags are entirely empty (formals cannot be distinguished from blueprint locals; generating a struct blindly could pass locals as parameters). Do not invent a parameter layout for the latter. Evidence: static compile (22,626 TUs, 0 errors; 27,845 `static_assert`s) and coverage measurements; no runtime call matrix.

3. **Executor and `Runtime::Exec` contract**  
   The repository ships only the interface in `include/CndaunTlessSDK1147_runtime.hpp`: `SetExecutor(ExecFn)` and `Exec(self, cls, fn, parms, ps)`; the consumer must provide `FindFunction(cls, fn)` → `ProcessEvent(self, fn, parms)` and return whether dispatch succeeded. `Exec` itself returns false if `g_exec == nullptr` or `self == nullptr`; if `ps != 0` and `parms == nullptr`, it also returns false. It does **not** look up classes; it passes `cls`/`fn` to the executor.  
   Per the README contract, a wrong `cls` (or a class not found by the executor's lookup) makes `StaticFindObject` return null rather than raise an error. **Always check the boolean return value and the class short name/inheritance/reflection path**; a silently ignored false result looks like "no effect". Evidence: static header/README contract; whether the real executor dispatches to the intended engine function is **运行时未闭环** and needs on-device verification.  
   Check that startup called `Runtime::SetExecutor(...)` once and that the executor itself returns success; none of that can be executed for you by this static repository.

4. **`kExec_` and native entry markers**  
   `kExec_*` is a **reference address, not a call channel**. Current marker counts from `split/*_functions.hpp`: `(native)` **10,869**, `(native, shared_va)` **768** (314 shared groups), `(vm)` **16,205**, `(native, no rva)` **3**.  
   - `(native)`: standalone PE entry; direct call is possible only with the correct parameter block (`kPs_` lower bound / parameter struct).  
   - `(native, shared_va)`: one address shared by several functions — **not** a standalone entry; direct calls silently land on the same function.  
   - `(vm)`: blueprint function sharing the VM thunk — **not** a standalone entry; use the Call layer/executor.  
   - `(native, no rva)`: no usable address.  
   For native extension data, check `json/CndaunTlessSDK1147_native_ext.json`: `entry_kind` = `native` 12,288 / `shared_va` 1,123 / `none` 3; `confidence` = 13,370 `verified` / 41 `exact` / 3 `name_only`. All 212 original native-table entries are verified; 212 matched class/`ParmsSize`. There is no runtime native call matrix. Evidence: IDA static disassembly + three-source static cross-check; runtime not closed.  
   Check marker lines with `grep -R "kExec_" split --include=*_functions.hpp`; check `entry_kind`/`confidence` before any direct native attempt.

5. **Bytecode is not a call mechanism**  
   `json/CndaunTlessSDK1147_bytecode.json` contains 14,772 functions / 3,918,166 B, token-level only. It is not reconstructed CFG/pseudocode and does not prove that a call executed. Evidence: token-level disassembly only; 运行时未闭环.

If C still fails after these checks, record the class short name, function name, `ps`, wrapper/struct presence, marker, and executor return value; the remaining step is real-game verification (outside this static repository).

## D. Table / preset override (cautious handling)

**Status: 外部反馈待验证 + 运行时未闭环. Do not treat this as a confirmed SDK fact.**

- **External feedback (2026-12-17)**: a user report (chat screenshot) said a change had no effect and attributed it to "`Table.Values` has an extra preset value" (one table changed still behaved the same). No source data, table identifier, row, or reproducible test is in this repository.
- **What the static repository actually contains (checked)**:
  - DataTable-related classes in `classes` (6): `/Script/Archon.FeatureFlaggedCompositeDataTable` (`pp`: `FeatureFlaggedTables`), `/Script/Archon.PlayFabCatalogDataTable` (0 properties), `/Script/Archon.PlayFabCatalogDataTableLibrary` (0 properties, 2 functions), `/Script/Engine.CompositeDataTable` (`ParentTables`, `OldParentTables`), `/Script/Engine.DataTable` (`RowStruct`, `bStripFromClientBuilds`, `bSearchableRowEditor`, `bIgnoreExtraFields`, `bIgnoreMissingFields`, `ImportKeyField`; 1 function), `/Script/Engine.DataTableFunctionLibrary` (0 properties, 6 functions). These are class/layout declarations, not DataTable row data.
  - Across `classes` and `structs`, properties named `Values` or `Table` (case-insensitive): **18 hits** (all in structs, e.g. `ArchonDamageTypeValueArray.Values`, `RBFEntry.Values`, `DistributionLookupTable.Values`, `FloatDistribution.Table`); properties whose type contains `DataTable` (case-insensitive): **427 hits** (e.g. `UDataTable*` 193, `FDataTableRowHandle` 121, `TArray<FDataTableRowHandle>` 38, `TArray<UDataTable*>` 17, `DataTable*` 15). Combined predicate result: **445 hits** (no property is both). These are field declarations/references, not table rows or a `Table.Values` container.
  - `cdo.json` has 9,407 keys; 4 DataTable-class keys exist (`/Script/Archon.FeatureFlaggedCompositeDataTable`, `/Script/Archon.PlayFabCatalogDataTable`, `/Script/Engine.CompositeDataTable`, `/Script/Engine.DataTable`); 480 class/property entries have property names containing `datatable` (case-insensitive, 388 with exact `DataTable` casing), mostly `None` or `/Game/...` path strings; exact `Values`/`Table` property names in CDO: **0**.
  - Raw `json/CndaunTlessSDK1147.json` contains **0** occurrences of the literal `Table.Values`; the string `"DataTable"` appears 16 times and `"Values"` 32 times (not a DataTable `Values` field).
- **Conclusion**: these static data contain DataTable class declarations, typed field references, CDO pointers, and struct fields named `Values`, but **do not contain DataTable row contents or a `Table.Values` structure/field**. This repository cannot confirm, reproduce, or refute the reported preset-override mechanism. Do not write "`Table.Values` preset override is proven" and do not change generated data because of it. It remains **外部反馈待验证**. A real-game/asset-level check (outside this repository) is required.
- **Executable static check**:
  ```python
  python3 -c "import json; d=json.load(open('json/CndaunTlessSDK1147.json', encoding='utf-8')); hits=[(grp,n,p['n']) for grp,t in (('class',d['classes']),('struct',d['structs'])) for n,c in t.items() for p in c.get('pp',[]) if str(p.get('n','')).lower() in ('values','table') or 'datatable' in str(p.get('t','')).lower()]; print('property_hits', len(hits), hits[:10])"
  ```
  For this snapshot the result is `property_hits 445` (18 name matches + 427 `DataTable`-typed matches). Also inspect `cdo.json` for a specific class before trusting any preset claim: membership only proves a factory-default entry, not live table state.
- **When on-device verification is needed**: always for this symptom. Before changing a mechanism, record the exact table/row/preset identifiers, verify the actual loaded asset/table state in the game, and test with and without the extra preset. Treat the reported `Table.Values` explanation as unverified until reproduced.

## Minimal triage order

1. `cat VERSION` + `python3 tools/verify_manifest.py`.
2. A: confirm class/field/function and static layout; check whether the edit targets a read-only generated artifact.
3. B: check `cdo.json` membership and separate factory defaults from live instance values (1,642 classes lack CDO; **运行时未闭环**).
4. C: wrapper/parameter struct/`kPs` → executor/return value → `fn[].ps`/arguments → `kExec_` markers / `native_ext` `entry_kind`/`confidence`.
5. D: table/preset explanation → **外部反馈待验证**; verify in-game.
6. Anything not answerable statically: mark **运行时未闭环 / 需实机复核** and test in the real game.

## Not claimed / out of scope

This document and the static repository do **not** provide or claim: runtime call graphs, high-level blueprint CFG/pseudocode, field-access graphs, automatic semantic annotation, save-data mapping, crash-address mapping, multi-MOD conflict analysis, UE4SS/CE/IDA export tooling, visualization, knowledge graphs, DSLs, executable specifications, community governance, or dead-code activation. No wrapper/native runtime call has been verified here; no data from 1.4.4 or unverified external conclusions is substituted for this 1.14.7 snapshot.

## Source files

- `include/CndaunTlessSDK1147_runtime.hpp` — executor interface contract.
- `README.md` / `README.zh-CN.md` — counts, `kExec_` table, verification status, known gaps.
- `json/CndaunTlessSDK1147.json`, `_cdo.json`, `_native.json`, `_native_ext.json`, `_bytecode.json`.
- `docs/CndaunTlessSDK1147_validation.md` / `.zh-CN.md`, `docs/CndaunTlessSDK1147_offsets.md`.
- `split/*_parameters.hpp`, `split/*_functions.hpp`, `split/*_functions.cpp` (read-only generated artifacts).
