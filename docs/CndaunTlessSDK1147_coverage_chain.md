# Coverage Chain and Data Boundaries

[English](CndaunTlessSDK1147_coverage_chain.md) | [简体中文](CndaunTlessSDK1147_coverage_chain.zh-CN.md)

This document maps one class, field, or function through the SDK layers for the fixed snapshot **`1.14.7-r20261129`** (`Dauntless 1.14.7`, `rel-1.14.7-e3ba1016`, engine `4.26.2-647472+++dauntless+rel-1.14.7`). It is a static-data reference map, not a runtime verification report. Verify the snapshot first with `VERSION` and `MANIFEST.txt` (see [README](../README.md)).

## Evidence levels

| Level | Meaning |
|---|---|
| **Static compile** | The generated headers/translation units pass the recorded MSVC syntax check (`/Zs`). This proves syntax/type consistency, not runtime behavior. |
| **Three-source static cross-check** | `hpp` headers + `jmap` + runtime reflection dump agree on a merged result. Offsets, sizes, and `ParmsSize` can still require a runtime double-check. |
| **IDA static disassembly** | Native addresses/signatures were checked against IDA output. This is static analysis; it does not prove the call succeeds in a running game. |
| **Process-never-instantiated limit** | Some classes never existed in the captured processes, so factory defaults are absent. |
| **Runtime not closed** | No in-game call/behavior verification is provided by this static repository. |
| **External feedback, pending verification** | Reported by a user or external conversation; the repository contains no data that proves or reproduces it. |

## Coverage chain

### 1. Machine-readable source JSON

- **What exists**: `json/CndaunTlessSDK1147.json` with maps `classes`, `structs`, `enums` keyed by full name (`meta` records the three sources and validation). Class entries carry `full`, `c` (short name), `sup`, `sz`, `unal`, `al`, `pp` (properties), `fn` (functions), and `src`. Function entries carry `n`, `ps` (`ParmsSize`), `p` (parameters/locals), and `na` (native address when present). Property fields include `n` (name), `o` (offset), `s` (size), `t` (C++ type), `ts` (type source), `ty` (kind), `ad` (array dimension), `fl` (flags), and `pf` (flags annotation).
- **What is missing / boundary**: this is a fixed 1.14.7 merge, not a live process dump. It does not contain per-instance runtime values, DataTable row data/`Table.Values`, a runtime call graph, or field-access graphs. Property type source counts are `hpp 36,481 / jmap 13,119 / runtime 2,216 / unknown 6`. A class absent here is not proven absent from the game; it is absent from this merged dataset.
- **Evidence level**: three-source static cross-check (merged `hpp` + `jmap` + runtime dump).
- **Measured values**: 11,049 classes (`*_C` 6,354), 3,768 structs, 1,715 enums, 38,659 functions, 27,068 functions with typed parameters, 67,393 properties total (class 51,822 + struct 15,571), 65,621 annotated properties (class 50,143 + struct 15,478).
- **Executable check** (from the repository root):
  ```python
  python3 -c "import json; d=json.load(open('json/CndaunTlessSDK1147.json', encoding='utf-8')); print({k: len(d[k]) for k in ('classes','structs','enums')}); print(sum(len(c.get('fn', [])) for c in d['classes'].values()))"
  ```
  Check a specific class or field by printing `d['classes'][full_name]['pp']` / `['fn']`; check `meta.sources` for provenance.

### 2. Headers and layouts

