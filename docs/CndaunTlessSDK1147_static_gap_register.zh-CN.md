# 静态数据缺口登记表

冻结快照：`1.14.7-r20261129`（见 [`VERSION`](../VERSION)）。本表记录 2026-12-17 针对生成器源与随包文件只读审计得出的**已知静态数据缺口**。结论均为静态交叉核对，未做运行时验证；未手改任何生成产物（`json/`、`split/`、`include/`），也未硬编无源数值。

## 状态说明

- **记录保留**（recorded）—— 源数据不存在或无法补，原样保留并说明。
- **受阻**（blocked）—— 有源可补，但需要完整生成器重跑，当前被缺失的运行时反射 dump 阻塞。
- **待裁定**（pending decision）—— 修复会改变生成符号语义，需先定规则再重生成。

## 缺口清单

| # | 缺口 | 实测 | 原因 | 状态 |
|---|---|---|---|---|
| 1 | `pkg_index` 少 3 类 | 11,046 / 11,049 个 key | 4 组短名碰撞（8 类 → 4 个 key：`QuickItem_Flare_hp14a_00_C`、`QuickItem_Flare_hp14b_00_C`、`lamp_hanging_01_bp_C`、`lamp_post_00_bp_C`），加 1 个 P0b 旧注释 key `3rdparty_chroma_bpc_C` 与 `_3rdparty_chroma_bpc_C` 并存；生成器按短名一对一取标识符 | **待裁定**（标识符消歧；无缺失类源） |
| 2 | `oop.hpp` 少 4 类 | 11,045 / 11,049 个 struct | 同 4 组碰撞；所有类都有 `sz` 与父类；11,045 个唯一标识符产出 11,045 个 struct | **待裁定**（同 #1；非源缺失） |
| 3 | 属性类型 `unknown` | 6 个类属性 | 5 条在 hpp/jmap 中均无类型：`gnasher_death_cinematic_trigger_bp_C.MoviePlayer@0x240`、`base_input_dodge_buff_C.UberGraphFrame@0x6E8`、`shrikeweapons_flat_partbreak_on_nexthit_C.{UberGraphFrame@0x670, GE Spec@0x678, WarmedUpEffect@0x680}`。`eb_q_projectile_raw_bp_C.UberGraphFrame@0x6B0` 在 `xunlianchang.jmap` 有 `FPointerToUberGraphFrame` | 5 条**记录保留**（无源）；1 条**受阻**（`xunlianchang.jmap` 晚于上次完整生成，重生成被缺失运行时 dump 阻塞） |
| 4 | 结构体属性类型来源 `ts` 缺失 | 15,571 条结构体属性全为 `None` | `merge_structs` 未输出 `ts`；来源可推导（hpp 9,569 / jmap 6,002） | **受阻**（需补规则并完整重跑；未批量填值） |
| 5 | `AoeLocation` 48 vs 176 | 函数 `ParmsSize` | 不是结构体，是 `ih_special_default_aoe_handler_buff_C` 的函数；hpp `ps=48`（4 形参），jmap/运行时 `ps=176`（15 项 = 4 形参 + 11 local）；SDK 按 ParmsSize 取运行时值规则存 176 | **记录保留**（非冲突，无更改） |
| 6 | `RootMotionSource` 结构体大小 152 vs 160 | 1 条 `sz_mismatch` | 统计拿 hpp **未对齐** 152 对比 jmap **对齐** 160；对齐后两边均 160，偏移一致（`off_mismatch=0`） | **记录保留**（统计假象，非布局冲突） |

## 阻塞条件

`gen_repo3.py` 会遍历运行时反射 dump 目录 `...\Archon\Binaries\Win64\ue4ss\Mods\shared\sdk1147`，缺失时直接退出（`sys.exit('no dump dirs')`）。该目录当前不在磁盘上，完整重生成无法运行。`jmap/(xunlianchang).jmap`（2026-11-29 19:44:58）晚于最后一次生成写入；不要手工把它并入 JSON。

## 未做事项

- 未改动任何 `json/`、`split/`、`include/` 文件。
- 定向重生成项数：0。
- 未做运行时验证（无游戏进程、无调用矩阵、无 CDO 实例探测）。

## IDA 静态锚点复核（2026-12-22）

来自外部完整 IDA 反编译的 11 条客户端二进制 RVA 精选锚点见 [Native RVA 锚点](CndaunTlessSDK1147_native_rva_notes.zh-CN.md)（查询：`tools/ida/query_decomp.py`）。2026-12-22 对照本表复核：上面 6 项均不能由这些锚点关闭 —— 缺口 1/2 需生成器标识符消歧规则决策，缺口 3 需缺失的运行时反射 dump，缺口 4 需生成器规则并完整重跑，缺口 5/6 已是留档的非冲突项。状态保持不变，未改动任何生成产物；锚点仅为静态笔记（未做运行时验证）。

## 查询方式

可用 [`tools/query_sdk.py`](../tools/query_sdk.py) 直接查询上述条目，无需手动打开全量 JSON；查询/导出用法见 [`tools/README.zh-CN.md`](../tools/README.zh-CN.md)。用 `python tools/verify_manifest.py` 确认冻结文件未被改动。
