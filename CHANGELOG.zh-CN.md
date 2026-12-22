# Changelog

[English](CHANGELOG.md) | [简体中文](CHANGELOG.zh-CN.md)

## IDA 静态精选 Native RVA 锚点（2026-12-22）

从外部完整反编译（`D:\ida_db\all_decomp`）精选的静态 IDA 锚点；未改动任何生成 JSON、头文件、`split/` 或 `include/`；未做运行时验证：

- 新增 `docs/CndaunTlessSDK1147_native_rva_notes.md` / `.zh-CN.md` 与 `tools/ida/rva_index.json`（11 条锚点：`SkelCompat` `0x143C0F530`、`SkelBone` `0x143BFE300`、`CharacterBodyTypeStatic::BodyTypeToString` `0x14147F660`、`GetNextBodyType` `0x14147FFA0`、`ParseBodyType` `0x141480160`、BodyType 辅助 `0x141479B30` / `0x14147ACE0` / `0x14147CA50`、权重簇 `0x1437924F0` / `0x143B821B0` / `0x143B90A00`）；记录证据分片/行号范围，每条 `runtime_verified=false`
- 已核对 SDK 关系：只有 3 个 BodyType 函数已存在于 `native_ext.json`（`verified`、`native`、`in_sdk=false`）与随包 SDK 类/wrapper（`split/LocalizationFramework_functions.*`）；其余 8 条不在任一 native 表；未改动 native 表、类、wrapper 或任何生成产物
- 排除 `0x143821B0`（数据库中没有该函数条目），改记已确认的 `0x143B821B0`（`0x1437924F0` 的被调函数）；权重簇属客户端二进制代码，不是服务端实现
- 新增 `tools/ida/query_decomp.py`（只读标准库查询；`--rva` 可重复且支持一次多个值，VA >= `0x140000000` 自动换算 RVA，`--max-lines` 默认 40、上限 200，`--no-code`、`--json`，退出码 0/1/2；不写盘、不复制完整反编译）及 `tools/ida/README.md` / `.zh-CN.md`
- 扩展 `tools/smoke_test_tools.py`（基于临时夹具的 `query_decomp` 测试：帮助、缺目录报错、JSONL/TSV 查询）；在 `docs/CndaunTlessSDK1147_static_gap_register.md` / `.zh-CN.md` 补 IDA 复核段落（状态不变）；更新 README 中英索引与文件表、`tools/README.md` / `.zh-CN.md`，并重新生成 `MANIFEST.txt`（22,698 个文件）
- 校验结果：`verify_manifest.py` `checked=22698 ok=22698 fail=0`；`check_docs.py` `checked=219 ok=219 fail=0`；`check_consistency.py` `checked=356165 ok=356165 fail=0`；`smoke_test_tools.py` `checked=15 ok=15 fail=0`；`verify_geometry.py` `checked=68616 ok=68616 fail=0`

## 角色网格几何（全部 121 个网格，第二轮，2026-12-21）

通过 CUE4Parse 从 `Archon_Player_0..3-WindowsClient.pak` 的松散 UE 4.26 cooked 资产静态提取 `models.json` 中全部 121 个玩家网格的 `SkeletalMesh` 几何；未改动任何生成 JSON、头文件、`split/` 或 `include/`；未做运行时验证：

