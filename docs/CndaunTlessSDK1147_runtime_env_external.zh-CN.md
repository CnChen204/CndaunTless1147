# 外部参考：UE4SS 1.14.7 运行环境与适配说明

> 仅作外部参考——未在本仓库复测，未做运行时验证，**不属于**静态 SDK 已验证数据。本文不改变 `json/`、`split/`、`include/` 下的任何生成产物。

## 1. 来源与适用范围

- 来源：本地 `afgs` 目录（两份 UE4SS 包 + 一份物品 ID 文本），2026-12-18 只读检查。
- 包声明的适用范围：仅 Dauntless 1.14.7（UE 4.26.2，CL 647472）；**不得与 1.4.4 / 1.6.2 混用**（虚表布局不同）。
- 本文记录包内容及其与已知 SDK 缺口的关系，不把包内声明提升为 SDK 已验证结论。

## 2. 运行环境包内容（实测文件大小）

| 文件 | 字节 | 说明 |
|---|---:|---|
| `UE4SS.dll` | 20,709,376 | 已适配 UE4SS v4.0.0；MD5 `ef37596132af02300aa017acab4f258f` |
| `EOSSDK-Win64-Shipping.dll` | 172,032 | 代理 DLL（注入加载器）；MD5 `d8a4a7d9495809012f5e39d22b813cfc` |
| `UE4SS-settings.ini` | 9,307 | 适配配置；MD5 `32e673b678b6bd6337c32d839c6ca83e` |
| `README_安装说明.txt` | 2,309 | 安装与回退步骤 |
| `UE4SS_1.14.7_适配改动说明.md` | 13,004 | 补丁原因与验证记录说明 |

- 安装：备份原文件，把包内 `Archon\` 按相对路径覆盖到 1.14.7 游戏根目录，`ue4ss\Mods\` 沿用作者自己的目录。回退：恢复备份的原版 `EOSSDK-Win64-Shipping.dll`。
- 包声明的配置改动：关闭 `HookInitGameState`、`HookCallFunctionByNameWithArguments`、`HookProcessConsoleExec`、`HookUStructLink`、`EnableDumping`；关闭热重载/自动重载；`SecondsToScanBeforeGivingUp = 120`。
- 包说明：首次运行会生成日志与转储（UE4SS.log、ObjectDump、SDK、CXXHeaderDump、.jmap 等）；单机模式下服务端与客户端两个进程共用同一份日志。

## 3. 源码包差异（经压缩包对比确认）

- `UE4SS_v4.0.0_official_src.zip` 有 3,832 个文件；`UE4SS_v4.0.0_1147_src.zip` 有 3,834 个（多出的 2 个是补丁与说明）。
- 内容差异为 **18 个文件**：13 个 `deps/first/Unreal/generated_include/FunctionBodies/4_26_VTableOffsets_*.cpp`、`deps/first/Unreal/src/UnrealInitializer.cpp`、`UE4SS/include/LuaType/LuaUObject.hpp`、`UE4SS/src/Mod/LuaMod.cpp`、`deps/first/LuaMadeSimple/include/LuaMadeSimple/LuaMadeSimple.hpp`、`UE4SS/CMakeLists.txt`。
- 补丁摘要（按适配说明，**本次未逐行核验**）：
  - 4.26 虚表偏移 +8（>= 0x210 的条目）：13 个文件，说明称共 **697 条**。这属于 UE4SS / UE 4.26.2 引擎适配层，**不是**游戏类字段数据；不写入 SDK 生成数据或 JSON/头文件。
  - ProcessEvent 钩子改为取模块内 jmp 桩槽位，不再追踪跳到匿名内存的真实地址。
  - `__gc` 元方法判空；UObject 访问判活（`is_object_in_global_unreal_object_map`）；LoopAsync/异步 Lua 执行加锁；CMake 构建便利改动。
- 说明自身列出的限制：判活不是完整失效对象策略；专用服务端物理崩溃是游戏自身 bug；双进程共用日志；验证结论来自 2026-12-10 环境交接，打包时未重新进游戏复测。

## 4. 与当前 SDK 静态缺口的关系

已知缺口见 [静态数据缺口登记表](CndaunTlessSDK1147_static_gap_register.zh-CN.md)：`pkg_index` 11,046 / 11,049、`oop.hpp` 11,045 / 11,049、`unknown` 属性类型 6 条、结构体属性 `ts` 15,571 条，以及 `AoeLocation` / `RootMotionSource` 的口径说明。`gen_repo3.py` 完整重生成受阻，因为它遍历的运行时反射 dump 目录不在磁盘上。

- 外部包说明首次运行会生成 ObjectDump / CXXHeaderDump / `.jmap` 等运行时产物；若在本地生成，**潜在**可用于解阻 `pkg_index`/`oop` 消歧、6 条 `unknown` 与结构体 `ts` 推导。
- 该路径需要用户本地实机运行游戏配合本环境，本次**未执行**。产出后必须走现有生成器（`gen_repo3.py`、`gen_pkg_index.py` 等）重生成，**禁止手改** `json/`、`split/`、`include/`。
- 这只是机会性说明，不是已验证修复：dump 目录、其内容与生成器兼容性均未复现。

## 5. 明确排除：1.6.2 物品 ID 表

- `无畏162版本全物品ID_优化.txt`（7,102 条，物品 ID → 带分类前缀的中文名）标题注明“无畏162版本”（1.6.2 时期），日期 2026-10-20，不是 1.14.7 产物。
- SDK 主 JSON 没有 DataTable 行数据，也没有对应物品 ID / `AC_BACK_HP06` 命中，无法映射到当前 1.14.7 数据。配套的 `optimize_dauntless_txt.py` 用于把 HTML `const ITEMS=` 转成该 JSON 文本，与 SDK 无关。
- 处理结论：**已核查、版本不匹配、不混入**；记录于此避免后续重复检查。它不是 SDK 数据。

## 6. 其他核对与边界

- SDK 主 JSON 中 `VTable` / `vtable` 命中 0 次；697 条虚表偏移的说法在静态 SDK 中没有对应字段，不新增。
- 本文未做运行时验证；以上内容要么是实测文件/压缩包事实，要么是明确标注为“包声明”的事实。
- `MANIFEST.txt` 校验只证明仓库文件未被改动，不验证运行时行为或外部包。
- 若后续采用该环境做真实运行时 dump，应另立任务走现有生成器流程，并同步更新缺口登记表与版本元数据。
