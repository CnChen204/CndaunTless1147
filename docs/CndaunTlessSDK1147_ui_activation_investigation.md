# Dead code / UI activation investigation template

Use this template when a MOD changes a widget, weapon-switch control, or UI flow and the change has no effect. It is a **checklist and evidence-collection template only**: it does not assert that any class or function is dead. Every conclusion must name its evidence level; runtime-only questions stay open until tested in game.

## Evidence levels

| Level | Meaning | Where it comes from |
|---|---|---|
| L1 class/field | The class, parent, property, offset, or function exists in the static SDK | `json/CndaunTlessSDK1147.json` via `tools/query_sdk.py` |
| L1-source | The field/function exists only in reflection metadata and is not annotated | same, check `src` / `ts` / `unknown` |
| L2 static reference | A name/VA pair or bytecode record exists for the target | `native_ext.json`, `native.json`, `bytecode.json` |
| L3 runtime | The call actually executes / the widget is actually created in game | requires the game + runtime dump/UE4SS or equivalent; **not collected in this repository** |

## Checklist

### 1. Class and control presence

- [ ] Class exists: `python tools/query_sdk.py --class <WidgetClass_C>`
- [ ] Check `short`, `super` chain, `src`, `sz`, and whether the class is `*_C` (blueprint-generated) or a native `/Script/...` class.
- [ ] Check `pp` names for the expected control/holder fields (for example a widget tree holder, a named `WidgetTree`, or a widget pointer field) and record each field's `offset`, `size`, `type`, `ts`.
- [ ] Check `fn` names for expected `WidgetBlueprintGeneratedClass` / UFunction entry points; record `ps`, `param_count`, `src`, `na`.

### 2. WidgetTree / binding completeness (static view)

- [ ] Query `WidgetTree` and expected widget/property names: `python tools/query_sdk.py --field WidgetTree --class <WidgetClass_C>`
- [ ] Confirm whether the expected widget object is a property of the class; if it is absent, record "not in static reflection" rather than "missing at runtime".
- [ ] Check whether the expected callback/function name is present: `python tools/query_sdk.py --func <FunctionName> --class <WidgetClass_C>`
- [ ] Note: static JSON contains declared reflection data only. Per-instance WidgetTree construction and UFunction binding are runtime state and remain **unverified** here.

### 3. Function / call references

- [ ] Search the reference-function name: `python tools/query_sdk.py --func <Name>`; record matching classes and whether the class is a native class.
- [ ] If the name has a native entry, inspect it: `python tools/query_sdk.py --func <Name>` and `python tools/query_sdk.py --va 0x<VA>`; record `entry_kind` (`native` / `shared_va` / `none`), `confidence`, `source`, `ida_evidence` line.
- [ ] Search the bytecode index: `json/CndaunTlessSDK1147_bytecode.json` has 14,772 functions (hex tokens); static call-graph extraction from bytecode is **not** implemented and must be marked "not concluded".
- [ ] Names to look for when tracing a UI creation path: `CreateWidget`, `ConstructObject`, `AddToViewport`, `AddChild`, and the blueprint event that contains them. If the SDK function index has no hit, record the limit of the index instead of concluding the call does not exist.
- [ ] `shared_va` entries share a VA with another entry: do not treat a VA match as proof of a unique target.

### 4. CDO / defaults

- [ ] Check whether the class has a CDO key in `json/CndaunTlessSDK1147_cdo.json` (9,407 keys) and record key presence or absence.
- [ ] `cdo` absence means no CDO row was captured (classes never instantiated in the process remain missing; 9,407 / 11,049 covered), not that the class is unused.

### 5. Evidence table (fill per investigation)

| Item | Kind | Query / source | Value found | Evidence level | Open question |
|---|---|---|---|---|---|
| Example: class | class | `--class Foo_C` | sz=..., super=..., src=... | L1 | — |
| Example: widget field | property | `--field WidgetTree --class Foo_C` | offset=0x..., type=... | L1 | runtime instance value? |
| Example: callback | function | `--func OnClicked` | ps=..., src=... | L1 | is UFunction bound at runtime? |
| Example: native | VA | `--va 0x...` | kind=..., confidence=... | L2 | executes? |

## Reporting rules

- Only state "dead / not executed" if L3 runtime evidence is present; otherwise write "static evidence only, runtime unclosed".
- Do not cite another game version or an unverified external claim as evidence.
- Do not hand-edit generated C++/JSON while investigating; if a gap is found, add it to [`static_gap_register.md`](CndaunTlessSDK1147_static_gap_register.md) instead.
