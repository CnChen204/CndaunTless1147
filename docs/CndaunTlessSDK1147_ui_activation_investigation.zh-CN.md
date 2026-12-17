# 死代码 / UI 激活调查模板

适用于 MOD 改了控件、武器切换控件或 UI 流程但没有效果时的排查。本文件只是**调查清单与证据收集模板**，不判定任何类或函数为死代码；每条结论都必须标注证据等级，仅运行时才能回答的问题在实机验证前保持未闭环。

## 证据等级

| 等级 | 含义 | 来源 |
|---|---|---|
| L1 类/字段 | 类、父类、属性、偏移或函数在静态 SDK 中存在 | `json/CndaunTlessSDK1147.json`，用 `tools/query_sdk.py` 查询 |
| L1-source | 字段/函数仅来自反射元数据、未带注解 | 同上，查看 `src` / `ts` / `unknown` |
| L2 静态引用 | 存在名称/VA 配对或字节码记录 | `native_ext.json`、`native.json`、`bytecode.json` |
| L3 运行时 | 游戏内实际执行了调用 / 实际创建了控件 | 需游戏 + 运行时 dump/UE4SS 等；**本仓库未采集** |

## 清单

### 1. 类与控件是否存在

- [ ] 类存在：`python tools/query_sdk.py --class <WidgetClass_C>`
- [ ] 记录 `short`、父类链 `super`、`src`、`sz`，以及是蓝图生成类（`*_C`）还是原生 `/Script/...` 类。
- [ ] 查预期控件/容器字段的 `pp`（例如 WidgetTree 持有字段、具名 `WidgetTree`、控件指针字段），记录每个字段的 `offset`、`size`、`type`、`ts`。
- [ ] 查预期 `WidgetBlueprintGeneratedClass` / UFunction 入口的 `fn`，记录 `ps`、`param_count`、`src`、`na`。

### 2. WidgetTree / 绑定是否完整（静态视角）

- [ ] 查 `WidgetTree` 与预期控件/属性名：`python tools/query_sdk.py --field WidgetTree --class <WidgetClass_C>`
- [ ] 确认预期控件对象是否是该类的属性；若缺失，记录“静态反射中不存在”，不要写成“运行时缺失”。
- [ ] 查预期回调/函数名是否存在：`python tools/query_sdk.py --func <FunctionName> --class <WidgetClass_C>`
- [ ] 注意：静态 JSON 只含声明的反射数据；单实例的 WidgetTree 构建和 UFunction 绑定属于运行时状态，在本仓库中**未验证**。

### 3. 函数 / 调用引用

- [ ] 搜索引用函数名：`python tools/query_sdk.py --func <Name>`；记录命中的类以及是否为原生类。
- [ ] 若该名有 native 条目，查看：`python tools/query_sdk.py --func <Name>` 与 `python tools/query_sdk.py --va 0x<VA>`；记录 `entry_kind`（`native` / `shared_va` / `none`）、`confidence`、`source`、`ida_evidence` 行号。
- [ ] 查字节码索引：`json/CndaunTlessSDK1147_bytecode.json` 含 14,772 个函数的 hex token；仓库**未实现**从字节码提取静态调用图，找不到调用关系时必须标“未得出结论”。
- [ ] 追踪 UI 创建路径时留意这些名字：`CreateWidget`、`ConstructObject`、`AddToViewport`、`AddChild`，以及包含它们的蓝图事件。若 SDK 函数索引无命中，记录索引范围限制，不能据此断定调用不存在。
- [ ] `shared_va` 条目的 VA 与其他条目共享：VA 命中不能当作唯一目标的证明。

### 4. CDO / 默认值

- [ ] 查该类在 `json/CndaunTlessSDK1147_cdo.json`（9,407 个 key）中是否有 CDO key，记录有或无。
- [ ] 无 CDO key 表示未采集到该类的 CDO 行（进程中从未实例化的类会缺失，覆盖 9,407 / 11,049），不代表该类未被使用。

### 5. 证据表（每次调查填写）

| 条目 | 类型 | 查询 / 来源 | 查到的值 | 证据等级 | 未确认项 |
|---|---|---|---|---|---|
| 示例：类 | class | `--class Foo_C` | sz=...，super=...，src=... | L1 | — |
| 示例：控件字段 | property | `--field WidgetTree --class Foo_C` | offset=0x...，type=... | L1 | 运行时实例值？ |
| 示例：回调 | function | `--func OnClicked` | ps=...，src=... | L1 | 运行时是否绑定 UFunction？ |
| 示例：native | VA | `--va 0x...` | kind=...，confidence=... | L2 | 是否实际执行？ |

## 报告规则

- 只有拿到 L3 运行时证据才能写“死代码 / 未执行”；否则写“仅有静态证据，运行时未闭环”。
- 不要把其他游戏版本或未经验证的外部说法当作证据。
- 调查过程中不要手改生成的 C++/JSON；若发现缺口，写入 [`static_gap_register.zh-CN.md`](CndaunTlessSDK1147_static_gap_register.zh-CN.md)。
