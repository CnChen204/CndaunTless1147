# Dauntless 1.14.7 SDK

[English](README.md) | [简体中文](README.zh-CN.md)

同一版本三源合并的 Dauntless 1.14.7（`rel-1.14.7-e3ba1016`）SDK。每个字段都记录来源：

| 来源 | 提供 | 为什么需要 |
|---|---|---|
| UE4SS_SDK 头文件（13,423 文件） | 类型布局、真实枚举名、对齐 Size、函数签名 | 真实类型最全 |
| jmap（1.14.7） | 类/结构体/枚举骨架、属性类型、ParmsSize、native 地址 | 机器可读、离线可用 |
| 运行时反射 dump | 属性偏移/大小、ParmsSize、实际加载的类 | 引擎实测 |
| IDA 反汇编（native 表） | native 入口 VA、偏移、调用关系 | 唯一能看到 native 读哪个偏移的来源 |

## 文档索引

- [覆盖链与数据边界](docs/CndaunTlessSDK1147_coverage_chain.zh-CN.md) —— 静态层级地图、证据等级、实测数字与边界。
- [无效修改排查索引](docs/CndaunTlessSDK1147_no_effect_troubleshooting.zh-CN.md) —— 按症状组织的静态排查步骤与运行时验证边界。
- [静态数据缺口登记表](docs/CndaunTlessSDK1147_static_gap_register.zh-CN.md) —— 已知静态数据缺口、阻塞项与原因。
- [Native RVA 锚点（IDA 静态精选笔记）](docs/CndaunTlessSDK1147_native_rva_notes.zh-CN.md) —— 来自外部完整 IDA 反编译的 11 条客户端二进制 RVA 锚点，含与 SDK 的关系与查询工具；仅静态，未做运行时验证。
- [死代码 / UI 激活调查模板](docs/CndaunTlessSDK1147_ui_activation_investigation.zh-CN.md) —— “控件/改动没效果”排查清单与证据等级。
- [角色数据：骨架、模型、动画、体态](data/character/README.zh-CN.md) —— 1.14.7 静态资产解析：434 骨玩家骨架、121 个 SkeletalMesh、1,213 个动画资产、2 行体态、第二轮网格几何索引（全部 121 个网格、373 个 LOD；blob 在仓库外）。
- [固定版本与完整性校验](#固定版本与完整性校验)
- [轻量检索路径](#轻量检索路径)

## 外部参考（未验证）

- [UE4SS 1.14.7 运行环境参考（外部）](docs/CndaunTlessSDK1147_runtime_env_external.zh-CN.md) —— 环境包内容、UE4SS / UE 4.26.2 适配层摘要，以及已排除的 1.6.2 物品 ID 表。未在本仓库复测、未做运行时验证、不属于已验证静态 SDK 数据。

## 统计

| 项 | 值 |
|---|---|
| 版本 | Dauntless 1.14.7（`rel-1.14.7-e3ba1016`） |
| 类总数 | **11,049** |
| 蓝图类 `*_C` | **6,354** |
| 结构体 | **3,768** |
| 枚举 | **1,715**（全部带成员） |
| 函数 | **38,659**（27,068 带类型形参） |
| 可调用参数结构体 | **27,845**（`split/*_parameters.hpp`，`pack(1)` + `static_assert`） |
| 类型安全调用 wrapper | **29,098**（24,854 带参数，4,244 无参数） |
| 带 UPROPERTY 注解属性 | **65,621**（类 50,143 + 结构体 15,478） |
| bool 位域 | **7,135**（按 `byte_mask` 补 `uint8_t bX : 1`） |
| 类增量大小注释 | **11,048**（`// size 0x6E0 (0x6E0 - 0x610), super ...`） |
| 属性类型来源 | hpp 36,481 / jmap 13,119 / runtime 2,216 / 未知 6 |
| 运行时 dump | 1,103,537 行（多份进程导出合并） |
| native 条目（IDA） | **212** 条 / 212 模块（212 条匹配到类/ParmsSize） |
| 蓝图字节码 | **14,772** 个函数 / 3,918,166 B（`json/CndaunTlessSDK1147_bytecode.json`） |
| 角色数据（静态资产解析） | 骨架 434 骨 / 64 socket / 4 slot group；2 行体态；1,213 个动画资产；121 个 SkeletalMesh |

## 文件说明

| 文件 | 字节 | 用途 |
|---|---|---|
| `json/CndaunTlessSDK1147.json` | 45,913,702 | 全量机读数据（classes+structs+enums，含 source 与校验） |
| `json/CndaunTlessSDK1147_jmap_stats.json` | 1,286 | jmap 原始统计（object/type 直方图、image_base、engine_offsets） |
| `json/CndaunTlessSDK1147_cdo.json` | 37,002,652 | 蓝图类 CDO 默认值（来自 jmap property_values；改数值前先查这里） |
| `docs/CndaunTlessSDK1147_offsets.md` | 270,709 | 常用类及其关联结构体偏移表 |
| `include/CndaunTlessSDK1147_runtime.hpp` | 1,505 | Call 层执行器接口（`SetExecutor` / `Exec`，不依赖 UE4SS） |
| `include/CndaunTlessSDK1147_prelude.hpp` | 254,869 | 基础类型别名 + 容器桩 + 4,070 前向声明 |
| `include/CndaunTlessSDK1147_oop.hpp` | 9,757,508 | 真实继承版（11,043 派生 + 2 扁平，`Oop` 命名空间） |
| `include/CndaunTlessSDK1147.hpp` | 849,343 | 类大小常量 + 常用类/结构体布局 |
| `include/CndaunTlessSDK1147_structs.hpp` | 5,384 | 结构体总入口（include 全部模块） |
| `include/modules/` | 2,629,474 | 按模块的结构体定义：110 模块 / 3,768 结构体 |
| `include/CndaunTlessSDK1147_enums.hpp` | 366,657 | 全部枚举（1,715 个全部带成员） |
| `split/` | 74,445,903 | 拆分导出：6,494 个 `<pkg>_classes.hpp`（11,045 类，完整布局）+ 6,494 个 `<pkg>_parameters.hpp`（27,845 个参数结构体）+ 6,494 个 `<pkg>_functions.hpp`（kPs/kExec 标记）+ 2,915 个 `<pkg>_functions.cpp`（29,098 个类型安全 wrapper）+ 110 个模块结构体头 + 3 个聚合头 |
| `docs/CndaunTlessSDK1147_validation.md` | 7,556 | 三源核对报告 + native 交叉验证 |
| `docs/CndaunTlessSDK1147_coverage_chain.zh-CN.md` | 13,848 | 覆盖链与数据边界（简体中文） |
| `docs/CndaunTlessSDK1147_no_effect_troubleshooting.zh-CN.md` | 15,809 | 无效修改排查索引（简体中文） |
| `docs/CndaunTlessSDK1147_static_gap_register.md` | 4,407 | 已知静态数据缺口与阻塞项（English） |
| `docs/CndaunTlessSDK1147_static_gap_register.zh-CN.md` | 4,188 | 已知静态数据缺口与阻塞项（简体中文） |
| `docs/CndaunTlessSDK1147_native_rva_notes.md` | 12,415 | IDA native RVA 精选锚点（11 条），含与 SDK 的关系与边界（English） |
| `docs/CndaunTlessSDK1147_native_rva_notes.zh-CN.md` | 11,901 | IDA native RVA 精选锚点（11 条），含与 SDK 的关系与边界（简体中文） |
| `docs/CndaunTlessSDK1147_ui_activation_investigation.md` | 4,615 | 死代码 / UI 激活调查模板（English） |
| `docs/CndaunTlessSDK1147_ui_activation_investigation.zh-CN.md` | 4,287 | 死代码 / UI 激活调查模板（简体中文） |
| `docs/CndaunTlessSDK1147_tmap_overrides_fmodel.json` | 44,704 | FModel TMap 类型覆盖（469 个属性名，从 jmap MapProperty 汇总） |
| `docs/CndaunTlessSDK1147_tmap_overrides_uassetapi.json` | 37,236 | UAssetAPI TMap 覆盖（同数据，格式为 `[Key, Value]` 数组） |
| `docs/CndaunTlessSDK1147_tmap_overrides_notes.md` | 5,026 | TMap 统计 + 11 组同名冲突（9 组留空不猜） |
| `json/CndaunTlessSDK1147_native.json` | 78,369 | IDA native 表（212 条，212 条匹配） |
| `docs/CndaunTlessSDK1147_native.md` | 22,936 | native 全表 + 关键偏移结论 |
| `json/CndaunTlessSDK1147_bytecode.json` | 9,713,283 | 全部蓝图函数字节码 hex（14,772 个函数 / 3,918,166 B） |
| `docs/CndaunTlessSDK1147_bytecode.md` | 1,044,594 | 常用类逐 token 反汇编（28 类 / 477 个导出） |
| `docs/CndaunTlessSDK1147.usmap` | 1,880,434 | FModel 可直接读的二进制映射（11,656 类型 / 1,687 枚举 / 54,728 属性；usmap v3、未压缩） |
| `docs/CndaunTlessSDK1147_pkg_index.json` | 1,461,879 | 类名 → 包路径（11,046 类 / 11,044 条继承边）；`Runtime::Exec` 需要它对 `local_` 参数填 `MeshComp`/`MovementComp` |
| `json/CndaunTlessSDK1147_native_ext.json` | 6,887,644 | native 扩展表：13,414 条已知 native（`entry_kind` 区分独立入口与共享 VA） |
| `docs/CndaunTlessSDK1147_native_ext.md` | 1,832,522 | native 扩展说明与分组明细 |
| `docs/CndaunTlessSDK1147_runtime_env_external.md` | 5,712 | 外部 UE4SS 1.14.7 运行环境参考（English；非已验证 SDK 数据） |
| `docs/CndaunTlessSDK1147_runtime_env_external.zh-CN.md` | 5,268 | 外部 UE4SS 1.14.7 运行环境参考（简体中文；非已验证 SDK 数据） |
| `data/character/skeleton.json` | 255,403 | 玩家骨架：434 骨、64 socket、4 slot group |
| `data/character/bodytypes.json` | 2,820 | BodyTypeData_Type 定义 + bodytype_table 行（Masculine、Feminine）+ bodytype_library 导出清单 |
| `data/character/animations.json` | 3,029,030 | `/Character/Player/Anims/` 下 1,213 个动画资产 |
| `data/character/models.json` | 813,631 | 121 个 SkeletalMesh + 2 个 Skeleton + 6 个 PhysicsAsset 资产（LOD 信息、morph target 名、材质引用） |
| `data/character/geometry/geometry_index.json` | 359,489 | 第二轮网格几何索引：全部 121 个 SkeletalMesh（373 个 LOD、1,561,447 顶点、1,888,384 三角形、2,393 条 morph target 条目）；blob 在仓库外 |
| `data/character/README.md` | 6,960 | 角色数据说明与边界（English） |
| `data/character/README.zh-CN.md` | 7,118 | 角色数据说明与边界（简体中文） |
| `MANIFEST.txt` | 2,856,249 | 其余每个跟踪文件的字节数 + SHA-256（完整性校验） |

## 固定版本与完整性校验

固定快照为 [`VERSION`](VERSION) 中的 **`1.14.7-r20261129`**（`Dauntless 1.14.7`，`rel-1.14.7-e3ba1016`，引擎 `4.26.2-647472+++dauntless+rel-1.14.7`）。不要混用其他游戏版本或构建的数据。[`MANIFEST.txt`](MANIFEST.txt) 记录其余每个跟踪文件的字节数与 SHA-256；在仓库根目录运行：

```bash
python3 tools/verify_manifest.py
```

命令只读，输出 `checked`、`ok`、`fail` 与失败文件路径；缺失或被修改的文件会让退出码非 0。证据等级与数据边界见 [覆盖链与数据边界](docs/CndaunTlessSDK1147_coverage_chain.zh-CN.md)。

静态校验与冒烟测试（均只读、仅标准库，`fail=0` 时退出码 0）：

```bash
python3 tools/check_consistency.py
python3 tools/check_docs.py
python3 tools/smoke_test_tools.py
```

- `check_consistency.py` 校验 `Call_*` wrapper 与 `Params::` 参数结构体（名称、赋值、`Runtime::Exec` 形态）、`kPs_*` / `static_assert` 大小、`kExec_*` 声明以及 `_functions.hpp` 四种状态标记（预期：27,845 个参数结构体、29,098 个 wrapper——24,854 带参 + 4,244 无参、11,637 条 `kExec_*`），并核对 `native_ext.json` 计数（13,414 条；verified 13,370 / exact 41 / name_only 3）。
- `check_docs.py` 校验 README 中英文件表字节数与实际文件大小、本地 Markdown 链接，以及中英文文档索引对称。
- `smoke_test_tools.py` 跑通 `verify_manifest.py`、`check_consistency.py`、`check_docs.py`、类/字段/偏移/VA 查询，以及导出到临时目录（用后删除）的成功路径；导出表每行带 `sdk_version` 与 `manifest_sha256`。

### 维护规则

- 本仓库是固定版本的静态 SDK；`VERSION` 与 `MANIFEST.txt` 用于版本指纹与防混用。
- 修改任何文档、脚本或元数据后，必须同步更新 `MANIFEST.txt` 中受影响文件的字节数与 SHA-256。
- 更新后在仓库根目录运行 `python3 tools/verify_manifest.py`，要求 `fail=0`（退出码 0）。
- 提交前运行 `python3 tools/check_consistency.py`、`python3 tools/check_docs.py` 与 `python3 tools/smoke_test_tools.py`，均须 `fail=0` / 退出码 0。
- 禁止手改 `split/`、`include/`、`json/` 等生成产物；发现异常应记录为待重建项。
- MANIFEST 校验只证明文件未被改动，不代表运行时行为已验证。

## 轻量检索路径

只是现有数据入口的索引，不推断玩法语义、不编造热点：

1. 在 `json/CndaunTlessSDK1147.json` 的 `classes` / `structs` / `enums` 中找到目标；看类的 `pp`（偏移、大小、类型、`ts`）与 `fn`（`ps`、`p`）。
2. 轻量检索工具（只读）：`python3 tools/query_sdk.py --class <类>` / `--field <名>` / `--func <名>` / `--va 0x...`（字段检索可加 `--offset` 或 `--class` 缩小范围；加 `--json` 输出机器可读结果）。类查询附带 `proto:` wrapper 签名、`Params::` 名称、`kPs` / `kExec` 与同包 `_functions.hpp` 的状态。偏移反查（`--offset 0x...`）返回所属类、字段、类型与 `[offset, offset+size)` 范围，多个候选全部列出并标注 `ambiguous=yes`；VA 反查列出所有 native 命中，若存在则附带 `Call_` wrapper。`python3 tools/export_index.py --out ../sdk_index_out` 可把 CSV/SQLite 索引导出到仓库外，所有表/行带 `sdk_version` 与 `manifest_sha256` 列。见 [tools/README.zh-CN.md](tools/README.zh-CN.md)。
3. 查布局细节打开 `split/<Package>_classes.hpp` 或 `include/...`；结合 `docs/CndaunTlessSDK1147_offsets.md` 与 `docs/CndaunTlessSDK1147_validation.md` 的冲突记录核对。
4. 调函数前检查 `split/<Package>_parameters.hpp` 的参数结构体、`_functions.hpp` 的 `kPs_*` / `kExec_*`，以及 `_functions.cpp` / `_functions.hpp` 的 wrapper；用法见下文「Call 层怎么用」。缺少 wrapper/结构体是覆盖率边界，不证明函数不存在。
5. 查 native 条目用 `json/CndaunTlessSDK1147_native.json` 与 `json/CndaunTlessSDK1147_native_ext.json`（`entry_kind`、`confidence`）；绝不直接调用 `(vm)` 或 `shared_va`（见上表）。
6. 默认值看 `json/CndaunTlessSDK1147_cdo.json`（9,407 / 11,049 类；仅工厂默认值，缺失的 1,642 类是采集进程从未实例化）。
7. 蓝图函数体看 `docs/CndaunTlessSDK1147_bytecode.md` / `json/CndaunTlessSDK1147_bytecode.json`（仅 token 级，不是 CFG/伪代码）。
8. 改了没效果按 [无效修改排查索引](docs/CndaunTlessSDK1147_no_effect_troubleshooting.zh-CN.md) 与 [死代码 / UI 激活调查模板](docs/CndaunTlessSDK1147_ui_activation_investigation.zh-CN.md) 排查；外部反馈（如 `Table.Values`）在实机复现前一律待验证。已知缺口见 [静态数据缺口登记表](docs/CndaunTlessSDK1147_static_gap_register.zh-CN.md)。

## 怎么用

1. **查偏移**：`docs/CndaunTlessSDK1147_offsets.md`。
2. **查所有数据**：`json/CndaunTlessSDK1147.json` —— `classes/structs/enums[full name]`，每个字段带 `ts`（type source）。
3. **头文件与 JSON**：`include/` 以头文件形式提供类型布局（类大小常量 + 类/结构体/枚举；独立变体 `_structs.hpp` / `_enums.hpp`）；`json/` 提供同一份数据的机器可读形式。全部符号在 `namespace CndaunTless`。
4. **调蓝图函数**：`fn[].ps` 必须按栈缓冲大小下限使用（`AoeLocation` = 176）。
5. **看冲突**：`docs/CndaunTlessSDK1147_validation.md` 列出三源一致性统计。
6. **查默认值**：`json/CndaunTlessSDK1147_cdo.json` —— `{类全名: {属性: 值}}`，来自 jmap `Default__*`。改 CDO 前先查原值（冷却 / 倍率 / 阈值）。示例：`ga_special_skillshot_handler_buff_C.BaseCooldown = 15.0`、`ga_special_skillshot_projectile_C.MaxDistance = 4000.0`、`SplineVelocity = 1900.0`。
7. **查 native 地址**：`json/CndaunTlessSDK1147_native.json`（`entries[i].va_hex`）/ `docs/CndaunTlessSDK1147_native.md`；偏移表里的 `native` 列同源。
8. **按包浏览**：`split/<Package>_classes.hpp` —— 每包一个文件，全类 11,045 的完整布局（补 pad 到 size，可直接 `static_assert(sizeof(...))`）。`split` 是可选项：只在重建时加 `--split` 才生成。
9. **直接调蓝图函数**：`split/<Package>_parameters.hpp` 每个 UFUNCTION 一个参数结构体（形参 + 蓝图局部变量；`#pragma pack(1)`，偏移与引擎一致，`static_assert(sizeof == ParmsSize)` 已编译验证）。`split/<Package>_functions.hpp` 给每个函数一个 `kPs_*`（栈缓冲下限）和一个 `kExec_*`（仅 native 函数；蓝图函数共用同一个 VM thunk，没有独立地址）。
10. **真实继承版**：`include/CndaunTlessSDK1147_oop.hpp` —— `namespace CndaunTless::Oop`，`struct X : public Base`（8,433 派生 + 20 无父扁平）。基类先定义，自身属性偏移已扣掉基类大小。需要基类指针/继承链语义时用它（`Oop::aoe_base_bp_C*` 可赋给 `Oop::ArchonAoe*`）。扁平版仍在 `_structs.hpp` 和 `split/`，两套并存。实测大小：`aoe_base_bp_C` = 0x450、`ih_special_default_aoe_handler_buff_C` = 0x6E0、`eb_special_default_part_bpc_C` = 0x980。
11. **只用一个引擎/游戏模块的结构体**：`include/modules/<Module>_structs.hpp`（110 模块：`Archon` / `Engine` / `Game` / ...）。每个头只 include 自己依赖的模块（循环模块已按 SCC 合并到一个文件），比 `_structs.hpp` 轻。
12. **读蓝图函数体**：`docs/CndaunTlessSDK1147_bytecode.md` 是常用类的逐 token 反汇编（`t<index> <EX 操作符> <名字/常量/跳转>`；负值索引已经解析成类/函数/属性路径）。全量在 `json/CndaunTlessSDK1147_bytecode.json`（14,772 个函数的 Kismet hex）。单个函数：`python disasm.py <类短名> [函数]`。
13. **看 UPROPERTY 注解**：行尾 `// 0x610(0x8)(NoDestructor, NativeAccessSpecifierPublic)` 来自 jmap CPF 标志（去掉 `CPF_` 前缀、`|` 改为逗号）。同偏移同字节的 bool 按 `byte_mask` 展开成 `uint8_t bX : 1; // 0x14C bit5 (Edit, Net)`，空洞补匿名位域 `uint8_t : 2;`，`sizeof` 与引擎相同。
14. **split 与主头混用**：每个 `.hpp` 都带 `CNDAUNTLESS_1147_*` include guard（代替 `#pragma once`），prelude/enums/structs/modules 在 `split/` 里的副本也带；同时包含主头和 `split/<pkg>_classes.hpp` 不会重定义。
15. **类型安全的蓝图调用（Call 层）**：`split/<pkg>_functions.cpp` + `_functions.hpp` 为可安全生成的 UFUNCTION 提供强类型 wrapper（`namespace Call`，共 29,098 个：24,854 带参数、4,244 无参数）。每个 wrapper 通过 `Runtime::Exec` 入队调用；执行器契约见 `include/CndaunTlessSDK1147_runtime.hpp`（`bool(void* self, const char* cls, const char* fn, void* parms, unsigned ps)`，FindFunction + ProcessEvent）。参数逐个赋值、引用参数调用后拷回、返回值直接返回。Call 层不依赖 UE4SS，与具体 VM 无关。
16. **读 TMap 属性**：FModel 侧导入 `docs/CndaunTlessSDK1147_tmap_overrides_fmodel.json`（`{属性: {Key: 类型, Value: 类型}}`）；UAssetAPI 侧用 `docs/CndaunTlessSDK1147_tmap_overrides_uassetapi.json`（同数据，`[Key, Value]` 数组）。覆盖 jmap 全部 524 个 MapProperty / 469 个属性名，key/value 解析失败 0 条；11 组同名冲突（不同类里 Key/Value 不同）见 `docs/CndaunTlessSDK1147_tmap_overrides_notes.md`。
17. **二进制映射（.usmap）**：`docs/CndaunTlessSDK1147.usmap` 作为 FModel mappings 直接加载（usmap v3、未压缩；11,656 类型 / 1,687 枚举 / 54,728 属性）。由同一 jmap 生成，类型名与 classes/structs/enums 一一对应，FModel 无需下载映射。

## Call 层怎么用

`split/<pkg>_functions.cpp` 里的 `Call_<Class>_<Function>` 是 `Runtime::Exec` 的薄封装，**不含 ProcessEvent** —— 执行器由使用方提供：

- 契约：`bool(void* self, const char* cls, const char* fn, void* parms, unsigned ps)`。
- 语义：`FindFunction(cls, fn)` 后 `ProcessEvent(self, fn, parms)`，返回是否已派发。
- 注册：启动时调一次 `CndaunTless::Runtime::SetExecutor(...)`（签名见上）。
- 执行器实现体由使用方决定；契约只固定调用顺序与生命周期。
- `Params::*` 结构体是 POD，可以栈上分配；带 `TArray`/`FString` 的出参调用后自己销毁。

### `kExec_` 为什么不能直接 call

| 标记 | 含义 | `kExec_` 是什么 | 能不能直接 call |
|---|---|---|---|
| `(native)` | 有独立 PE 入口 | 函数自身入口 VA（imagebase `0x140000000`） | 能（按 `kPs_` 摆参数块） |
| `(native, shared_va)` | 与同包内多个函数共用地址（共享 thunk / dump 残留） | 十几个函数共用的同一个地址 | **不能** —— 会静默全落到同一个函数上 |
| `(vm)` | 蓝图函数 | **所有蓝图函数共用的那个 VM thunk** | 不能 |
| `(native, no rva)` | `FUNC_Native` 但地址缺失或不在 `.text` | 无 | 不能 |

当前实测计数：`(native)` 10,869 条 / `(native, shared_va)` 768 条 / `(vm)` 16,205 条 / `(native, no rva)` 3 条。注意 `kExec_*` 是**参考地址，不是调用通道**；调用见上面的 Call 层。

### native 扩展表

`json/CndaunTlessSDK1147_native_ext.json` + `docs/CndaunTlessSDK1147_native_ext.md`：13,414 条已知 native 的 VA / ParmsSize / `entry_kind`，由反射 `na` + split `kExec_` 交叉得到，并与 IDA 反汇编对过。

- `entry_kind = native`：12,288 条，VA 归属唯一函数，可按签名直接 cast 调用
- `entry_kind = shared_va`：1,123 条，同一 VA 被多个函数共用（共享 thunk / dump 残留），**不是独立入口**
- `entry_kind = none`：3 条，有 `FUNC_Native` 但 VA 越界/缺失

13,370 条 `confidence = verified` 带 IDA 完整函数名 + VA 证据（`ida_evidence` 给出文件与行号；原始 native 表 212 条全部包含在内）；其余 41 条为 `exact`（仅有反射 `na`，未获 IDA 名称+地址配对），3 条 `name_only`。IDA 验证只确认函数名与地址，不确认 UClass 归属、ParmsSize 或运行时行为。直接调用 native 前先看 `entry_kind` 和 `confidence`。

## 验证状态

| 范围 | 证据 / 检查 | 状态 |
|---|---|---|
| 类/结构体/枚举数量、属性偏移、ParmsSize | `docs/CndaunTlessSDK1147_validation.md` 三源交叉校验：11,049 类 / 3,768 结构体 / 1,715 枚举；属性偏移冲突 0；结构体大小统计 1 条为 `RootMotionSource` 的 hpp 非对齐 152 vs jmap 对齐 160（对齐后一致，非布局冲突） | 已交叉校验 |
| 头文件与 Call 层 | 22,626 个翻译单元经 MSVC `/Zs` 语法检查（0 错误）；27,845 个参数结构体全部有 `static_assert(sizeof == ParmsSize)` 和对应 `kPs_*`；29,098 个 wrapper | 仅静态检查；没有任何 wrapper 做过运行时调用验证 |
| CDO 默认值 | 9,407 / 11,049 类（85.1%）来自 jmap `Default__*`；缺失的 1,642 类在采集进程里从未实例化 | 已知限制——依赖默认值前先查 `cdo.json` |
| native 表 / 扩展表 | 212 条 IDA native（212 条匹配到类/ParmsSize）；13,414 条扩展（12,288 条独立 `native`、1,123 条 `shared_va` 非独立、3 条 `none`）；13,370 条 IDA 验证（完整函数名 + VA）、41 条 exact、3 条 name_only | 仅静态 / IDA 交叉校验；没有 native 运行时调用矩阵 |
| `kExec_` 状态标记 | 10,869 `(native)` / 768 `(native, shared_va)`（314 个共享组）/ 16,205 `(vm)` / 3 `(native, no rva)` | 从 split 统计得出 |
| 蓝图字节码 | 14,772 个函数 / 3,918,166 B；仅 token 级反汇编，未还原高级控制流 | 已知限制 |

## 已知缺口

- **覆盖率（本轮打包实测，别拿类数量反推）**：38,659 函数里 27,845 有参数结构体（72.0%），10,814 没有。缺的分两类：`ps=0` 的（本身没参数可摆）和 jmap `fl` 全空、形参与蓝图局部变量无法区分（硬生成会把局部变量当形参，调用即崩）。wrapper 总数 29,098（24,854 带参数，4,244 无参数）。
- **CDO 覆盖 9,407 / 11,049（85.1%）**：只有 jmap 里有 `Default__*` 的类才有工厂默认值，其余 1,642 类缺失（进程里从未实例化）。改数值前先确认类在 `cdo.json` 里。
- **`pkg_index` 11,046 / 11,049**：4 组短名碰撞（8 类 → 4 个 key：`QuickItem_Flare_hp14a_00_C`、`QuickItem_Flare_hp14b_00_C`、`lamp_hanging_01_bp_C`、`lamp_post_00_bp_C`）每对共用一个标识符，此外还存在 1 个 P0b 旧注释 key `3rdparty_chroma_bpc_C` 与 `_3rdparty_chroma_bpc_C` 并存。没有缺失类源；修复需要生成器做标识符消歧（待裁定）。`Exec` 查不到时回退 `FindFirstOf`。
- **`oop.hpp` 11,045 / 11,049**：11,045 个 struct 等于 11,045 个唯一标识符；同样 4 组碰撞每对少 1 个 struct。所有类都有 `sz` 与父类；非源缺失（见 `docs/CndaunTlessSDK1147_validation.md` 静态数据缺口审计）。
- **768 个 `kExec_` 地址不是独立入口**：10,869 条 `(native)` 里 314 组（768 条）共用同一地址（共享 thunk / dump 残留），已标 `(native, shared_va)`；按这种地址直接 call 会静默落到同一个函数上。
- **native 扩展表 13,414 条**：13,370 条有 IDA 完整函数名 + VA 证据（原始 native 表 212 条 + 新增 13,158 条）；41 条仍为 `exact`，仅有反射 `na` / split `kExec` 交叉；3 条 `name_only` 无可用地址。IDA 证据只确认函数名与地址，不确认 UClass 归属或运行时行为，不是运行时调用矩阵；标 `shared_va` 的 1,123 条不可当独立入口。
- **属性注解 96.8%（50,143 / 51,822）**：1,679 个类属性没有 UPROPERTY 注解（dump `fl == 0`，属性本身无标记，补也没得补）；结构体属性另计。
- **29,098 个 wrapper 只验证了能编译**，没有运行时调用验证。`Runtime::Exec` 是用户实现的，传错 `cls` 只会让 `StaticFindObject` 返回空，不会报错。
- 只在运行时 dump 里出现的类，属性类型回退 `uint8_t`（hpp 和 jmap 都不认识那个 pak 类）。已用 `GetCPPType` + `ExtendedTypeText` 补齐容器元素类型，裸容器 0 条，未类型化属性 0 条。
- 蓝图形参与局部变量按 jmap `CPF_Parm` 区分（参数结构体里注 `Parm`/`local`）；个别函数 jmap 没标，按 `local` 处理。
- bool 位域不能单独取地址；要改就按属性行尾 `bitN` 注释里的掩码写对应字节。
- 蓝图字节码只做 token 级反汇编（`Exports[].ScriptBytecode`），没有还原成高级控制流（if/循环仍是 `JumpIfNot`/`PushExecutionFlow`）；`CodeOffset` 是字节偏移，要按 token 级起始偏移得另配长度表。

## 重建（三步 + 索引）

生成脚本都在 `tools/`。**使用方只需要第 2–5 步**（只依赖随包的 `json/` 和 `split/`）；第 1 步是维护者工具链。改了源数据或游戏更新后按顺序跑：

1. `python gen_repo3.py --split` —— 三源合并，生成 `json/ include/ split/ docs/`（**维护者工具链**：生成器依赖反射 dump 与 jmap，不随包发布；发布包已含该步产物，仅数据源更新时才需要）
2. `python tools/gen_wrappers_p0.py --apply` —— 按 jmap `CPF_Parm` 标记补 Call 层 wrapper
3. `python tools/gen_noargs_p0b.py --apply` —— 补 `ps=0` 函数的 wrapper
4. `python tools/gen_annot_p0.py --apply` —— 补 UPROPERTY 注解（写 `json/` 的 `pf` 与 `split/*_classes.hpp` 行尾）
5. `python tools/gen_pkg_index.py` —— 重建 `docs/<NAME>_pkg_index.json`（类名 → 包路径）

三个 `--apply` 脚本默认 dry-run（打印统计、不写盘）。路径默认取脚本所在目录的上级，可用 `SDK_DIR=<仓库根>` 或 `--sdk <仓库根>` 覆盖。

**顺序**：三个补丁脚本会整文件重写 `split/*_functions.*` / `split/*_classes.hpp`，必须在 `gen_repo3.py --split` 之后跑。回滚重跑 `gen_repo3.py --split` 即可。

## 编译自检

全部 22,626 个翻译单元用 MSVC 14.44.35207 语法检查（`/nologo /Zs /std:c++20 /EHsc /utf-8`），**0 错误**：

| 范围 | 结果 |
|---|---|
| `include/` 116 个头文件（6 个聚合头 + 110 个模块结构体头） | 0 错误 |
| `split/` 22,510 个单元（6,494 类 + 6,494 参数 + 6,494 functions.hpp + 2,915 functions.cpp + 110 个模块结构体头 + 3 个聚合头） | 0 错误 |

为让未知类型（只有前向声明）也能编译：

- 未知类型按值出现的字段 → 生成 `uint8_t Name[size]`，原类型名写在注释里（size 取偏移表，布局仍正确）
- 未知类型指针 → 生成 `struct X* p;`（elaborated declaration，成员名与类型名同名时不遮蔽）

## 用 IDA 补调用关系（可选）

反射 dump 告诉你有谁和哪些字段，IDA 补谁调谁、代码在哪。
本仓库随包带 `tools/ida-batch/` 批量脚本：

```bat
idat.exe -A -S"core_probe.py" Dauntless.i64
```

- 脚本约定和坑：`tools/ida-batch/run_ida_script.md`。
- 抽样结论：`docs/CndaunTlessSDK1147_xref_combattext.md`（战斗文字 / UMG TextBlock 周边 11 个 native 的调用者与被调用者）。
- 实测限制：该 IDB 无 PDB，162,919 个名字里不含 `ProcessEvent` / `GObjects` 等核心符号，类型库无 `FFrame`。所以 IDA 能补调用关系和地址，补不了类型定义。