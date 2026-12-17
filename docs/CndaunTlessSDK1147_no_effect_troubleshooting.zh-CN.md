# 无效修改排查索引

[English](CndaunTlessSDK1147_no_effect_troubleshooting.md) | [简体中文](CndaunTlessSDK1147_no_effect_troubleshooting.zh-CN.md)

针对固定快照 **`1.14.7-r20261129`**（`Dauntless 1.14.7`，`rel-1.14.7-e3ba1016`，引擎 `4.26.2-647472+++dauntless+rel-1.14.7`）的按症状排查索引。本文是静态数据排查索引，**不是**运行时验证报告。本静态仓库**不提供实机验证闭环**：下面每一项运行时相关判断都是**运行时未闭环 / 需实机复核**。分层地图与证据等级说明见 [覆盖链与数据边界](CndaunTlessSDK1147_coverage_chain.zh-CN.md)。

**本文使用的证据等级**：`静态编译`、`三源静态交叉`、`IDA 静态反汇编`、`进程未实例化限制`、`运行时未闭环`、`外部反馈待验证`。

## 排查前先做

1. **确认固定快照**：读 `VERSION`（必须是 `1.14.7-r20261129`），并在仓库根目录运行 `python3 tools/verify_manifest.py`。校验失败先恢复匹配的快照；版本不同或数据混用会污染对比结果。
2. **明确症状**：A（改了没反应）、B（改了还是原值）、C（调用没执行 / `Exec` 返回空）、D（表/预设覆盖，仅外部反馈）。
3. **分开静态事实与运行时行为**：仓库能确认类/字段/函数是否存在、记录的布局、参数结构体/`kPs`/wrapper 是否存在，以及生成文件怎么写；不能确认修改是否到达存活对象，也不能确认游戏内调用是否执行。

## A. 改了没反应

| 检查项 | 看哪里 | 证据等级 | 可执行检查 | 何时需要实机验证 |
|---|---|---|---|---|
| 版本正确 / 快照未混用 | `VERSION`、`MANIFEST.txt` | 静态指纹 | `cat VERSION`；`python3 tools/verify_manifest.py` | 文件来自其他构建或校验失败时 |
| 类、字段、函数存在 | `json/CndaunTlessSDK1147.json`（`classes`、`structs`、`enums`、`pp`、`fn`） | 三源静态交叉 | 下面的 Python 检查 | 名称只存在于实时进程 dump、不在本快照时 |
| 记录到的偏移/类型符合预期 | 属性 `o`、`s`、`t`、`ts`；`docs/CndaunTlessSDK1147_offsets.md`；`docs/CndaunTlessSDK1147_validation.md` | 三源静态交叉 | 打印属性条目；检查校验表 | 写原始内存/字段时；需在游戏内核实真实对象与布局 |
| 修改落到正确产物 | 生成的 `split/`、`include/`、`json/` 是只读数据；仓库文档不描述游戏补丁加载 | 静态仓库范围 | 确认改了哪个文件；不要手改生成产物 | 总是需要；仓库无法证明 mod/补丁被加载 |
| 默认值与运行中实例 | `json/CndaunTlessSDK1147_cdo.json` | 进程未实例化限制；运行时未闭环 | 见 B | 值从运行中对象读取时 |
| 表/预设覆盖 | 只有外部反馈；见 D | 外部反馈待验证；运行时未闭环 | 见 D | 总是需要；须在游戏中复现 |

存在性/字段检查（替换类名、字段名、函数名）：

```python
python3 - <<'PY'
import json
d = json.load(open('json/CndaunTlessSDK1147.json', encoding='utf-8'))
full_name = next(k for k in d['classes'] if d['classes'][k].get('pp') and d['classes'][k].get('fn'))
c = d['classes'][full_name]
print("class:", full_name)
print("properties:", c['pp'][:5])
print("functions:", c['fn'][:5])
# 要定点检查时，把动态选择改成目标类全名/字段名/函数名。
PY
```

A 的边界提醒：

- 属性类型来源可能是 `hpp 36,481 / jmap 13,119 / runtime 2,216 / 未知 6`；6 个属性没有已知类型来源，静态上不能确认其精确 C++ 类型。
- 校验记录属性偏移冲突 0 条、结构体大小冲突 1 条；相信布局前先看该行。`ParmsSize` 取运行时值（`AoeLocation`：`hpp` 48，运行时 176）。
- `cdo.json` 不是实时状态，见 B；本仓库未证实 `Table.Values`，见 D。

