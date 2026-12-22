# Character data (Dauntless 1.14.7)

Static asset data parsed from the character packages `Archon_Player_0..3-WindowsClient.pak`
of the local `Dauntless_1.14.7` installation (repak extract + UAssetGUI `VER_UE4_26` JSON).
All files are new data, separate from the generated files under `json/`, `split/`, and `include/`.
Not runtime verified: every fact below is a static parse of the shipped 1.14.7 assets.

| File | Bytes | Contents |
|---|---|---|
| `data/character/skeleton.json` | 255,403 | Player skeleton `/Game/Character/Player/player_skeleton`: 434 bones (index/name/parent/number/retarget mode/rest transform), 64 sockets, 4 slot groups |
| `data/character/bodytypes.json` | 2,820 | BodyTypeData_Type struct definition, all 2 rows of `bodytype_table` (`Masculine`, `Feminine`), and the export list of `bodytype_library` |
| `data/character/animations.json` | 3,029,030 | 1,213 animation assets under `/Character/Player/Anims/`: sequences, montages, blend spaces, aim offsets, pose assets, anim blueprints, anim-set struct definitions |
| `data/character/models.json` | 813,631 | 121 SkeletalMesh assets (hair 116, player_female 3, player_male 2), 2 Skeleton assets, 6 PhysicsAsset assets |
| `data/character/geometry/geometry_index.json` | 359,489 | Round-2 mesh geometry index: all 121 SkeletalMesh (373 LODs, 1,561,447 vertices, 1,888,384 triangles, 2,393 morph-target entries); blobs live outside the repository |

## animations.json

- `_meta`: generation time (UTC), source game dir, source pak, `total_assets`, `by_type`, `by_category`, note.
- `assets[]`: `name`, `asset_path`, `category`, `type`, `uasset_bytes`, `uexp_bytes`, `skeleton` (object ref `{name, path}`).
- Type coverage: `AnimSequence` 725, `AnimMontage` 451, `BlendSpace` 23, `AimOffsetBlendSpace` 5, `UserDefinedStruct` 3, `AnimBlueprint` 2, `PoseAsset` 2, `AimOffsetBlendSpace1D` 1, `BlendSpace1D` 1.
- `AnimSequence`: `num_frames`, `sequence_length`, `track_count`, `notifies[]` (`notify_name`, `trigger_time`, `duration`, `track_index`, `notify_object`, `notify_state_class`), `bone_compression_settings`, `curve_compression_settings`.
- `AnimMontage`: `sequence_length`, `blend_in` / `blend_out` (`blend_time`, `blend_option`), `sync_group`, `composite_sections[]` (section name / next section / start time / segment length / linked sequence), `slot_anim_tracks[]` (slot name + segments with anim ref, start position, start/end time, play rate, looping count), `notifies[]`.
- `BlendSpace` / `BlendSpace1D` / `AimOffsetBlendSpace` / `AimOffsetBlendSpace1D`: `samples[]` (`animation`, `sample_value {x, y, z}`), `blend_parameters[]` (`display_name`, `min`, `max`, `grid_num`).
- `AnimBlueprint`: exports list (`functions`) and `property_overview`; `PoseAsset` / `UserDefinedStruct`: `property_overview` (PoseAsset SmartName entries are not decoded).
- Index scale: 6,039 notifies, 290 blend samples, 1,133 assets reference `player_skeleton`.

## models.json

- `_meta`: generation time (UTC), source game dir, counts (`by_category`), `non_mesh_classes` histogram of the 736 parsed Character/Player non-animation assets, note.
- `skeletons[]`: 2 Skeleton assets (`player_skeleton` 434 bones — details in `skeleton.json`; `ponytail_skeleton` 4 bones — bone names from NameMap, parent chain not parsed).
- `meshes[]`: `name`, `asset_path`, `category`, `pak`, `uasset_bytes`, `uexp_bytes`, `skeleton`, `physics_asset`, `lod_count`, `lods[]` (`screen_size`, `source_import_filename`, `lod_material_map`, `bones_to_remove`, `bones_to_prioritize`, `skin_cache_usage`, `reduction` subset), `morph_target_count`, `morph_targets[]`, `material_refs[]` (`name`, `class`, `package`).
- Totals: 121 meshes; 84 meshes with 4 LODs, 37 with 1 LOD; 2,393 morph targets across 33 meshes; 220 material references.
- `physics_assets[]`: 6 assets with export-class counts.

