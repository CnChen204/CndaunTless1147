# 角色网格几何工具（第一轮）

从本机 `Dauntless 1.14.7` 角色包 `Archon_Player_0..3-WindowsClient.pak` 的松散 UE 4.26 cooked 资产静态提取角色 `SkeletalMesh` 几何（LOD、顶点、法线、切线、UV0、蒙皮权重、三角形、顶点色、morph target delta）的流水线。几何读取使用 CUE4Parse 源码库（`MOD开发工具\FModel\CUE4Parse`），不启动游戏进程。所有输出均为静态解析，**未做运行时验证**。

## 流程

1. **CharGeoExtract**（C# / CUE4Parse）读取松散 `<package>.uasset/.uexp`，为每个网格写一个未压缩的 `CNDGEO01` 容器到 raw 目录。
2. **`pack_geometry.py`**（Python，仅标准库）将每个 raw 容器用 zlib 压缩为 `.cndgeo.z` blob，放在仓库外 blob 目录（默认 `E:\DaimtlessDX\char_geometry`），并写仓库内的小索引 [`data/character/geometry/geometry_index.json`](../../data/character/geometry/geometry_index.json)。
3. **`verify_geometry.py`**（Python，仅标准库，只读）解压 blob 并逐项核对 chunk、sha256、count、dtype、索引范围、蒙皮权重和、morph delta 及索引与 `models.json`、`skeleton.json` 的一致性。

第一轮 blob（压缩约 36.5 MB / 原始 56.0 MB）**不入库**；仓库只保存索引、工具与文档。`.gitignore` 忽略 `data/character/geometry/blobs/`、`*.cndgeo` 与 `*.cndgeo.z`。

## 命令

在仓库根目录运行（第一轮默认值已写入 `Program.cs` 与 `pack_geometry.py`）：

```powershell
dotnet run -c Release --project tools/char_geometry/CharGeoExtract -- `
    --input E:\DaimtlessDX\_char_extract\char_misc --out E:\DaimtlessDX\_geo_raw
python tools/char_geometry/pack_geometry.py `
    --raw-dir E:\DaimtlessDX\_geo_raw --blob-dir E:\DaimtlessDX\char_geometry
python tools/char_geometry/verify_geometry.py
```

- `CharGeoExtract` 另支持 `--targets targets.json`（`{"package","name","asset_path"}` 列表）或 `--packages <pkg1>,<pkg2>`（`package` 为不含扩展名的松散路径，例如 `char_misc/player_male/male_basic_skin_00`）。
- `verify_geometry.py` 的 blob 目录优先级：`--blob-dir` > `CHAR_GEOMETRY_BLOB_DIR` > 索引 `_meta.blob_dir`；另支持 `--index`、`--models`、`--skeleton`、`--verbose`。
- `pack_geometry.py` 拒绝单个压缩后超过 50 MiB 的 blob（`--raw-dir`、`--blob-dir`、`--index`、`--models`、`--models-only`）。
- CUE4Parse 项目引用默认 `$(MSBuildThisFileDirectory)..\..\..\..\..\..\MOD开发工具\FModel\CUE4Parse\CUE4Parse\CUE4Parse.csproj`（从项目目录向上 6 级），可用 `-p:Cue4ParseProject=<CUE4Parse.csproj 路径>` 覆盖。`bin/` 与 `obj/` 为构建产物，不入库。

## 第一轮网格（6 个）

| 网格 | LOD | 各 LOD 顶点数 | 各 LOD 三角形数 | morph target | delta 数 | raw blob | 压缩 blob |
|---|---|---|---|---|---|---|---|
| `male_basic_skin_00` | 4 | 5285, 2750, 794, 480 | 9376, 4686, 936, 468 | 0 | 0 | 865,959 | 290,518 |
| `male_basic_head_00` | 4 | 7856, 5230, 1737, 522 | 14710, 9634, 3106, 926 | 273 | 453,180 | 14,443,433 | 9,954,901 |
| `female_basic_skin_00` | 4 | 5285, 2733, 784, 460 | 9376, 4687, 936, 465 | 0 | 0 | 863,056 | 295,642 |
| `female_basic_head_00` | 4 | 7856, 5228, 1737, 522 | 14712, 9634, 3106, 926 | 284 | 636,626 | 19,592,099 | 12,862,284 |
| `female_basic_head_1` | 4 | 7856, 5228, 1737, 522 | 14712, 9634, 3106, 926 | 284 | 636,626 | 19,592,096 | 12,862,283 |
| `female_hair_01` | 4 | 4070, 2193, 658, 387 | 4347, 2393, 724, 217 | 0 | 0 | 666,785 | 227,524 |