## B. 改了还是原值

- **CDO 默认值是工厂默认值，不是实例运行时值。** `json/CndaunTlessSDK1147_cdo.json` 包含 jmap `Default__*` 的 `property_values`，覆盖 **9,407 / 11,049 个类（85.1%）**。剩余 **1,642 个类**没有条目，因为它们在采集的进程里从未实例化——属于**进程未实例化限制**，不代表引擎没有默认值。真实游戏对象在创建/重置后或经玩法逻辑可能覆盖 CDO 值；这部分是**运行时未闭环**，必须实机验证。
- **改之前检查是否存在**：如果类 key 不在 `cdo.json`，静态仓库没有该类的工厂默认值记录，不要拿别的类的值推断。存在也只代表记录的默认值来源。
  ```python
  python3 - <<'PY'
  import json
  c = json.load(open('json/CndaunTlessSDK1147_cdo.json', encoding='utf-8'))
  k = next(iter(c))
  print("class:", k)
  print("in_cdo:", k in c)
  print("default:", c.get(k))
  # 要定点检查时，把 k 设成目标类全名。
  PY
  ```
- **确认改的是哪一层**：CDO 修改、运行时实例字段修改、表/资产修改是不同目标。仓库没有实例运行时值，也没有 DataTable 行/`Table.Values` 数据。用引擎/游戏确认实际读取的是哪一层；这必须实机完成。
- **重查布局/类型假设**：按 A 检查 `o`、`s`、`t`、`ts` 与校验冲突。`ts` 未知的属性有 6 个；存在结构体大小冲突 1 条；`ParmsSize` 跟运行时（`AoeLocation`：hpp 48 / 运行时 176）。这些是静态边界，不证明"原值"症状已解决。
- **外部表/预设解释**：如果报告的原因涉及表预设（`Table.Values`），按**外部反馈待验证**处理，见 D。仓库无法证明覆盖机制或预设顺序。改结论前必须在真实游戏中复现。

B 的证据等级：CDO 是否存在及其记录值来自 jmap 静态数据；1,642 个缺失类是进程未实例化限制；实时值行为和覆盖顺序属于**运行时未闭环 / 需实机复核**。

## C. 调用没执行 / `Exec` 返回空

按以下顺序检查。某一步确认了静态边界就停下；任何需要实机执行的判断都保持**运行时未闭环**。

1. **类/函数存在且签名大小符合预期**  
   查 `classes[full]['fn']` 的 `n`、`ps`、`p[]`。证据：三源静态交叉。检查：
   ```python
   python3 - <<'PY'
   import json
   d = json.load(open('json/CndaunTlessSDK1147.json', encoding='utf-8'))
   full_name = next(k for k in d['classes'] if d['classes'][k].get('fn'))
   c = d['classes'][full_name]
   print("class:", full_name)
   print([(f['n'], f.get('ps'), f.get('p')) for f in c['fn']])
   # 要定点检查时，把 full_name 设成目标类全名。
   PY
   ```
   `fn[].ps` 按**栈缓冲大小下限**使用（`AoeLocation` = 176）；只按头文件假设（例如 48）可能不足。

2. **wrapper / 参数结构体 / `kPs` 是否存在**  
   生成覆盖：**38,659 个函数**中有 **27,845 个参数结构体**（72.0%）；**10,814 个函数没有参数结构体**。wrapper **29,098 个**（24,854 带参数 + 4,244 无参）；**2,991 个参数结构体没有 wrapper**；**9,561 个函数没有任何 wrapper**。缺少 wrapper/结构体是覆盖率边界：不表示该 UFUNCTION 不存在或绝对不能调用，但 Call 层没有为它生成类型安全入口/参数布局。  
   - 在 `split/<Package>_parameters.hpp` 查 `Params::<Function>`，在 `_functions.hpp`/`.cpp` 查 `Call_<Class>_<Function>` / `kPs_<...>`（`grep -R "Call_<Class>_<Function>" split`）。
   - 缺参数结构体的函数分两类：`ps=0` 的，以及 jmap 标志全空、无法区分形参与蓝图局部变量的（硬生成可能把局部变量当形参传入）。后者不要自行编造参数布局。证据：静态编译（22,626 个翻译单元 0 错误；27,845 条 `static_assert`）与覆盖实测；没有运行时调用矩阵。

