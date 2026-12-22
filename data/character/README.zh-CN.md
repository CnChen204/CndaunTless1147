# 角色数据（Dauntless 1.14.7）

从本机 `Dauntless_1.14.7` 安装目录的角色包 `Archon_Player_0..3-WindowsClient.pak` 静态解析得到的资产数据（repak 解包 + UAssetGUI `VER_UE4_26` JSON）。全部为新增数据，与 `json/`、`split/`、`include/` 下的生成产物分开。未做运行时验证：以下均为 1.14.7 客户端资产的静态解析结果。

| 文件 | 字节 | 内容 |
|---|---|---|
| `data/character/skeleton.json` | 255,403 | 玩家骨架 `/Game/Character/Player/player_skeleton`：434 根骨（索引/名称/父级/Number/重定向模式/rest 变换）、64 个 socket、4 个 slot group |
| `data/character/bodytypes.json` | 2,820 | BodyTypeData_Type 结构定义、`bodytype_table` 全部 2 行（`Masculine`、`Feminine`）及 `bodytype_library` 导出清单 |
| `data/character/animations.json` | 3,029,030 | `/Character/Player/Anims/` 下 1,213 个动画资产：序列、蒙太奇、混合空间、瞄准偏移、姿态资产、动画蓝图、动画集结构定义 |
| `data/character/models.json` | 813,631 | 121 个 SkeletalMesh（hair 116、player_female 3、player_male 2）、2 个 Skeleton 资产、6 个 PhysicsAsset 资产 |
| `data/character/geometry/geometry_index.json` | 359,489 | 第二轮网格几何索引：全部 121 个 SkeletalMesh（373 个 LOD、1,561,447 顶点、1,888,384 三角形、2,393 条 morph target 条目）；blob 存放在仓库外 |

## animations.json

- `_meta`：生成时间（UTC）、游戏目录、来源 pak、`total_assets`、`by_type`、`by_category`、说明。
- `assets[]`：`name`、`asset_path`、`category`、`type`、`uasset_bytes`、`uexp_bytes`、`skeleton`（`{name, path}` 引用）。
- 类型分布：`AnimSequence` 725、`AnimMontage` 451、`BlendSpace` 23、`AimOffsetBlendSpace` 5、`UserDefinedStruct` 3、`AnimBlueprint` 2、`PoseAsset` 2、`AimOffsetBlendSpace1D` 1、`BlendSpace1D` 1。
- `AnimSequence`：`num_frames`、`sequence_length`、`track_count`、`notifies[]`（`notify_name`、`trigger_time`、`duration`、`track_index`、`notify_object`、`notify_state_class`）、`bone_compression_settings`、`curve_compression_settings`。
- `AnimMontage`：`sequence_length`、`blend_in` / `blend_out`（`blend_time`、`blend_option`）、`sync_group`、`composite_sections[]`（节名 / 下一节 / 起始时间 / 段长 / 链接序列）、`slot_anim_tracks[]`（槽名 + 段：动画引用、起始位置、起止时间、播放速率、循环次数）、`notifies[]`。
- `BlendSpace` / `BlendSpace1D` / `AimOffsetBlendSpace` / `AimOffsetBlendSpace1D`：`samples[]`（`animation`、`sample_value {x, y, z}`）、`blend_parameters[]`（`display_name`、`min`、`max`、`grid_num`）。
- `AnimBlueprint`：导出函数清单 `functions` 与 `property_overview`；`PoseAsset` / `UserDefinedStruct`：`property_overview`（PoseAsset 的 SmartName 条目未解码）。
- 规模：6,039 条 notify、290 个混合样本、1,133 个资产引用 `player_skeleton`。

## models.json

- `_meta`：生成时间（UTC）、游戏目录、`by_category` 统计、736 个 Character/Player 非动画资产解析出的 `non_mesh_classes` 分类计数、说明。
- `skeletons[]`：2 个 Skeleton 资产（`player_skeleton` 434 骨——明细在 `skeleton.json`；`ponytail_skeleton` 4 骨——骨骼名来自 NameMap，父级链未解析）。
- `meshes[]`：`name`、`asset_path`、`category`、`pak`、`uasset_bytes`、`uexp_bytes`、`skeleton`、`physics_asset`、`lod_count`、`lods[]`（`screen_size`、`source_import_filename`、`lod_material_map`、`bones_to_remove`、`bones_to_prioritize`、`skin_cache_usage`、`reduction` 子集）、`morph_target_count`、`morph_targets[]`、`material_refs[]`（`name`、`class`、`package`）。
- 合计：121 个网格；84 个 4 LOD、37 个 1 LOD；33 个网格共 2,393 个 morph target；220 条材质引用。
- `physics_assets[]`：6 个资产及其导出类计数。

