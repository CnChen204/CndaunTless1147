# 覆盖链与数据边界

[English](CndaunTlessSDK1147_coverage_chain.md) | [简体中文](CndaunTlessSDK1147_coverage_chain.zh-CN.md)

本文说明固定快照 **`1.14.7-r20261129`**（`Dauntless 1.14.7`，`rel-1.14.7-e3ba1016`，引擎 `4.26.2-647472+++dauntless+rel-1.14.7`）中，一个类、字段或函数如何贯穿各层，以及每一层在哪里停止。本文只是静态数据参考地图，不是运行时验证报告。请先用 `VERSION` 与 `MANIFEST.txt` 确认快照（见 [README](../README.zh-CN.md)）。

## 证据等级

| 等级 | 含义 |
|---|---|
| **静态编译** | 生成的头部/翻译单元通过了已记录的 MSVC 语法检查（`/Zs`）。只证明语法与类型结构，不证明运行时行为。 |
| **三源静态交叉** | `hpp` 头文件 + `jmap` + 运行时反射 dump 在合并结果上一致。偏移、大小与 `ParmsSize` 仍可能需要运行时复核。 |
| **IDA 静态反汇编** | native 地址/签名经过 IDA 输出核对。这是静态分析，不证明实际游戏中调用会成功。 |
| **进程未实例化限制** | 部分类从未在采集到的进程中出现，因此缺少工厂默认值。 |
| **运行时未闭环** | 本静态仓库不提供实机调用/行为验证。 |
| **外部反馈待验证** | 来自用户或外部对话的反馈；仓库内没有能证明或复现它的数据。 |

## 覆盖链

### 1. 机器可读源 JSON

- **有什么**：`json/CndaunTlessSDK1147.json`，包含按全名索引的 `classes`、`structs`、`enums` 映射（`meta` 记录三源与校验信息）。类条目有 `full`、`c`（短名）、`sup`、`sz`、`unal`、`al`、`pp`（属性）、`fn`（函数）、`src`。函数条目有 `n`、`ps`（`ParmsSize`）、`p`（形参/局部变量）、`na`（存在时附 native 地址）。属性字段包括 `n`（名字）、`o`（偏移）、`s`（大小）、`t`（C++ 类型）、`ts`（类型来源）、`ty`（种类）、`ad`（数组维数）、`fl`（标志）、`pf`（标志注解）。
- **缺什么 / 边界**：这是固定的 1.14.7 合并数据，不是实时进程 dump。它不包含实例运行时值、DataTable 行数据/`Table.Values`、运行时调用图或字段访问图。属性类型来源为 `hpp 36,481 / jmap 13,119 / runtime 2,216 / 未知 6`。此处不存在的类不能证明游戏中不存在，只能说明不在这份合并数据里。
- **证据等级**：三源静态交叉（`hpp` + `jmap` + 运行时 dump 合并）。
- **实测数字**：11,049 个类（`*_C` 6,354）、3,768 个结构体、1,715 个枚举、38,659 个函数、27,068 个带类型形参的函数、67,393 个属性（类 51,822 + 结构体 15,571）、65,621 个带注解属性（类 50,143 + 结构体 15,478）。
- **可执行检查**（在仓库根目录）：
  ```python
  python3 -c "import json; d=json.load(open('json/CndaunTlessSDK1147.json', encoding='utf-8')); print({k: len(d[k]) for k in ('classes','structs','enums')}); print(sum(len(c.get('fn', [])) for c in d['classes'].values()))"
  ```
  检查特定类或字段时打印 `d['classes'][类全名]['pp']` / `['fn']`；查 `meta.sources` 可确认来源。

### 2. 头文件与布局

