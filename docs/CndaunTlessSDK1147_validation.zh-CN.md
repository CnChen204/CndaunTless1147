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
| 结构体 hpp vs jmap 大小不一致 | 1 | 统计规则把 `RootMotionSource` 的 hpp 非对齐 `152` 与 jmap 对齐 `160` 对比；hpp 对齐后 `sz` 为 `160`，非真实布局冲突（见静态数据缺口审计） |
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

## 静态数据缺口审计（2026-12-17）

对当前生成数据与生成器源做只读审计；**未做运行时验证**。未改动任何生成产物（`json/`、`split/`、`include/`），也未执行定向重生成：完整生成链路（`gen_repo3.py`）需要的运行时反射 dump 目录不在磁盘上，且这些缺口都无法在不丢失仅运行时类、或不改变生成器命名语义的前提下靠现有链路重跑关闭。

| 缺口 | 审计结果 | 分类 |
|---|---|---|
| `pkg_index` 11,046 / 11,049 | 11,045 个唯一类标识符；4 组短名碰撞（见下）把 8 个类压成 4 个 key；多出的 1 个 key `3rdparty_chroma_bpc_C` 来自 `split/3rdparty_chroma_bpc_functions.hpp` 中 P0b 注释命名不一致（类标识符应为 `_3rdparty_chroma_bpc_C`）。只读复跑现有 `gen_pkg_index.py` 逻辑得到相同的 11,046 key / 11,044 边。 | 非源缺失；需生成器标识符消歧——待裁定 |
| `oop.hpp` 11,045 / 11,049 | 11,045 个 struct 等于 11,045 个唯一标识符；同样的 4 组碰撞每对少 1 个 struct。类都有 `sz` 与父类；非源缺失。 | 同上：待裁定 |
| 属性类型 `unknown` 6 | 4 个仅运行时类的 6 条属性：5 条在任何源中都没有类型（`gnasher_death_cinematic_trigger_bp_C.MoviePlayer@0x240`、`base_input_dodge_buff_C.UberGraphFrame@0x6E8`、`shrikeweapons_flat_partbreak_on_nexthit_C.{UberGraphFrame@0x670, GE Spec@0x678, WarmedUpEffect@0x680}`）；`eb_q_projectile_raw_bp_C.UberGraphFrame@0x6B0` 在 `xunlianchang.jmap` 中有 `FPointerToUberGraphFrame`，但该 jmap 未反映到当前产物，且完整重生成被缺失的运行时 dump 阻塞。 | 5 条无源可补；1 条有源但受阻 |
| 结构体属性 `ts` 15,571 | 所有结构体属性的 `ts` 均为 `None`；`merge_structs` 未输出 `ts`（规则未实现）。类型来源可由合并输入推导：hpp 9,569 条、jmap 6,002 条。 | 非源缺失；规则与完整重跑待补 |
| `AoeLocation` 48 vs 176 | `AoeLocation` 是 `ih_special_default_aoe_handler_buff_C` 的函数而非结构体：hpp `ps=48`（4 个形参），jmap/运行时 `ps=176`（15 项，含 11 个局部变量）；SDK 存 `ps=176`、15 个参数，按设计取运行时值。 | 非冲突；已按运行时值处理 |
| 结构体大小冲突 1 | `/Script/Engine.RootMotionSource`：hpp `sz=160 unal=152`，jmap `sz=160`；统计规则拿 hpp 非对齐 152 对比 jmap 对齐 160；对齐后大小一致，字段偏移冲突 0。 | 统计规则假象；非数据冲突 |

碰撞对（两个类共用一个标识符）：`QuickItem_Flare_hp14a_00_C`、`QuickItem_Flare_hp14b_00_C`（`Abilities/flares` 与 `QuickItems/flares`）、`lamp_hanging_01_bp_C`、`lamp_post_00_bp_C`（`architecture/lamp` 与 `architecture/props`）。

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