- 重新生成 `data/character/geometry/geometry_index.json`（359,489 B），覆盖全部 121 个网格（5 个基础玩家网格 + 116 个头发网格）：373 个 LOD、1,561,447 顶点、1,888,384 三角形、33 个网格共 2,393 条 morph-target 条目（4,206,612 条 delta）、109 个网格带顶点色
- 外部 blob 位于 `E:\DaimtlessDX\char_geometry\blobs\`（不入库）：压缩后 133,950,282 B / 原始 259,489,943 B；第一轮 6 个 blob 已保留，重打包后字节一致；没有任何 `*.cndgeo` 或 blob 路径被跟踪
- 2 组 `same_geometry_as`：`female_basic_head_1` → `female_basic_head_00`、`male_hair_03` → `female_hair_03`；每个成员都保留自己的 blob
- 更新 `tools/char_geometry/`（`pack_geometry.py` 轮次标注；`verify_geometry.py`）：同几何组可任意多且恰好一个 canonical，同级骨架处理（`ponytail_skeleton` 按 `models.json` 骨名；`playerbanner_00_Skeleton` 容器子集对照 `skeleton.json`），修复 material-index 与 bbox 容差，并记录 FPackedNormal 占位法线/切线
- 头发异常仅记录，未改 schema：`male_beard_00` LOD0 有 4 个顶点 y=742515.1875（x/z ±7.4352，bbox 在 float32 舍入内一致）；`female_hair_03`、`male_hair_03`、`male_hair_05`、`female_hair_29`、`male_hair_29` 共 9 个占位法线/切线事件（33 个顶点）；`male_bk_hair_02` 的骨架名 `playerbanner_00_Skeleton` 不在 `models.json` 的 `skeletons[]` 中；`male_hair_05_ponytail` 的 `ponytail_skeleton` 父级链未解析
- `verify_geometry.py` 结果：`checked=68616 ok=68616 fail=0`；同步更新 `tools/char_geometry/README.md` / `.zh-CN.md`、`data/character/README.md` / `.zh-CN.md`、README 中英文索引与文件表，重新生成 `MANIFEST.txt`

## 角色网格几何（第一轮，2026-12-21）

通过 CUE4Parse 从 `Archon_Player_0..3-WindowsClient.pak` 的松散 UE 4.26 cooked 角色资产静态提取 `SkeletalMesh` 几何；未改动任何生成 JSON、头文件、`split/` 或 `include/`；未做运行时验证：

- 新增 `data/character/geometry/geometry_index.json`（41,606 B）—— 6 个网格的元数据索引（第一轮：`male_basic_skin_00`、`male_basic_head_00`、`female_basic_skin_00`、`female_basic_head_00`、`female_basic_head_1`、`female_hair_01`）：24 个 LOD、71,910 顶点、123,743 三角形、841 条 morph target 条目
- 新增 `tools/char_geometry/` —— `CharGeoExtract`（C# / CUE4Parse，写 `CNDGEO01` 容器）、`pack_geometry.py`（zlib 压缩 + 索引）、`verify_geometry.py`（只读全量校验）及中英文 README
- 几何 blob（`<mesh>.cndgeo.z`，zlib）存放在仓库外（默认 `E:\DaimtlessDX\char_geometry\blobs\`；不入库）：压缩后 36,493,152 B / 原始 56,023,428 B；`.gitignore` 排除几何 blob、`*.cndgeo`、`*.cndgeo.z` 及 C# 构建产物
- 数据边界：法线/切线由 8 位 `FPackedNormal` 解码；蒙皮权重为原始字节；仅保存 UV0；27 条 0-delta morph LOD 条目的 `chunk=null`；两个女性头各有 10 个 morph target 的 LOD1/LOD2 delta 引用 LOD0 顶点索引（40 个 chunk，按 cooked 原样保留）；`female_basic_head_1` 通过 `same_geometry_as` 指向 `female_basic_head_00`；`reference_skeleton.poses` 部分骨与 `skeleton.json` 的 rest 变换不同，未合并
- `verify_geometry.py` 结果：`checked=28220 ok=28220 fail=0`；同步更新 `data/character/README.md` / `.zh-CN.md`、README 中英文索引与文件表，重新生成 `MANIFEST.txt`

## 角色模型、骨架、动画与体态数据（2026-12-21）

从本机 `Dauntless_1.14.7` 安装目录的 `Archon_Player_0..3-WindowsClient.pak` 静态解析的新增数据（repak + UAssetGUI `VER_UE4_26`）；未改动任何生成 JSON、头文件、`split/` 或 `include/`；未做运行时验证：

- 新增 `data/character/skeleton.json` —— `/Game/Character/Player/player_skeleton`：434 根骨（索引/名称/父级/重定向模式/rest 变换）、64 个 socket、4 个 slot group
- 新增 `data/character/bodytypes.json` —— `BodyTypeData_Type` 定义、`bodytype_table` 全部 2 行（`Masculine`、`Feminine`）及 `bodytype_library` 导出清单
- 新增 `data/character/animations.json` —— `/Character/Player/Anims/` 下 1,213 个资产：AnimSequence 725、AnimMontage 451、BlendSpace 23、AimOffsetBlendSpace 5、UserDefinedStruct 3、AnimBlueprint 2、PoseAsset 2、AimOffsetBlendSpace1D 1、BlendSpace1D 1；6,039 条 notify、290 个混合样本、1,133 个资产引用 `player_skeleton`
- 新增 `data/character/models.json` —— 121 个 SkeletalMesh（hair 116、player_female 3、player_male 2）、2 个 Skeleton 资产、6 个 PhysicsAsset 资产；LOD 信息、33 个网格共 2,393 个 morph target 名、220 条材质引用
- 新增 `data/character/README.md` / `.zh-CN.md` 说明并在 README 中英索引与文件表登记；重新生成 `MANIFEST.txt`
- 数据边界：网格几何（`Extras` blob）、材质槽顺序与 `PoseAsset` SmartName 条目未解码；3 个 Texture2D 资产 `tojson` 失败已排除；`.uasset_bytes` / `.uexp_bytes` 为解包后大小

## 静态一致性/文档校验与检索导出增强（2026-12-18）

未改动任何生成 JSON、头文件、`split/` 或 `include/`；未改生成器逻辑与运行时数据：

- 新增 `tools/check_consistency.py`（只读、仅标准库）：校验 `Call_*` wrapper 与 `Params::` 结构体（名称、赋值、`Runtime::Exec` 形态）、`kPs_*` / `static_assert` 大小、`kExec_*` 声明、`_functions.hpp` 四种状态标记与 `native_ext` 计数；计数变化按失败报告且不回写。当前结果：`checked=356165 ok=356165 fail=0`。
- 新增 `tools/check_docs.py`：校验 README 中英文件表字节数与实际文件、本地 Markdown 链接、中英文文档索引对称。当前结果：`checked=161 ok=161 fail=0`。
- 增强 `tools/query_sdk.py`：类查询附带 `Call_` 原型与 `Params::` / `kPs` / `kExec` / 状态；`--offset` 反查返回所属类、字段、类型与 `[offset, offset+size)` 范围，多候选全部列出并标注 `ambiguous=yes`；`--va` 反查列出全部 native 命中并附 `Call_` wrapper；新增 `--json`；offset/VA 反查默认列出全部匹配。
- 增强 `tools/export_index.py`：每个 CSV/SQLite 行带 `sdk_version` 与 `manifest_sha256`；SQLite `meta` 表增加 `manifest_entries`；拒绝写入 `json/`、`split/`、`include/`、`docs/`、`tools/`、`.git/`。
- 新增 `tools/smoke_test_tools.py` 覆盖标准库成功路径；更新 README 中英与 tools/README 中英；重新生成 `MANIFEST.txt`；`verify_manifest.py`、`check_consistency.py`、`check_docs.py`、`smoke_test_tools.py` 均报告 `fail=0`。
- 不提交导出的 CSV/SQLite 产物；未做运行时验证。

## 外部 UE4SS 运行环境参考（2026-12-18）

未改动任何生成 JSON、头文件、`split/` 或 `include/`；仅新增文档与同步 `MANIFEST.txt`：

- 新增 `docs/CndaunTlessSDK1147_runtime_env_external.md` / `.zh-CN.md` —— UE4SS 1.14.7 运行环境包的外部参考（实测文件大小、源码包差异：18 个文件含 13 个 `4_26_VTableOffsets_*`；说明称 697 条虚表偏移，属包声明、本次未逐条核验），明确标注未在本仓库复测、未做运行时验证、不属于已验证静态 SDK 数据
- 记录与静态缺口的关系：本地实机运行生成的运行时 dump **潜在**可解阻 `pkg_index` / `oop` 消歧、`unknown` 类型与结构体 `ts`；需用户本地实机执行并走现有生成器重生成（禁止手改生成产物）
- 记录 1.6.2 物品 ID 表 `无畏162版本全物品ID_优化.txt`（7,102 条）已核查、版本不匹配、不混入；虚表偏移不写入 SDK 生成数据
- README 中英在“外部参考（未验证）”下索引该文档；同步 `MANIFEST.txt`；`python tools/verify_manifest.py` 报告 `fail=0`

## 静态工具与缺口登记（2026-12-18）

未改动任何生成 JSON、头文件、`split/` 或 `include/`；仅新增文档、只读工具与元数据：

- 新增 `docs/CndaunTlessSDK1147_static_gap_register.md` / `.zh-CN.md` —— 5 项已审计静态缺口（6 行）的持久登记表，含实测值、原因、状态（记录保留 / 受阻 / 待裁定），以及重生成阻塞条件（缺失运行时反射 dump；`xunlianchang.jmap` 晚于最后一次生成）
- 新增 `docs/CndaunTlessSDK1147_ui_activation_investigation.md` / `.zh-CN.md` —— 死代码 / UI 激活调查模板，含证据等级（L1–L3）、类/控件/函数/CDO 检查项，以及“运行时未闭环”的报告规则
- 新增 `tools/query_sdk.py` —— 只读检索：`--class`、`--field`、`--func`、`--va`，可选 `--offset` / `--class` 缩小范围、`--exact`、`--limit`；输出含偏移、大小、`ps`、`entry_kind`、`confidence`；退出码 0 命中 / 1 无匹配 / 2 错误
- 新增 `tools/export_index.py` —— 将 CSV 和/或 SQLite（表 `classes`、`properties`、`functions`、`natives`、`meta`）导出到 `--out`（默认 `./sdk_index_out`），拒绝写入 `json/`、`split/`、`include/`、`docs/`
- 更新 README 中英（文档索引、文件表、轻量检索路径）与 tools/README 中英；重新生成 `MANIFEST.txt`；`python tools/verify_manifest.py` 报告 `fail=0`
- 范围限制：仅静态查询，无运行时验证；未新增发布校验 shell 脚本

## 静态数据缺口审计（2026-12-17）

对 5 项已知静态缺口与生成器源做只读审计；未改动任何生成 C++ 头文件、`split/`、`include/` 或 JSON，定向重生成执行项数：0。`gen_repo3.py` 完整重生成受阻，因为它遍历的运行时反射 dump 目录不在磁盘上。

- `pkg_index` 11,046 / 11,049 与 `oop.hpp` 11,045 / 11,049 不是源缺失：4 组短名碰撞（8 类 → 4 个 key）加 1 个 P0b 旧注释 key `3rdparty_chroma_bpc_C` 解释了差值；修复需要生成器做标识符消歧（待裁定）
- 属性类型 `unknown` 6：5 条在任何源中都没有类型（无源可补）；`eb_q_projectile_raw_bp_C.UberGraphFrame@0x6B0` 在 `xunlianchang.jmap` 中有 `FPointerToUberGraphFrame`，但重生成被缺失的运行时 dump 阻塞。原样保留
- 结构体属性 `ts` 15,571：全部为 `None`；类型来源可由合并输入推导（hpp 9,569 / jmap 6,002），但 `merge_structs` 未输出 `ts`；待补规则并完整重跑
- `AoeLocation` 48 vs 176：它是函数 `ParmsSize`（hpp 48 / jmap+运行时 176 共 15 项；SDK 存 176），不是结构体冲突；结构体大小统计的 1 条是 `RootMotionSource` 的 hpp 非对齐 152 vs jmap 对齐 160（对齐后均为 160，偏移一致）
- 详情已写入 `docs/CndaunTlessSDK1147_validation.md` / `.zh-CN.md`（静态数据缺口审计），并修正 `coverage_chain` / README 边界说明；仅静态审计，未做运行时验证

## Native 数据同步（2026-12-17）

用现有 IDA 产物重生成 `_native.json` / `_native.md` 与 `_native_ext.json` / `_native_ext.md`；未改动 C++ 头文件、`split/`、`include/` 或主反射 JSON：

- `native_ext` 验证升级到 **13,370** 条 `verified`，依据从 `Dauntless.asm` 字符串定义解析出的完整函数名 + VA 配对；原始 native 表 212 条全部 verified，新增的 13,158 条 verified 均带 `ida_evidence`（来源 + 行号）
- 其余 **41** 条保持 `exact`（仅有反射 `na`，无 IDA 名称+VA 配对：40 条有 `proc near` 入口但无名称→VA 字符串配对，`GetOuterObject` 在 IDA 中名为 `GetOuter`），**3** 条保持 `name_only`
- `_native.json` / `_native.md` 补全两个被截断的 IDA 名字（`GetApproximateRotatedTranslationFromMontage`、`GetPrimitiveOverlappingComponents_Native`）；类/ParmsSize 匹配现为 212 / 212
- 验证只确认函数名与地址，不确认 UClass 归属或运行时行为；未新增运行时调用矩阵

## 文档同步（2026-12-17）

未改动任何生成的 C++ 或数据产物；文档与随包文件对齐：

- wrapper 数量修正为 **29,098**（README / CHANGELOG / validation 一致；2,915 个 `_functions.cpp`；24,854 带参数 + 4,244 无参数）；旧的 7,635 只描述 p0 之前的基线
- `split/` 文件表更新为 22,510 个文件 / 74,445,903 B；`pkg_index` 修正为 11,046 类 / 11,044 条继承边；文件表里过期的字节数同步修正
- 编译自检数量更新为 22,626 个翻译单元（116 个 `include/` + 22,510 个 `split/`），与当前文件结构一致
- README 新增「验证状态」表，区分静态/IDA 校验与运行时验证（wrapper/native 均未做运行时验证），并注明 CDO 覆盖率限制（9,407 / 11,049）
- 新增仓库根目录 `MANIFEST.txt`：为其余每个跟踪文件列出字节数与 SHA-256
- 新增覆盖链与无效修改排查双语文档（`docs/CndaunTlessSDK1147_coverage_chain*.md`、`docs/CndaunTlessSDK1147_no_effect_troubleshooting*.md`）；README 增加索引、固定版本指纹校验入口与轻量检索路径；新增只读 `tools/verify_manifest.py` 校验 `MANIFEST.txt` 的字节数与 SHA-256；未改动任何生成的 C++/JSON 产物
- README 补充固定版本 MANIFEST 维护规则（文档/脚本/元数据变更后同步 `MANIFEST.txt` 受影响条目的 SHA-256，并要求 `python3 tools/verify_manifest.py` 返回 `fail=0`；生成产物只读；MANIFEST 校验不代表运行时行为已验证）；同步 `MANIFEST.txt`；未改动生成产物

## 1.14.7-r20261129

### 修复（相对 1.14.7-r20261127）
- 所有表统一到「按玩家完整保存」那次反射 dump（上一版混用了多次场景采集，类数量/偏移在各表之间不一致）
- 补 UPROPERTY 注解：65,621 个属性带真实 jmap 标记集（`NoDestructor`/`NativeAccessSpecifierPublic`/…），同字节多 bool 按 `byte_mask` 拆成 `uint8_t bX : 1` 加空位匿名位域，`sizeof` 精确、能做真实类型检查
- 补已知 native/扩展表（`_native_ext.json`/`.md`）：13,414 条，`entry_kind` 区分 `native`（独立入口，12,288）/ `shared_va`（1,123，同 VA 被多个函数共用，不是独立入口）与 `none`（3）；与 `_native.json` 一起构成完整 native 地址面
- 修 `kExec_` 标记：地址是共享 thunk 的函数不再标 `(native)`，四态为 `(native)`/`(native, shared_va)`/`(vm)`/`(native, no rva)`；直接 call 非独立地址会静默失败，调用走 Call 层
- 补容器元素类型：`GetCPPType`（定长数组）+ `ExtendedTextType`（Set/Map/TArray 元素类型）补齐 hpp/jmap 缺的类型，裸 `void*` 容器 0 条、未类型化字段 0 条
- CDO：9,407 / 11,049 类有工厂默认值在 `cdo.json`（上一版数字来自单场景 dump，写的是 6,966 / 9,800）

### Call 层
- `include/CndaunTlessSDK1147_runtime.hpp`：`Runtime::SetExecutor` / `Runtime::Exec` 执行器接口（不依赖 UE4SS）
- `split/*_functions.cpp` / `*_functions.hpp`：29,098 个类型安全 wrapper（`namespace Call`：24,854 带参数 + 4,244 无参数），参数逐个赋值、引用参数调用后拷回、返回值直接返回；参数结构体 `pack(1)` + `static_assert(sizeof == ParmsSize)`
- 新增 4,244 个函数的无参 wrapper；27,845 个参数结构体全部带 `kPs_*` 栈缓冲下限（可调用标记见缺口表）

### 结构体 / 布局
- `include/modules/`：110 模块头 / 3,768 结构体
- `CndaunTlessSDK1147_oop.hpp`：真实继承版（8,433 派生 + 20 无父扁平），基类指针赋值可用
- 类大小增量注释补到每个类末尾
- 未知类型统一成 `uint8_t Name[size]`（同名同类型指针用 elaborated declaration，不遮蔽）

### Native / 字节码
- `_native.json` / `_native.md`：212 条 native，212 条匹配到类/ParmsSize，IDA 反汇编验证；`_native_ext.json` / `.md`：13,414 条（13,370 条经 IDA 完整函数名 + VA 验证，41 条 exact，3 条 name_only）
- `_bytecode.json` / `_bytecode.md`：14,772 个函数 / 3,918,166 B 蓝图字节码，常用类逐 token 反汇编（28 类 / 477 个导出）
- `_tmap_overrides_*.json`：FModel/UAssetAPI 的 TMap 类型覆盖（524 个 MapProperty / 469 个属性名，11 组同名冲突）
- `_usmap`：FModel 二进制映射

### 数据
- 38,659 函数、27,845 个参数结构体（覆盖率 72.0%）、29,098 个 wrapper
- 51,822 个类属性（36,481 hpp / 13,119 jmap / 2,216 runtime / 6 未知）
- 65,621 个带注解属性（类 50,143 + 结构体 15,478）；67,393 个属性总数（类 51,822 + 结构体 15,571）
- 1,715 枚举、3,768 结构体、11,049 类（6,354 个 `*_C`）
- 参数结构体无 wrapper：2,991 个；无任何 wrapper 的函数：9,561 个（29,098 = 7,635 基线 + p0 17,219 + p0b 4,244）

### 仓库
- `tools/` 随包：`gen_wrappers_p0.py` / `gen_noargs_p0b.py` / `gen_annot_p0.py` / `gen_pkg_index.py`，全部支持 `SDK_DIR` 环境变量与 `--sdk` 参数，不再含机器路径
- `VERSION` / `CHANGELOG.md` / `LICENSE.md`
- README 增加「Call 层怎么用」「重建步骤」；RELEASE 所有数字改为打包时实测
- `MANIFEST.txt` 全量 SHA256，可直接校验完整性

### 上一版（1.14.7-r20261127）
- 首次公开打包；`(native)`/`(vm)` 标记与数字对不上、README 含机器路径、无重建说明（本版已修）

## 历史审计记录（第二轮，2026-11-28）

当时实测（以当前 README「已知缺口」为准，下列数字已过时）：有参数结构体 26,089 / 35,658（73.2%）、CDO 6,966 / 9,800（71.1%）、`pkg_index` 9,797 / 9,800、`oop.hpp` 9,773 / 9,800、`split` 内 768 条 `kExec_` 地址是共享的（已标 `(native, shared_va)`）、native 扩展表 13,414 条（其中 1,123 条共享 VA 不可当独立入口）、有结构体无 wrapper 4,442 条、24,808 个 wrapper 只通过编译验证（无运行时调用验证）。