- **有什么**：`include/`（116 个头文件，含 `CndaunTlessSDK1147_runtime.hpp`、prelude、主布局头、`oop.hpp`、结构体/枚举入口，以及 110 个模块结构体头）和 `split/`（22,510 个文件：6,494 个 `_classes.hpp`、6,494 个 `_parameters.hpp`、6,494 个 `_functions.hpp`、2,915 个 `_functions.cpp`、110 个模块头与 3 个聚合头）。头文件提供偏移、大小、真实继承 `Oop` 形式、UPROPERTY 注解以及 `kPs` / `kExec_` 标记。类大小注释覆盖 11,048 个类；bool 位域 7,135 个。
- **缺什么 / 边界**：头文件是生成产物，禁止手改。编译只证明语法/类型结构：已记录检查为 22,626 个翻译单元经 MSVC 14.44.35207 `/Zs`，0 错误。头文件生成的 wrapper 均未做运行时调用验证。`ParmsSize` 可能与头文件假设不同：`AoeLocation` 在 `hpp` 中是 48，运行时是 176，因此栈缓冲必须按 `fn[].ps`/`kPs_*`/运行时处理。`pkg_index` 覆盖 11,046 / 11,049 个类、`oop.hpp` 覆盖 11,045 / 11,049 个类：生成器按类短名一对一取标识符，4 组短名碰撞（8 类 → 4 个 key）加 1 个 P0b 旧注释 key（`3rdparty_chroma_bpc_C`）解释了差值；没有缺失类源（详见[静态数据缺口审计](CndaunTlessSDK1147_validation.zh-CN.md#静态数据缺口审计2026-12-17)）。
- **证据等级**：静态编译（语法）；布局数字为三源静态交叉。
- **可执行检查**：
  ```python
  python3 -c "from pathlib import Path; r=Path('.'); h=list((r/'include').rglob('*.hpp')); s=[p for p in (r/'split').rglob('*') if p.suffix in ('.hpp','.cpp')]; print(len(h), len(s), len(h)+len(s))"
  ```
  查看布局时打开 `split/<Package>_classes.hpp` 或 `include/...`；完整编译流程与工具链见 [README 的「编译自检」](../README.zh-CN.md#编译自检)。

### 3. 偏移与三源校验

- **有什么**：`docs/CndaunTlessSDK1147_offsets.md`（整理的偏移表）、`docs/CndaunTlessSDK1147_validation.md` / `.zh-CN.md`（三源交叉校验与 native 验证）、`docs/CndaunTlessSDK1147_pkg_index.json`（类短名 → 包路径，11,046 个类 / 11,044 条继承边）。
- **缺什么 / 边界**：校验报告记录冲突，不等于运行时值：属性偏移冲突 0 条；结构体大小统计的 1 条是 `RootMotionSource` 拿 hpp 非对齐 152 对比 jmap 对齐 160，而对齐后两边均为 160，非真实布局冲突（见[静态数据缺口审计](CndaunTlessSDK1147_validation.zh-CN.md#静态数据缺口审计2026-12-17)）。`ParmsSize` 取运行时值，不盲信 `hpp`。静态校验层不能确认真实实例值或执行时的实际布局。
- **证据等级**：三源静态交叉；native 部分为 IDA 静态反汇编。
- **可执行检查**：阅读 `docs/CndaunTlessSDK1147_validation.md` 的汇总表；使用字段前先查对应冲突行。索引覆盖可用下面命令检查：
  ```python
  python3 -c "import json; d=json.load(open('json/CndaunTlessSDK1147.json', encoding='utf-8')); p=json.load(open('docs/CndaunTlessSDK1147_pkg_index.json', encoding='utf-8')); print(p.get('count'), len(p.get('cls_to_pkg', {})), len(d['classes']))"
  ```

### 4. 参数结构体、`kPs` 与 wrapper

- **有什么**：`split/<Package>_parameters.hpp` 有 27,845 个参数结构体（`pack(1)` + `static_assert(sizeof == ParmsSize)`），全部在 `_functions.hpp` 有对应的 `kPs_*` 栈缓冲下限。`split/<Package>_functions.cpp` / `.hpp` 提供 29,098 个类型安全 wrapper（`namespace Call`：24,854 个带参数、4,244 个无参）。wrapper 是 `Runtime::Exec` 的薄入队层。
- **缺什么 / 边界**：38,659 个函数对应 27,845 个参数结构体，**10,814 个函数没有参数结构体**。缺少的分两类：`ps=0` 的函数，以及 jmap 标志全空、形参与蓝图局部变量无法区分的函数（硬生成可能把局部变量当形参传入）。2,991 个参数结构体没有 wrapper；9,561 个函数没有任何 wrapper。缺少 wrapper/结构体是覆盖率边界，不证明函数不存在或不能调用。wrapper 与参数结构体只做过静态编译检查，没有运行时调用矩阵。
- **证据等级**：静态编译（22,626 个翻译单元 0 错误；27,845 条 `static_assert`）；覆盖率由生成集合实测；运行时未闭环。
- **可执行检查**：在生成文件中查找 wrapper：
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
  然后在 `split/` 中 grep `Call_<Class>_<Function>`，在对应 `_functions.hpp` 中查 `kPs_<...>`；同时检查 `fn[].ps` 与 `p[]`。存在参数结构体时按其大小与 `static_assert` 处理。

### 5. CDO 默认值（`cdo.json`）

- **有什么**：`json/CndaunTlessSDK1147_cdo.json` —— **9,407 / 11,049 个类（85.1%）**的工厂默认值，来自 jmap `Default__*` 的 `property_values`。
- **缺什么 / 边界**：**1,642 个类没有 CDO 条目**；它们在采集的进程里从未实例化。这是进程未实例化限制，不代表引擎里没有默认值。CDO 是工厂默认值，**不是**运行时实例值；运行中的游戏对象可以改字段。依赖数字或修改默认值前，先确认类是否存在。
- **证据等级**：jmap CDO 条目的三源/源数据；缺失的 1,642 类为进程未实例化限制；运行时未闭环。
- **可执行检查**：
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

### 6. Native 表与蓝图字节码

- **有什么**：`json/CndaunTlessSDK1147_native.json` / `docs/CndaunTlessSDK1147_native.md`：**212 条 IDA native 条目**（212 个模块，212 条匹配到类/`ParmsSize`）。`json/CndaunTlessSDK1147_native_ext.json` / `docs/..._native_ext.md`：**13,414 条扩展条目**（`entry_kind`：12,288 `native`、1,123 `shared_va`、3 `none`；`confidence`：13,370 `verified`、41 `exact`、3 `name_only`）。`split/*_functions.hpp` 的 `kExec_` 有四态：`(native)` 10,869 / `(native, shared_va)` 768（314 个共享组）/ `(vm)` 16,205 / `(native, no rva)` 3。`json/..._bytecode.json` 与 `docs/..._bytecode.md` 含 14,772 个函数 / 3,918,166 B 的 token 级字节码。
- **缺什么 / 边界**：`kExec_*` 是参考地址，不是调用通道。`(vm)` 共用蓝图 VM thunk，`(native, shared_va)` 指向共享地址；直接调用会静默落到同一个函数。请走 Call 层/执行器。字节码只有 token 级反汇编，没有还原高级 CFG/伪代码。IDA 只提供地址/调用关系：该 IDB 无 PDB，162,919 个名字不含 `ProcessEvent`/`GObjects` 等核心符号，类型库没有 `FFrame`。没有 native 运行时调用矩阵。
- **证据等级**：IDA 静态反汇编（13,370 条经完整函数名 + VA 验证；212 条原始 native 表条目全部闭合）；其余 41 条 `exact` 地址来自三源静态交叉；运行时未闭环。
- **可执行检查**：
  ```python
  python3 -c "import json; n=json.load(open('json/CndaunTlessSDK1147_native_ext.json', encoding='utf-8')); print(n.get('counts') if isinstance(n, dict) else len(n))"
  ```
  尝试 native 调用前检查 `entry_kind` 与 `confidence`；在 `split/<Package>_functions.hpp` 中用 `grep -R "kExec_" split --include=*_functions.hpp` 查标记。

### 7. 运行时 / 游戏内（边界）

- **有什么**：`include/CndaunTlessSDK1147_runtime.hpp` 只是执行器接口：`SetExecutor(...)` 与 `Exec(...)`。由使用方提供 `FindFunction(cls, fn)` → `ProcessEvent(self, fn, parms)` 及返回值。`Exec` 自身只检查执行器指针、`self` 和参数指针/大小，不查找类。按 README 契约，错误的 `cls` 会让 `StaticFindObject` 返回空而不是抛异常。
- **缺什么 / 边界**：**本静态仓库不提供实机验证闭环**。没有任何 wrapper/native 调用做过运行时验证；运行时实例值、实际游戏效果、调用是否成功、存档状态与崩溃隔离都不在此证明范围内。任何运行时检查都需要真实游戏/执行器，并应标为**运行时未闭环 / 需实机复核**。未做且不声称支持：运行时调用图、蓝图 CFG/伪代码、字段访问图、自动语义标注、存档映射、崩溃地址映射、多 MOD 冲突、UE4SS/CE/IDA 导出、可视化、知识图谱、DSL、可执行规格、社区治理、死代码激活。
- **证据等级**：运行时未闭环。
- **可执行检查**：静态仓库内无法闭环；在真实游戏中验证并记录测试条件，未测结果一律视为未验证。

## 最小检索路径

1. 确认快照：`cat VERSION` 与 `python3 tools/verify_manifest.py`（只做完整性校验，见 [README](../README.zh-CN.md)）。
2. 在 `json/CndaunTlessSDK1147.json` 找类/函数/字段；看 `pp`（偏移/类型）与 `fn`（`ps`、`p`）。
3. 用 `docs/CndaunTlessSDK1147_offsets.md` / `docs/CndaunTlessSDK1147_validation.md` 核对布局与冲突。
4. 查参数结构体 / `kPs` / wrapper 是否存在；缺失时看上面的覆盖边界。
5. 查 native 时核对 `kExec_` 状态与 `native_ext` 的 `entry_kind`/`confidence`；绝不直接调用 `(vm)` 或 `shared_va`。
6. 查默认值时看 `cdo.json` 及类是否存在；记住 CDO 不是实例值。
7. 改了不起作用时按 [无效修改排查索引](CndaunTlessSDK1147_no_effect_troubleshooting.zh-CN.md) 走；外部反馈（含 `Table.Values`）在实机复现前一律视为待验证。

## 来源文件

- `README.md` / `README.zh-CN.md` —— 用法、数字、验证状态、缺口。
- `VERSION`、`MANIFEST.txt` —— 固定快照与文件指纹。
- `include/CndaunTlessSDK1147_runtime.hpp` —— 执行器接口契约。
- `docs/CndaunTlessSDK1147_validation.md` / `.zh-CN.md` —— 三源与 native 校验。
- `docs/CndaunTlessSDK1147_offsets.md`、`docs/CndaunTlessSDK1147_native.md`、`docs/CndaunTlessSDK1147_native_ext.md`、`docs/CndaunTlessSDK1147_bytecode.md` —— 各检索层。
- `json/CndaunTlessSDK1147.json`、`_cdo.json`、`_native.json`、`_native_ext.json`、`_bytecode.json` —— 机器可读层。

本文所有数字针对固定快照 1.14.7-r20261129。不要混用 1.4.4 数据或未验证的外部结论。本文不声称做过运行时验证。