- **What exists**: `include/` (116 headers, including `CndaunTlessSDK1147_runtime.hpp`, prelude, main layout header, `oop.hpp`, structs/enums entry headers, and 110 module struct headers) and `split/` (22,510 files: 6,494 `_classes.hpp`, 6,494 `_parameters.hpp`, 6,494 `_functions.hpp`, 2,915 `_functions.cpp`, 110 module headers, and 3 aggregate headers). Headers provide offsets, sizes, real inheritance `Oop` form, UPROPERTY annotations, and `kPs` / `kExec_` markers. Class size comments: 11,048 classes; bool bitfields: 7,135.
- **What is missing / boundary**: headers are generated artifacts; do not hand-edit them. Compilation only proves syntax/type structure: the recorded check is 22,626 translation units with MSVC 14.44.35207 `/Zs`, 0 errors. No header-generated wrapper is runtime call-tested. `ParmsSize` may differ from header assumptions: `AoeLocation` is 48 in `hpp` but 176 at runtime, so stack buffers must follow `fn[].ps`/`kPs_*`/runtime. `pkg_index` covers 11,046 / 11,049 classes and `oop.hpp` covers 11,045 / 11,049: the generator uses one identifier per class short name, and 4 short-name collisions (8 classes → 4 keys) plus one legacy P0b comment key (`3rdparty_chroma_bpc_C`) explain the difference; no class source is missing (details in [static gap audit](CndaunTlessSDK1147_validation.md#static-data-gap-audit-2026-12-17)).
- **Evidence level**: static compile (syntax), three-source static cross-check for layout numbers.
- **Executable check**:
  ```python
  python3 -c "from pathlib import Path; r=Path('.'); h=list((r/'include').rglob('*.hpp')); s=[p for p in (r/'split').rglob('*') if p.suffix in ('.hpp','.cpp')]; print(len(h), len(s), len(h)+len(s))"
  ```
  For a layout, open `split/<Package>_classes.hpp` or `include/...`; the full compile procedure and toolchain are in [README «Compile self-check»](../README.md#compile-self-check).

### 3. Offsets and three-source validation

- **What exists**: `docs/CndaunTlessSDK1147_offsets.md` (curated offset tables), `docs/CndaunTlessSDK1147_validation.md` / `.zh-CN.md` (three-source cross-check and native validation), and `docs/CndaunTlessSDK1147_pkg_index.json` (class short name → package path, 11,046 classes / 11,044 inheritance edges).
- **What is missing / boundary**: the validation report records conflicts rather than proving runtime values: 0 property-offset conflicts and 1 struct-size row flagged by the stat rule, which is `RootMotionSource` comparing hpp unaligned 152 with jmap aligned 160 while aligned sizes both equal 160 (not a real layout conflict; see [static gap audit](CndaunTlessSDK1147_validation.md#static-data-gap-audit-2026-12-17)). `ParmsSize` takes the runtime value rather than blindly trusting `hpp`. The static-check layer does not establish live instance values or runtime layout at execution time.
- **Evidence level**: three-source static cross-check; native portion is IDA static disassembly.
- **Executable check**: read the summary tables in `docs/CndaunTlessSDK1147_validation.md`; inspect any conflict row before trusting the corresponding field. Check index coverage with:
  ```python
  python3 -c "import json; d=json.load(open('json/CndaunTlessSDK1147.json', encoding='utf-8')); p=json.load(open('docs/CndaunTlessSDK1147_pkg_index.json', encoding='utf-8')); print(p.get('count'), len(p.get('cls_to_pkg', {})), len(d['classes']))"
  ```

### 4. Parameter structs, `kPs`, and wrappers

- **What exists**: `split/<Package>_parameters.hpp` contains 27,845 parameter structs (`pack(1)`, `static_assert(sizeof == ParmsSize)`), all with a matching `kPs_*` stack-buffer lower bound in `_functions.hpp`. `split/<Package>_functions.cpp` / `.hpp` contain 29,098 type-safe wrappers in `namespace Call`: 24,854 with parameters and 4,244 no-argument. The wrapper layer is a thin enqueue over `Runtime::Exec`.
- **What is missing / boundary**: 38,659 total functions vs 27,845 parameter structs: **10,814 functions have no parameter struct**. Missing structs split into `ps=0` functions and functions whose jmap flags are entirely empty, where formals cannot be distinguished from blueprint locals (generating them blindly could pass locals as parameters). 2,991 parameter structs have no wrapper; 9,561 functions have no wrapper of any kind. A missing wrapper/struct is a coverage boundary, not proof that the function is absent or uncallable. The wrapper and parameter structs have static compile checks only; no runtime invocation matrix exists.
- **Evidence level**: static compile (22,626 TUs, 0 errors; 27,845 `static_assert`s); coverage numbers are measured from the generated set; runtime not closed.
- **Executable check**: search the generated files for a wrapper:
  ```python
  python3 - <<'PY'
  import json
  d = json.load(open('json/CndaunTlessSDK1147.json', encoding='utf-8'))
  full_name = next(k for k in d['classes'] if d['classes'][k].get('pp') and d['classes'][k].get('fn'))
  function_name = d['classes'][full_name]['fn'][0]['n']
  c = d['classes'][full_name]
  print("class:", full_name)
  print("sample function:", function_name, [f for f in c['fn'] if f['n'] == function_name])
  PY
  ```
  Then grep `Call_<Class>_<Function>` in `split/` and `kPs_<...>` in the matching `_functions.hpp`; also check `fn[].ps` and `p[]`. Use the parameter struct and `static_assert` when present.

### 5. CDO defaults (`cdo.json`)

- **What exists**: `json/CndaunTlessSDK1147_cdo.json` — factory defaults for **9,407 / 11,049 classes (85.1%)**, taken from jmap `Default__*` `property_values`.
- **What is missing / boundary**: **1,642 classes have no CDO entry**; they were never instantiated in the captured game processes. This is the process-never-instantiated limit, not a claim that those classes lack defaults in the engine. CDO values are factory defaults, **not** live instance values; a runtime gameplay object can change its fields. Check membership before relying on a number or changing a default.
- **Evidence level**: three-source/source data for jmap CDO entries; process-never-instantiated limit for the 1,642 missing classes; runtime not closed.
- **Executable check**:
  ```python
  python3 - <<'PY'
  import json
  c = json.load(open('json/CndaunTlessSDK1147_cdo.json', encoding='utf-8'))
  k = next(iter(c))
  print("class:", k)
  print("in_cdo:", k in c)
  print("default:", c.get(k))
  PY
  ```

### 6. Native tables and blueprint bytecode

- **What exists**: `json/CndaunTlessSDK1147_native.json` / `docs/CndaunTlessSDK1147_native.md`: **212 IDA-derived native entries** (212 modules, 212 matched to class/`ParmsSize`). `json/CndaunTlessSDK1147_native_ext.json` / `docs/..._native_ext.md`: **13,414 extension entries** (`entry_kind`: 12,288 `native`, 1,123 `shared_va`, 3 `none`; `confidence`: 13,370 `verified`, 41 `exact`, 3 `name_only`). `split/*_functions.hpp` marks `kExec_` with four states: `(native)` 10,869 / `(native, shared_va)` 768 (314 shared groups) / `(vm)` 16,205 / `(native, no rva)` 3. `json/..._bytecode.json` and `docs/..._bytecode.md` contain 14,772 functions / 3,918,166 B of token-level bytecode.
- **What is missing / boundary**: `kExec_*` is a reference address, not a call channel. `(vm)` shares the blueprint VM thunk and `(native, shared_va)` points at a shared address; direct calls silently land on the same function. Use the Call layer / executor. The bytecode is token-level disassembly only — no reconstructed high-level CFG/pseudocode. IDA provides addresses/call relations only: that IDB has no PDB; none of its 162,919 names includes core symbols such as `ProcessEvent`/`GObjects`, and its type library has no `FFrame`. There is no runtime native call matrix.
- **Evidence level**: IDA static disassembly (13,370 entries verified by full function name + VA; all 212 original native-table entries resolved); three-source static cross-check for the remaining 41 `exact` addresses; runtime not closed.
- **Executable check**:
  ```python
  python3 -c "import json; n=json.load(open('json/CndaunTlessSDK1147_native_ext.json', encoding='utf-8')); print(n.get('counts') if isinstance(n, dict) else len(n))"
  ```
  Inspect `entry_kind` and `confidence` before attempting a native call; check the marker in `split/<Package>_functions.hpp` with `grep -R "kExec_" split --include=*_functions.hpp`.

### 7. Runtime / in-game (boundary)

- **What exists**: `include/CndaunTlessSDK1147_runtime.hpp` is only an executor interface: `SetExecutor(...)` and `Exec(...)`. The consumer supplies `FindFunction(cls, fn)` → `ProcessEvent(self, fn, parms)` and the return value. `Exec` itself only checks the executor pointer, `self`, and the parameter pointer/size; it does not look up classes. Per the README contract, a wrong `cls` makes `StaticFindObject` return null rather than raising an error.
- **What is missing / boundary**: **this static repository provides no in-game verification loop**. No wrapper/native call has been runtime-verified; runtime instance values, actual gameplay effects, call success, save state, and crash containment are not established here. Any runtime check requires the real game/executor and must be marked **runtime not closed / needs on-device verification**. Out of scope and not claimed: runtime call graphs, blueprint CFG/pseudocode, field-access graphs, automatic semantic annotation, save mapping, crash-address mapping, multi-MOD conflict analysis, UE4SS/CE/IDA export tooling, visualization, knowledge graphs, DSLs, executable specifications, community governance, and dead-code activation.
- **Evidence level**: runtime not closed.
- **Executable check**: none can close this in the static repository. Use the real game to verify; record the test conditions and treat untested results as unverified.

## Minimal lookup flow

1. Confirm the snapshot: `cat VERSION` and `python3 tools/verify_manifest.py` (integrity only; see [README](../README.md)).
2. Identify the class/function/field in `json/CndaunTlessSDK1147.json`; inspect `pp` (offset/type) and `fn` (`ps`, `p`).
3. Cross-check layout and conflicts in `docs/CndaunTlessSDK1147_offsets.md` / `docs/CndaunTlessSDK1147_validation.md`.
4. Check parameter struct / `kPs` / wrapper availability; if missing, see the coverage boundaries above.
5. For native calls, check `kExec_` state plus `native_ext` `entry_kind`/`confidence`; never directly call `(vm)` or `shared_va`.
6. For defaults, check `cdo.json` and whether the class exists; remember CDO is not an instance value.
7. If a change has no effect, follow [No-effect troubleshooting](CndaunTlessSDK1147_no_effect_troubleshooting.md); treat external feedback (including `Table.Values`) as pending verification until reproduced in-game.

## Source files

- `README.md` / `README.zh-CN.md` — usage, counts, verification status, gaps.
- `VERSION`, `MANIFEST.txt` — fixed snapshot and file fingerprints.
- `include/CndaunTlessSDK1147_runtime.hpp` — executor interface contract.
- `docs/CndaunTlessSDK1147_validation.md` / `.zh-CN.md` — three-source and native checks.
- `docs/CndaunTlessSDK1147_offsets.md`, `docs/CndaunTlessSDK1147_native.md`, `docs/CndaunTlessSDK1147_native_ext.md`, `docs/CndaunTlessSDK1147_bytecode.md` — referenced lookup layers.
- `json/CndaunTlessSDK1147.json`, `_cdo.json`, `_native.json`, `_native_ext.json`, `_bytecode.json` — machine-readable layers.

All numbers in this document are for the fixed 1.14.7-r20261129 snapshot. Do not substitute 1.4.4 data or unverified external conclusions. No runtime verification is claimed.