合计：24 个 LOD、71,910 顶点、123,743 三角形、841 条 morph target 条目、原始 56,023,428 B、压缩 36,493,152 B。`female_basic_head_1` 通过 `same_geometry_as` 指向 `female_basic_head_00`：几何 chunk 完全相同（1,152 个 chunk sha256 全部一致），仅网格标识/路径字段不同；其 blob 仍保留以便校验自包含。`female_hair_01` 是第一轮唯一带顶点色的网格。

## CNDGEO01 容器格式（小端）

```
偏移 0    magic "CNDGEO01"（8 字节）
偏移 8    uint32 格式版本（1）
偏移 12   uint32 header_json_len
偏移 16   header_json（UTF-8）
blob_start = 16 + header_json_len
chunks    每个 chunk 的 offset 相对 blob_start，8 字节对齐；length 为字节数
```

Header JSON 键：`format`、`format_version`、`generator`、`ue_version`、`mesh`、`asset_path`、`source_package`、`units`（`cm`）、`coord`（`UE4: X forward, Y right, Z up`）、`offset_base`、`reference_skeleton`（`bone_count`、`source`、带父级索引的 `bones[]`、`poses[]`）、`materials[]`（`slot`、`slot_name`、`imported_slot_name`、`material`）、`lod_count`、`lods[]`（`lod`、`vertex_count`、`index_count`、`triangle_count`、`section_count`、`has_vertex_colors`、`use_full_precision_uvs`、`extra_bone_influences`、`influence_count`、`uv_set_count`、`stored_uv_sets`、`sections[]` 含 `material_index`、`base_index`、`num_triangles`、`base_vertex_index`、`num_vertices`、`max_bone_influences`、`bone_map`、`disabled`）、`morph_targets[]`（`index`、`name`、`lods[]` 含 `lod`、`delta_count`、`chunk`）、`morph_delta_layout`、`chunks[]`（`name`、`field`、`lod`、`morph`、`offset`、`length`、`count`、`dtype`、`dims`、`sha256`）、`notes`。

chunk 名称：`lod{N}.positions`（`float32[3]`，cm）、`lod{N}.normals`（`float32[3]`）、`lod{N}.tangents`（`float32[3]`）、`lod{N}.uvs`（`float32[2]`，仅 UV0）、`lod{N}.bone_indices`（`uint16[8]`，索引到 `reference_skeleton.bones`）、`lod{N}.bone_weights`（`uint8[8]`，原始字节，和 255）、`lod{N}.indices`（`uint32`，三角形表）、`lod{N}.colors`（`uint8[4]`，仅 `has_vertex_colors=true` 时）、`morph{M}.lod{L}.deltas`（`count * 28` 字节；`morph_delta_layout`：`source_idx:uint32`、`position_delta:float32[3]`、`tangent_z_delta:float32[3]`，结构 `'<Iffffff'`）。

## 数据边界

- 发布版 1.14.7 资产的静态解析，**未做运行时验证**；不能证明游戏内渲染或行为。
- 法线/切线由 `FPackedNormal` 解码（8 位归一化，步长约 0.0078）；蒙皮权重为原始字节。
- 仅保存 UV0。材质槽来自网格 LOD section（`material_index` + `materials[]` 名称/槽名）；运行时材质覆盖与 `LODMaterialMap` 语义未解析。
- `delta_count=0` 的 morph LOD 条目 `chunk=null`（共 27 条：女性头 12+12、男性头 3）。两个女性头各有 10 个 corrective/tongue/lip morph target 的 LOD1/LOD2 delta `source_idx` 指到 LOD0 顶点索引（共 40 个 chunk；小于 LOD0 顶点数、大于本 LOD 顶点数）。按 cooked 原样保留，未改写。
- `reference_skeleton.poses` 是网格资产自身的 `ReferenceSkeleton` final ref pose；部分骨（例如 `lantern_root_jnt`）与 `skeleton.json` 的 rest 变换不同，未合入 `skeleton.json`。
- 第二轮（其余玩家/头发网格、武器或其他 121 个网格的 morph 几何）沿用同一流水线：在 `Program.cs` 的 `DefaultTargets` 增加目标（或传 `--targets`），重跑 extract、pack、verify。

索引条目与完整性校验见 [角色数据说明](../../data/character/README.zh-CN.md) 与仓库 [README](../../README.zh-CN.md)。