## geometry_index.json（第二轮——全部 121 个网格）

- `_meta`：生成时间（UTC）、格式 `CNDGEO01`、游戏目录、输入/raw/blob 目录、压缩方式、轮次范围与说明；`blob_dir_note` 说明 blob 不入 git。
- `meshes[]`：`name`、`asset_path`、`category`、`pak`、`source_package`、`source_uexp_bytes`、`lod_count`、`reference_bone_count`、`materials`、`lods[]`（`vertex_count`、`triangle_count`、`index_count`、`section_count`、`has_vertex_colors`、`uv_set_count`、`bbox_min`、`bbox_max`）、`morph_target_count`、`morph_targets[]`、`morph_delta_count`、`morph_deltas_per_lod`、`blob`（`file`、`compressed_bytes`、`compressed_sha256`、`raw_bytes`、`raw_sha256`）、`stored_bounds`、`same_geometry_as`。
- 第二轮覆盖 `models.json` 中全部 121 个 SkeletalMesh（5 个基础玩家网格 + 116 个头发网格；保留第一轮 6 个网格）。合计：373 个 LOD、1,561,447 顶点、1,888,384 三角形、33 个网格共 2,393 条 morph-target 条目（4,206,612 条 delta）、原始 259,489,943 B、压缩 133,950,282 B；37 个网格 1 个 LOD、84 个网格 4 个 LOD；109 个网格带顶点色。
- 压缩 blob（`<mesh>.cndgeo.z`，zlib）存放在仓库外，默认 `E:\DaimtlessDX\char_geometry\blobs\`（见 `_meta.blob_dir`；`.gitignore` 排除 `data/character/geometry/blobs/`、`*.cndgeo`、`*.cndgeo.z`）。存在 2 组 `same_geometry_as`：`female_basic_head_1` → `female_basic_head_00`、`male_hair_03` → `female_hair_03`；每个成员都保留自己的 blob。
- 参考骨架：119 个网格使用 `player_skeleton`（对照 `skeleton.json` 校验），`male_hair_05_ponytail` 使用 `ponytail_skeleton`（仅校验骨名，父级链未解析），`male_bk_hair_02` 的骨架名 `playerbanner_00_Skeleton` 不在 `models.json` 的 `skeletons[]` 中（容器骨匹配 `skeleton.json` 子集）。
- 头发异常（仅记录，schema 不变）：`male_beard_00` LOD0 有 4 个顶点位于 y=742515.1875（x/z ±7.4352）；9 个均匀 `(0.003921628, 0.003921628, 0.003921628)` 占位法线/切线事件（33 个顶点）——明细见 [角色网格几何工具](../../tools/char_geometry/README.zh-CN.md)。
- 完整二进制格式、提取/打包/校验命令与边界见 [角色网格几何工具](../../tools/char_geometry/README.zh-CN.md)。仅为静态解析，未做运行时验证。

## 数据边界

- 网格几何单独解码在 `data/character/geometry/geometry_index.json` 中，blob 存放在仓库外（第二轮全部 121 个网格）；不在 `models.json` 内。
- `material_refs` 来自资产 import 表（MaterialInstanceConstant / Material）；材质槽顺序与 `LODMaterialMap` 语义未解析。
- 3 个 Texture2D 资产 UAssetGUI `tojson` 失败（`facepaint_49_n`、`p_bead_dmk_34`、`p_horns_c_23`），未计入非网格类直方图；它们是纹理资产，不是网格。
- `.uasset_bytes` / `.uexp_bytes` 为解包后文件大小，不是 pak 内压缩大小。
- 未做运行时验证；这些文件不能证明游戏内行为。静态缺口另行登记在 [静态数据缺口登记表](../../docs/CndaunTlessSDK1147_static_gap_register.zh-CN.md)。