## geometry_index.json (round 2 — all 121 meshes)

- `_meta`: generation time (UTC), format `CNDGEO01`, source game dir, input/raw/blob dirs, compression, round scope and notes; `blob_dir_note` explains that blobs are not stored in git.
- `meshes[]`: `name`, `asset_path`, `category`, `pak`, `source_package`, `source_uexp_bytes`, `lod_count`, `reference_bone_count`, `materials`, `lods[]` (`vertex_count`, `triangle_count`, `index_count`, `section_count`, `has_vertex_colors`, `uv_set_count`, `bbox_min`, `bbox_max`), `morph_target_count`, `morph_targets[]`, `morph_delta_count`, `morph_deltas_per_lod`, `blob` (`file`, `compressed_bytes`, `compressed_sha256`, `raw_bytes`, `raw_sha256`), `stored_bounds`, `same_geometry_as`.
- Round 2 covers all 121 SkeletalMesh entries of `models.json` (5 basic player meshes + 116 hair; round-1 6 meshes retained). Totals: 373 LODs, 1,561,447 vertices, 1,888,384 triangles, 2,393 morph-target entries across 33 meshes (4,206,612 deltas), 259,489,943 raw bytes, 133,950,282 compressed bytes; 37 meshes have 1 LOD, 84 have 4 LODs; 109 meshes carry vertex colors.
- The compressed blobs (`<mesh>.cndgeo.z`, zlib) are stored outside the repository, default `E:\DaimtlessDX\char_geometry\blobs\` (see `_meta.blob_dir`; `.gitignore` excludes `data/character/geometry/blobs/`, `*.cndgeo`, `*.cndgeo.z`). Two `same_geometry_as` pairs exist: `female_basic_head_1` → `female_basic_head_00` and `male_hair_03` → `female_hair_03`; both members keep their own blob.
- Reference skeletons: 119 meshes use `player_skeleton` (checked against `skeleton.json`), `male_hair_05_ponytail` uses `ponytail_skeleton` (bone names only; parent chain not parsed), `male_bk_hair_02` names `playerbanner_00_Skeleton` (not in `models.json` `skeletons[]`; container bones match a `skeleton.json` subset).
- Recorded hair anomalies (schema unchanged): `male_beard_00` LOD0 has 4 vertices at y=742515.1875 (x/z ±7.4352); 9 uniform `(0.003921628, 0.003921628, 0.003921628)` placeholder normal/tangent events (33 vertices) — listed in [character geometry tools](../../tools/char_geometry/README.md).
- Full binary format, extraction/pack/verify commands and boundaries: [character geometry tools](../../tools/char_geometry/README.md). Static parse only; no runtime verification.

## Data boundaries

- Mesh geometry is decoded separately in `data/character/geometry/geometry_index.json` with external blobs (round 2: all 121 meshes); it is not part of `models.json`.
- `material_refs` come from the asset import table (MaterialInstanceConstant / Material); material slot order and `LODMaterialMap` semantics are not resolved.
- 3 Texture2D assets failed UAssetGUI `tojson` (`facepaint_49_n`, `p_bead_dmk_34`, `p_horns_c_23`) and are excluded from the non-mesh class histogram. They are texture assets, not meshes.
- `.uasset_bytes` / `.uexp_bytes` are unpacked file sizes, not compressed pak sizes.
- No runtime verification was done; these files do not prove in-game behavior. The static gap register is maintained separately in [static gap register](../../docs/CndaunTlessSDK1147_static_gap_register.md).
