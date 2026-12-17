# 三源交叉校验报告

[English](CndaunTlessSDK1147_validation.md) | [简体中文](CndaunTlessSDK1147_validation.zh-CN.md)

同一份 1.14.7 数据用三种独立方法取到，互相校验。冲突逐条列出，不做隐藏。

## 覆盖率

| 项 | 数值 |
|---|---|
| 类（源 A hpp） | 8,001 |
| 类（源 B jmap） | 10,451 |
| 类（源 C 运行时） | 10,983 |
| 类（并集） | 11,049 |
| 三源同时覆盖的类 | 7,885 |
| 仅 hpp | 51 |
| 仅 jmap | 17 |
| 仅运行时 | 487 |
| 结构体（hpp） | 3,735 |
| 结构体（jmap） | 3,756 |
| 结构体（并集） | 3,768 |
| 枚举（hpp） | 1,683 |
| 枚举（jmap） | 1,714 |
| 枚举（并集） | 1,715 |

## 一致性

| 项 | 数值 | 说明 |
|---|---|---|
| 属性类型取自 hpp | 36,481 | 最全，含真实枚举名 |
| 属性类型取自 jmap | 13,119 | hpp 没有该类时 |
| 属性类型取自 runtime | 2,216 | 只有运行时 dump 知道的类 |
| 属性类型未知（`uint8_t` 占位） | 6 | 只有运行时 dump、且三源都没有类型的类 |
| hpp vs 运行时 属性偏移不一致的类 | 0 | 应为 0；非 0 说明同一类有两个版本资产 |
| 结构体 hpp vs jmap 偏移不一致 | 0 | 应为 0 |
| 结构体 hpp vs jmap 大小不一致 | 1 | 应为 0 |
| 枚举有真实成员名（hpp） | 1,681 | jmap 的 `NewEnumeratorN` 是占位 |
| 枚举仅 jmap 占位名 | 0 | 这些枚举 hpp 里没有 |

## 布局自检

| 项 | 类 | 结构体 | 说明 |
|---|---|---|---|
| 真重叠（起点落在前一属性内，位域 bool 除外） | 0 | 0 | 应为 0 |
| 属性越界（末地址 > 大小） | 0 | 0 | 应为 0 |
| 无大小 | 1 | 0 | 只有运行时 dump 的类 |

## 结论

- 类总数 **11,049**，结构体 **3,768**，枚举 **1,715**。
- 属性类型有明确来源的（hpp/jmap）占比见上表；剩余 `t_unknown` 是只有运行时 dump 的类（jmap 与 hpp 都没加载到）。
- 类大小以 hpp 的对齐后 Size 为准；运行时 dump 的大小是「最后一个属性末地址」，正好等于 hpp 的 unaligned 值（可交叉验证）。
- 函数 ParmsSize 以运行时为准：hpp 签名只算形参，**不含蓝图局部变量**（`AoeLocation` hpp=48、运行时=176，按 48 分配栈缓冲会溢出）。
- 枚举成员名优先取 hpp（真实名字），值取 jmap；两者数量不一致时保留 hpp 名字与顺序值。

## 编译自检

全部 22,626 个编译单元用 MSVC 14.44.35207 做过纯语法检查（`/nologo /Zs /std:c++20 /EHsc /utf-8`），**0 error**：

| 范围 | 结果 |
|---|---|
| `include/` 116 个头文件（6 个聚合头 + 110 个模块结构体头） | 0 error |
| `split/` 22,510 个单元（6,494 classes + 6,494 parameters + 6,494 functions.hpp + 2,915 functions.cpp + 110 个模块结构体头 + 3 个聚合头） | 0 error |

为了让「只有前置声明」的陌生类型也能编译：

- 按值使用的未知类型 → 输出成 `uint8_t Name[大小]`，注释保留原类型名（大小来自偏移表，布局仍然正确）。
- 指针指向的未知类型 → 输出成 `struct X* p;`（elaborated 声明，避免成员名与类型名同名时被成员遮蔽）。

## native 层交叉验证

- 覆盖率：native 表 **212 条**，全部 **212 条**能按函数名挂到仓库里的类与 ParmsSize；两条截断的 IDA 名字已补全（`GetApproximateRotatedTranslationFromMontage`、`GetPrimitiveOverlappingComponents_Native`）。
- 扩展表：**13,414** 条中，**13,370** 条经 IDA 完整函数名 + VA 验证（`ida_evidence`），**41** 条仍为 `exact`（仅有反射 `na`），**3** 条 `name_only`；验证只确认函数名与地址，不确认 UClass 归属或运行时行为。
- `ArchonAmmoComponent.MaxAmmoCount` hpp 偏移 `0xB0` ↔ 反汇编 `mov eax,[rbx+0B0h]`（`sub_14220CB00`）**一致**；且该偏移在 native 侧无写入点 → 上限来自数据配置。
- `GetItemId` 反汇编读 `+0x240/+0x248`，与仓库 `ArchonInventoryItem_Weapon.ItemId@0x70`（hpp 侧 FName）不是同一字段，注意区分。
- `ApplyArchonPointDamageFromTable` ps=360 与运行时 dump、jmap 三源一致。