# Character mesh geometry tools (round 2 — all 121 player meshes)

Static extraction pipeline for character `SkeletalMesh` geometry (LODs, vertices, normals, tangents, UV0, skin weights, triangles, vertex colors, morph-target deltas) from loose UE 4.26 cooked character packages of `Dauntless 1.14.7` (`Archon_Player_0..3-WindowsClient.pak`). Geometry is read through the CUE4Parse source library (`MOD开发工具\FModel\CUE4Parse`); no game process is started. All output is a static parse and **not runtime verified**.

## Pipeline

1. **CharGeoExtract** (C# / CUE4Parse) reads loose `<package>.uasset/.uexp` files and writes one uncompressed `CNDGEO01` container per mesh into a raw directory.
2. **`pack_geometry.py`** (Python, standard library) zlib-compresses each raw container to a `.cndgeo.z` blob in an external blob directory (default `E:\DaimtlessDX\char_geometry`) and writes the small repository index [`data/character/geometry/geometry_index.json`](../../data/character/geometry/geometry_index.json).
3. **`verify_geometry.py`** (Python, standard library, read-only) decompresses the blobs and cross-checks every chunk, sha256, count, dtype, index range, skin-weight sum, morph delta and the index against `models.json` and `skeleton.json`.

The blobs (about 134.0 MB compressed / 259.5 MB raw for all 121 meshes) are **not** committed; the repository stores only the index, the tools and docs. `.gitignore` ignores `data/character/geometry/blobs/`, `*.cndgeo` and `*.cndgeo.z`. The 6 round-1 blobs (`male_basic_skin_00`, `female_basic_skin_00`, `male_basic_head_00`, `female_basic_head_00`, `female_basic_head_1`, `female_hair_01`) were retained and are byte-identical after repacking (same sha256).

## Commands

Run from the repository root (round 2 used a targets list for all 121 meshes):

```powershell
dotnet run -c Release --project tools/char_geometry/CharGeoExtract -- `
    --input E:\DaimtlessDX\_char_extract\char_misc --out E:\DaimtlessDX\_geo_raw `
    --targets targets121.json
python tools/char_geometry/pack_geometry.py `
    --raw-dir E:\DaimtlessDX\_geo_raw --blob-dir E:\DaimtlessDX\char_geometry
python tools/char_geometry/verify_geometry.py
```

- `CharGeoExtract` defaults to the 6 round-1 meshes; `--targets targets.json` (list of `{"package","name","asset_path"}`) or `--packages <pkg1>,<pkg2>` selects others. `package` is the loose path without extension, e.g. `char_misc/player_male/male_basic_skin_00`; with the input root `...\_char_extract\char_misc` the packages carry the `char_misc/` prefix. The round-2 list was `targets121.json` in the external work directory (`_geo_tool`).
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

## Round 2 coverage (all 121 player meshes)

All 121 SkeletalMesh entries of `models.json` (5 basic player meshes + 116 hair) were extracted, packed and verified; every blob lives outside the repository.

| Category | Meshes | LODs | Vertices | Triangles | Morph targets | Raw bytes | Compressed bytes |
|---|---|---|---|---|---|---|---|
| `hair` | 116 | 353 | 1,496,845 | 1,772,322 | 1,552 | 204,133,300 | 97,684,654 |
| `player_female` | 3 | 12 | 39,948 | 72,220 | 568 | 40,047,251 | 26,020,209 |
| `player_male` | 2 | 8 | 24,654 | 43,842 | 273 | 15,309,392 | 10,245,419 |
| **Total** | **121** | **373** | **1,561,447** | **1,888,384** | **2,393** | **259,489,943** | **133,950,282** |

- LOD distribution: 37 meshes with 1 LOD, 84 with 4 LODs. 33 meshes carry 2,393 morph targets (4,206,612 deltas total); 109 meshes have vertex colors. Largest compressed blob: `female_basic_head_00` 12,862,284 B (under the 50 MiB single-blob limit).
- Two `same_geometry_as` pairs: `female_basic_head_1` → `female_basic_head_00`, `male_hair_03` → `female_hair_03`. Both members of each pair keep their own blob; verification requires exactly one canonical (no `same_geometry_as`) and that every other member points to it.
- Reference skeletons: 119 meshes reference `player_skeleton` and are checked bone-by-bone against `skeleton.json`. `male_hair_05_ponytail` references `ponytail_skeleton` (4 bones in `models.json`; only bone names are checked, parent chain is not parsed in that source). `male_bk_hair_02` references `playerbanner_00_Skeleton`, which is not in `models.json` `skeletons[]`; its container `reference_skeleton` bones match a subset of `skeleton.json` by name and parent.
- Hair anomaly (recorded, schema unchanged): `male_beard_00` LOD0 has 4 vertices / 2 triangles with all y = 742515.1875 (x/z ±7.4352); the stored bbox matches positions within float32 rounding, so the extreme coordinate is preserved as cooked.
- FPackedNormal placeholder: 9 events / 33 vertices have a uniform `(0.003921628, 0.003921628, 0.003921628)` normal or tangent (about 1/255); all are referenced by indices and non-placeholder normals/tangents pass the unit-length check. Affected: `female_hair_03` LOD0 normals (13 vertices), `male_hair_03` LOD0 normals (13), `male_hair_05` LOD0/LOD1 normals (1 each), `female_hair_29` LOD0/LOD1 tangents (1 each), `male_hair_29` LOD0/LOD1/LOD2 tangents (1 each).
- `verify_geometry.py` result: `checked=68616 ok=68616 fail=0` (skeleton modes: `skeleton.json` 119, `skeleton.json subset` 1, `models.json bone_names` 1, `self-consistent only` 0; limitations: `ponytail_parent_chain_unparsed` 1, `name_unmapped_subset_match` 1; `vector_placeholder_events=9`, `vector_placeholder_vertices=33`).
- Reproducing round 2: build the targets list from `models.json` (121 entries) or pass `--targets targets121.json`; the repository tracks the index, tools and docs only, not the external blobs or targets file.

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
- Round 2 (all 121 player meshes) is complete; the same pipeline covers other loose assets by extending `DefaultTargets` in `Program.cs` (or passing `--targets`) and re-running extract, pack and verify.
- Hair data anomalies recorded without schema changes: `male_beard_00` LOD0 extreme coordinate (4 vertices at y=742515.1875, x/z ±7.4352, bbox matches within float32 rounding); `male_bk_hair_02` skeleton name `playerbanner_00_Skeleton` is absent from `models.json` `skeletons[]` but its 204 reference bones match a `skeleton.json` subset; `male_hair_05_ponytail` uses `ponytail_skeleton` names only (parent chain not parsed); 9 placeholder normal/tangent events (33 vertices) as listed above.

See [character data notes](../../data/character/README.md) and the repository [README](../../README.md) for index entries and integrity checks.
