# TMap 类型映射（FModel / UAssetAPI）

来源：`Archon-4.26.2-647472+++dauntless+rel-1.14.7-e3ba1016.jmap` 的 `objects` 里 Class / ScriptStruct 的全部 `MapProperty`。
本表只描述 **TMap 的 key/value 类型**，供 FModel / UAssetAPI 在反射拿不到泛型实参时使用。

| 项 | 值 |
|---|---|
| MapProperty 总数 | 524 |
| 唯一属性名 | **469** |
| 同名冲突属性名 | **11**（2 个按多数决断，9 个并列写空） |
| key/value 类型解析失败 | **0**（1048 个 key/value 侧全部能给出类型） |
| 类型为空的属性 | 9（并列冲突，见下表） |

## 文件

- `CndaunTlessSDK1147_tmap_overrides_fmodel.json`：FModel 格式 `{"属性名": {"Key": 类型, "Value": 类型}}`，按属性名排序、缩进 3 空格。
- `CndaunTlessSDK1147_tmap_overrides_uassetapi.json`：UAssetAPI 格式 `{"属性名": [Key, Value]}`（同数据；`null` 表示该类在该属性上没有可定类型）。

类型名取 jmap 路径末段，不做 `F`/`E` 前缀改造：`StructProperty` → struct 名（`Guid`、`MovieSceneFrameRange`），`ObjectProperty` → `property_class` 末段，`EnumProperty` → enum 名（`EArmorType`），`ByteProperty` → 有 enum 时取枚举名、否则 `uint8`，其余标量按 UE 名映射（`NameProperty`→`FName`、`StrProperty`→`FString`、`IntProperty`→`int32` …）。

## 同名冲突（11 个）

同一属性名在不同类里 key/value 类型不同。JSON 只保留一套；并列时无法决断，写 `""`（UAssetAPI 文件里是 `null`），具体类型请按类查下表。

| 属性名 | 出现次数 | 各套 key, value（次数） | 所在类 | 处理 |
|---|---|---|---|---|
| Categories | 3 | `EPlatforms` → `PlatformUIDisplayData`（1 次）<br>`ESocialCategories` → `SocialCategoryData`（1 次）<br>`ESocialCategories` → `SocialCategoryInfo`（1 次） | `Archon.PlatformUIDisplayDataAsset`<br>`Archon.SocialCategoryDataAsset`<br>`Archon.SocialTabInfo` | 并列无法决断，写空 |
| CategoriesMap | 2 | `EUIMasteryCategories` → `MasteryCategoryData`（1 次）<br>`EUIMasteryCategories` → `MasteryCategoryTypeViewModel`（1 次） | `Archon.MasteryDataAsset`<br>`Archon.MasteryViewModel` | 并列无法决断，写空 |
| EquippingVisibilityBlocker | 3 | `EArmorType` → `bool`（2 次）<br>`EArmorType` → `PhxGameplayPropertyOverrideHandle`（1 次） | `/Game/Blueprints/BP_PlayerCharacter.BP_PlayerCharacter_C`<br>`/Game/UI/3d_InterfaceAssets/paperdoll_bp.paperdoll_bp_C`<br>`/Game/UI/3d_InterfaceAssets/paperdoll_render_bp.paperdoll_render_bp_C` | 按出现次数决断（2 次） |
| ErrorMessageMap | 2 | `ECreateAccountErrorTypes` → `FText`（1 次）<br>`ELinkAccountErrorTypes` → `FText`（1 次） | `Archon.CreateNewAccountScreen`<br>`Archon.LinkAccountScreen` | 并列无法决断，写空 |
| InfoDataModelMap | 2 | `ETutorialGroup` → `UITutorialGroupInfoDataModel`（1 次）<br>`EWeaponType` → `WeaponInfoModel`（1 次） | `Archon.TutorialInfoViewModel`<br>`Archon.WeaponInfoViewModel` | 并列无法决断，写空 |
| LastSelectedItems | 2 | `ETutorialGroup` → `int32`（1 次）<br>`FName` → `int32`（1 次） | `Archon.CollectibleSelectionPanelWidget`<br>`Archon.TutorialSelectionPanelWidget` | 并列无法决断，写空 |
| ManagedRenderTargets | 4 | `uint64` → `TextureRenderTarget2DArray`（2 次）<br>`uint64` → `TextureRenderTarget2D`（1 次）<br>`uint64` → `TextureRenderTargetVolume`（1 次） | `Niagara.NiagaraDataInterfaceGrid2DCollection`<br>`Niagara.NiagaraDataInterfaceRenderTarget2D`<br>`Niagara.NiagaraDataInterfaceRenderTarget2DArray`<br>`Niagara.NiagaraDataInterfaceRenderTargetVolume` | 按出现次数决断（2 次） |
| Map | 2 | `uint32` → `DatasmithMeshSectionInfoTemplate`（1 次）<br>`uint32` → `MeshSectionInfo`（1 次） | `DatasmithContent.DatasmithMeshSectionInfoMapTemplate`<br>`Engine.MeshSectionInfoMap` | 并列无法决断，写空 |
| PairedAnimationData | 2 | `AnimMontage` → `AnimMontage`（1 次）<br>`AnimMontage` → `PairedAnimationMontageMap`（1 次） | `Archon.ArchonPairedAnimSkeletalMeshComp`<br>`Archon.ArchonWeapon` | 并列无法决断，写空 |
| PhaseData | 2 | `GameplayTag` → `PublicEventPhaseUIData`（1 次）<br>`GameplayTag` → `PublicEventStageLootData`（1 次） | `Archon.PublicEventLootData`<br>`Archon.PublicEventUIData` | 并列无法决断，写空 |
| WorldParticleSystemPools | 2 | `NiagaraSystem` → `NCPool`（1 次）<br>`ParticleSystem` → `PSCPool`（1 次） | `Engine.WorldPSCPool`<br>`Niagara.NiagaraComponentPool` | 并列无法决断，写空 |

## 说明

- 本表由 `gen_repo3.py` 的 `write_tmap_overrides()` 生成，不要手改。
- 参考的 `FModelTMapOverrides.json` / `UAssetAPITMapOverrides.json` 只有 23 条且 value 大多为空；本表覆盖 jmap 里全部 469 个属性名，并把 value 类型一并给出。
- 同名冲突的「所在类」是 jmap 全名（去 `/Script/` 前缀），可直接对应到 `include/` 或 `split/`。