3. **执行器与 `Runtime::Exec` 契约**  
   仓库只提供 `include/CndaunTlessSDK1147_runtime.hpp` 接口：`SetExecutor(ExecFn)` 与 `Exec(self, cls, fn, parms, ps)`；使用方必须提供 `FindFunction(cls, fn)` → `ProcessEvent(self, fn, parms)` 并返回是否派发成功。`Exec` 自身在 `g_exec == nullptr` 或 `self == nullptr` 时返回 false；`ps != 0 && parms == nullptr` 也返回 false。它**不查找类**，只把 `cls`/`fn` 传给执行器。  
   按 README 契约，错误的 `cls`（或执行器找不到类）会让 `StaticFindObject` 返回空而不是抛异常。**务必检查布尔返回值以及类短名/继承/反射路径**；静默忽略 false 表现就像"没效果"。证据：静态头文件/README 契约；真实执行器是否派发到目标引擎函数属于**运行时未闭环**，需实机验证。  
   检查启动时是否调用过一次 `Runtime::SetExecutor(...)`、执行器自身是否返回成功；这些本静态仓库无法替你执行。

4. **`kExec_` 与 native 入口标记**  
   `kExec_*` 是**参考地址，不是调用通道**。`split/*_functions.hpp` 当前标记计数：`(native)` **10,869**、`(native, shared_va)` **768**（314 个共享组）、`(vm)` **16,205**、`(native, no rva)` **3**。  
   - `(native)`：独立 PE 入口；只有在参数块正确（`kPs_` 下限 / 参数结构体）时才可直接调用。  
   - `(native, shared_va)`：多个函数共用同一地址——**不是**独立入口，直接调用会静默落到同一函数。  
   - `(vm)`：蓝图函数共用 VM thunk——**不是**独立入口；走 Call 层/执行器。  
   - `(native, no rva)`：无可用地址。  
   native 扩展数据看 `json/CndaunTlessSDK1147_native_ext.json`：`entry_kind` = `native` 12,288 / `shared_va` 1,123 / `none` 3；`confidence` = 13,370 `verified` / 41 `exact` / 3 `name_only`。212 条原始 IDA native 表条目全部已验证；212 条匹配到类/`ParmsSize`。没有 native 运行时调用矩阵。证据：IDA 静态反汇编 + 三源静态交叉；运行时未闭环。  
   用 `grep -R "kExec_" split --include=*_functions.hpp` 查标记行；尝试直接调用 native 前检查 `entry_kind`/`confidence`。

5. **字节码不是调用机制**  
   `json/CndaunTlessSDK1147_bytecode.json` 含 14,772 个函数 / 3,918,166 B，仅 token 级；不是还原后的 CFG/伪代码，也不能证明调用已执行。证据：仅 token 级反汇编；运行时未闭环。

如果按以上检查后 C 仍失败，请记录类短名、函数名、`ps`、wrapper/结构体是否存在、标记与执行器返回值；剩余步骤是实机验证（不在本静态仓库范围内）。

## D. 表/预设覆盖（谨慎处理）

**状态：外部反馈待验证 + 运行时未闭环。不要当成已确认的 SDK 事实。**

- **外部反馈（2026-12-17）**：用户反馈（聊天截图）说某次修改没生效，并归因于"`Table.Values` 多了一个预设值"（某张表改了还是老样子）。本仓库没有其源数据、表标识、行或可复现测试。
- **静态仓库实际查到的内容**：
  - `classes` 中 DataTable 相关类（6 个）：`/Script/Archon.FeatureFlaggedCompositeDataTable`（`pp`：`FeatureFlaggedTables`）、`/Script/Archon.PlayFabCatalogDataTable`（0 个属性）、`/Script/Archon.PlayFabCatalogDataTableLibrary`（0 个属性，2 个函数）、`/Script/Engine.CompositeDataTable`（`ParentTables`、`OldParentTables`）、`/Script/Engine.DataTable`（`RowStruct`、`bStripFromClientBuilds`、`bSearchableRowEditor`、`bIgnoreExtraFields`、`bIgnoreMissingFields`、`ImportKeyField`，1 个函数）、`/Script/Engine.DataTableFunctionLibrary`（0 个属性，6 个函数）。这些是类/布局声明，不含 DataTable 行数据。
  - 在 `classes` 与 `structs` 全部属性中：名字为 `Values`/`Table`（忽略大小写）**18 条**（全在 structs，如 `ArchonDamageTypeValueArray.Values`、`RBFEntry.Values`、`DistributionLookupTable.Values`、`FloatDistribution.Table`）；类型字符串含 `DataTable`（忽略大小写）**427 条**（如 `UDataTable*` 193、`FDataTableRowHandle` 121、`TArray<FDataTableRowHandle>` 38、`TArray<UDataTable*>` 17、`DataTable*` 15）；组合条件命中 **445 条**（无同时满足）。这些是字段声明/引用，不是表的行内容或 `Table.Values` 容器。
  - `cdo.json` 有 9,407 个 key；存在 4 个 DataTable 类 key（`/Script/Archon.FeatureFlaggedCompositeDataTable`、`/Script/Archon.PlayFabCatalogDataTable`、`/Script/Engine.CompositeDataTable`、`/Script/Engine.DataTable`）；类/属性条目中属性名含 `datatable`（忽略大小写）480 条（精确 `DataTable` 大小写为 388 条），值多为 `None` 或 `/Game/...` 路径字符串；CDO 中精确名为 `Values`/`Table` 的属性 **0** 条。
  - `json/CndaunTlessSDK1147.json` 原文中字面量 `Table.Values` 出现 **0** 次；`"DataTable"` 16 次、`"Values"` 32 次（不是 DataTable 的 `Values` 字段）。
