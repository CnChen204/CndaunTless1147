# Character mesh geometry tools (round 1)

Static extraction pipeline for character `SkeletalMesh` geometry (LODs, vertices, normals, tangents, UV0, skin weights, triangles, vertex colors, morph-target deltas) from loose UE 4.26 cooked character packages of `Dauntless 1.14.7` (`Archon_Player_0..3-WindowsClient.pak`). Geometry is read through the CUE4Parse source library (`MOD开发工具\FModel\CUE4Parse`); no game process is started. All output is a static parse and **not runtime verified**.

## Pipeline

1. **CharGeoExtract** (C# / CUE4Parse) reads loose `<package>.uasset/.uexp` files and writes one uncompressed `CNDGEO01` container per mesh into a raw directory.
2. **`pack_geometry.py`** (Python, standard library) zlib-compresses each raw container to a `.cndgeo.z` blob in an external blob directory (default `E:\DaimtlessDX\char_geometry`) and writes the small repository index [`data/character/geometry/geometry_index.json`](../../data/character/geometry/geometry_index.json).
3. **`verify_geometry.py`** (Python, standard library, read-only) decompresses the blobs and cross-checks every chunk, sha256, count, dtype, index range, skin-weight sum, morph delta and the index against `models.json` and `skeleton.json`.

The blobs (about 36.5 MB compressed / 56.0 MB raw for round 1) are **not** committed; the repository stores only the index, the tools and docs. `.gitignore` ignores `data/character/geometry/blobs/`, `*.cndgeo` and `*.cndgeo.z`.

## Commands

Run from the repository root (round 1 defaults are built into `Program.cs` and `pack_geometry.py`):

```powershell
dotnet run -c Release --project tools/char_geometry/CharGeoExtract -- `
    --input E:\DaimtlessDX\_char_extract\char_misc --out E:\DaimtlessDX\_geo_raw
python tools/char_geometry/pack_geometry.py `
    --raw-dir E:\DaimtlessDX\_geo_raw --blob-dir E:\DaimtlessDX\char_geometry
python tools/char_geometry/verify_geometry.py
```

- `CharGeoExtract` also accepts `--targets targets.json` (list of `{"package","name","asset_path"}`) or `--packages <pkg1>,<pkg2>` (`package` is the loose path without extension, e.g. `char_misc/player_male/male_basic_skin_00`).
- `verify_geometry.py` takes the blob directory from `--blob-dir`, else `CHAR_GEOMETRY_BLOB_DIR`, else `_meta.blob_dir` in the index. `--index`, `--models`, `--skeleton`, `--verbose` are available.
- `pack_geometry.py` refuses a single blob larger than 50 MiB compressed (`--raw-dir`, `--blob-dir`, `--index`, `--models`, `--models-only`).
- The CUE4Parse project reference defaults to `$(MSBuildThisFileDirectory)..\..\..\..\..\..\MOD开发工具\FModel\CUE4Parse\CUE4Parse\CUE4Parse.csproj` (six levels up from the project directory); override with `-p:Cue4ParseProject=<path to CUE4Parse.csproj>`. `bin/` and `obj/` are build outputs and are not committed.

## Round 1 meshes (6)

| Mesh | LODs | Vertices per LOD | Triangles per LOD | Morph targets | Deltas | Raw blob | Compressed blob |
|---|---|---|---|---|---|---|---|
| `male_basic_skin_00` | 4 | 5285, 2750, 794, 480 | 9376, 4686, 936, 468 | 0 | 0 | 865,959 | 290,518 |
| `male_basic_head_00` | 4 | 7856, 5230, 1737, 522 | 14710, 9634, 3106, 926 | 273 | 453,180 | 14,443,433 | 9,954,901 |
| `female_basic_skin_00` | 4 | 5285, 2733, 784, 460 | 9376, 4687, 936, 465 | 0 | 0 | 863,056 | 295,642 |
| `female_basic_head_00` | 4 | 7856, 5228, 1737, 522 | 14712, 9634, 3106, 926 | 284 | 636,626 | 19,592,099 | 12,862,284 |
| `female_basic_head_1` | 4 | 7856, 5228, 1737, 522 | 14712, 9634, 3106, 926 | 284 | 636,626 | 19,592,096 | 12,862,283 |
| `female_hair_01` | 4 | 4070, 2193, 658, 387 | 4347, 2393, 724, 217 | 0 | 0 | 666,785 | 227,524 |

Totals: 24 LODs, 71,910 vertices, 123,743 triangles, 841 morph-target entries, 56,023,428 raw bytes, 36,493,152 compressed bytes. `female_basic_head_1` is referenced by `same_geometry_as` to `female_basic_head_00`: identical geometry chunks (all 1,152 chunk sha256 values match), only the mesh identifier/path fields differ; its blob is still stored so verification is self-contained. `female_hair_01` is the only round-1 mesh with vertex colors.

## CNDGEO01 container format (little endian)

```
offset 0   magic "CNDGEO01" (8 bytes)
offset 8   uint32 format version (1)
offset 12  uint32 header_json_len
offset 16  header_json (UTF-8)
blob_start = 16 + header_json_len
chunks     each chunk offset is relative to blob_start, 8-byte aligned; length in bytes
```

Header JSON keys: `format`, `format_version`, `generator`, `ue_version`, `mesh`, `asset_path`, `source_package`, `units` (`cm`), `coord` (`UE4: X forward, Y right, Z up`), `offset_base`, `reference_skeleton` (`bone_count`, `source`, `bones[]` with parent index, `poses[]`), `materials[]` (`slot`, `slot_name`, `imported_slot_name`, `material`), `lod_count`, `lods[]` (`lod`, `vertex_count`, `index_count`, `triangle_count`, `section_count`, `has_vertex_colors`, `use_full_precision_uvs`, `extra_bone_influences`, `influence_count`, `uv_set_count`, `stored_uv_sets`, `sections[]` with `material_index`, `base_index`, `num_triangles`, `base_vertex_index`, `num_vertices`, `max_bone_influences`, `bone_map`, `disabled`), `morph_targets[]` (`index`, `name`, `lods[]` with `lod`, `delta_count`, `chunk`), `morph_delta_layout`, `chunks[]` (`name`, `field`, `lod`, `morph`, `offset`, `length`, `count`, `dtype`, `dims`, `sha256`), `notes`.

Chunk names: `lod{N}.positions` (`float32[3]`, cm), `lod{N}.normals` (`float32[3]`), `lod{N}.tangents` (`float32[3]`), `lod{N}.uvs` (`float32[2]`, UV0 only), `lod{N}.bone_indices` (`uint16[8]`, indexed into `reference_skeleton.bones`), `lod{N}.bone_weights` (`uint8[8]`, raw bytes summing to 255), `lod{N}.indices` (`uint32`, triangle list), `lod{N}.colors` (`uint8[4]`, only when `has_vertex_colors=true`), and `morph{M}.lod{L}.deltas` (`count * 28` bytes, `morph_delta_layout`: `source_idx:uint32`, `position_delta:float32[3]`, `tangent_z_delta:float32[3]`, struct `'<Iffffff'`).

## Boundaries

- Static parse of shipped 1.14.7 assets; **no runtime verification**. Nothing here proves in-game rendering or behavior.
- Normals/tangents are decoded from `FPackedNormal` (8-bit normalised, step about 0.0078); skin weights are raw bytes.
- Only UV0 is stored. Material slots come from mesh LOD sections (`material_index` + `materials[]` name/slot); runtime material override and `LODMaterialMap` semantics are not resolved.
- Morph LOD entries with `delta_count=0` carry `chunk=null` (27 entries: 12+12 in the two female heads, 3 in the male head). In the two female heads, 10 corrective/tongue/lip morph targets have LOD1/LOD2 delta `source_idx` values up to the LOD0 vertex count (40 chunks; index < LOD0 vertex count, above that LOD's own vertex count). This is preserved as cooked, not rewritten.
- `reference_skeleton.poses` are the mesh asset's `ReferenceSkeleton` final ref poses; they can differ from `skeleton.json` rest transforms for some bones (for example `lantern_root_jnt`) and are not merged into `skeleton.json`.
- Round 2 candidates (other player/hair meshes, weapons, or morph geometry of other 121 meshes) use the same pipeline by extending `DefaultTargets` in `Program.cs` (or passing `--targets`) and re-running extract, pack and verify.

See [character data notes](../../data/character/README.md) and the repository [README](../../README.md) for index entries and integrity checks.