- **结论**：这些静态数据包含 DataTable 类声明、带类型的字段引用、CDO 指针以及名为 `Values` 的结构体字段，但**不包含** DataTable 行内容或 `Table.Values` 结构/字段。本仓库不能证实、复现或反驳所报告的预设覆盖机制。不要写成"`Table.Values` 预设覆盖已证实"，也不要因此改生成数据。它仍是**外部反馈待验证**，需要在真实游戏/资产层核查（不在本仓库范围）。
- **可执行静态检查**：
  ```python
  python3 -c "import json; d=json.load(open('json/CndaunTlessSDK1147.json', encoding='utf-8')); hits=[(grp,n,p['n']) for grp,t in (('class',d['classes']),('struct',d['structs'])) for n,c in t.items() for p in c.get('pp',[]) if str(p.get('n','')).lower() in ('values','table') or 'datatable' in str(p.get('t','')).lower()]; print('property_hits', len(hits), hits[:10])"
  ```
  当前快照结果为 `property_hits 445`（18 条名字命中 + 427 条类型含 `DataTable` 命中）。信任任何预设说法前，也查 `cdo.json` 中具体类是否存在；存在只证明有工厂默认值条目，不证明表的实时状态。
- **何时需要实机验证**：该症状任何时候都需要。改机制前先记录准确的表/行/预设标识，在游戏中确认实际加载的资产/表状态，并做"多预设 / 去预设"对照复现。`Table.Values` 解释在复现前一律视为未验证。

## 最小排查顺序

1. `cat VERSION` + `python3 tools/verify_manifest.py`。
2. A：确认类/字段/函数与静态布局；检查修改是否落在只读生成产物上。
3. B：查 `cdo.json` 是否存在，区分工厂默认值与实例运行时值（1,642 个类缺 CDO；**运行时未闭环**）。
4. C：wrapper/参数结构体/`kPs` → 执行器/返回值 → `fn[].ps`/实参 → `kExec_` 标记与 `native_ext` 的 `entry_kind`/`confidence`。
5. D：表/预设解释 → **外部反馈待验证**；实机验证。
6. 静态上回答不了的部分：标 **运行时未闭环 / 需实机复核**，并在真实游戏中测试。

## 未做且不声称支持

本文与静态仓库**不提供、也不声称支持**：运行时调用图、蓝图高级 CFG/伪代码、字段访问图、自动语义标注、存档映射、崩溃地址映射、多 MOD 冲突、UE4SS/CE/IDA 导出、可视化、知识图谱、DSL、可执行规格、社区治理、死代码激活。本仓库没有验证过任何 wrapper/native 的运行时调用；没有用 1.4.4 数据或未验证的外部结论补当前 1.14.7 快照。

## 来源文件

- `include/CndaunTlessSDK1147_runtime.hpp` —— 执行器接口契约。
- `README.md` / `README.zh-CN.md` —— 数字、`kExec_` 表、验证状态、已知缺口。
- `json/CndaunTlessSDK1147.json`、`_cdo.json`、`_native.json`、`_native_ext.json`、`_bytecode.json`。
- `docs/CndaunTlessSDK1147_validation.md` / `.zh-CN.md`、`docs/CndaunTlessSDK1147_offsets.md`。
- `split/*_parameters.hpp`、`split/*_functions.hpp`、`split/*_functions.cpp`（只读生成产物）。
