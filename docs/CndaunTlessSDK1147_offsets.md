# Dauntless 1.14.7 权威偏移表（运行时反射 + UE4SS hpp + jmap 三源合并）

> 自动生成，勿手改。属性 `偏移/大小/类型`；函数 `ParmsSize` 是**引擎真实参数块大小**（含蓝图局部变量）。
> 形参 `fl`：`R`=返回、`O`=输出、`C`=const 引用、`P`=普通入参。
> `native` 列 = IDA 反汇编里的函数入口 VA（`json/CndaunTlessSDK1147_native.json`），`-` 表示不在 native 表里；`exec` 列 = **native 函数**的 `UFunction::Func` PE 地址；蓝图函数一律标 `vm`（它们共用同一个 VM thunk，没有独立入口）。

## 一、常用类

### `ih_special_default_aoe_handler_buff_C`

- 全名：`/Game/Blueprints/Weapons/_shared/ihammer/ih_special_default_aoe_handler_buff.ih_special_default_aoe_handler_buff_C`
- 父类：`base_buff_C`　大小：**1760 (0x6E0)**　对齐：8　来源：hpp+jmap+runtime

| 属性 | 偏移 | 十进制 | 大小 | 类型 | 类型来源 |
|---|---|---|---|---|---|
| `UberGraphFrame` | 0x610 | 1552 | 8 | `FPointerToUberGraphFrame` | hpp |
| `CurrentAmmo` | 0x618 | 1560 | 4 | `int32` | hpp |
| `CurrentLocation` | 0x61C | 1564 | 12 | `FVector` | hpp |
| `CurrentRotation` | 0x628 | 1576 | 12 | `FRotator` | hpp |
| `NumAoes` | 0x634 | 1588 | 4 | `int32` | hpp |
| `ScaleSum` | 0x638 | 1592 | 4 | `float` | hpp |
| `ElementToParticle` | 0x640 | 1600 | 16 | `TArray<FStruct_ElementToParticleSystem>` | hpp |
| `ElementToDecalMaterial` | 0x650 | 1616 | 16 | `TArray<FStruct_ElementToMaterialInterface>` | hpp |
| `ElementalType` | 0x660 | 1632 | 1 | `EArchonElementType` | hpp |
| `ElementToAKEvent` | 0x668 | 1640 | 16 | `TArray<FStruct_ElementToAKEvent>` | hpp |
| `AmmoBPC` | 0x678 | 1656 | 8 | `Uammo_bpc_C*` | hpp |
| `Hammer` | 0x680 | 1664 | 8 | `Abp_ihammer_weapon_C*` | hpp |
| `SlamTrailParticle` | 0x688 | 1672 | 8 | `UParticleSystemComponent*` | hpp |
| `ScaleArray` | 0x690 | 1680 | 16 | `TArray<float>` | hpp |
| `L_AoELocation` | 0x6A0 | 1696 | 12 | `FVector` | hpp |
| `L_AoERotation` | 0x6AC | 1708 | 12 | `FRotator` | hpp |
| `ElementToParticleNonLocal` | 0x6B8 | 1720 | 16 | `TArray<FStruct_ElementToParticleSystem>` | hpp |
| `ElementToDecalMaterialNonLocal` | 0x6C8 | 1736 | 16 | `TArray<FStruct_ElementToMaterialInterface>` | hpp |
| `IsEdict` | 0x6D8 | 1752 | 1 | `bool` | hpp |

| 函数 | ParmsSize | hex | 形参 | exec (PE) | native |
|---|---|---|---|---|---|
| `AOE` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `AoeLocation` | 176 | 0xB0 | StartLocation@0[P] / StartRotation@12[P] / NewLocation@24[OP] / NewRotation@36[OP] / CallFunc_FindSpotInFrontOfLocation_SpotFound@48 / CallFunc_FindSpotInFrontOfLocation_NewLocation@52 / CallFunc_FindSpotInFrontOfLocation_NewRotation@64 / CallFunc_Array_Get_Item@76 … | vm | 0x7ff720ba1c20 |
| `ExecuteUbergraph_ih_special_default_aoe_handler_buff` | 524 | 0x20C | EntryPoint@0[P] / CallFunc_GetBuffOwner_ReturnValue@8 / CallFunc_GetBuffOwner_ReturnValue_1@16 / K2Node_DynamicCast_AsBPI_Weapon_Owner@24 / K2Node_DynamicCast_bSuccess@40 / CallFunc_K2_GetActorRotation_ReturnValue@44 / CallFunc_GetOwnedWeapon_Weapon@56 / CallFunc_K2_GetActorLocation_ReturnValue@64 … | vm | 0x7ff720ba1c20 |
| `FindScaleSum` | 60 | 0x3C | AmmoBPC@0[P] / AmmoCount@8[P] / CallFunc_Subtract_IntInt_ReturnValue@12 / CallFunc_Subtract_IntInt_ReturnValue_1@16 / Temp_int_Variable@20 / CallFunc_LessEqual_IntInt_ReturnValue@24 / CallFunc_Add_IntInt_ReturnValue@28 / Temp_int_Variable_1@32 … | vm | 0x7ff720ba1c20 |
| `MulticastOnAdded` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `OnRep_ElementalType` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `PlayEmpoweredParticle` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `ReceiveDestroyed` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `VFXAndAudio_Multi` | 24 | 0x18 | Location@0[P] / Rotation@12[P] | vm | 0x7ff720ba1c20 |

### `aoe_base_bp_C`

- 全名：`/Game/_shared/blueprints/aoe_base_bp.aoe_base_bp_C`
- 父类：`ArchonAoe`　大小：**1104 (0x450)**　对齐：8　来源：hpp+jmap+runtime

| 属性 | 偏移 | 十进制 | 大小 | 类型 | 类型来源 |
|---|---|---|---|---|---|
| `UberGraphFrame` | 0x238 | 568 | 8 | `FPointerToUberGraphFrame` | hpp |
| `Ak_Sound_Event_Distant` | 0x240 | 576 | 8 | `UAkComponent*` | hpp |
| `Ak_Sound_Event` | 0x248 | 584 | 8 | `UAkComponent*` | hpp |
| `p_aoe_vfx` | 0x250 | 592 | 8 | `UParticleSystemComponent*` | hpp |
| `SphereCollision` | 0x258 | 600 | 8 | `USphereComponent*` | hpp |
| `Player Size Proxy` | 0x260 | 608 | 8 | `UStaticMeshComponent*` | hpp |
| `Spawn Point` | 0x268 | 616 | 8 | `USceneComponent*` | hpp |
| `DefaultSceneRoot` | 0x270 | 624 | 8 | `USceneComponent*` | hpp |
| `Impact Particle System` | 0x278 | 632 | 8 | `UParticleSystem*` | hpp |
| `SharedGUID` | 0x280 | 640 | 16 | `FGuid` | hpp |
| `ShareGUIDWithOtherAoEs` | 0x290 | 656 | 1 | `bool` | hpp |
| `HitArray` | 0x298 | 664 | 16 | `TArray<FHitResult>` | hpp |
| `debug_text_duration` | 0x2A8 | 680 | 4 | `float` | hpp |
| `debug_hit_placement` | 0x2AC | 684 | 1 | `bool` | hpp |
| `CameraOffsetHit` | 0x2AD | 685 | 1 | `bool` | hpp |
| `DrawHitArea` | 0x2AE | 686 | 1 | `bool` | hpp |
| `CollisionRadius` | 0x2B0 | 688 | 4 | `float` | hpp |
| `BuffsToApplyOnHit` | 0x2B8 | 696 | 16 | `TArray<TSubclassOf<AArchonBuff>>` | hpp |
| `ConeAngleDegrees` | 0x2C8 | 712 | 4 | `float` | hpp |
| `CalculatePreciseHitLocation` | 0x2CC | 716 | 1 | `bool` | hpp |
| `DebugDrawCollision` | 0x2CD | 717 | 1 | `bool` | hpp |
| `EnableGroundDebris` | 0x2CE | 718 | 1 | `bool` | hpp |
| `DebrisIntensity` | 0x2D0 | 720 | 4 | `int32` | hpp |
| `ParticleSystemToUse` | 0x2D8 | 728 | 8 | `UParticleSystem*` | hpp |
| `Audio?` | 0x2E0 | 736 | 1 | `bool` | hpp |
| `Audio Delay` | 0x2E4 | 740 | 4 | `float` | hpp |
| `Audio Volume` | 0x2E8 | 744 | 4 | `float` | hpp |
| `IgnoreTargetsWithTheseTags` | 0x2F0 | 752 | 32 | `FGameplayTagContainer` | hpp |
| `CollisionShape` | 0x310 | 784 | 1 | `TEnumAsByte<collision_shape::Type>` | hpp |
| `WedgeStartAngle` | 0x314 | 788 | 4 | `float` | hpp |
| `WedgeEndAngle` | 0x318 | 792 | 4 | `float` | hpp |
| `DamageSource` | 0x320 | 800 | 8 | `AActor*` | hpp |
| `CanDamageInstigator` | 0x328 | 808 | 1 | `bool` | hpp |
| `CanDamageDamageSource` | 0x329 | 809 | 1 | `bool` | hpp |
| `WedgeWidth` | 0x32C | 812 | 4 | `float` | hpp |
| `DamageRowName` | 0x330 | 816 | 8 | `FName` | hpp |
| `OwnedWeapon` | 0x338 | 824 | 8 | `AArchonWeapon*` | hpp |
| `AudioAOEElement` | 0x340 | 832 | 16 | `FString` | hpp |
| `AudioPlayer` | 0x350 | 848 | 8 | `UAkAudioEvent*` | hpp |
| `AudioNPC` | 0x358 | 856 | 8 | `UAkAudioEvent*` | hpp |
| `OverrideElement?` | 0x360 | 864 | 1 | `bool` | hpp |
| `ElementToOverrideTo` | 0x368 | 872 | 16 | `FString` | hpp |
| `AoeElementToParticle` | 0x378 | 888 | 80 | `TMap<EArchonElementType, UParticleSystem*>` | hpp |
| `ElementType` | 0x3C8 | 968 | 1 | `EArchonElementType` | hpp |
| `Gameplay Tag` | 0x3CC | 972 | 8 | `FGameplayTag` | hpp |
| `SpawnN Particles` | 0x3D4 | 980 | 4 | `int32` | hpp |
| `ElementToAudio` | 0x3D8 | 984 | 80 | `TMap<EArchonElementType, FString>` | hpp |
| `UseAOECenterAsImpactLocation` | 0x428 | 1064 | 1 | `bool` | hpp |
| `UsePrefilter_0` | 0x429 | 1065 | 1 | `bool` | hpp |
| `FilterHitsThatAreBlockedByOtherDesiredObjects` | 0x42A | 1066 | 1 | `bool` | hpp |
| `AudioOverride` | 0x42B | 1067 | 1 | `bool` | hpp |
| `AkSoundEventOverride` | 0x430 | 1072 | 8 | `UAkAudioEventBase*` | hpp |
| `AkSoundEventDistantOverride` | 0x438 | 1080 | 8 | `UAkAudioEventBase*` | hpp |
| `SingleHitDamageMultiplier` | 0x440 | 1088 | 4 | `float` | hpp |
| `DealtDamage` | 0x444 | 1092 | 1 | `bool` | hpp |
| `ExcludeNonBehemothTargetsInSplitDamage` | 0x445 | 1093 | 1 | `bool` | hpp |
| `ContextSource` | 0x448 | 1096 | 8 | `UObject*` | hpp |

| 函数 | ParmsSize | hex | 形参 | exec (PE) | native |
|---|---|---|---|---|---|
| `AOE_Instigator_Check` | 121 | 0x79 | DamageRowName@0[P] / CallFunc_GetDamageRow_DamageInfo@8 / CallFunc_GetDamageRow_RowFound@112 / CallFunc_GreaterEqual_IntInt_ReturnValue@113 / CallFunc_GreaterEqual_IntInt_ReturnValue_1@114 / CallFunc_GreaterEqual_IntInt_ReturnValue_2@115 / CallFunc_GreaterEqual_IntInt_ReturnValue_3@116 / CallFunc_GreaterEqual_IntInt_ReturnValue_4@117 … | vm | 0x7ff68e331c20 |
| `AddHitActorToMap` | 192 | 0xC0 | ActorListMap@0[OP] / GroupParentActor@80[P] / NewActor@88[P] / L_List@96 / CallFunc_Map_Find_Value@112 / CallFunc_Map_Find_ReturnValue@128 / K2Node_MakeStruct_actor_list@136 / CallFunc_Array_Add_ReturnValue@152 … | vm | 0x7ff68e331c20 |
| `ApplyAoEDamage` | 3056 | 0xBF0 | DamageShape@0[P] / DamageRowName@8[P] / DivideDamageAmongTargets@16[P] / ImpactLocation@20[OP] / L_NumBehemothTargetsHit@32 / L_LastValidFinalWorldLocation@36 / L_DamageRowScale@48 / L_HitActorSet@56 … | vm | - |
| `ApplyAoEDamageOverrideable` | 2896 | 0xB50 | DamageShape@0[P] / DamageRowData@8[P] / DivideDamageAmongTargets@112[P] / Damage Row Name@116[P] / ImpactLocation@124[OP] / L_LastValidFinalWorldLocation@136 / L_DamageRowScale@148 / L_HitActorSet@152 … | vm | - |
| `ApplySingleHitDamage` | 1408 | 0x580 | DamageShape@0[P] / DamageRowName@8[P] / HitResults@16 / ComponentsHit@32 / L_DamageTypeClass@48 / L_DamageScale@56 / L_EventInstigator@64 / L_HitDirection@72 … | vm | 0x7ff68e331c20 |
| `AuthBroadcastDebugSphere` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `BeginPlayPoolAgnostic` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `CanHitObject` | 31 | 0x1F | Component@0[P] / CanHit@8[OP] / CallFunc_GetOwner_ReturnValue@16 / CallFunc_NotEqual_ObjectObject_ReturnValue@24 / CallFunc_BooleanOR_ReturnValue@25 / CallFunc_Not_PreBool_ReturnValue@26 / CallFunc_NotEqual_ObjectObject_ReturnValue_1@27 / CallFunc_BooleanOR_ReturnValue_1@28 … | vm | 0x7ff68e331c20 |
| `CheckLocalAudio` | 34 | 0x22 | IsLocalPlayerAudioEnabled@0 / CallFunc_Conv_BoolToFloat_ReturnValue@4 / CallFunc_GetOwner_ReturnValue@8 / K2Node_DynamicCast_AsPlayer_Interface@16 / K2Node_DynamicCast_bSuccess@32 / CallFunc_GetIsLocalPlayerAudioEnabled_Out@33 | vm | 0x7ff68e331c20 |
| `DealDamageToActor` | 536 | 0x218 | HitActor@0[P] / HitComponent@8[P] / HitInfo@16[P] / DamageRowName@172[P] / DamageMultiplier@180[P] / GUIDOfAttack@184[P] / L_Tags@200 / L_DamageTypeClass@216 … | vm | 0x7ff68e331c20 |
| `DrawDebugCollision` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `DrawDebugLine` | 40 | 0x28 | Start@0[P] / End@12[P] / Color@24[P] | vm | 0x7ff68e331c20 |
| `ExecuteUbergraph_aoe_base_bp` | 1729 | 0x6C1 | EntryPoint@0[P] / Temp_int_Array_Index_Variable@4 / Temp_delegate_Variable@8[C] / CallFunc_IsServer_ReturnValue@24 / K2Node_Event_Damager_1@32 / K2Node_Event_DamagedActor_1@40 / K2Node_Event_Params_1@48 / K2Node_Event_bHitWouldHaveSucceededOnServer@368 … | vm | 0x7ff68e331c20 |
| `FilterComponents` | 104 | 0x68 | Selection@0[P] / HitComponents@8[OP] / NewParam@24[OP] / K2Node_SwitchEnum_CmpSuccess@40 / CallFunc_K2_GetActorLocation_ReturnValue@44 / CallFunc_K2_GetActorRotation_ReturnValue@56 / CallFunc_FilterComponentsByWedge_OutHitComponents@72 / CallFunc_FilterComponentsByCone_OutHitComponents@88 | vm | 0x14228bc30 |
| `FilterComponentsByCone` | 188 | 0xBC | HitComponents@0[OP] / ConeAngleDegrees@16[P] / ConeRotation@20[P] / ConeLocation@32[P] / OutHitComponents@48[OP] / LocalHitComponents@64 / LocalHitResults@80 / Temp_int_Array_Index_Variable@96 … | vm | 0x7ff68e331c20 |
| `FilterComponentsByWedge` | 336 | 0x150 | HitComponents@0[OP] / ConeRotation@16[P] / ConeLocation@28[P] / WedgeStartAngle@40[P] / WedgeEndAngle@44[P] / WedgeWidth@48[P] / OutHitComponents@56[OP] / DebugDuration@72 … | vm | 0x7ff68e331c20 |
| `FilterHitsByConeCheck` | 348 | 0x15C | HitComponents@0[OP] / HitResults@16[OP] / ConeAngleDegrees@32[P] / ConeRotation@36[P] / ConeLocation@48[P] / OutHitComponents@64[OP] / OutHitResults@80[OP] / LocalHitComponents@96 … | vm | 0x7ff68e331c20 |
| `FilterHitsByWedgeCheck` | 484 | 0x1E4 | HitComponents@0[OP] / HitResults@16[OP] / ConeRotation@32[P] / ConeLocation@44[P] / WedgeStartAngle@56[P] / WedgeEndAngle@60[P] / WedgeWidth@64[P] / OutHitComponents@72[OP] … | vm | 0x7ff68e331c20 |
| `GenerateSafeEmitterSpawnLocation` | 596 | 0x254 | SpawnLocation@0[OP] / SpawnRotation@12[OP] / Camera World Location@24 / Final Location@36 / Final Rotation@48 / Spawn Rotation@60 / Spawn Location@72 / CallFunc_BuildString_Vector_ReturnValue@88 … | vm | 0x7ff68e331c20 |
| `GetAoeElementType` | 8 | 0x8 | DamageRowName@0[P] | vm | 0x7ff68e331c20 |
| `GetAoeTargets` | 264 | 0x108 | DamageShape@0[P] / UniqueHits@8[OP] / CallFunc_GetPrimitiveOverlappingComponents_HitComponents@24 / CallFunc_GetPrimitiveOverlappingComponents_HitResults@40 / CallFunc_IsFeatureEnabled_ReturnValue@56 / CallFunc_K2_GetActorRotation_ReturnValue@60 / CallFunc_K2_GetActorLocation_ReturnValue@72 / CallFunc_IsFeatureEnabled_ReturnValue_1@84 … | vm | 0x7ff68e331c20 |
| `GetCustomDamageScale` | 20 | 0x14 | TargetActor@0[P] / TargetComponent@8[P] / Scale@16[OP] | vm | 0x7ff68e331c20 |
| `GetDamageToApply` | 444 | 0x1BC | DamageKey@0[P] / PhysicalDamage@8[OP] / DamageBlunt@12[OP] / DamageCutting@16[OP] / DamagePiercing@20[OP] / DamageElemental@24[OP] / DamageTrue@28[OP] / AssetTags@32[OP] … | vm | 0x7ff68e331c20 |
| `GetDebrisData` | 81 | 0x51 | SurfaceType@0[P] / FoundVFX@8[OP] / HasFound@24[OP] / SurfaceName@28[OP] / CallFunc_Conv_ByteToInt_ReturnValue@36 / CallFunc_GetDataTableRowNames_OutRowNames@40 / CallFunc_Array_Get_Item@56 / CallFunc_GetDataTableRowFromName_OutRow@64 … | vm | 0x7ff68e331c20 |
| `GetHitResultsByShape` | 224 | 0xE0 | CollisionShape@0[P] / HitComponentsIn@8[OP] / HitResultsIn@24[OP] / ConeRotation@40[P] / ConeLocation@52[P] / ConeAngleDegrees@64[P] / WedgeStartAngle@68[P] / WedgeEndAngle@72[P] … | vm | 0x7ff68e331c20 |
| `GetInstanceMeshHitResults` | 404 | 0x194 | Component@0[P] / Hits@8[OP] / LHits@24 / CallFunc_GetOwner_ReturnValue@40 / Temp_int_Loop_Counter_Variable@48 / Temp_int_Array_Index_Variable@52 / CallFunc_Add_IntInt_ReturnValue@56 / CallFunc_K2_GetActorLocation_ReturnValue@60 … | vm | 0x7ff68e331c20 |
| `GetPrimitiveOverlappingComponents` | 1017 | 0x3F9 | PrimitiveComponent@0 / HitComponents@8[OP] / HitResults@24[OP] / Primitive Component@0[P] / ComponentsToTest@40 / L_IgnoreActors@56 / LOutComponents@72 / LHitResults@88 … | vm | 0x7ff68e331c20 |
| `HandleHit_Client` | 337 | 0x151 | Damager@0[P] / DamagedActor@8[P] / Params@16[P] / bHitWouldHaveSucceededOnServer@336[P] | vm | 0x7ff68e331c20 |
| `HandleHit_Server` | 336 | 0x150 | Damager@0[P] / DamagedActor@8[P] / Params@16[P] | vm | 0x7ff68e331c20 |
| `MulticastDebugSphere` | 16 | 0x10 | Center@0[P] / Radius@12[P] | vm | 0x7ff68e331c20 |
| `OnActorHitByAoE` | 8 | 0x8 | HitActor@0[P] | vm | 0x7ff68e331c20 |
| `PLayHitAudio` | 12 | 0xC | WorldLocation@0[P] | vm | 0x7ff68e331c20 |
| `PlayAOEAudio` | 149 | 0x95 | AkEvent@0[P] / Location@8[P] / CallFunc_GetInstigator_ReturnValue@24 / Temp_delegate_Variable@32[C] / Temp_delegate_Variable_1@48[C] / CallFunc_SpawnAkComponentAtLocation_ReturnValue@64 / CallFunc_PostAssociatedAkEvent_ReturnValue@72 / CallFunc_SetSwitch_self_CastInput@80 … | vm | 0x7ff68e331c20 |
| `PlayHitEffects` | 20 | 0x14 | ParticleSystemToSpawn@0 / WorldLocation@0 | vm | - |
| `ReceiveBeginPlay` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `ReturnCollisionTypes` | 80 | 0x50 | Primitive@0[P] / ObjectTypes@8[OP] / Types@24 / Temp_byte_Variable@40[C] / CallFunc_GetCollisionResponseToChannel_ReturnValue@41 / CallFunc_EqualEqual_ByteByte_ReturnValue@42 / CallFunc_GetCollisionResponseToChannel_ReturnValue_1@43 / CallFunc_EqualEqual_ByteByte_ReturnValue_1@44 … | vm | 0x7ff68e331c20 |
| `ReturnHitActorFromComponent` | 73 | 0x49 | HitComponent@0[P] / Index@8[P] / HitParts@16[OP] / HitActor@32[OP] / Actor@40 / CallFunc_Array_Get_Item@48 / CallFunc_GetOwner_ReturnValue@56 / K2Node_DynamicCast_AsArchon_Behemoth@64 … | vm | 0x7ff68e331c20 |
| `UserConstructionScript` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |

### `ammo_bpc_C`

- 全名：`/Game/Character/Player/blueprints/ammo_bpc.ammo_bpc_C`
- 父类：`ArchonAmmoComponent`　大小：**400 (0x190)**　对齐：16　来源：hpp+jmap+runtime

| 属性 | 偏移 | 十进制 | 大小 | 类型 | 类型来源 |
|---|---|---|---|---|---|
| `UberGraphFrame` | 0x110 | 272 | 8 | `FPointerToUberGraphFrame` | hpp |
| `StartWithFullAmmo` | 0x118 | 280 | 1 | `bool` | hpp |
| `StartingAmmoCount` | 0x11C | 284 | 4 | `int32` | hpp |
| `ServerOnReloadWeapon` | 0x120 | 288 | 16 | `FMulticastScriptDelegate` | hpp |
| `AmmoMeterScale` | 0x130 | 304 | 16 | `TArray<float>` | hpp |
| `OnAmmoMeterScaleUpdated` | 0x140 | 320 | 16 | `FMulticastScriptDelegate` | hpp |
| `LastLoadedAmmoScale` | 0x150 | 336 | 4 | `float` | hpp |
| `StartingAmmoScale` | 0x154 | 340 | 4 | `float` | hpp |
| `AmmoPerShot` | 0x158 | 344 | 4 | `int32` | hpp |
| `Cheat_AmmoRegenTimer` | 0x160 | 352 | 8 | `FTimerHandle` | hpp |
| `CurrentAmmoType` | 0x168 | 360 | 1 | `TEnumAsByte<ammo_type::Type>` | hpp |
| `OnSpentAmmoWithMeterScale` | 0x170 | 368 | 16 | `FMulticastScriptDelegate` | hpp |
| `AmmoScaleMultiplier` | 0x180 | 384 | 4 | `float` | hpp |

| 函数 | ParmsSize | hex | 形参 | exec (PE) | native |
|---|---|---|---|---|---|
| `AuthCheatToggleInfiniteAmmo` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `AuthReloadNumAmmo` | 112 | 0x70 | AmmoToReload@0[P] / AmmoWeaponScale@4[P] / CallFunc_IsShipping_ReturnValue@8 / CallFunc_GetCurrentAmmoCount_ReturnValue@12 / CallFunc_Add_IntInt_ReturnValue@16 / CallFunc_Min_ReturnValue@20 / CallFunc_Array_Length_ReturnValue@24 / CallFunc_Subtract_IntInt_ReturnValue@28 … | vm | 0x7ff68e331c20 |
| `AuthReloadWeaponWithAmmoScale` | 112 | 0x70 | AmmoScale@0[P] / OverrideExistingAmmoScale@4[P] / Temp_int_Variable@8 / CallFunc_IsShipping_ReturnValue@12 / CallFunc_Subtract_IntInt_ReturnValue@16 / Temp_bool_Variable@20 / CallFunc_Array_Length_ReturnValue@24 / K2Node_Select_Default@28 … | vm | 0x7ff68e331c20 |
| `AuthSetAmmoIndexMeterScale` | 18 | 0x12 | Scale@0[P] / AmmoIndex@4[P] / CallFunc_GetOwner_ReturnValue@8 / CallFunc_GreaterEqual_IntInt_ReturnValue@16 / CallFunc_HasAuthority_ReturnValue@17 | vm | 0x7ff68e331c20 |
| `AuthSetAmmoType` | 17 | 0x11 | NewAmmoType@0[P] / CallFunc_GetOwner_ReturnValue@8 / CallFunc_HasAuthority_ReturnValue@16 | vm | 0x7ff68e331c20 |
| `AuthSetCurrentMeterScale` | 68 | 0x44 | Scale@0[P] / Temp_bool_Variable@4 / CallFunc_FClamp_ReturnValue@8 / CallFunc_Less_FloatFloat_ReturnValue@12 / CallFunc_Less_FloatFloat_ReturnValue_1@13 / CallFunc_Less_FloatFloat_ReturnValue_2@14 / Temp_float_Variable@16 / Temp_float_Variable_1@20 … | vm | 0x7ff68e331c20 |
| `ClampMeterScaleOnAmmoChanged` | 8 | 0x8 | OldAmmoCount@0[P] / NewAmmoCount@4[P] | vm | 0x7ff68e331c20 |
| `ClampMeterScaleToAmmo` | 17 | 0x11 | CallFunc_GetCurrentAmmoCount_ReturnValue@0 / CallFunc_Array_Length_ReturnValue@4 / CallFunc_Greater_IntInt_ReturnValue@8 / CallFunc_Greater_IntInt_ReturnValue_1@9 / CallFunc_Subtract_IntInt_ReturnValue@12 / CallFunc_BooleanAND_ReturnValue@16 | vm | 0x7ff68e331c20 |
| `DebugOutputAmmoScale` | 112 | 0x70 | Temp_int_Array_Index_Variable@0 / Temp_int_Loop_Counter_Variable@4 / CallFunc_Conv_IntToString_ReturnValue@8 / CallFunc_Concat_StrStr_ReturnValue@24 / CallFunc_Add_IntInt_ReturnValue@40 / CallFunc_Concat_StrStr_ReturnValue_1@48 / CallFunc_Array_Length_ReturnValue@64 / CallFunc_Array_Get_Item@68 … | vm | 0x7ff68e331c20 |
| `ExecuteUbergraph_ammo_bpc` | 240 | 0xF0 | EntryPoint@0[P] / CallFunc_Subtract_FloatFloat_ReturnValue@4 / CallFunc_Array_Length_ReturnValue@8 / K2Node_CreateDelegate_OutputDelegate@12 / Temp_int_Loop_Counter_Variable@28 / CallFunc_Less_IntInt_ReturnValue@32 / CallFunc_Add_IntInt_ReturnValue@36 / Temp_int_Variable@40 … | vm | 0x7ff68e331c20 |
| `GetAmmoIndexScale` | 16 | 0x10 | AmmoIndex@0[P] / Scale@4[OP] / CallFunc_Array_IsValidIndex_ReturnValue@8 / CallFunc_Array_Get_Item@12 | vm | 0x7ff68e331c20 |
| `GetAmmoMeterScale` | 16 | 0x10 | AmmoMeterScale@0[OP] | vm | 0x7ff68e331c20 |
| `GetAmmoScaleMultiplier` | 4 | 0x4 | AmmoScaleMultiplier@0[OP] | vm | 0x7ff68e331c20 |
| `GetAverageMeterScale` | 45 | 0x2D | Average@0[OP] / TotalScale@4 / Temp_int_Array_Index_Variable@8 / Temp_int_Loop_Counter_Variable@12 / CallFunc_Add_IntInt_ReturnValue@16 / CallFunc_Array_Length_ReturnValue@20 / CallFunc_Conv_IntToFloat_ReturnValue@24 / CallFunc_Divide_FloatFloat_ReturnValue@28 … | vm | 0x7ff68e331c20 |
| `GetCurrentAmmoScale` | 20 | 0x14 | Scale@0[OP] / CallFunc_GetCurrentAmmoCount_ReturnValue@4 / CallFunc_Subtract_IntInt_ReturnValue@8 / CallFunc_Array_IsValidIndex_ReturnValue@12 / CallFunc_Array_Get_Item@16 | vm | 0x7ff68e331c20 |
| `GetCurrentAmmoType` | 1 | 0x1 | AmmoType@0[OP] | vm | 0x7ff68e331c20 |
| `Internal_RegenAmmoEvent` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `IsAmmoDepleted` | 9 | 0x9 | OutOfAmmo@0[OP] / CallFunc_GetCurrentAmmoCount_ReturnValue@4 / CallFunc_EqualEqual_IntInt_ReturnValue@8 | vm | 0x7ff68e331c20 |
| `OnAmmoMeterScaleUpdated__DelegateSignature` | 8 | 0x8 | Scale@0[P] / Index@4[P] | vm | 0x7ff68e331c20 |
| `OnRep_AmmoMeterScale` | 16 | 0x10 | CallFunc_GetCurrentAmmoCount_ReturnValue@0 / CallFunc_Subtract_IntInt_ReturnValue@4 / CallFunc_Array_IsValidIndex_ReturnValue@8 / CallFunc_Array_Get_Item@12 | vm | 0x7ff68e331c20 |
| `OnSpentAmmoWithMeterScale__DelegateSignature` | 4 | 0x4 | SpentAmmoScale@0 / Spent Ammo Scale@0[P] | vm | 0x7ff68e331c20 |
| `ReceiveBeginPlay` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `ReceiveTick` | 4 | 0x4 | DeltaSeconds@0[P] | vm | 0x7ff68e331c20 |
| `ServerOnReloadWeapon__DelegateSignature` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `SetAmmoScaleMultiplier` | 4 | 0x4 | NewMultiplier@0[P] | vm | 0x7ff68e331c20 |
| `SetNewMaxAmmo` | 37 | 0x25 | newMax@0[P] / Temp_int_Variable@4 / CallFunc_Add_IntInt_ReturnValue@8 / CallFunc_GetCurrentAmmoCount_ReturnValue@12 / CallFunc_GetOwner_ReturnValue@16 / CallFunc_HasAuthority_ReturnValue@24 / CallFunc_Subtract_IntInt_ReturnValue@28 / CallFunc_Subtract_IntInt_ReturnValue_1@32 … | vm | 0x7ff68e331c20 |

### `ac_weapon_bp_C`

- 全名：`/Game/Blueprints/Weapons/ac_weapon_bp.ac_weapon_bp_C`
- 父类：`BP_BaseArchonWeapon_C`　大小：**4592 (0x11F0)**　对齐：16　来源：hpp+jmap+runtime

| 属性 | 偏移 | 十进制 | 大小 | 类型 | 类型来源 |
|---|---|---|---|---|---|
| `UberGraphFrame` | 0x10C8 | 4296 | 8 | `FPointerToUberGraphFrame` | hpp |
| `AC_Secondary_Particle` | 0x10D0 | 4304 | 8 | `UParticleSystemComponent*` | hpp |
| `AC_Primary_Particle` | 0x10D8 | 4312 | 8 | `UParticleSystemComponent*` | hpp |
| `ac_presentation_bpc` | 0x10E0 | 4320 | 8 | `Uac_presentation_bpc_C*` | hpp |
| `ActualWeaponMesh` | 0x10E8 | 4328 | 8 | `UPoseableMeshComponent*` | hpp |
| `DashSpec` | 0x10F0 | 4336 | 8 | `FActiveGameplayEffectHandle` | hpp |
| `Specs` | 0x10F8 | 4344 | 16 | `TArray<FActiveGameplayEffectHandle>` | hpp |
| `FlushTimer` | 0x1108 | 4360 | 8 | `FTimerHandle` | hpp |
| `StartTimer` | 0x1110 | 4368 | 16 | `FMulticastScriptDelegate` | hpp |
| `TimeToFlush` | 0x1120 | 4384 | 4 | `float` | hpp |
| `AbilityComponent` | 0x1128 | 4392 | 8 | `UArchonAbilitySystemComponent*` | hpp |
| `DebuffTarget` | 0x1130 | 4400 | 8 | `AArchonBehemoth*` | hpp |
| `EnableUpdatePosableMesh` | 0x1138 | 4408 | 1 | `bool` | hpp |
| `ReticleEnabled` | 0x1139 | 4409 | 1 | `bool` | hpp |
| `TimersOn` | 0x113A | 4410 | 1 | `bool` | hpp |
| `BonusFlushTimer` | 0x113C | 4412 | 4 | `float` | hpp |
| `PipIndicator` | 0x1140 | 4416 | 8 | `Aac_pip_indicator_bp_C*` | hpp |
| `OnPipGained` | 0x1148 | 4424 | 16 | `FMulticastScriptDelegate` | hpp |
| `Widget` | 0x1158 | 4440 | 8 | `Uweapon_acasters_mini_ui_bpw_C*` | hpp |
| `AbilityOneEffectClass` | 0x1160 | 4448 | 8 | `TSubclassOf<UGameplayEffect>` | hpp |
| `AbilityOneEffectivenessMultiplier` | 0x1168 | 4456 | 4 | `float` | hpp |
| `ComboColor` | 0x116C | 4460 | 16 | `FLinearColor` | hpp |
| `Combo Name` | 0x117C | 4476 | 8 | `FName` | hpp |
| `OnAbilityUsed` | 0x1188 | 4488 | 16 | `FMulticastScriptDelegate` | hpp |
| `TimerRemainingTime` | 0x1198 | 4504 | 4 | `float` | hpp |
| `ExtendTimer` | 0x11A0 | 4512 | 16 | `FMulticastScriptDelegate` | hpp |
| `OnDashUsed` | 0x11B0 | 4528 | 16 | `FMulticastScriptDelegate` | hpp |
| `CurrentSpecialThreeLevel` | 0x11C0 | 4544 | 8 | `FName` | hpp |
| `LaserChargingParticle` | 0x11C8 | 4552 | 8 | `UParticleSystemComponent*` | hpp |
| `BramChargeLevelParticle` | 0x11D0 | 4560 | 8 | `UParticleSystemComponent*` | hpp |
| `AbilityOneDurationBonus` | 0x11D8 | 4568 | 4 | `float` | hpp |
| `PosableMeshFunction` | 0x11E0 | 4576 | 8 | `FTimerHandle` | hpp |

| 函数 | ParmsSize | hex | 形参 | exec (PE) | native |
|---|---|---|---|---|---|
| `ApplyAbilitySpec` | 68 | 0x44 | Spec@0[P] / PlayVFXAudio@8[P] / CallFunc_GetCurrentAbilityLevel_Level@12 / CallFunc_Greater_IntInt_ReturnValue@16 / CallFunc_Less_IntInt_ReturnValue@17 / CallFunc_GetOwner_ReturnValue@24 / CallFunc_GetAbilitySystemComponent_ReturnValue@32 / CallFunc_MakeOutgoingSpec_ReturnValue@40 … | vm | 0x7ff720ba1c20 |
| `ApplyDashSpec` | 104 | 0x68 | CallFunc_GetOwner_ReturnValue@0 / CallFunc_GetAbilitySystemComponent_ReturnValue@8 / CallFunc_MakeOutgoingSpec_ReturnValue@16 / CallFunc_GetTimeToFlush_TimeToFlush@32 / CallFunc_BP_ApplyGameplayEffectSpecToSelf_ReturnValue@36 / CallFunc_GetOwner_ReturnValue_1@48 / CallFunc_GetAbilitySystemComponent_ReturnValue_1@56 / CallFunc_MakeOutgoingSpec_ReturnValue_1@64 … | vm | 0x7ff720ba1c20 |
| `AttachOrSkin` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `BeamChargeLevel01` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `BeamChargeLevel02` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `BeamChargeLevel03` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `BeamChargeVFX` | 8 | 0x8 | EventTag@0[P] | vm | 0x7ff720ba1c20 |
| `CheatChargeWeapon` | 0 | 0x0 |  | vm | - |
| `CheatFlushEvent` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `CheckFinisher` | 43 | 0x2B | TagContainer@0[OCP] / CorrectSpec@32[OP] / CallFunc_HasTag_ReturnValue@40 / CallFunc_HasTag_ReturnValue_1@41 / CallFunc_HasTag_ReturnValue_2@42 | vm | 0x7ff720ba1c20 |
| `ClapChargeLevel01` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `ClapChargeLevel02` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `ClapChargeLevel03` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `ClapChargeVFX` | 8 | 0x8 | EventTag@0[P] | vm | 0x7ff720ba1c20 |
| `CloseGateForVFXChargeTick` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `CreatePipWidget` | 57 | 0x39 | CallFunc_GetOwner_ReturnValue@0 / K2Node_DynamicCast_AsPawn@8 / K2Node_DynamicCast_bSuccess@16 / CallFunc_GetScreenLayer_ReturnValue@20 / CallFunc_GetController_ReturnValue@24 / K2Node_DynamicCast_AsPlayer_Controller@32 / K2Node_DynamicCast_bSuccess_1@40 / CallFunc_Create_ReturnValue@48 … | vm | 0x7ff720ba1c20 |
| `CustomModifyDamageEventData` | 761 | 0x2F9 | DamageEventData@0[P] / DamagedActor@112[P] / DamageTags@120[P] / HasHitResult@152[P] / HitResult@156[P] / ModifiedDamageEventData@312[OP] / OverriddenDamageEventData@320[OP] / ShouldOverrideDamageTags@432[OP] … | vm | 0x7ff720ba1c20 |
| `DeactivateWeaponComponentsInCity` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `Event_UpdatePoseableMesh` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `ExecuteUbergraph_ac_weapon_bp` | 1442 | 0x5A2 | EntryPoint@0[P] / Temp_int_Array_Index_Variable@4 / CallFunc_IsServer_ReturnValue@8 / K2Node_CreateDelegate_OutputDelegate@12 / K2Node_CustomEvent_PostMitDamageSummary@28 / K2Node_CustomEvent_DamageTags@64 / K2Node_CustomEvent_DamagedActor@96 / K2Node_CustomEvent_Context@104 … | vm | 0x7ff720ba1c20 |
| `ExtendFlushTimer` | 4 | 0x4 | Extension@0[P] | vm | 0x7ff720ba1c20 |
| `ExtendTimer_Multi` | 4 | 0x4 | Extension@0[P] | vm | 0x7ff720ba1c20 |
| `ExtendTimer__DelegateSignature` | 4 | 0x4 | Extension@0[P] | vm | 0x7ff720ba1c20 |
| `FizzlePipPlayerBody` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `FlushAllSpecs` | 73 | 0x49 | Temp_int_Array_Index_Variable@0 / Temp_int_Loop_Counter_Variable@4 / CallFunc_Add_IntInt_ReturnValue@8 / CallFunc_GetOwner_ReturnValue@16 / CallFunc_GetAbilitySystemComponent_ReturnValue@24 / CallFunc_RemoveActiveGameplayEffect_ReturnValue@32 / CallFunc_Array_Get_Item@36 / CallFunc_Array_Length_ReturnValue@44 … | vm | 0x7ff720ba1c20 |
| `FlushSpecs` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `FlushTimerStart` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `GetAbilityIconTexture` | 72 | 0x48 | IconTexture@0 / Icon Texture@0[OP] / LAcSpecials@8 / Temp_int_Loop_Counter_Variable@24 / CallFunc_Add_IntInt_ReturnValue@28 / Temp_int_Array_Index_Variable@32 / CallFunc_Array_Get_Item@40 / CallFunc_Array_Length_ReturnValue@48 … | vm | 0x7ff720ba1c20 |
| `GetAetherStrikersMesh` | 8 | 0x8 | AetherStrikersMesh@0[OP] | vm | 0x7ff720ba1c20 |
| `GetComboColor` | 16 | 0x10 | ComboColor@0[OP] | vm | 0x7ff720ba1c20 |
| `GetCurrentAbilityLevel` | 112 | 0x70 | Level@0[OP] / TotalLevel@4 / Temp_bool_Variable@8 / Temp_int_Variable@12 / Temp_int_Variable_1@16 / Temp_bool_Variable_1@20 / Temp_int_Variable_2@24 / Temp_int_Variable_3@28 … | vm | 0x7ff720ba1c20 |
| `GetReticleData` | 8 | 0x8 | ValidHit@0[OP] / ReticleType@1[OP] / AlphaToApply@4[OP] | vm | 0x7ff720ba1c20 |
| `GetSpecialThreeLevel` | 8 | 0x8 | CurrentSpecialThreeLevel@0[OP] | vm | 0x7ff720ba1c20 |
| `GetStrikerMesh` | 25 | 0x19 | Role@0[P] / Mesh@8[OP] / CallFunc_GetSubMesh_ReturnValue@16 / CallFunc_IsFeatureEnabled_ReturnValue@24 | vm | 0x7ff720ba1c20 |
| `GetTimeToFlush` | 8 | 0x8 | TimeToFlush@0[OP] / CallFunc_Add_FloatFloat_ReturnValue@4 | vm | 0x7ff720ba1c20 |
| `HasReticle` | 1 | 0x1 | HasReticle@0[OP] | vm | 0x7ff720ba1c20 |
| `IsReticleVisible` | 1 | 0x1 | IsVisible@0[OP] | vm | 0x7ff720ba1c20 |
| `K2_OnEquip` | 1 | 0x1 | bOnPaperdoll@0[P] | vm | 0x7ff720ba1c20 |
| `OnAbilityUsed__DelegateSignature` | 12 | 0xC | AbilityLevel@0[P] / SpecialStrength@4[P] | vm | 0x7ff720ba1c20 |
| `OnDashActivated` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `OnDashUsed__DelegateSignature` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `OnPipGained__DelegateSignature` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `OnPostMitDamage` | 96 | 0x60 | PostMitDamageSummary@0[P] / DamageTags@32[P] / DamagedActor@64[P] / Context@72[P] | vm | 0x7ff720ba1c20 |
| `OpenGateForVFXChargeTick` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `OverridePrimaryMesh` | 0 | 0x0 |  | vm | - |
| `PipPlayerBodyFeedback` | 8 | 0x8 | comboName@0[P] | vm | 0x7ff720ba1c20 |
| `PopRightmostPip` | 69 | 0x45 | CallFunc_GetOwner_ReturnValue@0 / CallFunc_GetOwner_ReturnValue_1@8 / CallFunc_GetAbilitySystemComponent_ReturnValue@16 / CallFunc_GetAbilitySystemComponent_ReturnValue_1@24 / CallFunc_RemoveActiveEffectsWithGrantedTags_ReturnValue@32 / CallFunc_RemoveActiveEffectsWithGrantedTags_ReturnValue_1@36 / CallFunc_GetOwner_ReturnValue_2@40 / CallFunc_EqualEqual_IntInt_ReturnValue@48 … | vm | 0x7ff720ba1c20 |
| `ReceiveBeginPlay` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `ReceiveEndPlay` | 1 | 0x1 | EndPlayReason@0[P] | vm | 0x7ff720ba1c20 |
| `ReceiveTick` | 4 | 0x4 | DeltaSeconds@0[P] | vm | 0x7ff720ba1c20 |
| `RefreshAllSpecs` | 113 | 0x71 | CallFunc_GetOwner_ReturnValue@0 / CallFunc_GetAbilitySystemComponent_ReturnValue@8 / CallFunc_HasMatchingGameplayTag_self_CastInput@16 / CallFunc_HasMatchingGameplayTag_ReturnValue@32 / CallFunc_GetOwner_ReturnValue_1@40 / CallFunc_GetAbilitySystemComponent_ReturnValue_1@48 / CallFunc_GetOwner_ReturnValue_2@56 / CallFunc_HasMatchingGameplayTag_self_CastInput_1@64 … | vm | 0x7ff720ba1c20 |
| `RemoveAbilitySpecs` | 36 | 0x24 | CallFunc_GetSpecialThreeLevel_CurrentSpecialThreeLevel@0 / CallFunc_Array_Length_ReturnValue@8 / CallFunc_GetOwner_ReturnValue@16 / CallFunc_GetAbilitySystemComponent_ReturnValue@24 / CallFunc_RemoveActiveEffectsWithGrantedTags_ReturnValue@32 | vm | 0x7ff720ba1c20 |
| `RemoveDashSpec` | 17 | 0x11 | CallFunc_GetOwner_ReturnValue@0 / CallFunc_GetAbilitySystemComponent_ReturnValue@8 / CallFunc_RemoveActiveGameplayEffect_ReturnValue@16 | vm | 0x7ff720ba1c20 |
| `RotateAetherdash` | 34 | 0x22 | CallFunc_GetOwner_ReturnValue@0 / K2Node_DynamicCast_AsArchon_Character@8 / K2Node_DynamicCast_bSuccess@16 / CallFunc_MakeRotFromX_ReturnValue@20 / CallFunc_NotEqual_VectorVector_ReturnValue@32 / CallFunc_K2_SetActorRotation_ReturnValue@33 | vm | 0x7ff720ba1c20 |
| `SetSpecialThreeLevel` | 6 | 0x6 | Input@0[P] / CallFunc_Less_FloatFloat_ReturnValue@4 / CallFunc_Greater_FloatFloat_ReturnValue@5 | vm | 0x7ff720ba1c20 |
| `Something` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `StartTimer_Multi` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `StartTimer__DelegateSignature` | 4 | 0x4 | TimeToFlush@0[P] | vm | 0x7ff720ba1c20 |
| `UpdatePoseableMesh` | 417 | 0x1A1 | CallFunc_GetOwner_ReturnValue@0 / CallFunc_IsFeatureEnabled_ReturnValue@8 / K2Node_DynamicCast_AsPlayer_Interface@16 / K2Node_DynamicCast_bSuccess@32 / CallFunc_GetSkeletalMeshComponent_SkeletalMeshComp@40 / CallFunc_IsValid_ReturnValue@48 / CallFunc_IsValid_ReturnValue_1@49 / CallFunc_GetOwner_ReturnValue_1@56 … | vm | 0x7ff720ba1c20 |
| `UpdateWeaponFromCurrentSheathe` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `VFXEmitterHandler` | 192 | 0xC0 | EmitterTemplate@0[P] / AttachPointName@8[P] / Attached@16[P] / ParticleEmitterAttached@24[OP] / ParticleEmitterAtLocation@32[OP] / CallFunc_GetOwner_ReturnValue@40 / K2Node_DynamicCast_AsGame_Entity_Interface@48 / K2Node_DynamicCast_bSuccess@64 … | vm | 0x7ff720ba1c20 |

### `bp_ihammer_weapon_C`

- 全名：`/Game/Blueprints/Weapons/bp_ihammer_weapon.bp_ihammer_weapon_C`
- 父类：`BP_BaseArchonWeapon_C`　大小：**4720 (0x1270)**　对齐：16　来源：hpp+jmap+runtime

| 属性 | 偏移 | 十进制 | 大小 | 类型 | 类型来源 |
|---|---|---|---|---|---|
| `UberGraphFrame` | 0x10C8 | 4296 | 8 | `FPointerToUberGraphFrame` | hpp |
| `IH_Primary_Particle` | 0x10D0 | 4304 | 8 | `UParticleSystemComponent*` | hpp |
| `AmmoComponent` | 0x10D8 | 4312 | 8 | `Uammo_bpc_C*` | hpp |
| `Clip` | 0x10E0 | 4320 | 8 | `USkeletalMeshComponent*` | hpp |
| `Weapon Trail Types` | 0x10E8 | 4328 | 16 | `TArray<FStruct_IH_ParticleTrailSystems>` | hpp |
| `Clip Auto Ejected` | 0x10F8 | 4344 | 1 | `bool` | hpp |
| `Active Reload Start Dispatcher` | 0x1100 | 4352 | 16 | `FMulticastScriptDelegate` | hpp |
| `Active Reload Complete Dispatcher` | 0x1110 | 4368 | 16 | `FMulticastScriptDelegate` | hpp |
| `In Reload?` | 0x1120 | 4384 | 1 | `bool` | hpp |
| `Clip Type` | 0x1128 | 4392 | 40 | `TSoftObjectPtr<USkeletalMesh>` | hpp |
| `Clip Attach Socket` | 0x1150 | 4432 | 8 | `FName` | hpp |
| `Ejected Clip Actor` | 0x1158 | 4440 | 8 | `TSubclassOf<AActor>` | hpp |
| `ClipOffset` | 0x1160 | 4448 | 48 | `FTransform` | hpp |
| `ReloadSpeedModifier` | 0x1190 | 4496 | 4 | `float` | hpp |
| `ReloadSuccessWindowPercent` | 0x1194 | 4500 | 4 | `float` | hpp |
| `InReloadInputWindow` | 0x1198 | 4504 | 1 | `bool` | hpp |
| `InReloadInputSuccessWindow` | 0x1199 | 4505 | 1 | `bool` | hpp |
| `DebugHammer` | 0x119A | 4506 | 1 | `bool` | hpp |
| `HasPrimedAmmoShell` | 0x119B | 4507 | 1 | `bool` | hpp |
| `p_PrimedParticle` | 0x11A0 | 4512 | 8 | `UParticleSystemComponent*` | hpp |
| `p_LanternReload` | 0x11A8 | 4520 | 8 | `UParticleSystemComponent*` | hpp |
| `p_ReloadClipBurst` | 0x11B0 | 4528 | 8 | `UParticleSystemComponent*` | hpp |
| `WeaponMeleeImpactTags` | 0x11B8 | 4536 | 32 | `FGameplayTagContainer` | hpp |
| `PrimedShellDamageFlatBonus` | 0x11D8 | 4568 | 4 | `float` | hpp |
| `PrimeBlastTagContainer` | 0x11E0 | 4576 | 32 | `FGameplayTagContainer` | hpp |
| `UseElementalWhooshes` | 0x1200 | 4608 | 1 | `bool` | hpp |
| `ReadyForEmpowerment` | 0x1201 | 4609 | 1 | `bool` | hpp |
| `PrimedShellExplicitStaggerBonus` | 0x1204 | 4612 | 4 | `float` | hpp |
| `ElementVectorColor` | 0x1208 | 4616 | 12 | `FVector` | hpp |
| `ElementToEmpoweredParticle` | 0x1218 | 4632 | 16 | `TArray<FStruct_ElementToParticleSystem>` | hpp |
| `ElementTypeForParticles` | 0x1228 | 4648 | 1 | `EArchonElementType` | hpp |
| `EmpoweredParticle` | 0x1230 | 4656 | 8 | `UParticleSystemComponent*` | hpp |
| `EmpoweredPrimeParticle` | 0x1238 | 4664 | 8 | `UParticleSystemComponent*` | hpp |
| `JumpPrimed` | 0x1240 | 4672 | 1 | `bool` | hpp |
| `SavedPrimedAmmoScale` | 0x1244 | 4676 | 4 | `float` | hpp |
| `NormalAmmoScale` | 0x1248 | 4680 | 4 | `float` | hpp |
| `EmpoweredAmmoScale` | 0x124C | 4684 | 4 | `float` | hpp |
| `OnPrimedShell` | 0x1250 | 4688 | 16 | `FMulticastScriptDelegate` | hpp |
| `IsPaperdoll` | 0x1260 | 4704 | 1 | `bool` | hpp |

| 函数 | ParmsSize | hex | 形参 | exec (PE) | native |
|---|---|---|---|---|---|
| `ActiveReloadCompleteDispatcher__DelegateSignature` | 1 | 0x1 | ActiveReloadResult@0 | vm | - |
| `ActiveReloadStartDispatcher__DelegateSignature` | 0 | 0x0 |  | vm | - |
| `AuthBroadcastInstantReloadEffects` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `CanExecuteComboTransition` | 345 | 0x159 | ComboInputBuffer@0[OCP] / ReturnValue@192[ROP] / Return Var@193 / Temp_delegate_Variable@196[C] / CallFunc_EqualEqual_ByteByte_ReturnValue@212 / CallFunc_EqualEqual_ByteByte_ReturnValue_1@213 / CallFunc_EqualEqual_NameName_ReturnValue@214 / CallFunc_CanExecuteComboTransition_ReturnValue@215 … | vm | 0x7ff720ba1c20 |
| `CheatChargeWeapon` | 0 | 0x0 |  | vm | - |
| `CheckClipVisibility` | 61 | 0x3D | Ammo@0[P] / CallFunc_GetOwner_ReturnValue@8 / CallFunc_Greater_IntInt_ReturnValue@16 / K2Node_DynamicCast_AsGame_Entity_Interface@24 / K2Node_DynamicCast_bSuccess@40 / CallFunc_GetMesh_SkeletalMesh@48 / CallFunc_IsVisible_ReturnValue@56 / CallFunc_IsVisible_ReturnValue_1@57 … | vm | 0x7ff720ba1c20 |
| `CleanUpEmpoweredParticles` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `ClientAdjustAmmo` | 4 | 0x4 | AdjustedAmount@0 / Adjusted Amount@0[P] | vm | 0x7ff720ba1c20 |
| `ClientOnReloadWeapon` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `ClientTestForOwner` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `CustomModifyDamageEventData` | 961 | 0x3C1 | DamageEventData@0[P] / DamagedActor@112[P] / DamageTags@120[P] / HasHitResult@152[P] / HitResult@156[P] / ModifiedDamageEventData@312[OP] / OverriddenDamageEventData@320[OP] / ShouldOverrideDamageTags@432[OP] … | vm | 0x7ff720ba1c20 |
| `DeactivateWeaponComponentsInCity` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `EjectClip` | 0 | 0x0 |  | vm | - |
| `EjectClipObject` | 120 | 0x78 | CallFunc_GetSubMesh_ReturnValue@0 / CallFunc_GetSocketTransform_WeaponSeparation_ReturnValue@16 / Temp_delegate_Variable@64[C] / CallFunc_GetPawnOwner_ReturnValue@80 / K2Node_ClassDynamicCast_AsIhammer_Clip_Bp@88 / K2Node_ClassDynamicCast_bSuccess@96 / CallFunc_BeginDeferredActorSpawnFromClass_ReturnValue@104 / CallFunc_FinishSpawningActor_ReturnValue@112 | vm | 0x7ff720ba1c20 |
| `EmpoweredAmmoVFX` | 1 | 0x1 | Empowered@0[P] | vm | 0x7ff720ba1c20 |
| `ExecuteUbergraph_bp_ihammer_weapon` | 3072 | 0xC00 | EntryPoint@0[P] / K2Node_Event_MeshesSuccessfullyLoaded@4 / Temp_int_Variable@8 / K2Node_CreateDelegate_OutputDelegate@12 / CallFunc_Add_IntInt_ReturnValue@28 / Temp_delegate_Variable@32[C] / Temp_bool_Whether_the_gate_is_currently_open_or_close_Variable@48 / Temp_int_Loop_Counter_Variable@52 … | vm | 0x7ff720ba1c20 |
| `GetAppropriateWeaponTrails` | 77 | 0x4D | Return Var@0 / Temp_bool_True_if_break_was_hit_Variable@8 / Temp_int_Array_Index_Variable@12 / CallFunc_Not_PreBool_ReturnValue@16 / CallFunc_Array_Get_Item@24 / CallFunc_Array_Get_Item_1@40 / CallFunc_EqualEqual_ByteByte_ReturnValue@56 / CallFunc_Array_Length_ReturnValue@60 … | vm | - |
| `GetClipMeshComponent` | 8 | 0x8 | ClipMesh@0[OP] | vm | 0x7ff720ba1c20 |
| `GetHammerMeshFromOwnerType` | 72 | 0x48 | HammerMesh@0[OP] / L_Submesh@8 / CallFunc_GetOwner_ReturnValue@16 / K2Node_DynamicCast_AsPaper_Doll@24 / K2Node_DynamicCast_bSuccess@32 / K2Node_DynamicCast_AsArchon_Character@40 / K2Node_DynamicCast_bSuccess_1@48 / CallFunc_GetSubMesh_ReturnValue@56 … | vm | 0x7ff720ba1c20 |
| `HandleAmmoAdjusted` | 4 | 0x4 | AdjustedAmount@0[P] | vm | 0x7ff720ba1c20 |
| `IsAmmoShellPrimed` | 1 | 0x1 | IsPrimed@0[OP] | vm | 0x7ff720ba1c20 |
| `K2_OnEquip` | 1 | 0x1 | bOnPaperdoll@0[P] | vm | 0x7ff720ba1c20 |
| `MulticastInstantReloadEffects` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `OnAmmoAdjusted` | 4 | 0x4 | AdjustedAmount@0[P] | vm | 0x7ff720ba1c20 |
| `OnAmmoChanged` | 8 | 0x8 | OldAmmoCount@0[P] / NewAmmoCount@4[P] | vm | 0x7ff720ba1c20 |
| `OnAmmoCountChanged` | 4 | 0x4 | NewAmmoCount@0[P] | vm | 0x7ff720ba1c20 |
| `OnComboBuffered` | 2 | 0x2 | PrimaryKey@0[P] / ModifierKey@1[P] | vm | 0x7ff720ba1c20 |
| `OnComboEnded` | 40 | 0x28 | Reason@0[P] / WeaponComboData@8[OCP] | vm | 0x7ff720ba1c20 |
| `OnComboNextMove` | 32 | 0x20 | WeaponComboData@0[OCP] | vm | 0x7ff720ba1c20 |
| `OnLoaded_158C52414502A87F7FD84596E967D5F1` | 8 | 0x8 | Loaded@0[P] | vm | 0x7ff720ba1c20 |
| `OnLoaded_C2541D41406648246234A58D1CC664F7` | 8 | 0x8 | Loaded@0[P] | vm | 0x7ff720ba1c20 |
| `OnLoaded_DD39505D45EC99463FCE2E811446C1F3` | 8 | 0x8 | Loaded@0[P] | vm | 0x7ff720ba1c20 |
| `OnMeshesLoaded` | 1 | 0x1 | MeshesSuccessfullyLoaded@0[P] | vm | 0x7ff720ba1c20 |
| `OnNotifyReloadInputWindowEnded` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `OnNotifyReloadInputWindowStarted` | 4 | 0x4 | TotalDuration@0[P] | vm | 0x7ff720ba1c20 |
| `OnPrimedShell__DelegateSignature` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `OnReloadWeapon` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `PrimeAmmoShell` | 136 | 0x88 | ReturnValue@0[ROP] / CallFunc_GetSubMesh_ReturnValue@8 / CallFunc_GetSubMesh_ReturnValue_1@16 / CallFunc_SpawnEmitterAttached_WeaponSeparation_ReturnValue@24 / CallFunc_SpawnEmitterAttached_WeaponSeparation_ReturnValue_1@32 / Temp_delegate_Variable@40[C] / CallFunc_GetOwner_ReturnValue@56 / CallFunc_GetCurrentAmmoScale_Scale@64 … | vm | 0x7ff720ba1c20 |
| `ReceiveBeginPlay` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `ReceiveTick` | 4 | 0x4 | DeltaSeconds@0[P] | vm | 0x7ff720ba1c20 |
| `ReloadVFX` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `RemovePrimedAmmoShell` | 28 | 0x1C | ReturnValue@0[ROP] / CallFunc_IsValid_ReturnValue@1 / CallFunc_IsValid_ReturnValue_1@2 / CallFunc_IsServer_ReturnValue@3 / CallFunc_GetOwner_ReturnValue@8 / CallFunc_GetAbilitySystemComponent_ReturnValue@16 / CallFunc_RemoveActiveEffectsWithTags_ReturnValue@24 | vm | 0x7ff720ba1c20 |
| `ShowClip_Client` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `SpawnShellCasing` | 4 | 0x4 | AmountToSpawn@0 | vm | - |
| `SpecialAttackReady` | 1 | 0x1 | QReady@0[OP] | vm | 0x7ff720ba1c20 |
| `StartJumpPrime` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `UserConstructionScript` | 16 | 0x10 | CallFunc_GetOwner_ReturnValue@0 / CallFunc_GetCurrentAmmoCount_ReturnValue@8 / CallFunc_Conv_IntToFloat_ReturnValue@12 | vm | 0x7ff720ba1c20 |

### `ac_special_default_part_bpc_C`

- 全名：`/Game/Blueprints/Weapons/_shared/acasters/ac_special_default_part_bpc.ac_special_default_part_bpc_C`
- 父类：`weapon_part_base_bpc_C`　大小：**2320 (0x910)**　对齐：8　来源：hpp+jmap+runtime

| 属性 | 偏移 | 十进制 | 大小 | 类型 | 类型来源 |
|---|---|---|---|---|---|
| `UberGraphFrame` | 0x830 | 2096 | 8 | `FPointerToUberGraphFrame` | hpp |
| `Debug` | 0x838 | 2104 | 1 | `bool` | hpp |
| `SpecialEnterVFX` | 0x840 | 2112 | 8 | `UParticleSystemComponent*` | hpp |
| `MeterComponent` | 0x848 | 2120 | 8 | `Uweapon_meter_bpc_C*` | hpp |
| `Strikers` | 0x850 | 2128 | 8 | `Aac_weapon_bp_C*` | hpp |
| `FlushTimer` | 0x858 | 2136 | 8 | `FTimerHandle` | hpp |
| `BehemothDebuffDuration` | 0x860 | 2144 | 4 | `float` | hpp |
| `AttackSpeedBuffDuration` | 0x864 | 2148 | 4 | `float` | hpp |
| `AttackSpeedBuffMagnitude` | 0x868 | 2152 | 4 | `float` | hpp |
| `LookAts` | 0x870 | 2160 | 80 | `TMap<FString, float>` | hpp |
| `AimingComponent` | 0x8C0 | 2240 | 8 | `Uplayer_aiming_bpc_C*` | hpp |
| `AbilityOneTimerHandle` | 0x8C8 | 2248 | 8 | `FTimerHandle` | hpp |
| `AttackSpeedBuffHandle` | 0x8D0 | 2256 | 8 | `FActiveGameplayEffectHandle` | hpp |
| `AbilityTwoDebuffHandle` | 0x8D8 | 2264 | 8 | `FActiveGameplayEffectHandle` | hpp |
| `PresentationCompontent` | 0x8E0 | 2272 | 8 | `Uac_presentation_bpc_C*` | hpp |
| `SizeName` | 0x8E8 | 2280 | 8 | `FName` | hpp |
| `DotDebuff` | 0x8F0 | 2288 | 8 | `Aac_special_behemoth_dot_debuff_C*` | hpp |
| `RegisteredLaserScale` | 0x8F8 | 2296 | 4 | `float` | hpp |
| `Ability Icon` | 0x900 | 2304 | 8 | `UTexture2D*` | hpp |
| `Special_Big_AOE_Actor_Pool` | 0x908 | 2312 | 8 | `UPhxActorPool*` | hpp |

| 函数 | ParmsSize | hex | 形参 | exec (PE) | native |
|---|---|---|---|---|---|
| `Ability01Action` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `Ability02Action` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `Ability03Action` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `Ability03Register` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `Ability3VFX_Multi` | 20 | 0x14 | Location@0[P] / LaserSize@12[P] | vm | 0x7ff720ba1c20 |
| `AbilityThreeDamageMultiplier` | 36 | 0x24 | Multiplier@0[OP] / Temp_bool_Variable@4 / Temp_float_Variable@8 / CallFunc_GetAbilitySystemComponent_ReturnValue@16 / CallFunc_GetFloatAttributeFromAbilitySystemComponent_bSuccessfullyFoundAttribute@24 / CallFunc_GetFloatAttributeFromAbilitySystemComponent_ReturnValue@28 / K2Node_Select_Default@32 | vm | 0x7ff720ba1c20 |
| `Abiliy3AimingStart` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `ActivateGameplayEvent` | 8 | 0x8 | EventName@0[P] | vm | 0x7ff720ba1c20 |
| `AddAbilityTwoDamage` | 12 | 0xC | DamageAmp@0[P] / CallFunc_IsValid_ReturnValue@4 / CallFunc_Add_FloatFloat_ReturnValue@8 | vm | 0x7ff720ba1c20 |
| `ExecuteUbergraph_ac_special_default_part_bpc` | 2162 | 0x872 | EntryPoint@0[P] / CallFunc_GetOwner_ReturnValue@8 / CallFunc_GetComponentByClass_ReturnValue@16 / K2Node_DynamicCast_AsAc_Weapon_Bp@24 / K2Node_DynamicCast_bSuccess@32 / K2Node_CustomEvent_Location_1@36 / K2Node_CustomEvent_LaserSize@48 / K2Node_CustomEvent_Location@56 … | vm | 0x7ff720ba1c20 |
| `ExtendAbilityOneBuff` | 44 | 0x2C | Extension@0[P] / CallFunc_GetAbilitySystemComponent_ReturnValue@8 / CallFunc_GetActiveGameplayEffectRemainingDuration_ReturnValue@16 / K2Node_DynamicCast_AsArchon_Ability_System_Component@24 / K2Node_DynamicCast_bSuccess@32 / CallFunc_Add_FloatFloat_ReturnValue@36 / CallFunc_FMin_ReturnValue@40 | vm | 0x7ff720ba1c20 |
| `ExtendAbilityTwoDebuff` | 33 | 0x21 | Extension@0[P] / CallFunc_GetActiveGameplayEffectRemainingDuration_ReturnValue@4 / CallFunc_Add_FloatFloat_ReturnValue@8 / CallFunc_FMin_ReturnValue@12 / CallFunc_GetAbilitySystemComponent_ReturnValue@16 / K2Node_DynamicCast_AsArchon_Ability_System_Component@24 / K2Node_DynamicCast_bSuccess@32 | vm | 0x7ff720ba1c20 |
| `MulticastStartAiming` | 8 | 0x8 | Character@0[P] | vm | 0x7ff720ba1c20 |
| `MulticastStopAiming` | 8 | 0x8 | Character@0[P] | vm | 0x7ff720ba1c20 |
| `OnMontageBlendOut` | 9 | 0x9 | Montage@0[P] / bInterrupted@8[P] | vm | 0x7ff720ba1c20 |
| `OnPostMitigateDamage` | 368 | 0x170 | PostMitDamageSummary@0[P] / DamageTags@32[P] / DamagedActor@64[P] / Context@72[P] / ArchonBehemoth@96 / CallFunc_GetOwner_ReturnValue@104 / K2Node_DynamicCast_AsArchon_Behemoth@112 / K2Node_DynamicCast_bSuccess@120 … | vm | 0x7ff720ba1c20 |
| `OnWeaponPartEquipped` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `OnWeaponPartUnequipped` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `ReceiveTick` | 4 | 0x4 | DeltaSeconds@0[P] | vm | 0x7ff720ba1c20 |
| `Rotate_Multi` | 20 | 0x14 | Target@0[P] / Rotation@8[P] | vm | 0x7ff720ba1c20 |
| `Rotate_Server` | 20 | 0x14 | Target@0[P] / Rotation@8[P] | vm | 0x7ff720ba1c20 |
| `ServerStartAiming` | 8 | 0x8 | Character@0[P] | vm | 0x7ff720ba1c20 |
| `ServerStopAiming` | 8 | 0x8 | Character@0[P] | vm | 0x7ff720ba1c20 |
| `SetTimerToRemoveVFX` | 4 | 0x4 | Time@0[P] | vm | 0x7ff720ba1c20 |
| `SpawnAoEAndVFXAudio` | 12 | 0xC | Location@0[P] | vm | 0x7ff720ba1c20 |
| `StopAbilityOneVFX` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `StopAiming` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `VFX_SpecialTwoImpact` | 24 | 0x18 | Context@0[P] | vm | 0x7ff720ba1c20 |

### `ac_special_mastery_part_bpc_C`

- 全名：`/Game/Blueprints/Weapons/_shared/acasters/ac_special_mastery_part_bpc.ac_special_mastery_part_bpc_C`
- 父类：`ac_special_default_part_bpc_C`　大小：**2392 (0x958)**　对齐：8　来源：jmap+runtime

| 属性 | 偏移 | 十进制 | 大小 | 类型 | 类型来源 |
|---|---|---|---|---|---|
| `UberGraphFrame` | 0x910 | 2320 | 8 | `FPointerToUberGraphFrame` | jmap |
| `ClapRange` | 0x918 | 2328 | 4 | `float` | jmap |
| `DebugDrawAoe` | 0x91C | 2332 | 1 | `bool` | jmap |
| `ClapPrimaryDamage` | 0x920 | 2336 | 4 | `float` | jmap |
| `ClapAoEDamage` | 0x924 | 2340 | 4 | `float` | jmap |
| `CapPrimaryTags` | 0x928 | 2344 | 16 | `TArray<FGameplayTag>` | jmap |
| `ClapAoETags` | 0x938 | 2360 | 16 | `TArray<FGameplayTag>` | jmap |
| `ClapPrimaryFullPowerTags` | 0x948 | 2376 | 16 | `TArray<FGameplayTag>` | jmap |

| 函数 | ParmsSize | hex | 形参 | exec (PE) | native |
|---|---|---|---|---|---|
| `Ability03Action` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `Abiliy3AimingStart` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `DamagePart` | 672 | 0x2A0 | Hit@0[P] / IsBehemothPart@176 / Temp_bool_Variable@177 / Temp_float_Variable@180 / K2Node_DynamicCast_AsMonster_Part_Actor@184 / K2Node_DynamicCast_bSuccess@192 / CallFunc_GetMonsterPartComponent_ReturnValue@200 / Temp_float_Variable_1@208 … | vm | 0x7ff720ba1c20 |
| `DrawPartPosition` | 12 | 0xC | Center@0[CP] | vm | 0x7ff720ba1c20 |
| `ExecuteUbergraph_ac_special_mastery_part_bpc` | 744 | 0x2E8 | EntryPoint@0[P] / K2Node_MakeArray_Array@8 / CallFunc_GetDataTableRowFromName_OutRow@24 / CallFunc_GetDataTableRowFromName_ReturnValue@128 / CallFunc_GetDataTableRowFromName_OutRow_1@136 / CallFunc_GetDataTableRowFromName_ReturnValue_1@240 / CallFunc_Conv_IntToFloat_ReturnValue@244 / CallFunc_Conv_IntToFloat_ReturnValue_1@248 … | vm | 0x7ff720ba1c20 |
| `GetMiddleLocation` | 136 | 0x88 | Strikers@0[P] / ReturnValue@8[ROP] / CallFunc_GetSubMesh_ReturnValue@24 / CallFunc_GetSubMesh_ReturnValue_1@32 / CallFunc_GetSocketLocation_ReturnValue@40 / CallFunc_GetSocketLocation_ReturnValue_1@52 / CallFunc_Add_VectorVector_ReturnValue@64 / CallFunc_GetSocketLocation_WeaponSeparation_ReturnValue@76 … | vm | 0x7ff720ba1c20 |
| `ReceiveBeginPlay` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `SetHitPartsAndDoAoE` | 16 | 0x10 | HitActors@0[P] | vm | 0x7ff720ba1c20 |
| `VFXAndAudio_Multi` | 16 | 0x10 | Target@0[P] / SpecialLevel@8[P] | vm | 0x7ff720ba1c20 |

### `aoe_simple_C`

- 全名：`/Game/_shared/blueprints/aoe_simple.aoe_simple_C`
- 父类：`aoe_base_bp_C`　大小：**1200 (0x4B0)**　对齐：8　来源：hpp+jmap+runtime

| 属性 | 偏移 | 十进制 | 大小 | 类型 | 类型来源 |
|---|---|---|---|---|---|
| `UberGraphFrame` | 0x450 | 1104 | 8 | `FPointerToUberGraphFrame` | hpp |
| `DoDamageAutomatically` | 0x458 | 1112 | 1 | `bool` | hpp |
| `HitDelay` | 0x45C | 1116 | 4 | `float` | hpp |
| `DamageRow` | 0x460 | 1120 | 8 | `FName` | hpp |
| `Time To Decay` | 0x468 | 1128 | 4 | `float` | hpp |
| `AutoDestroy` | 0x46C | 1132 | 1 | `bool` | hpp |
| `AoeDamageDistribution` | 0x46D | 1133 | 1 | `TEnumAsByte<aoe_damage_distribution::Type>` | hpp |
| `OverrideDamageRow` | 0x470 | 1136 | 8 | `FName` | hpp |
| `OverrideBuffsToApplyOnHit` | 0x478 | 1144 | 16 | `TArray<TSubclassOf<AArchonBuff>>` | hpp |
| `ImpulsesToSpawnOnExplode` | 0x488 | 1160 | 16 | `TArray<Farchon_impulse>` | hpp |
| `SkipVFX` | 0x498 | 1176 | 1 | `bool` | hpp |
| `ParticleScaleMult` | 0x49C | 1180 | 12 | `FVector` | hpp |
| `ManuallySetParticleScale` | 0x4A8 | 1192 | 1 | `bool` | hpp |
| `ParticleZ Offset` | 0x4AC | 1196 | 4 | `float` | hpp |

| 函数 | ParmsSize | hex | 形参 | exec (PE) | native |
|---|---|---|---|---|---|
| `BeginPlayPoolAgnostic` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `CustomAOELogic` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `ExecuteUbergraph_aoe_simple` | 236 | 0xEC | EntryPoint@0[P] / CallFunc_DestroyActorPoolAgnostic_PoolableActor_CastInput@8 / CallFunc_IsDedicatedServer_ReturnValue@24 / Temp_int_Array_Index_Variable@28 / CallFunc_Greater_FloatFloat_ReturnValue@32 / CallFunc_Greater_FloatFloat_ReturnValue_1@33 / CallFunc_Apply_Ao_EDamage_ImpactLocation@36 / K2Node_SwitchEnum_CmpSuccess@48 … | vm | 0x7ff68e331c20 |
| `OnRep_ManuallySetParticleScale` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `OnSpawnImpulse` | 8 | 0x8 | ParticleSystem@0[P] | vm | 0x7ff68e331c20 |
| `OverrideEffects` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `ScaleParticle` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `UserConstructionScript` | 184 | 0xB8 | CallFunc_MakeVector_ReturnValue@0 / CallFunc_K2_AddLocalOffset_SweepHitResult@12 / CallFunc_Multiply_FloatFloat_ReturnValue@168 / CallFunc_Conv_FloatToVector_ReturnValue@172 | vm | 0x7ff68e331c20 |

### `aoe_base_slam_C`

- 全名：`/Game/_shared/blueprints/aoe_base_slam.aoe_base_slam_C`
- 父类：`aoe_simple_C`　大小：**1296 (0x510)**　对齐：8　来源：hpp+jmap+runtime

| 属性 | 偏移 | 十进制 | 大小 | 类型 | 类型来源 |
|---|---|---|---|---|---|
| `UberGraphFrame` | 0x4B0 | 1200 | 8 | `FPointerToUberGraphFrame` | hpp |
| `SlamFXSpawnPoint` | 0x4B8 | 1208 | 8 | `USceneComponent*` | hpp |
| `bp_jumpslam` | 0x4C0 | 1216 | 8 | `UChildActorComponent*` | hpp |
| `Timeline_0_Decal_Fade_E0324C4A47E72FD42E114CB7B8C9D4D0` | 0x4C8 | 1224 | 4 | `float` | hpp |
| `Timeline_0__Direction_E0324C4A47E72FD42E114CB7B8C9D4D0` | 0x4CC | 1228 | 1 | `TEnumAsByte<ETimelineDirection::Type>` | hpp |
| `Timeline_0` | 0x4D0 | 1232 | 8 | `UTimelineComponent*` | hpp |
| `Decal Crack` | 0x4D8 | 1240 | 8 | `UMaterialInstanceDynamic*` | hpp |
| `Is Grass At Default MPC` | 0x4E0 | 1248 | 1 | `bool` | hpp |
| `Default Grass Push Strength` | 0x4E4 | 1252 | 4 | `float` | hpp |
| `Flatten Grass Delay` | 0x4E8 | 1256 | 1 | `bool` | hpp |
| `Default Grass Push Distance` | 0x4EC | 1260 | 4 | `float` | hpp |
| `AlignToGround` | 0x4F0 | 1264 | 1 | `bool` | hpp |
| `ScaleVFXToRadius` | 0x4F1 | 1265 | 1 | `bool` | hpp |
| `DecalScale` | 0x4F4 | 1268 | 12 | `FVector` | hpp |
| `DecalToSpawn` | 0x500 | 1280 | 8 | `UMaterialInterface*` | hpp |
| `DecalDuration` | 0x508 | 1288 | 4 | `float` | hpp |
| `DecalStartDelay` | 0x50C | 1292 | 4 | `float` | hpp |

| 函数 | ParmsSize | hex | 形参 | exec (PE) | native |
|---|---|---|---|---|---|
| `ActivateAoeParticle` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `CustomAOELogic` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `ExecuteUbergraph_aoe_base_slam` | 320 | 0x140 | EntryPoint@0[P] / CallFunc_K2_GetActorLocation_ReturnValue@4 / CallFunc_K2_GetActorLocation_ReturnValue_1@16 / K2Node_MakeArray_Array@32 / CallFunc_GetGroundPosAndNormal_GroundPos@48 / CallFunc_GetGroundPosAndNormal_GroundNormal@60 / CallFunc_GetGroundPosAndNormal_HitGround@72 / CallFunc_RotateObjectToNormal_Rotation@76 … | vm | 0x7ff68e331c20 |
| `Timeline_0__FinishedFunc` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `Timeline_0__UpdateFunc` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |

### `aoe_vortex_base_bp_C`

- 全名：`/Game/_shared/blueprints/aoe_vortex_base_bp.aoe_vortex_base_bp_C`
- 父类：`aoe_simple_C`　大小：**1408 (0x580)**　对齐：8　来源：hpp+jmap+runtime

| 属性 | 偏移 | 十进制 | 大小 | 类型 | 类型来源 |
|---|---|---|---|---|---|
| `UberGraphFrame` | 0x4B0 | 1200 | 8 | `FPointerToUberGraphFrame` | hpp |
| `AffectorCollision` | 0x4B8 | 1208 | 8 | `USphereComponent*` | hpp |
| `ParticleSystem_0` | 0x4C0 | 1216 | 8 | `UParticleSystemComponent*` | hpp |
| `ActorsToAffect` | 0x4C8 | 1224 | 16 | `TArray<AActor*>` | hpp |
| `VelocityCurve` | 0x4D8 | 1240 | 8 | `UCurveVector*` | hpp |
| `ForwardForceStrength` | 0x4E0 | 1248 | 4 | `float` | hpp |
| `SidewaysForceStrength` | 0x4E4 | 1252 | 4 | `float` | hpp |
| `DamageCollisionRadius` | 0x4E8 | 1256 | 4 | `float` | hpp |
| `AffectorCollisionRadius` | 0x4EC | 1260 | 4 | `float` | hpp |
| `bEnableDebugRender` | 0x4F0 | 1264 | 1 | `bool` | hpp |
| `LVortexGroundPosition` | 0x4F4 | 1268 | 12 | `FVector` | hpp |
| `InitialYankTime` | 0x500 | 1280 | 4 | `float` | hpp |
| `TemporarilyImmuneActors` | 0x508 | 1288 | 16 | `TArray<AActor*>` | hpp |
| `CharacterToRootMotionForcesMap` | 0x518 | 1304 | 80 | `TMap<AActor*, Fint_list>` | hpp |
| `L_List` | 0x568 | 1384 | 16 | `TArray<int32>` | hpp |
| `PullStrength` | 0x578 | 1400 | 4 | `float` | hpp |
| `InitialYankIdealPullDistance` | 0x57C | 1404 | 4 | `float` | hpp |

| 函数 | ParmsSize | hex | 形参 | exec (PE) | native |
|---|---|---|---|---|---|
| `BndEvt__PullCollision_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature` | 188 | 0xBC | OverlappedComponent@0[P] / OtherActor@8[P] / OtherComp@16[P] / OtherBodyIndex@24[P] / bFromSweep@28[P] / SweepResult@32[OCP] | vm | 0x7ff68e331c20 |
| `BndEvt__PullCollision_K2Node_ComponentBoundEvent_12_ComponentEndOverlapSignature__DelegateSignature` | 28 | 0x1C | OverlappedComponent@0[P] / OtherActor@8[P] / OtherComp@16[P] / OtherBodyIndex@24[P] | vm | 0x7ff68e331c20 |
| `BndEvt__SphereCollision_K2Node_ComponentBoundEvent_16_ComponentBeginOverlapSignature__DelegateSignature` | 188 | 0xBC | OverlappedComponent@0[P] / OtherActor@8[P] / OtherComp@16[P] / OtherBodyIndex@24[P] / bFromSweep@28[P] / SweepResult@32[OCP] | vm | 0x7ff68e331c20 |
| `CustomEvent_0` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `ExecuteUbergraph_aoe_vortex_base_bp` | 1645 | 0x66D | EntryPoint@0[P] / Temp_int_Array_Index_Variable@4 / Temp_delegate_Variable@8[C] / CallFunc_IsServer_ReturnValue@24 / CallFunc_IsServer_ReturnValue_1@25 / Temp_int_Loop_Counter_Variable@28 / Temp_bool_Whether_the_gate_is_currently_open_or_close_Variable@32 / CallFunc_Add_IntInt_ReturnValue@36 … | vm | 0x7ff68e331c20 |
| `InternalDestroy` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `MultiClearRootMotion` | 8 | 0x8 | NewParam@0[P] | vm | 0x7ff68e331c20 |
| `MultiRemoveTempActor` | 8 | 0x8 | Item@0[OCP] | vm | 0x7ff68e331c20 |
| `MultiStartPull` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `OnDodgeRollBegin_Event_0` | 8 | 0x8 | Character@0[P] | vm | 0x7ff68e331c20 |
| `OnDodgeRollEnd_Event_0` | 17 | 0x11 | Character@0[P] / Montage@8[P] / Interrupted@16[P] | vm | 0x7ff68e331c20 |
| `ReceiveBeginPlay` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `ReceiveTick` | 4 | 0x4 | DeltaSeconds@0[P] | vm | 0x7ff68e331c20 |
| `SpawnedActor_Cleanup` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `UserConstructionScript` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |

### `BP_BaseArchonWeapon_C`

- 全名：`/Game/Blueprints/Weapons/BP_BaseArchonWeapon.BP_BaseArchonWeapon_C`
- 父类：`ArchonWeapon`　大小：**4304 (0x10D0)**　对齐：16　来源：hpp+jmap+runtime

| 属性 | 偏移 | 十进制 | 大小 | 类型 | 类型来源 |
|---|---|---|---|---|---|
| `UberGraphFrame` | 0x800 | 2048 | 8 | `FPointerToUberGraphFrame` | hpp |
| `vfx_bpc` | 0x808 | 2056 | 8 | `Uvfx_bpc_C*` | hpp |
| `generic_eventdispatcher_bpc` | 0x810 | 2064 | 8 | `Ugeneric_eventdispatcher_bpc_C*` | hpp |
| `weapon_eventdispatcher_bpc` | 0x818 | 2072 | 8 | `Uweapon_eventdispatcher_bpc_C*` | hpp |
| `Weapon UI Widget Class` | 0x820 | 2080 | 8 | `TSubclassOf<UUserWidget>` | hpp |
| `Has Slow Charge State?` | 0x828 | 2088 | 1 | `bool` | hpp |
| `Slow Charge Base Speed` | 0x82C | 2092 | 4 | `float` | hpp |
| `Slow Charge Stamina Cost Per Second` | 0x830 | 2096 | 4 | `float` | hpp |
| `WeaponTeamDisplayIcon` | 0x838 | 2104 | 8 | `UTexture2D*` | hpp |
| `ComboTreeImage` | 0x840 | 2112 | 8 | `UTexture2D*` | hpp |
| `ComboTreeImage_PC` | 0x848 | 2120 | 8 | `UTexture2D*` | hpp |
| `Jump Land Heavy Montage` | 0x850 | 2128 | 8 | `UAnimMontage*` | hpp |
| `Character_Weapon` | 0x858 | 2136 | 8 | `FName` | hpp |
| `Character_Weapon_Specific` | 0x860 | 2144 | 8 | `FName` | hpp |
| `Weapon Audio Banks` | 0x868 | 2152 | 16 | `TArray<UAkAudioBank*>` | hpp |
| `Cheat Charged Weapon` | 0x878 | 2168 | 1 | `bool` | hpp |
| `Idle Pivot Animations` | 0x880 | 2176 | 16 | `TArray<Fselect_montage_from_angle_str>` | hpp |
| `MoveSkillCost` | 0x890 | 2192 | 4 | `float` | hpp |
| `Dynamic Materials` | 0x898 | 2200 | 16 | `TArray<UMaterialInstanceDynamic*>` | hpp |
| `Set Hit Color` | 0x8A8 | 2216 | 16 | `FLinearColor` | hpp |
| `InFirstSocketName` | 0x8B8 | 2232 | 8 | `FName` | hpp |
| `InSecondSocketName` | 0x8C0 | 2240 | 8 | `FName` | hpp |
| `LifeTime` | 0x8C8 | 2248 | 4 | `float` | hpp |
| `Secondary Particle System` | 0x8D0 | 2256 | 8 | `UParticleSystemComponent*` | hpp |
| `Debris State VFX` | 0x8D8 | 2264 | 16 | `TArray<Fvfx_state_id_struct>` | hpp |
| `Debug Tint` | 0x8E8 | 2280 | 1 | `bool` | hpp |
| `Element Colors` | 0x8F0 | 2288 | 16 | `TArray<FLinearColor>` | hpp |
| `BackSocketName` | 0x900 | 2304 | 8 | `FName` | hpp |
| `Flame_HitFX` | 0x908 | 2312 | 72 | `Fhitfx_optimality` | hpp |
| `Shock_HitFX` | 0x950 | 2384 | 72 | `Fhitfx_optimality` | hpp |
| `RawElemental_HitFX` | 0x998 | 2456 | 72 | `Fhitfx_optimality` | hpp |
| `Umbral_HitFX` | 0x9E0 | 2528 | 72 | `Fhitfx_optimality` | hpp |
| `Radiant_HitFX` | 0xA28 | 2600 | 72 | `Fhitfx_optimality` | hpp |
| `Frost_HitVFX` | 0xA70 | 2672 | 72 | `Fhitfx_optimality` | hpp |
| `Aether_HitFX` | 0xAB8 | 2744 | 72 | `Fhitfx_optimality` | hpp |
| `Return Array` | 0xB00 | 2816 | 16 | `TArray<FStruct_TagToSpecialEffects>` | hpp |
| `Special Effects` | 0xB10 | 2832 | 16 | `TArray<FStruct_TagToSpecialEffects>` | hpp |
| `Actions Animset` | 0xB20 | 2848 | 40 | `Factions_animset_str` | hpp |
| `DotHitEffects` | 0xB48 | 2888 | 16 | `TArray<FStruct_TagToHitEffects>` | hpp |
| `CurrentDotEffects` | 0xB58 | 2904 | 16 | `TArray<UParticleSystemComponent*>` | hpp |
| `Loco Animset` | 0xB68 | 2920 | 16 | `Floco_animset_str` | hpp |
| `UA_Loco Animset` | 0xB78 | 2936 | 16 | `Floco_animset_str` | hpp |
| `UsesAutoAttachment` | 0xB88 | 2952 | 1 | `bool` | hpp |
| `Blunt_HitFX` | 0xB90 | 2960 | 72 | `Fhitfx_optimality` | hpp |
| `Pierce_HitFX` | 0xBD8 | 3032 | 72 | `Fhitfx_optimality` | hpp |
| `Cutting_HitFX` | 0xC20 | 3104 | 72 | `Fhitfx_optimality` | hpp |
| `SpecialProjectileAngle` | 0xC68 | 3176 | 16 | `TArray<float>` | hpp |
| `WeaponGlintAttachPoint` | 0xC78 | 3192 | 8 | `FName` | hpp |
| `TestForOwnerTimer` | 0xC80 | 3200 | 8 | `FTimerHandle` | hpp |
| `Intro Animations` | 0xC88 | 3208 | 16 | `TArray<UAnimSequenceBase*>` | hpp |
| `HitDuration` | 0xC98 | 3224 | 4 | `float` | hpp |
| `ParticleSystem` | 0xCA0 | 3232 | 8 | `UParticleSystemComponent*` | hpp |
| `ParticleReference` | 0xCA8 | 3240 | 8 | `UParticleSystemComponent*` | hpp |
| `HitFrames` | 0xCB0 | 3248 | 4 | `int32` | hpp |
| `CurrentValue` | 0xCB4 | 3252 | 4 | `float` | hpp |
| `TimeCurve` | 0xCB8 | 3256 | 8 | `UCurveFloat*` | hpp |
| `RemoveDilationTimer` | 0xCC0 | 3264 | 8 | `FTimerHandle` | hpp |
| `Tier Data` | 0xCC8 | 3272 | 16 | `TArray<Ftier_weapon_data>` | hpp |
| `SheatheOffset` | 0xCE0 | 3296 | 48 | `FTransform` | hpp |
| `WeaponTemplate` | 0xD10 | 3344 | 8 | `USkeletalMesh*` | hpp |
| `WeaponSkelMesh` | 0xD18 | 3352 | 40 | `TSoftObjectPtr<USkeletalMesh>` | hpp |
| `HasAssetLoaded` | 0xD40 | 3392 | 1 | `bool` | hpp |
| `TestPriority` | 0xD44 | 3396 | 4 | `int32` | hpp |
| `LRefreshDamageComponent` | 0xD48 | 3400 | 1 | `bool` | hpp |
| `BaseElementalHealthDamageMod` | 0xD4C | 3404 | 4 | `float` | hpp |
| `WeaponPartIDs` | 0xD50 | 3408 | 16 | `TArray<FString>` | hpp |
| `TransmogClassData` | 0xD60 | 3424 | 8 | `UClass*` | hpp |
| `WeaponPartComponents` | 0xD68 | 3432 | 16 | `TArray<Uweapon_part_base_bpc_C*>` | hpp |
| `LDebugWeaponParts` | 0xD78 | 3448 | 1 | `bool` | hpp |
| `ParticleReferenceElemental` | 0xD80 | 3456 | 8 | `UParticleSystemComponent*` | hpp |
| `CuttingElementToParticle` | 0xD88 | 3464 | 16 | `TArray<FStruct_ElementToParticleSystem>` | hpp |
| `ElementOfWeapon` | 0xD98 | 3480 | 1 | `EArchonElementType` | hpp |
| `ElementalParticle` | 0xDA0 | 3488 | 8 | `UParticleSystem*` | hpp |
| `BluntElementToParticle` | 0xDA8 | 3496 | 16 | `TArray<FStruct_ElementToParticleSystem>` | hpp |
| `PierceElementToParticle` | 0xDB8 | 3512 | 16 | `TArray<FStruct_ElementToParticleSystem>` | hpp |
| `EquippedItemParts` | 0xDC8 | 3528 | 16 | `TArray<FEquippedWeaponPartData>` | hpp |
| `WeaponAttackInfo` | 0xDD8 | 3544 | 104 | `Fui_weapon_attack_info` | hpp |
| `ComboAttackInfo` | 0xE40 | 3648 | 80 | `TMap<TEnumAsByte<ui_combo_attacktype::Type>, Fui_combo_attack_info>` | hpp |
| `WeaponPostProcessAnimBP` | 0xE90 | 3728 | 8 | `UClass*` | hpp |
| `Terra_HitVFX` | 0xE98 | 3736 | 72 | `Fhitfx_optimality` | hpp |
| `Aoe_HitFX` | 0xEE0 | 3808 | 72 | `Fhitfx_optimality` | hpp |
| `AoeElementToParticle` | 0xF28 | 3880 | 80 | `TMap<EArchonElementType, UParticleSystem*>` | hpp |
| `AoeParticle` | 0xF78 | 3960 | 8 | `UParticleSystem*` | hpp |
| `IsCrit` | 0xF80 | 3968 | 1 | `bool` | hpp |
| `CritParticle` | 0xF88 | 3976 | 8 | `UParticleSystemComponent*` | hpp |
| `WeaponMaterials` | 0xF90 | 3984 | 16 | `TArray<TSoftObjectPtr<UMaterialInstanceConstant>>` | hpp |
| `piercing_crit` | 0xFA0 | 4000 | 8 | `UParticleSystemComponent*` | hpp |
| `CritParticleTemplate` | 0xFA8 | 4008 | 8 | `UParticleSystem*` | hpp |
| `CritParticleSystem` | 0xFB0 | 4016 | 8 | `UParticleSystemComponent*` | hpp |
| `CustomFunction` | 0xFB8 | 4024 | 8 | `TSubclassOf<Uarmour_part_custom_function_bp_C>` | hpp |
| `LCustomFunction` | 0xFC0 | 4032 | 8 | `TSubclassOf<Uarmour_part_custom_function_bp_C>` | hpp |
| `CachedConstructedCustomFunction` | 0xFC8 | 4040 | 8 | `Uarmour_part_custom_function_bp_C*` | hpp |
| `ComponentsToDeactivateInCity` | 0xFD0 | 4048 | 16 | `TArray<UActorComponent*>` | hpp |
| `WeaponInputClassList` | 0xFE0 | 4064 | 16 | `TArray<TSubclassOf<UArchonInputComponent>>` | hpp |
| `WeaponInputComponentList` | 0xFF0 | 4080 | 16 | `TArray<UArchonInputComponent*>` | hpp |
| `OwnerVfxBpc` | 0x1000 | 4096 | 8 | `Uvfx_bpc_C*` | hpp |
| `PhysicsAssetMap` | 0x1008 | 4104 | 80 | `TMap<EWeaponRole, UPhysicsAsset*>` | hpp |
| `Primary_Input_VFX` | 0x1058 | 4184 | 8 | `UParticleSystem*` | hpp |
| `Secondary_Input_VFX` | 0x1060 | 4192 | 8 | `UParticleSystem*` | hpp |
| `Primary_Input_VFX_Offset` | 0x1068 | 4200 | 12 | `FVector` | hpp |
| `Secondary_Input_VFX_Offset` | 0x1074 | 4212 | 12 | `FVector` | hpp |
| `Secondary_Persistent_VFX` | 0x1080 | 4224 | 8 | `UParticleSystemComponent*` | hpp |
| `Primary_Persistent_VFX` | 0x1088 | 4232 | 8 | `UParticleSystemComponent*` | hpp |
| `Secondary_VFX_Attach_Point` | 0x1090 | 4240 | 8 | `FName` | hpp |
| `Primary_VFX_Attach_Point` | 0x1098 | 4248 | 8 | `FName` | hpp |
| `bEquipedInPaperdoll` | 0x10A0 | 4256 | 1 | `bool` | hpp |
| `IdlePrimaryVFX` | 0x10A8 | 4264 | 8 | `UParticleSystemComponent*` | hpp |
| `IdleSecondaryVFX` | 0x10B0 | 4272 | 8 | `UParticleSystemComponent*` | hpp |
| `Secondary Idle VFX` | 0x10B8 | 4280 | 8 | `UParticleSystem*` | hpp |
| `Primary Idle VFX` | 0x10C0 | 4288 | 8 | `UParticleSystem*` | hpp |

| 函数 | ParmsSize | hex | 形参 | exec (PE) | native |
|---|---|---|---|---|---|
| `ActivateSpecialAbilities_Interface` | 3 | 0x3 | SlotToActivate@0[P] / Success@1[OP] / CallFunc_ActivateSpecialAbilities_ReturnValue@2 | vm | 0x7ff68e331c20 |
| `ActivateTrail` | 64 | 0x40 | InParticleSystem@0 / InLifetime@8[P] / InFirstSocketName@12[P] / InSecondSocketName@20[P] / InSecondaryParticle@32[P] / InSecondarySocketName@40[P] / InAspectColor@48[P] / InParticle System@0[P] | vm | 0x7ff68e331c20 |
| `ActivateWeaponPartGameplay` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `AddDebrisState` | 24 | 0x18 | CallerEvent@0[CP] / StateId@8[P] | vm | 0x7ff68e331c20 |
| `AddWeaponInput` | 89 | 0x59 | InputClassToAdd@0[P] / BindingsOwner@8[P] / Output@16[OP] / CallFunc_GetOwner_ReturnValue@24 / CallFunc_IsDedicatedServer_ReturnValue@32 / K2Node_DynamicCast_AsArchon_Character@40 / K2Node_DynamicCast_bSuccess@48 / CallFunc_IsLocallyControlled_ReturnValue@49 … | vm | 0x7ff68e331c20 |
| `AddWeaponInputList` | 114 | 0x72 | InputComponentClass@0[OP] / BindingsOwner@16[P] / Temp_int_Array_Index_Variable@24 / CallFunc_IsDedicatedServer_ReturnValue@28 / CallFunc_Array_Get_Item@32 / CallFunc_Array_Length_ReturnValue@40 / Temp_int_Loop_Counter_Variable@44 / CallFunc_GetOwner_ReturnValue@48 … | vm | 0x7ff68e331c20 |
| `AoeElementType` | 1 | 0x1 | AoeElementType@0[P] | vm | 0x7ff68e331c20 |
| `ApplyTransmogFromClass` | 200 | 0xC8 | ClassName@0[P] / Temp_byte_Variable@8 / K2Node_ClassDynamicCast_AsBP_Base_Archon_Weapon@88 / K2Node_ClassDynamicCast_bSuccess@96 / CallFunc_IsValidClass_ReturnValue@97 / Temp_softobject_Variable@104 / Temp_byte_Variable_1@120 | vm | 0x7ff68e331c20 |
| `AttachOrSkin` | 225 | 0xE1 | LMesh@0 / CallFunc_Map_Length_ReturnValue@8 / CallFunc_Greater_IntInt_ReturnValue@12 / Temp_int_Array_Index_Variable@16 / CallFunc_GetActiveSubMeshRoles_ReturnValue@24 / CallFunc_Array_Get_Item@40 / CallFunc_Array_Length_ReturnValue@44 / CallFunc_Map_Find_Value@48 … | vm | 0x7ff68e331c20 |
| `CallWeaponSpecificFunction` | 8 | 0x8 | FunctionName@0 / Function Name@0[P] | vm | 0x7ff68e331c20 |
| `CanExecuteComboTransition` | 243 | 0xF3 | ComboInputBuffer@0[OCP] / ReturnValue@192[ROP] / CallFunc_CanExecuteComboTransition_ReturnValue@193 / CallFunc_GetOwner_ReturnValue@200 / K2Node_DynamicCast_AsArchon_Character@208 / K2Node_DynamicCast_bSuccess@216 / K2Node_DynamicCast_AsPlayer_Interface@224 / K2Node_DynamicCast_bSuccess_1@240 … | vm | 0x7ff68e331c20 |
| `CheatChargeWeapon` | 1 | 0x1 | CallFunc_Not_PreBool_ReturnValue@0 | vm | - |
| `ClearWeaponPartSpawnedComponents` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `ClientTestForOwner` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `CreateGameplayCueFX` | 208 | 0xD0 | EventType@0[P] / Parameters@8[P] / Particle@192[P] / SocketLocation@200[P] | vm | 0x7ff68e331c20 |
| `CustomModifyDamageEventData` | 472 | 0x1D8 | DamageEventData@0[P] / DamagedActor@112[P] / DamageTags@120[P] / HasHitResult@152[P] / HitResult@156[P] / ModifiedDamageEventData@312[OP] / OverriddenDamageEventData@320[OP] / ShouldOverrideDamageTags@432[OP] … | vm | 0x7ff68e331c20 |
| `DamageAudio` | 1069 | 0x42D | Tags@0[P] / Damage@32[P] / CompenentHit@40[P] / ActorHit@48[P] / IsLocalPlayerAudioEnabled@56 / K2Node_DynamicCast_AsGame_Entity_Interface@64 / K2Node_DynamicCast_bSuccess@80 / CallFunc_Conv_BoolToString_ReturnValue@88 … | vm | 0x7ff68e331c20 |
| `DeactivateWeaponComponentsInCity` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `DestroyDebrisState` | 12 | 0xC | Data@0[P] / LifeTime@8[P] | vm | 0x7ff68e331c20 |
| `EndReloadWindow` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `ExecuteUbergraph_BP_BaseArchonWeapon` | 7436 | 0x1D0C | EntryPoint@0[P] / Temp_int_Array_Index_Variable@4 / CallFunc_IsValidClass_ReturnValue@8 / Temp_int_Loop_Counter_Variable@12 / CallFunc_Add_IntInt_ReturnValue@16 / Temp_int_Loop_Counter_Variable_1@20 / CallFunc_Add_IntInt_ReturnValue_1@24 / Temp_int_Array_Index_Variable_1@28 … | vm | 0x7ff68e331c20 |
| `ExtractSwitchFromTags` | 64 | 0x40 | Array@0[OP] / TagContainer@16[P] / ReturnValue@48[ROP] / CallFunc_ExtractSwitchFromTags_Native_ReturnValue@56 | vm | 0x7ff68e331c20 |
| `FindLegendaryWeaponPart` | 49 | 0x31 | LegendaryWeaponPart@0[OP] / Temp_int_Array_Index_Variable@8 / Temp_int_Loop_Counter_Variable@12 / CallFunc_Add_IntInt_ReturnValue@16 / CallFunc_Array_Length_ReturnValue@20 / CallFunc_Array_Get_Item@24 / CallFunc_Less_IntInt_ReturnValue@32 / K2Node_DynamicCast_AsLegendary_Weapon_Part_Base_Bpc@40 … | vm | 0x7ff68e331c20 |
| `GameplayCue.Combat.Glint` | 192 | 0xC0 | EventType@0[P] / Parameters@8[P] | vm | 0x7ff68e331c20 |
| `GameplayCue.Combat.OnDamageGiven` | 192 | 0xC0 | EventType@0[P] / Parameters@8[P] | vm | 0x7ff68e331c20 |
| `GetActionsAnimset` | 40 | 0x28 | ActionsAnimset@0[OP] | vm | 0x7ff68e331c20 |
| `GetBackSocketName` | 8 | 0x8 | BackSocket@0[OP] | vm | 0x7ff68e331c20 |
| `GetBaseElementalHealthDamageModifier` | 4 | 0x4 | BaseElementalHealthDamageModifier@0[OP] | vm | 0x7ff68e331c20 |
| `GetBaseHitVFX` | 860 | 0x35C | Tags@0[OP] / ElementalVFX@32[OP] / RateScale@40[OP] / SizeScale@44[OP] / SphereRadius@48[OP] / HitFX@56[OP] / CritVFX@64[OP] / L_CritVFX@72 … | vm | 0x7ff68e331c20 |
| `GetComboAttackInfo` | 361 | 0x169 | AttackType@0[P] / OutputInfo@8[OP] / Temp_int_Array_Index_Variable@112 / Temp_int_Loop_Counter_Variable@116 / CallFunc_Add_IntInt_ReturnValue@120 / CallFunc_Array_Get_Item@128 / CallFunc_Map_Find_Value@136 / CallFunc_Map_Find_ReturnValue@240 … | vm | 0x7ff68e331c20 |
| `GetComboMoveInfo` | 32 | 0x20 | ComboMoves@0[OP] / LComboMoveInfo@16 | vm | 0x7ff68e331c20 |
| `GetDefaultPrimaryDye` | 8 | 0x8 | DyeRowName@0[OP] | vm | 0x7ff68e331c20 |
| `GetDefaultSecondaryDye` | 8 | 0x8 | DyeRowName@0[OP] | vm | 0x7ff68e331c20 |
| `GetHammerClipOffset` | 48 | 0x30 | ClipOffset@0[OP] | vm | 0x7ff68e331c20 |
| `GetHitEffectsForTags` | 172 | 0xAC | SourceTags@0[P] / Effects@32[OP] / Particle Systems@48[OP] / ReturnArray@64 / ReturnVarParticle@80 / ReturnVarAudio@88 / CallFunc_Array_Length_ReturnValue@96 / Temp_int_Array_Index_Variable@100 … | vm | - |
| `GetHitPauseDuration` | 152 | 0x98 | Tags@0[OP] / HitDuration@32[OP] / HitFrames@36[OP] / LocalHitFrames@40 / CallFunc_MakeLiteralGameplayTag_ReturnValue@44 / CallFunc_MakeLiteralGameplayTag_ReturnValue_1@52 / CallFunc_HasTag_ReturnValue@60 / CallFunc_HasTag_ReturnValue_1@61 … | vm | 0x7ff68e331c20 |
| `GetIntroAnimations` | 16 | 0x10 | IntroAnimations@0[OP] | vm | 0x7ff68e331c20 |
| `GetLocoAnimset` | 42 | 0x2A | LocoAnimset@0[OP] / CallFunc_GetOwner_ReturnValue@16 / K2Node_DynamicCast_AsPlayer_Interface@24 / K2Node_DynamicCast_bSuccess@40 / CallFunc_GetIsSheathed_Weapon_Sheathed@41 | vm | 0x7ff68e331c20 |
| `GetModifyDamageEventPriority` | 4 | 0x4 | Priority@0[OP] | vm | 0x7ff68e331c20 |
| `GetPresentationInfo` | 193 | 0xC1 | BodyType@0[P] / ItemId@8[P] / SkeletalMesh@24[OP] / DisplayOffset@64[OP] / CallFunc_GetSubMesh_ReturnValue@80 / CallFunc_GetDisplayName_ReturnValue@88 / CallFunc_Concat_StrStr_ReturnValue@104 / CallFunc_CreateAssetID_ReturnValue@120 … | vm | 0x7ff68e331c20 |
| `GetReticleData` | 8 | 0x8 | ValidHit@0[OP] / ReticleType@1[OP] / AlphaToApply@4[OP] | vm | 0x7ff68e331c20 |
| `GetSheatheState` | 43 | 0x2B | ReturnValue@0[ROP] / CallFunc_GetOwner_ReturnValue@8 / K2Node_DynamicCast_AsArchon_Character@16 / K2Node_DynamicCast_bSuccess@24 / K2Node_DynamicCast_AsPaper_Doll@32 / K2Node_DynamicCast_bSuccess_1@40 / CallFunc_GetCurrentWeaponSheatheState_ReturnValue@41 / CallFunc_GetCurrentSheatheState_ReturnValue@42 | vm | - |
| `GetSlowChargeBaseSpeed` | 4 | 0x4 | SlowChargeBaseSpeed@0[OP] | vm | 0x7ff68e331c20 |
| `GetSpecialEffectsForTags` | 140 | 0x8C | SourceTags@0[P] / Effects@32[OP] / ParticleSystems@0 / Particle Systems@48[OP] / CallFunc_Array_Length_ReturnValue@64 / Temp_int_Array_Index_Variable@68 / Temp_int_Loop_Counter_Variable@72 / CallFunc_Array_Get_Item@80 … | vm | 0x7ff68e331c20 |
| `GetTeamWeaponIcon` | 8 | 0x8 | IconTexture@0[OP] | vm | 0x7ff68e331c20 |
| `GetTransmogClass` | 937 | 0x3A9 | Return@0[OP] / Class@8[OP] / CallFunc_MakeSoftClassPath_ReturnValue@32 / CallFunc_GetTransmogID_ReturnValue@56 / CallFunc_Conv_NameToString_ReturnValue@64 / CallFunc_EqualEqual_NameName_ReturnValue@80 / CallFunc_GetArchonCatalog_ReturnValue@88 / CallFunc_Not_PreBool_ReturnValue@96 … | vm | - |
| `GetUsesAutoAttachment` | 1 | 0x1 | UsesAutoAttachment@0[OP] | vm | 0x7ff68e331c20 |
| `GetWeaponAimPivotLocation` | 36 | 0x24 | PIvotLocation@0[OP] / CallFunc_GetSubMesh_ReturnValue@16 / CallFunc_K2_GetComponentLocation_ReturnValue@24 | vm | 0x7ff68e331c20 |
| `GetWeaponAttackInfo` | 104 | 0x68 | OutputInfo@0[OP] | vm | 0x7ff68e331c20 |
| `GetWeaponMeterGainScale` | 4 | 0x4 | MeterScale@0[OP] | vm | 0x7ff68e331c20 |
| `GetWeaponPartByType` | 60 | 0x3C | WeaponPartType@0[P] / WeaponPartRef@8[OP] / LWeaponPartRef@16 / Temp_int_Array_Index_Variable@24 / Temp_int_Loop_Counter_Variable@28 / CallFunc_IsValid_ReturnValue@32 / CallFunc_Add_IntInt_ReturnValue@36 / CallFunc_Array_Length_ReturnValue@40 … | vm | 0x7ff68e331c20 |
| `GetXCooldown` | 8 | 0x8 | Current@0[OP] / MaxValue@4[OP] | vm | 0x7ff68e331c20 |
| `GetYCooldown` | 8 | 0x8 | Current@0[OP] / MaxValue@4[OP] | vm | 0x7ff68e331c20 |
| `HandleEquip` | 1 | 0x1 | IsOnPaperdoll@0[P] | vm | 0x7ff68e331c20 |
| `HandlePartIDChanged` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `HasFinishedLoading` | 1 | 0x1 | ReturnValue@0[ROP] | vm | 0x7ff68e331c20 |
| `HasReticle` | 1 | 0x1 | HasReticle@0[OP] | vm | 0x7ff68e331c20 |
| `IsPlayingHeavyJumpLandAnimation` | 10 | 0xA | Montage@0[P] / Result@8[OP] / CallFunc_EqualEqual_ObjectObject_ReturnValue@9 | vm | 0x7ff68e331c20 |
| `IsReticleVisible` | 1 | 0x1 | IsVisible@0[OP] | vm | 0x7ff68e331c20 |
| `K2_OnEquip` | 1 | 0x1 | bOnPaperdoll@0[P] | vm | 0x7ff68e331c20 |
| `K2_OnUnEquip` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `LookupPowerTableRow` | 929 | 0x3A1 | RowName@0[OCP] / OutPowerTableData@8[OP] / ReturnValue@464[ROP] / CallFunc_LookupPowerTableRow_OutPowerTableData@472 / CallFunc_LookupPowerTableRow_ReturnValue@928 | vm | 0x7ff68e331c20 |
| `ModifyAmmo` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `OnChargeLevelChanged` | 8 | 0x8 | PreviousChargeLevel@0[P] / NewChargeLevel@4[P] | vm | 0x7ff68e331c20 |
| `OnChargeStarted` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `OnComboEnded` | 40 | 0x28 | Reason@0[P] / WeaponComboData@8[OCP] | vm | 0x7ff68e331c20 |
| `OnComboNextMove` | 32 | 0x20 | WeaponComboData@0[OCP] | vm | 0x7ff68e331c20 |
| `OnDamageGivenImpl` | 192 | 0xC0 | Selection@0[P] / GameplayCueParameters@8[OCP] | vm | 0x7ff68e331c20 |
| `OnLoaded_DDF6000E40AE29E679C061A9B6B24D64` | 8 | 0x8 | Loaded@0[P] | vm | 0x7ff68e331c20 |
| `OnMaterialsLoaded` | 1 | 0x1 | MaterialsSuccessfullyLoaded@0[P] | vm | 0x7ff68e331c20 |
| `OnMeshesLoaded` | 1 | 0x1 | MeshesSuccessfullyLoaded@0[P] | vm | 0x7ff68e331c20 |
| `OnMoveSkill` | 34 | 0x22 | CallFunc_HasAuthority_ReturnValue@0 / CallFunc_GetPawnOwner_ReturnValue@8 / K2Node_DynamicCast_AsPlayer_Interface@16 / K2Node_DynamicCast_bSuccess@32 / CallFunc_ConsumeStamina_Success@33 | vm | 0x7ff68e331c20 |
| `OnRep_Primary_Input_VFX` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `OnRep_WeaponPartComponents` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `OnRep_WeaponPartIds` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `OnSetOwnerHiddenInGame` | 1 | 0x1 | bNewHidden@0[P] | vm | 0x7ff68e331c20 |
| `OnSheatheWeaponAnimChange` | 1 | 0x1 | SheathState@0[P] | vm | 0x7ff68e331c20 |
| `OutputDebugInformation` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `ReEquip` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `ReceiveBeginPlay` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `ReceiveDestroyed` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `ReceiveGameplayStart` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `Reload` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `RemoveWeaponInput` | 52 | 0x34 | InputToRemove@0[P] / CallFunc_GetOwner_ReturnValue@8 / CallFunc_Array_RemoveItem_ReturnValue@16 / K2Node_DynamicCast_AsArchon_Character@24 / K2Node_DynamicCast_bSuccess@32 / CallFunc_GetArchonLocalPlayerController_ReturnValue@40 / CallFunc_IsLocallyControlled_ReturnValue@48 / CallFunc_IsValid_ReturnValue@49 … | vm | 0x7ff68e331c20 |
| `RemoveWeaponInputList` | 58 | 0x3A | Temp_int_Array_Index_Variable@0 / CallFunc_IsDedicatedServer_ReturnValue@4 / CallFunc_Array_Get_Item@8 / CallFunc_Array_Length_ReturnValue@16 / Temp_int_Loop_Counter_Variable@20 / CallFunc_GetOwner_ReturnValue@24 / K2Node_DynamicCast_AsArchon_Character@32 / K2Node_DynamicCast_bSuccess@40 … | vm | 0x7ff68e331c20 |
| `RunCustomOnEquipFunction` | 1 | 0x1 | CallFunc_IsValid_ReturnValue@0 | vm | 0x7ff68e331c20 |
| `RunCustomOnUnequipFunction` | 1 | 0x1 | CallFunc_IsValid_ReturnValue@0 | vm | 0x7ff68e331c20 |
| `SelectCameraShakeForHit` | 85 | 0x55 | Container@0[P] / HitPauseFrames@32[P] / Shake@40[OP] / IntensityScale@48[OP] / DurationScale@52[OP] / DurationScaleValue@56 / ScaleValue@60 / CallFunc_MakeLiteralGameplayTag_ReturnValue@64 … | vm | 0x7ff68e331c20 |
| `SetupArchonInput` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `SetupWeaponPartData` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `SpawnAndAddComponents` | 1536 | 0x600 | WeaponPartData@0[P] / WeaponPartID@1520[P] | vm | 0x7ff68e331c20 |
| `SpawnGameplayCueFX` | 90 | 0x5A | Selection@0[P] / EmitterTemplate@8[P] / SocketLocation@16[P] / CallFunc_GetSubMesh_ReturnValue@24 / K2Node_SwitchEnum_CmpSuccess@32 / CallFunc_SpawnEmitterAttached_WeaponSeparation_ReturnValue@40 / CallFunc_IsInReplay_ReturnValue@48 / CallFunc_GetOwner_ReturnValue@56 … | vm | 0x7ff68e331c20 |
| `SpecialAttackReady` | 1 | 0x1 | QReady@0[OP] | vm | 0x7ff68e331c20 |
| `StartReloadWindow` | 2 | 0x2 | ForceEmpoweredReloadIfApplicable@0 / ShowToBehemothVFXIfEmpowered@1[P] / ForceEmpoweredReload(IfApplicable)@0[P] | vm | 0x7ff68e331c20 |
| `UE_CALL_FUNCTION` | 192 | 0xC0 |  | vm | - |
| `UpdateDebrisState` | 32 | 0x20 | Location@0[P] / Rotation@12[P] / Data@24[P] | vm | 0x7ff68e331c20 |
| `UpdateWeaponFromCurrentSheathe` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `UpdateWeaponPartAppearance` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `UpdateWeaponPartChargeLevel` | 33 | 0x21 | PreviousChargeLevel@0[P] / NewChargeLevel@4[P] / Temp_int_Array_Index_Variable@8 / Temp_int_Loop_Counter_Variable@12 / CallFunc_Add_IntInt_ReturnValue@16 / CallFunc_Array_Length_ReturnValue@20 / CallFunc_Array_Get_Item@24 / CallFunc_Less_IntInt_ReturnValue@32 | vm | 0x7ff68e331c20 |
| `UpdateWeaponPartChargeStarted` | 25 | 0x19 | Temp_int_Array_Index_Variable@0 / Temp_int_Loop_Counter_Variable@4 / CallFunc_Add_IntInt_ReturnValue@8 / CallFunc_Array_Length_ReturnValue@12 / CallFunc_Array_Get_Item@16 / CallFunc_Less_IntInt_ReturnValue@24 | vm | 0x7ff68e331c20 |
| `UpdateWeaponPartComboMoveInfo` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `UpdateWeaponPartIDs` | 232 | 0xE8 | EquippedParts@0 / Temp_int_Array_Index_Variable@16 / CallFunc_GetOwner_ReturnValue@24 / CallFunc_GetEquippedWeaponParts_ReturnValue@32[C] / K2Node_DynamicCast_AsPaper_Doll@48 / K2Node_DynamicCast_bSuccess@56 / CallFunc_Array_Get_Item@64 / CallFunc_Array_Length_ReturnValue@96 … | vm | 0x7ff68e331c20 |
| `WeaponSeparationFixup` | 105 | 0x69 | Temp_byte_Variable@0[C] / Temp_struct_Variable@8[C] / Temp_byte_Variable_1@24[C] / Temp_byte_Variable_2@25[C] / Temp_byte_Variable_3@26[C] / Temp_byte_Variable_4@27[C] / CallFunc_Map_Find_Value@32 / CallFunc_Map_Find_ReturnValue@48 … | vm | 0x7ff68e331c20 |

### `ac_pip_indicator_bp_C`

- 全名：`/Game/Blueprints/Weapons/_shared/acasters/ac_pip_indicator_bp.ac_pip_indicator_bp_C`
- 父类：`Actor`　大小：**616 (0x268)**　对齐：8　来源：hpp+jmap+runtime

| 属性 | 偏移 | 十进制 | 大小 | 类型 | 类型来源 |
|---|---|---|---|---|---|
| `UberGraphFrame` | 0x220 | 544 | 8 | `FPointerToUberGraphFrame` | hpp |
| `StaticMesh2` | 0x228 | 552 | 8 | `UStaticMeshComponent*` | hpp |
| `StaticMesh1` | 0x230 | 560 | 8 | `UStaticMeshComponent*` | hpp |
| `StaticMesh` | 0x238 | 568 | 8 | `UStaticMeshComponent*` | hpp |
| `Sphere` | 0x240 | 576 | 8 | `UStaticMeshComponent*` | hpp |
| `DefaultSceneRoot` | 0x248 | 584 | 8 | `USceneComponent*` | hpp |
| `ArchonCharacter` | 0x250 | 592 | 8 | `AArchonCharacter*` | hpp |
| `Weapon` | 0x258 | 600 | 8 | `Aac_weapon_bp_C*` | hpp |
| `Mesh` | 0x260 | 608 | 8 | `USkeletalMeshComponent*` | hpp |

| 函数 | ParmsSize | hex | 形参 | exec (PE) | native |
|---|---|---|---|---|---|
| `ExecuteUbergraph_ac_pip_indicator_bp` | 512 | 0x200 | EntryPoint@0[P] / K2Node_CreateDelegate_OutputDelegate@4 / K2Node_CreateDelegate_OutputDelegate_1@20 / CallFunc_GetOwner_ReturnValue@40 / K2Node_Event_DeltaSeconds@48 / K2Node_DynamicCast_AsArchon_Character@56 / K2Node_DynamicCast_bSuccess@64 / CallFunc_GetOwner_ReturnValue_1@72 … | vm | 0x7ff720ba1c20 |
| `HideIndicators` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `Lights` | 18 | 0x12 | Selection@0[P] / On@16[P] / K2Node_SwitchString_CmpSuccess@17 | vm | 0x7ff720ba1c20 |
| `OnGameEffectApplied` | 32 | 0x20 | Name@0[P] / UIData@16[CP] / Duration@24[P] / StackCount@28[P] | vm | 0x7ff720ba1c20 |
| `OnGameEffectRemoved` | 16 | 0x10 | Name@0[P] | vm | 0x7ff720ba1c20 |
| `ReceiveBeginPlay` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `ReceiveTick` | 4 | 0x4 | DeltaSeconds@0[P] | vm | 0x7ff720ba1c20 |
| `ShowIndicators` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |

### `ac_presentation_bpc_C`

- 全名：`/Game/Blueprints/Weapons/_shared/acasters/ac_presentation_bpc.ac_presentation_bpc_C`
- 父类：`ActorComponent`　大小：**344 (0x158)**　对齐：8　来源：hpp+jmap+runtime

| 属性 | 偏移 | 十进制 | 大小 | 类型 | 类型来源 |
|---|---|---|---|---|---|
| `UberGraphFrame` | 0xB0 | 176 | 8 | `FPointerToUberGraphFrame` | hpp |
| `AbilityOneRightVFX` | 0xB8 | 184 | 8 | `UParticleSystemComponent*` | hpp |
| `AbilityOneLeftVFX` | 0xC0 | 192 | 8 | `UParticleSystemComponent*` | hpp |
| `AbilityOneEmpoweredVFX` | 0xC8 | 200 | 16 | `TArray<FStruct_ElementToParticleSystem>` | hpp |
| `LaserParticle` | 0xD8 | 216 | 8 | `UParticleSystem*` | hpp |
| `OwnerMesh` | 0xE0 | 224 | 8 | `USkeletalMeshComponent*` | hpp |
| `LaserSmallShootVFX` | 0xE8 | 232 | 16 | `TArray<FStruct_ElementToParticleSystem>` | hpp |
| `LaserMediumShootVFX` | 0xF8 | 248 | 16 | `TArray<FStruct_ElementToParticleSystem>` | hpp |
| `LaserLargeShootVFX` | 0x108 | 264 | 16 | `TArray<FStruct_ElementToParticleSystem>` | hpp |
| `LaserAoEVFX` | 0x118 | 280 | 16 | `TArray<FStruct_ElementToParticleSystem>` | hpp |
| `ClapSmallVFX` | 0x128 | 296 | 16 | `TArray<FStruct_ElementToParticleSystem>` | hpp |
| `ClapMediumVFX` | 0x138 | 312 | 16 | `TArray<FStruct_ElementToParticleSystem>` | hpp |
| `ClapLargeVFX` | 0x148 | 328 | 16 | `TArray<FStruct_ElementToParticleSystem>` | hpp |

| 函数 | ParmsSize | hex | 形参 | exec (PE) | native |
|---|---|---|---|---|---|
| `AbilityThreeClapVFX` | 20 | 0x14 | MiddlePosition@0 / SpecialLevel@0 | vm | - |
| `AbilityThreeLaserFire` | 44 | 0x2C | LaserStartLocation@0[P] / LaserStartRotation@12[P] / LaserSize@24[P] / ImpactLocation@32[P] | vm | 0x7ff720ba1c20 |
| `AttachAbilityOneVFX` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `ExecuteUbergraph_ac_presentation_bpc` | 1200 | 0x4B0 | EntryPoint@0[P] / CallFunc_GetOwner_ReturnValue@8 / CallFunc_GetOwner_ReturnValue_1@16 / CallFunc_GetWeaponMesh_Mesh@24 / CallFunc_GetWeaponMesh_Mesh_1@32 / CallFunc_GetWeaponMesh_Mesh_2@40 / CallFunc_IsDedicatedServer_ReturnValue@48 / K2Node_CustomEvent_LaserStartLocation@52 … | vm | 0x7ff720ba1c20 |
| `GetClapBasedOnSizeAndElement` | 96 | 0x60 | Size@0[P] / Laser@8[OP] / CallFunc_GetOwner_ReturnValue@16 / K2Node_SwitchName_CmpSuccess@24 / CallFunc_GetOwner_ReturnValue_1@32 / CallFunc_GetOwner_ReturnValue_2@40 / CallFunc_GetOwner_ReturnValue_3@48 / CallFunc_GetOwner_ReturnValue_4@56 … | vm | 0x7ff720ba1c20 |
| `GetLaserBeamBasedOnSizeAndElement` | 112 | 0x70 | Size@0[P] / Laser@8[OP] / Points@16[OP] / Source@24[OP] / CallFunc_GetOwner_ReturnValue@32 / K2Node_SwitchName_CmpSuccess@40 / CallFunc_GetOwner_ReturnValue_1@48 / CallFunc_GetOwner_ReturnValue_2@56 … | vm | 0x7ff720ba1c20 |
| `GetWeaponMesh` | 48 | 0x30 | Role@0[P] / Mesh@8[OP] / CallFunc_GetOwner_ReturnValue@16 / K2Node_DynamicCast_AsAc_Weapon_Bp@24 / K2Node_DynamicCast_bSuccess@32 / CallFunc_GetSubMesh_ReturnValue@40 | vm | 0x7ff720ba1c20 |
| `PlayComboLostVFXAndAudio` | 12 | 0xC | VectorColor@0[P] | vm | 0x7ff720ba1c20 |
| `PlayComboVFXAndAudio` | 20 | 0x14 | VectorColor@0 / GetSpecialLevel@12[P] / Vector Color@0[P] | vm | 0x7ff720ba1c20 |
| `ReceiveBeginPlay` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `RemoveAbilityOneVFX` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |

### `ac_special_behemoth_dot_debuff_C`

- 全名：`/Game/Blueprints/Weapons/_shared/acasters/ac_special_behemoth_dot_debuff.ac_special_behemoth_dot_debuff_C`
- 父类：`dot_base_debuff_C`　大小：**1776 (0x6F0)**　对齐：8　来源：hpp+jmap+runtime

| 属性 | 偏移 | 十进制 | 大小 | 类型 | 类型来源 |
|---|---|---|---|---|---|
| `UberGraphFrame` | 0x6C0 | 1728 | 8 | `FPointerToUberGraphFrame` | hpp |
| `DamagePerFiveSeconds` | 0x6C8 | 1736 | 4 | `float` | hpp |
| `DamageTickTime` | 0x6CC | 1740 | 4 | `float` | hpp |
| `AllMonsterParts` | 0x6D0 | 1744 | 16 | `TArray<Umonsterpart_bpc_C*>` | hpp |
| `Mesh` | 0x6E0 | 1760 | 8 | `USkeletalMeshComponent*` | hpp |
| `DamageAmp` | 0x6E8 | 1768 | 4 | `float` | hpp |

| 函数 | ParmsSize | hex | 形参 | exec (PE) | native |
|---|---|---|---|---|---|
| `AuthApplyPartDamage` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `AuthDoDamage` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `DamageToDeal` | 20 | 0x14 | Damage@0[OP] / CallFunc_Array_Length_ReturnValue@4 / CallFunc_Conv_IntToFloat_ReturnValue@8 / CallFunc_Divide_FloatFloat_ReturnValue@12 / CallFunc_Multiply_FloatFloat_ReturnValue@16 | vm | 0x7ff720ba1c20 |
| `DealPointDamage` | 248 | 0xF8 | MonsterPart@0[P] / CallFunc_DamageToDeal_Damage@8 / CallFunc_GetSocketLocation_ReturnValue@12 / CallFunc_MakeVector_ReturnValue@24 / CallFunc_MakeHitResult_ReturnValue@36 / K2Node_MakeArray_Array@192 / K2Node_MakeStruct_ArchonExtendedDamageInfo@208 / CallFunc_GetInstigatorController_ReturnValue@240 | vm | 0x7ff720ba1c20 |
| `DotLoop` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `ExecuteUbergraph_ac_special_behemoth_dot_debuff` | 261 | 0x105 | EntryPoint@0[P] / Temp_int_Array_Index_Variable@4 / K2Node_CreateDelegate_OutputDelegate@8 / Temp_delegate_Variable@24[C] / CallFunc_K2_SetTimerDelegate_ReturnValue@40 / CallFunc_GetBuffOwner_ReturnValue@48 / CallFunc_GetBuffOwner_ReturnValue_1@56 / Temp_delegate_Variable_1@64[C] … | vm | 0x7ff720ba1c20 |
| `ExtendTime` | 4 | 0x4 | Extension@0[P] | vm | 0x7ff720ba1c20 |
| `MulticastOnAdded` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `MulticastOnRefreshed` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `OnAdded` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `StartPersistentAudio` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `StartPersistentVFX` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `StopPersistentAudio` | 0 | 0x0 |  | vm | - |
| `StopPersistentVFX` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |

### `ih_special_default_aoe_bp_C`

- 全名：`/Game/Blueprints/Weapons/_shared/ihammer/ih_special_default_aoe_bp.ih_special_default_aoe_bp_C`
- 父类：`aoe_base_bp_C`　大小：**1120 (0x460)**　对齐：8　来源：hpp+jmap+runtime

| 属性 | 偏移 | 十进制 | 大小 | 类型 | 类型来源 |
|---|---|---|---|---|---|
| `UberGraphFrame` | 0x450 | 1104 | 8 | `FPointerToUberGraphFrame` | hpp |
| `ExternalDamageScale` | 0x458 | 1112 | 4 | `float` | hpp |

| 函数 | ParmsSize | hex | 形参 | exec (PE) | native |
|---|---|---|---|---|---|
| `ExecuteUbergraph_ih_special_default_aoe_bp` | 28 | 0x1C | EntryPoint@0[P] / Temp_bool_Has_Been_Initd_Variable@4 / CallFunc_Apply_Ao_EDamage_ImpactLocation@8 / Temp_bool_IsClosed_Variable@20 / CallFunc_HasAuthority_ReturnValue@21 / K2Node_Event_DeltaSeconds@24 | vm | 0x7ff720ba1c20 |
| `GetCustomDamageScale` | 24 | 0x18 | TargetActor@0[P] / TargetComponent@8[P] / Scale@16[OP] / CallFunc_GetCustomDamageScale_Scale@20 | vm | 0x7ff720ba1c20 |
| `ReceiveTick` | 4 | 0x4 | DeltaSeconds@0[P] | vm | 0x7ff720ba1c20 |

### `base_buff_C`

- 全名：`/Game/_shared/blueprints/buffs/base_buff.base_buff_C`
- 父类：`ArchonBuff`　大小：**1552 (0x610)**　对齐：8　来源：hpp+jmap+runtime

| 属性 | 偏移 | 十进制 | 大小 | 类型 | 类型来源 |
|---|---|---|---|---|---|
| `UberGraphFrame` | 0x5C8 | 1480 | 8 | `FPointerToUberGraphFrame` | hpp |
| `DefaultSceneRoot` | 0x5D0 | 1488 | 8 | `USceneComponent*` | hpp |
| `IconGameplayEffect` | 0x5D8 | 1496 | 8 | `TSubclassOf<UGameplayEffect>` | hpp |
| `ModifyDamageEventPriority` | 0x5E0 | 1504 | 4 | `int32` | hpp |
| `AddIconStackOnRefresh` | 0x5E4 | 1508 | 1 | `bool` | hpp |
| `AddIconStackOnAdded` | 0x5E5 | 1509 | 1 | `bool` | hpp |
| `IconGameplayEffectHandles` | 0x5E8 | 1512 | 16 | `TArray<FActiveGameplayEffectHandle>` | hpp |
| `RespondToAnyIncomingDamagePremit` | 0x5F8 | 1528 | 1 | `bool` | hpp |
| `RespondToOutgoingWeaponDamagePreMitigation` | 0x5F9 | 1529 | 1 | `bool` | hpp |
| `RespondToAnyOutgoingDamagePremit` | 0x5FA | 1530 | 1 | `bool` | hpp |
| `OnBuffRemoved` | 0x600 | 1536 | 16 | `FMulticastScriptDelegate` | hpp |

| 函数 | ParmsSize | hex | 形参 | exec (PE) | native |
|---|---|---|---|---|---|
| `ApplyGameplayIconEffect` | 108 | 0x6C | Temp_bool_Variable@0 / Temp_float_Variable@4 / CallFunc_Greater_FloatFloat_ReturnValue@8 / CallFunc_GetBuffOwner_ReturnValue@16 / CallFunc_GetAbilitySystemComponent_ReturnValue@24 / K2Node_Select_Default@32 / CallFunc_MakeEffectContext_ReturnValue@40 / CallFunc_MakeOutgoingSpec_ReturnValue@64 … | vm | 0x7ff68e331c20 |
| `CustomModifyDamageEventData` | 472 | 0x1D8 | DamageEventData@0[P] / DamagedActor@112[P] / DamageTags@120[P] / HasHitResult@152[P] / HitResult@156[P] / ModifiedDamageEventData@312[OP] / OverriddenDamageEventData@320[OP] / ShouldOverrideDamageTags@432[OP] … | vm | 0x7ff68e331c20 |
| `ExecuteUbergraph_base_buff` | 60 | 0x3C | EntryPoint@0[P] / Temp_int_Array_Index_Variable@4 / Temp_int_Loop_Counter_Variable@8 / CallFunc_Add_IntInt_ReturnValue@12 / CallFunc_NotEqual_ClassClass_ReturnValue@16 / CallFunc_IsValidClass_ReturnValue@17 / CallFunc_GetBuffOwner_ReturnValue@24 / CallFunc_GetAbilitySystemComponent_ReturnValue@32 … | vm | 0x7ff68e331c20 |
| `GetModifyDamageEventPriority` | 4 | 0x4 | Priority@0[OP] | vm | 0x7ff68e331c20 |
| `GetPlayerEventDispatcher` | 104 | 0x68 | PlayerEventDispatcher@0 / Player Event Dispatcher@0[OP] / CallFunc_IsShipping_ReturnValue@8 / CallFunc_GetOwner_ReturnValue@16 / CallFunc_GetComponentByClass_ReturnValue@24 / CallFunc_IsValid_ReturnValue@32 / CallFunc_GetDisplayName_ReturnValue@40 / CallFunc_Concat_StrStr_ReturnValue@56 … | vm | 0x7ff68e331c20 |
| `GetVFXAttachPoint` | 57 | 0x39 | AttachComponent@0[OP] / CallFunc_GetBuffOwner_ReturnValue@8 / CallFunc_IsValid_ReturnValue@16 / CallFunc_K2_GetRootComponent_ReturnValue@24 / K2Node_DynamicCast_AsArchon_Behemoth@32 / K2Node_DynamicCast_bSuccess@40 / K2Node_DynamicCast_AsArchon_Character@48 / K2Node_DynamicCast_bSuccess_1@56 | vm | 0x7ff68e331c20 |
| `MulticastOnRefreshed` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `OnAdded` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `OnBuffRemoved__DelegateSignature` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `OnRemoved` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `ReceiveDestroyed` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `RegisterDamageModifiers` | 160 | 0xA0 | CallFunc_IsShipping_ReturnValue@0 / CallFunc_BooleanNAND_ReturnValue@1 / CallFunc_GetDisplayName_ReturnValue@8 / CallFunc_Concat_StrStr_ReturnValue@24 / CallFunc_GetDisplayName_ReturnValue_1@40 / CallFunc_Concat_StrStr_ReturnValue_1@56 / CallFunc_Concat_StrStr_ReturnValue_2@72 / CallFunc_Concat_StrStr_ReturnValue_3@88 … | vm | 0x7ff68e331c20 |
| `UnregisterDamageModifiers` | 56 | 0x38 | CallFunc_GetPlayerEventDispatcher_Player_Event_Dispatcher@0 / CallFunc_UnregisterToModifyAnyOutgoingDamagePremit_Modifier_CastInput@8 / CallFunc_UnregisterToModifyOutgoingWeaponDamagePreMitigation_Modifier_CastInput@24 / CallFunc_UnregisterToModifyAnyIncomingDamagePremit_Modifier_CastInput@40 | vm | 0x7ff68e331c20 |

### `dot_base_debuff_C`

- 全名：`/Game/_shared/blueprints/buffs/dot_base_debuff.dot_base_debuff_C`
- 父类：`base_debuff_C`　大小：**1728 (0x6C0)**　对齐：8　来源：hpp+jmap+runtime

| 属性 | 偏移 | 十进制 | 大小 | 类型 | 类型来源 |
|---|---|---|---|---|---|
| `UberGraphFrame` | 0x610 | 1552 | 8 | `FPointerToUberGraphFrame` | hpp |
| `TimeRemaining` | 0x618 | 1560 | 4 | `float` | hpp |
| `VFX_0` | 0x620 | 1568 | 8 | `UParticleSystemComponent*` | hpp |
| `MinVFXSize` | 0x628 | 1576 | 12 | `FVector` | hpp |
| `MaxVFXSize` | 0x634 | 1588 | 12 | `FVector` | hpp |
| `AKStopEvent` | 0x640 | 1600 | 8 | `UAkAudioEventBase*` | hpp |
| `AKStartEvent` | 0x648 | 1608 | 8 | `UAkAudioEventBase*` | hpp |
| `DotTimer` | 0x650 | 1616 | 4 | `float` | hpp |
| `BaseDamageAmount` | 0x654 | 1620 | 4 | `float` | hpp |
| `PhysicalDamageAmount` | 0x658 | 1624 | 4 | `float` | hpp |
| `FlameDamageAmount` | 0x65C | 1628 | 4 | `float` | hpp |
| `FrostDamageAmount` | 0x660 | 1632 | 4 | `float` | hpp |
| `ShockDamageAmount` | 0x664 | 1636 | 4 | `float` | hpp |
| `UmbralDamageAmount` | 0x668 | 1640 | 4 | `float` | hpp |
| `RadiantDamageAmount` | 0x66C | 1644 | 4 | `float` | hpp |
| `RawElementalDamageAmount` | 0x670 | 1648 | 4 | `float` | hpp |
| `TerraDamageAmount` | 0x674 | 1652 | 4 | `float` | hpp |
| `SpawnedVFX` | 0x678 | 1656 | 8 | `UParticleSystem*` | hpp |
| `ActiveGameplayEffect` | 0x680 | 1664 | 8 | `FActiveGameplayEffectHandle` | hpp |
| `AppliedGameplayEffect` | 0x688 | 1672 | 8 | `TSubclassOf<UGameplayEffect>` | hpp |
| `VFXAttachPoint_0` | 0x690 | 1680 | 8 | `FName` | hpp |
| `OwnerCombatTextComponent` | 0x698 | 1688 | 8 | `Ufloating_combat_text_bpc_C*` | hpp |
| `ApplyBlazeMaterial` | 0x6A0 | 1696 | 1 | `bool` | hpp |
| `ExtraDamageTags` | 0x6A8 | 1704 | 16 | `TArray<FGameplayTag>` | hpp |
| `Damage Type Override` | 0x6B8 | 1720 | 1 | `EPhysicalType` | hpp |

| 函数 | ParmsSize | hex | 形参 | exec (PE) | native |
|---|---|---|---|---|---|
| `AuthDoDamage` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `AuthRestartDuration` | 1 | 0x1 | CallFunc_HasAuthority_ReturnValue@0 | vm | 0x7ff68e331c20 |
| `ExecuteUbergraph_dot_base_debuff` | 968 | 0x3C8 | EntryPoint@0[P] / CallFunc_IsDedicatedServer_ReturnValue@4 / K2Node_Event_DeltaSeconds@8 / CallFunc_IsValid_ReturnValue@12 / CallFunc_IsValid_ReturnValue_1@13 / CallFunc_Subtract_FloatFloat_ReturnValue@16 / CallFunc_Divide_FloatFloat_ReturnValue@20 / CallFunc_Greater_FloatFloat_ReturnValue@24 … | vm | 0x7ff68e331c20 |
| `GetDotHitInfo` | 336 | 0x150 | ReturnValue@0[ROP] / CallFunc_GetBuffOwner_ReturnValue@160 / CallFunc_K2_GetActorLocation_ReturnValue@168 / CallFunc_MakeHitResult_ReturnValue@180 | vm | 0x7ff68e331c20 |
| `MulticastOnAdded` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `OnAdded` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `ReceiveDestroyed` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `ReceiveTick` | 4 | 0x4 | DeltaSeconds@0[P] | vm | 0x7ff68e331c20 |
| `StartPersistentAudio` | 24 | 0x18 | Temp_delegate_Variable@0[C] / CallFunc_GetBuffOwner_ReturnValue@16 | vm | 0x7ff68e331c20 |
| `StartPersistentVFX` | 144 | 0x90 | CallFunc_IsValid_ReturnValue@0 / Temp_int_Array_Index_Variable@4 / CallFunc_GetBuffOwner_ReturnValue@8 / K2Node_DynamicCast_AsBehemoth_Interface@16 / K2Node_DynamicCast_bSuccess@32 / CallFunc_GetBuffOwner_ReturnValue_1@40 / CallFunc_GetDynamicMaterialCollection_DynamicMaterialCollection@48 / K2Node_DynamicCast_AsGame_Entity_Interface@64 … | vm | 0x7ff68e331c20 |
| `StopPersistentAudio` | 24 | 0x18 | Temp_delegate_Variable@0[C] / CallFunc_GetBuffOwner_ReturnValue@16 | vm | - |
| `StopPersistentVFX` | 86 | 0x56 | Temp_int_Array_Index_Variable@0 / CallFunc_GetBuffOwner_ReturnValue@8 / Temp_int_Loop_Counter_Variable@16 / K2Node_DynamicCast_AsBehemoth_Interface@24 / K2Node_DynamicCast_bSuccess@40 / CallFunc_GetDynamicMaterialCollection_DynamicMaterialCollection@48 / CallFunc_Add_IntInt_ReturnValue@64 / CallFunc_Array_Get_Item@72 … | vm | 0x7ff68e331c20 |
| `TriggerCombatText` | 4 | 0x4 | DamageAmount@0[P] | vm | 0x7ff68e331c20 |
| `UpdateEffectTime` | 112 | 0x70 | Duration@0[P] / CallFunc_GetBuffOwner_ReturnValue@8 / CallFunc_FMax_ReturnValue@16 / CallFunc_GetAbilitySystemComponent_ReturnValue@24 / K2Node_DynamicCast_AsArchon_Ability_System_Component@32 / K2Node_DynamicCast_bSuccess@40 / CallFunc_IsValidClass_ReturnValue@41 / CallFunc_GetBuffOwner_ReturnValue_1@48 … | vm | 0x7ff68e331c20 |

### `spawn_aoe_class_bpn_C`

- 全名：`/Game/_shared/blueprints/spawn_aoe_class_bpn.spawn_aoe_class_bpn_C`
- 父类：`AnimNotify`　大小：**520 (0x208)**　对齐：8　来源：hpp+jmap+runtime

| 属性 | 偏移 | 十进制 | 大小 | 类型 | 类型来源 |
|---|---|---|---|---|---|
| `AoEClassToSpawn` | 0x38 | 56 | 8 | `TSubclassOf<Aaoe_base_bp_C>` | hpp |
| `BoneToAttachTo` | 0x40 | 64 | 8 | `FName` | hpp |
| `SpawnOffset` | 0x48 | 72 | 12 | `FVector` | hpp |
| `ScaleAOEWithMesh` | 0x54 | 84 | 1 | `bool` | hpp |
| `DamageRadius` | 0x58 | 88 | 4 | `float` | hpp |
| `DebugSphereVisibility` | 0x5C | 92 | 1 | `bool` | hpp |
| `OverrideDamageRowName` | 0x60 | 96 | 8 | `FName` | hpp |
| `OverrideBuffsToApply` | 0x68 | 104 | 16 | `TArray<TSubclassOf<AArchonBuff>>` | hpp |
| `BehemothRequirements` | 0x78 | 120 | 336 | `Fbehemoth_requirement_struct` | hpp |
| `OffsetSpace` | 0x1C8 | 456 | 1 | `TEnumAsByte<ERelativeTransformSpace>` | hpp |
| `ManuallySetParticleScale` | 0x1C9 | 457 | 1 | `bool` | hpp |
| `ParticleScaleMult` | 0x1CC | 460 | 12 | `FVector` | hpp |
| `ParticleZ Offset` | 0x1D8 | 472 | 4 | `float` | hpp |
| `SharedGUIDName` | 0x1DC | 476 | 8 | `FName` | hpp |
| `AudioOverride` | 0x1E4 | 484 | 1 | `bool` | hpp |
| `AkSoundEventOverride` | 0x1E8 | 488 | 8 | `UAkAudioEventBase*` | hpp |
| `AkSoundEventDistantOverride` | 0x1F0 | 496 | 8 | `UAkAudioEventBase*` | hpp |
| `WeaponRole` | 0x1F8 | 504 | 1 | `EWeaponRole` | hpp |
| `SpawnAOEActorInEditor` | 0x1F9 | 505 | 1 | `bool` | hpp |
| `bProjectToGround` | 0x1FA | 506 | 1 | `bool` | hpp |
| `ProjectToGroundDistance` | 0x1FC | 508 | 4 | `float` | hpp |
| `ShareDamageGUID` | 0x200 | 512 | 1 | `bool` | hpp |

| 函数 | ParmsSize | hex | 形参 | exec (PE) | native |
|---|---|---|---|---|---|
| `ProjectLocationToCollision` | 450 | 0x1C2 | InLocation@0[P] / MaxDistance@12[P] / TraceChannel@16[P] / OutLocation@20[OP] / LLocation@32 / LTransform@48 / Temp_object_Variable@96[C] / CallFunc_Abs_ReturnValue@112 … | vm | 0x7ff68e331c20 |
| `Received_Notify` | 880 | 0x370 | MeshComp@0[P] / Animation@8[P] / ReturnValue@16[ROP] / L_BoneMesh@24 / L_Weapon@32 / L_ShareGUIDs@40 / L_SharedGUID@44 / LSpawnTransform@64 … | vm | 0x7ff68e331c20 |

### `damage_interface_C`

- 全名：`/Game/_shared/blueprints/damage_interface.damage_interface_C`
- 父类：`Interface`　大小：**40 (0x28)**　对齐：8　来源：hpp+jmap+runtime

| 函数 | ParmsSize | hex | 形参 | exec (PE) | native |
|---|---|---|---|---|---|
| `GetDamageRow` | 117 | 0x75 | DamageKey@0[P] / DamageRow@8[OP] / DamageScale@112[OP] / RowFound@116[OP] | vm | 0x7ff68e331c20 |

### `ihammer_interface_C`

- 全名：`/Game/Blueprints/Interface/ihammer_interface.ihammer_interface_C`
- 父类：`Interface`　大小：**40 (0x28)**　对齐：8　来源：hpp+jmap+runtime

| 函数 | ParmsSize | hex | 形参 | exec (PE) | native |
|---|---|---|---|---|---|
| `AuthBroadcastInstantReloadEffects` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `GetClipMeshComponent` | 8 | 0x8 | ClipMesh@0[OP] | vm | 0x7ff68e331c20 |
| `IsAmmoShellPrimed` | 1 | 0x1 | IsPrimed@0[OP] | vm | 0x7ff68e331c20 |
| `PrimeAmmoShell` | 1 | 0x1 | ReturnValue@0[ROP] | vm | 0x7ff68e331c20 |
| `ReloadVFX` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `RemovePrimedAmmoShell` | 1 | 0x1 | ReturnValue@0[ROP] | vm | 0x7ff68e331c20 |

### `ArchonWeapon`

- 全名：`/Script/Archon.ArchonWeapon`
- 父类：`ArchonEquipment`　大小：**2048 (0x800)**　对齐：8　来源：hpp+jmap+runtime

| 属性 | 偏移 | 十进制 | 大小 | 类型 | 类型来源 |
|---|---|---|---|---|---|
| `WeaponConfig` | 0x318 | 792 | 8 | `FWeaponData` | hpp |
| `TraversalSet` | 0x320 | 800 | 8 | `UArchonTraversalSet*` | hpp |
| `LocomotionSet` | 0x328 | 808 | 8 | `UArchonLocomotionSet*` | hpp |
| `ActionAnimSet` | 0x330 | 816 | 8 | `UArchonWeaponActionAnimSet*` | hpp |
| `AnimationBlueprint` | 0x338 | 824 | 8 | `TSubclassOf<UAnimInstance>` | hpp |
| `WeaponSubMeshes` | 0x340 | 832 | 80 | `TMap<EWeaponRole, TSoftObjectPtr<USkeletalMesh>>` | hpp |
| `WeaponAnimBPs` | 0x390 | 912 | 80 | `TMap<EWeaponRole, TSubclassOf<UAnimInstance>>` | hpp |
| `MontageStep` | 0x3E0 | 992 | 4 | `float` | hpp |
| `WeaponOverrideMaterialsMapping` | 0x3E8 | 1000 | 80 | `TMap<EWeaponRole, FWeaponOverrideMaterialData>` | hpp |
| `AbilityLevel` | 0x438 | 1080 | 4 | `int32` | hpp |
| `WeaponType` | 0x43C | 1084 | 1 | `EWeaponType` | hpp |
| `ExperienceDetails` | 0x440 | 1088 | 28 | `FExperienceDetails` | hpp |
| `SheatheStateAttachmentMap` | 0x460 | 1120 | 80 | `TMap<EWeaponSheatheState, FWeaponRoleAttachmentIndexMap>` | hpp |
| `PlayerSkelMesh` | 0x4B0 | 1200 | 8 | `USkeletalMeshComponent*` | hpp |
| `PlayerAnimInstance` | 0x4B8 | 1208 | 8 | `UPhxBaseAnimInstance*` | hpp |
| `AttachmentSocketNames` | 0x4C0 | 1216 | 16 | `TArray<FName>` | hpp |
| `WeaponTags` | 0x4D0 | 1232 | 32 | `FGameplayTagContainer` | hpp |
| `Abilities` | 0x4F0 | 1264 | 16 | `TArray<TSubclassOf<UGameplayAbility>>` | hpp |
| `HUDWidgetClass` | 0x500 | 1280 | 40 | `TSoftClassPtr<UUserWidget>` | hpp |
| `HUDWidgetClassOverride` | 0x528 | 1320 | 40 | `TSoftClassPtr<UUserWidget>` | hpp |
| `HUDOverrideRequiredFeatureFlags` | 0x550 | 1360 | 80 | `TMap<TSubclassOf<UFeatureFlag>, bool>` | hpp |
| `WeaponMesh` | 0x608 | 1544 | 8 | `UArchonPairedAnimSkeletalMeshComp*` | hpp |
| `WeaponMesh_Secondary` | 0x610 | 1552 | 8 | `UArchonPairedAnimSkeletalMeshComp*` | hpp |
| `WeaponMeshMapping` | 0x618 | 1560 | 80 | `TMap<EWeaponRole, USkeletalMeshComponent*>` | hpp |
| `PairedAnimationData` | 0x668 | 1640 | 80 | `TMap<UAnimMontage*, FPairedAnimationMontageMap>` | hpp |
| `bWeaponSeperationMeshesSet` | 0x6B8 | 1720 | 1 | `bool` | hpp |
| `Root` | 0x6C0 | 1728 | 8 | `USceneComponent*` | hpp |
| `CombatTree` | 0x6C8 | 1736 | 8 | `UAnimStateSet*` | hpp |
| `CombatOverrideTree` | 0x6D0 | 1744 | 8 | `UAnimStateSet*` | hpp |
| `StaggerDataTable` | 0x6E0 | 1760 | 8 | `UDataTable*` | hpp |
| `MaxDamageEventsPerSecond` | 0x6E8 | 1768 | 4 | `int32` | hpp |
| `DamageEventsPerSecondBeforePenalty` | 0x6EC | 1772 | 4 | `int32` | hpp |
| `MaxDamageEventsPerSecondCombatPlayRateScalar` | 0x6F0 | 1776 | 4 | `float` | hpp |
| `MaxDamageEventsPerFrame` | 0x6F4 | 1780 | 4 | `int32` | hpp |
| `WeaponSlotIndex` | 0x6F8 | 1784 | 4 | `int32` | hpp |
| `CurrentLevel` | 0x6FC | 1788 | 1 | `EUpgradeableItemLevel` | hpp |
| `TransmogId` | 0x700 | 1792 | 8 | `FName` | hpp |
| `EquippedWeaponParts` | 0x708 | 1800 | 16 | `TArray<FEquippedWeaponPartData>` | hpp |
| `AnimStateSetOverrideStack` | 0x718 | 1816 | 16 | `TArray<FAnimStateSetOverrideEntry>` | hpp |
| `PowerTable` | 0x728 | 1832 | 8 | `UDataTable*` | hpp |
| `ArchonVfxManager` | 0x790 | 1936 | 8 | `UArchonVfxManager*` | hpp |
| `WeaponSpecificAttributeSetClass` | 0x798 | 1944 | 8 | `TSubclassOf<UAttributeSet>` | hpp |
| `WeaponSpecificAttributeSetHandle` | 0x7A0 | 1952 | 8 | `FArchonAttributeSetHandle` | hpp |
| `SignificanceDistanceFar` | 0x7A8 | 1960 | 4 | `float` | hpp |
| `SignificanceDistanceMedium` | 0x7AC | 1964 | 4 | `float` | hpp |
| `TickExecFilter` | 0x7B0 | 1968 | 1 | `ECityExecFilter` | hpp |
| `TickRateActive` | 0x7B4 | 1972 | 4 | `float` | hpp |
| `TickRatePassive` | 0x7B8 | 1976 | 4 | `float` | hpp |
| `MultiOnMeshesLoaded` | 0x7D0 | 2000 | 16 | `FMulticastScriptDelegate` | hpp |

| 函数 | ParmsSize | hex | 形参 | exec (PE) | native |
|---|---|---|---|---|---|
| `ActivateSpecialAbilities` | 2 | 0x2 | SlotID@0[P] / ReturnValue@1[ROP] | 0x142336FA0 | 0x7ff68de06fa0 |
| `AddAnimStateOverrides` | 24 | 0x18 | OverrideAnimStateSet@0[CP] / OutputOverrideID@8[OP] | 0x142337030 | 0x7ff68de07030 |
| `AddAttributeSetToOwner` | 0 | 0x0 |  | 0x142337120 | 0x7ff68de07120 |
| `ApplyControllerResitanceAdaptativeTriggerEffect` | 13 | 0xD | TriggerMask@0[P] / Strength@4[P] / MaxStrength@8[P] / bInverseEffect@12[P] | 0x1423371E0 | 0x7ff68de071e0 |
| `ApplyControllerVibrationTriggerEffect` | 25 | 0x19 | TriggerMask@0[P] / StartPositionPercent@4[P] / Frecuency@8[P] / Amplitude@12[P] / MaxFrecuency@16[P] / MaxAmplituded@20[P] / bInverseEffect@24[P] | 0x142337340 | 0x7ff68de07340 |
| `ApplyControllerWeaponAdaptativeTriggerEffect` | 13 | 0xD | TriggerMask@0[P] / Strength@4[P] / MaxStrength@8[P] / bInverseEffect@12[P] | 0x142337550 | 0x7ff68de07550 |
| `ApplyWeaponPartGameplayModifiers` | 32 | 0x20 | WeaponPart@0[OCP] | 0x1423376B0 | 0x7ff68de076b0 |
| `AsyncLoadAndSetWeaponMaterials` | 16 | 0x10 | Delegate@0[P] | 0x142337760 | 0x7ff68de07760 |
| `AsyncLoadWeaponMeshes` | 16 | 0x10 | Delegate@0[P] | 0x142337800 | 0x7ff68de07800 |
| `AttachWeaponMeshFromAttachmentIndex` | 2 | 0x2 | WeaponRole@0[P] / AttachmentSocket@1[P] | 0x1423378A0 | 0x7ff68de078a0 |
| `AttachWeaponMeshFromSheathe` | 2 | 0x2 | WeaponRole@0[P] / SheatheState@1[P] | 0x142337970 | 0x7ff68de07970 |
| `AttachWeaponMeshesFromCurrentSheathe` | 0 | 0x0 |  | 0x142337A40 | 0x7ff68de07a40 |
| `AttachWeaponMeshesFromSheathe` | 1 | 0x1 | SheatheState@0[P] | 0x142337A60 | 0x7ff68de07a60 |
| `CacheSplineNames` | 8 | 0x8 | Spline@0[P] | 0x142337AE0 | 0x7ff68de07ae0 |
| `CanChangeChargeLevel` | 34 | 0x22 | PreviousChargeLevel@0[P] / NewChargeLevel@4[P] / ChargeData@8[OCP] / CurrentHeldKey@32[P] / ReturnValue@33[ROP] | 0x142337B70 | 0x7ff68de07b70 |
| `CanExecuteComboTransition` | 193 | 0xC1 | ComboInputBuffer@0[OCP] / ReturnValue@192[ROP] | 0x142337D30 | 0x7ff68de07d30 |
| `CanSprintWhileUnsheathed` | 1 | 0x1 | ReturnValue@0[ROP] | 0x142337E20 | 0x7ff68de07e20 |
| `CancelEmberCharge` | 0 | 0x0 |  | 0x142337E70 | 0x7ff68de07e70 |
| `ClearAnimStateOverrides` | 0 | 0x0 |  | 0x142337E90 | 0x7ff68de07e90 |
| `DeactivateSpecialAbilities` | 1 | 0x1 | SlotID@0[P] | 0x142337FF0 | 0x7ff68de07ff0 |
| `DebugMontageCurveValue` | 24 | 0x18 | AnimCurveName@0[P] / outfloat@8[OP] / ReturnValue@16[ROP] | 0x142338070 | 0x7ff68de08070 |
| `ExtractSwitchFromTags_Native` | 56 | 0x38 | Array@0[OCP] / TagContainer@16[OCP] / ReturnValue@48[ROP] | 0x1423381E0 | 0x7ff68de081e0 |
| `GetActiveSubMeshComponents` | 16 | 0x10 | ReturnValue@0[ROP] | 0x142338320 | 0x7ff68de08320 |
| `GetActiveSubMeshRoles` | 16 | 0x10 | ReturnValue@0[ROP] | 0x1423383A0 | 0x7ff68de083a0 |
| `GetCurrentLevel` | 1 | 0x1 | ReturnValue@0[ROP] | 0x142338480 | 0x7ff68de08480 |
| `GetCurrentSheatheState` | 1 | 0x1 | ReturnValue@0[ROP] | 0x1423384A0 | 0x7ff68de084a0 |
| `GetEquippedWeaponParts` | 16 | 0x10 | ReturnValue@0[ROCP] | 0x1423384D0 | 0x7ff68de084d0 |
| `GetHUDWidgetClass` | 40 | 0x28 | ReturnValue@0[ROCP] | 0x142338510 | 0x7ff68de08510 |
| `GetItemID` | 16 | 0x10 | ReturnValue@0[ROP] | 0x142338560 | 0x7ff68de08560 |
| `GetPawnOwner` | 8 | 0x8 | ReturnValue@0[ROP] | 0x142338790 | 0x7ff68de08790 |
| `GetPowerTableData` | 457 | 0x1C9 | OutPowerTableData@0[OP] / ReturnValue@456[ROP] | 0x1423387C0 | 0x7ff68de087c0 |
| `GetRoleSubmeshMap` | 80 | 0x50 | ReturnValue@0[ROP] | 0x142338900 | 0x7ff68de08900 |
| `GetSubMesh` | 16 | 0x10 | WeaponRole@0[P] / ActiveSubMeshesOnly@1[P] / ReturnValue@8[ROP] | 0x142338A00 | 0x7ff68de08a00 |
| `GetSubMeshes` | 80 | 0x50 | ReturnValue@0[ROP] | 0x142338AD0 | 0x7ff68de08ad0 |
| `GetTransmogID` | 8 | 0x8 | ReturnValue@0[ROP] | 0x142338CE0 | 0x7ff68de08ce0 |
| `GetWeaponMeshesSet` | 1 | 0x1 | ReturnValue@0[ROP] | 0x142338E00 | 0x7ff68de08e00 |
| `GetWeaponSlotIndex` | 4 | 0x4 | ReturnValue@0[ROP] | 0x142338E50 | 0x7ff68de08e50 |
| `HasLoadedWeaponMeshes` | 1 | 0x1 | ReturnValue@0[ROP] | 0x142338FD0 | 0x7ff68de08fd0 |
| `HasReceivedEmberCharge` | 1 | 0x1 | ReturnValue@0[ROP] | 0x142338FF0 | 0x7ff68de08ff0 |
| `HasWeaponMeshForRole` | 2 | 0x2 | WeaponRole@0[P] / ReturnValue@1[ROP] | 0x142339020 | 0x7ff68de09020 |
| `InitDamageComponentMeshes` | 0 | 0x0 |  | 0x1423390B0 | 0x7ff68de090b0 |
| `InitializeHUDWidget` | 8 | 0x8 | Widget@0[P] | vm | 0x7ff68e331c20 |
| `K2_OnEquip` | 1 | 0x1 | bOnPaperdoll@0[P] | 0x142339550 | 0x7ff68de09550 |
| `K2_OnUnEquip` | 0 | 0x0 |  | 0x14230B780 | 0x7ff68dddb780 |
| `LookupPowerTableRow` | 465 | 0x1D1 | RowName@0[OCP] / OutPowerTableData@8[OP] / ReturnValue@464[ROP] | 0x1423395E0 | 0x7ff68de095e0 |
| `ModifyDamageKeys` | 32 | 0x20 | InDamageKeys@0[OCP] / OutDamageKeys@16[OP] | vm | 0x7ff68e331c20 |
| `OnChargeEnded` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `OnChargeLevelChanged` | 8 | 0x8 | PreviousChargeLevel@0[P] / NewChargeLevel@4[P] | vm | 0x7ff68e331c20 |
| `OnChargeStarted` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `OnComboBuffered` | 2 | 0x2 | PrimaryKey@0[P] / ModifierKey@1[P] | vm | 0x7ff68e331c20 |
| `OnComboEnded` | 40 | 0x28 | Reason@0[P] / WeaponComboData@8[OCP] | vm | 0x7ff68e331c20 |
| `OnComboNextMove` | 32 | 0x20 | WeaponComboData@0[OCP] | vm | 0x7ff68e331c20 |
| `OnComboStarted` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `OnEmberChargeFail` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `OnEmberChargeSuccessful` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `OnEmberChargeWindowEnd` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `OnEmberChargeWindowStart` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `ProcessEmberChargeInput` | 0 | 0x0 |  | 0x142339D60 | 0x7ff68de09d60 |
| `RemoveAnimStateOverrides` | 16 | 0x10 | OverrideID@0[P] | 0x142339D80 | 0x7ff68de09d80 |
| `RemoveAttributeSetFromOwner` | 0 | 0x0 |  | 0x142339E20 | 0x7ff68de09e20 |
| `RemoveWeaponPartGameplayModifiers` | 32 | 0x20 | WeaponPart@0[OCP] | 0x142339E40 | 0x7ff68de09e40 |
| `ResetControllerAdaptativeTriggerEffect` | 8 | 0x8 | EffectType@0[CP] / TriggerMask@4[P] | 0x142339EF0 | 0x7ff68de09ef0 |
| `ServerProcessEmberCharge` | 0 | 0x0 |  | 0x142339FC0 | 0x7ff68de09fc0 |
| `SetHUDWidgetClass` | 40 | 0x28 | WidgetClass@0[P] | 0x14233A010 | 0x7ff68de0a010 |
| `SetWeaponMeshVisibility` | 2 | 0x2 | bVisibility@0[P] / bPropagateToChildren@1[P] | 0x14233A500 | 0x7ff68de0a500 |
| `SetupArchonInput` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `SetupWeaponPartData` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `TrySetupMeshDependentComponents` | 0 | 0x0 |  | 0x14233A710 | 0x7ff68de0a710 |
| `UpdatePlayerSkeletalMesh` | 0 | 0x0 |  | 0x14233A730 | 0x7ff68de0a730 |
| `UpdateSplineNative` | 41 | 0x29 | Spline@0[P] / SplineComponentArray@8[OCP] / MaterialInstanceArray@24[OCP] / WeaponRole@40[P] | 0x14233A750 | 0x7ff68de0a750 |
| `UpdateWeaponPartAppearance` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `UsesArchonCombatInputComponent` | 1 | 0x1 | ReturnValue@0[ROP] | 0x1422A77F0 | 0x7ff68dd777f0 |
| `WeaponLoadedMeshVisibility` | 1 | 0x1 | bLoaded@0[P] | 0x14233AA20 | 0x7ff68de0aa20 |

### `ArchonAmmoComponent`

- 全名：`/Script/Archon.ArchonAmmoComponent`
- 父类：`ActorComponent`　大小：**272 (0x110)**　对齐：16　来源：hpp+jmap+runtime

| 属性 | 偏移 | 十进制 | 大小 | 类型 | 类型来源 |
|---|---|---|---|---|---|
| `MaxAmmoCount` | 0xB0 | 176 | 4 | `int32` | hpp |
| `OnAmmoChanged` | 0xB8 | 184 | 16 | `FMulticastScriptDelegate` | hpp |
| `OnAmmoAdjusted` | 0xC8 | 200 | 16 | `FMulticastScriptDelegate` | hpp |
| `OnMaxAmmoChanged` | 0xD8 | 216 | 16 | `FMulticastScriptDelegate` | hpp |
| `AuthoritativeAmmoCount` | 0xE8 | 232 | 4 | `int32` | hpp |
| `PredictiveAmmoCount` | 0xEC | 236 | 4 | `int32` | hpp |
| `PredictionTimeout` | 0x100 | 256 | 8 | `FTimerHandle` | hpp |

| 函数 | ParmsSize | hex | 形参 | exec (PE) | native |
|---|---|---|---|---|---|
| `AdjustAmmo` | 4 | 0x4 | DeltaAmmo@0[P] | 0x142230510 | 0x7ff68dd00510 |
| `GetCurrentAmmoCount` | 4 | 0x4 | ReturnValue@0[ROP] | 0x1422314D0 | 0x7ff68dd014d0 |
| `OnAmmoAdjustedDelegate__DelegateSignature` | 4 | 0x4 | AdjustedAmount@0[P] | vm | 0x7ff68e331c20 |
| `OnAmmoChangedDelegate__DelegateSignature` | 8 | 0x8 | OldAmmoCount@0[P] / NewAmmoCount@4[P] | vm | 0x7ff68e331c20 |
| `OnMaxAmmoChangedDelegate__DelegateSignature` | 8 | 0x8 | OldMaxAmmoCount@0[P] / NewMaxAmmoCount@4[P] | vm | 0x7ff68e331c20 |
| `OnPredictionTimerExpired` | 0 | 0x0 |  | 0x142231C60 | 0x7ff68dd01c60 |
| `OnRep_AuthoritativeAmmoCount` | 4 | 0x4 | PreviousValue@0[CP] | 0x142231C80 | 0x7ff68dd01c80 |
| `OnRep_MaxAmmoCount` | 4 | 0x4 | PreviousValue@0[CP] | 0x142231D50 | 0x7ff68dd01d50 |
| `ServerAdjustAmmo` | 4 | 0x4 | DeltaAmmo@0[P] | 0x142231FD0 | 0x7ff68dd01fd0 |
| `ServerSetAmmo` | 4 | 0x4 | Ammo@0[P] | 0x142232090 | 0x7ff68dd02090 |
| `SetAmmo` | 4 | 0x4 | Ammo@0[P] | 0x142232150 | 0x7ff68dd02150 |
| `StartPredictionTimer` | 0 | 0x0 |  | 0x1422321E0 | 0x7ff68dd021e0 |

### `ArchonAoe`

- 全名：`/Script/Archon.ArchonAoe`
- 父类：`Actor`　大小：**568 (0x238)**　对齐：8　来源：hpp+jmap+runtime

| 属性 | 偏移 | 十进制 | 大小 | 类型 | 类型来源 |
|---|---|---|---|---|---|
| `MaxNumHits` | 0x228 | 552 | 4 | `int32` | hpp |
| `Poolable` | 0x230 | 560 | 8 | `UPhxPoolableComponent*` | hpp |

| 函数 | ParmsSize | hex | 形参 | exec (PE) | native |
|---|---|---|---|---|---|
| `BeginPlayPoolAgnostic` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `FilterComponentsByCone_Native` | 64 | 0x40 | HitComponentsIn@0[OCP] / ConeAngleDegrees@16[P] / ConeRotation@20[P] / ConeLocation@32[P] / ComponentsOut@48[OP] | 0x1422308D0 | 0x14228bf70 |
| `FilterComponentsByWedgeCheck_Native` | 72 | 0x48 | HitComponentsIn@0[OCP] / ConeRotation@16[P] / ConeLocation@28[P] / WedgeStartAngle@40[P] / WedgeEndAngle@44[P] / WedgeWidth@48[P] / ComponentsOut@56[OP] | 0x142230AD0 | 0x14228c1a0 |
| `FilterHitsByConeCheck_Native` | 96 | 0x60 | HitComponentsIn@0[OCP] / HitResultsIn@16[OCP] / ConeAngleDegrees@32[P] / ConeRotation@36[P] / ConeLocation@48[P] / ComponentsOut@64[OP] / HitResultsOut@80[OP] | 0x142230D50 | 0x7ff68dd00d50 |
| `FilterHitsByWedgeCheck_Native` | 104 | 0x68 | HitComponentsIn@0[OCP] / HitResultsIn@16[OCP] / ConeRotation@32[P] / ConeLocation@44[P] / WedgeStartAngle@56[P] / WedgeEndAngle@60[P] / WedgeWidth@64[P] / ComponentsOut@72[OP] … | 0x142231020 | 0x7ff68dd01020 |
| `GetHitResultsByShape_Native` | 112 | 0x70 | CollisionShape@0[P] / HitComponentsIn@8[OCP] / HitResultsIn@24[OCP] / ConeRotation@40[P] / ConeLocation@52[P] / ConeAngleDegrees@64[P] / WedgeStartAngle@68[P] / WedgeEndAngle@72[P] … | 0x142231540 | 0x7ff68dd01540 |
| `PopulateUniqueHitResults` | 56 | 0x38 | HitComponentsIn@0[OCP] / HitResultsIn@16[OCP] / Shape@32[CP] / ReturnValue@40[ROP] | 0x142231DE0 | 0x7ff68dd01de0 |
| `UsePrefilter` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |

### `ArchonBuff`

- 全名：`/Script/Archon.ArchonBuff`
- 父类：`Actor`　大小：**1480 (0x5C8)**　对齐：8　来源：hpp+jmap+runtime

| 属性 | 偏移 | 十进制 | 大小 | 类型 | 类型来源 |
|---|---|---|---|---|---|
| `StackStrategy` | 0x240 | 576 | 1 | `EArchonBuffStackStrategy` | hpp |
| `MaxDuration` | 0x244 | 580 | 4 | `float` | hpp |
| `HitResult` | 0x248 | 584 | 156 | `FHitResult` | hpp |
| `bRemoveBuffWhenGameplayEffectsRemoved` | 0x2E4 | 740 | 1 | `bool` | hpp |
| `GameplayEffects` | 0x2E8 | 744 | 16 | `TArray<FEffectDef>` | hpp |
| `OwnerAbilitySystemComponent` | 0x2F8 | 760 | 8 | `TWeakObjectPtr<UArchonAbilitySystemComponent>` | hpp |
| `InstigatorAbilitySystemComponent` | 0x300 | 768 | 8 | `TWeakObjectPtr<UArchonAbilitySystemComponent>` | hpp |
| `OwnerBuffableComponent` | 0x308 | 776 | 8 | `TWeakObjectPtr<UArchonBuffableComponent>` | hpp |
| `OwnerConditionalAttackModifierComponent` | 0x310 | 784 | 8 | `TWeakObjectPtr<UArchonConditionalAttackModifierComponent>` | hpp |
| `ActiveGameplayEffects` | 0x320 | 800 | 16 | `TArray<FActiveGameplayEffectHandle>` | hpp |
| `InheritableArchonBuffTags` | 0x330 | 816 | 96 | `FInheritedTagContainer` | hpp |
| `InheritableOwnedTagsContainer` | 0x390 | 912 | 96 | `FInheritedTagContainer` | hpp |
| `OngoingTagRequirements` | 0x3F0 | 1008 | 64 | `FGameplayTagRequirements` | hpp |
| `ApplicationTagRequirements` | 0x430 | 1072 | 64 | `FGameplayTagRequirements` | hpp |
| `RemoveArchonBuffsWithTags` | 0x470 | 1136 | 96 | `FInheritedTagContainer` | hpp |
| `MonitoredGameplayTags` | 0x4D0 | 1232 | 96 | `FInheritedTagContainer` | hpp |
| `MonitoredGameplayEvents` | 0x530 | 1328 | 16 | `TArray<FGameplayTag>` | hpp |
| `GrantedKeywords` | 0x540 | 1344 | 16 | `TArray<FKeywordBonus>` | hpp |
| `AttackModifiers` | 0x550 | 1360 | 16 | `TArray<FArchonConditionalAttackModifier>` | hpp |
| `bActive` | 0x560 | 1376 | 1 | `bool` | hpp |
| `AbilitySystemComponent` | 0x568 | 1384 | 8 | `UAbilitySystemComponent*` | hpp |
| `TrackedGameplayModifiers` | 0x590 | 1424 | 8 | `UArchonGameplayModifierGroup*` | hpp |
| `ControllerLedsData` | 0x598 | 1432 | 24 | `FControllerLedsData` | hpp |
| `AttackModifierGuid` | 0x5B8 | 1464 | 16 | `FGuid` | hpp |

| 函数 | ParmsSize | hex | 形参 | exec (PE) | native |
|---|---|---|---|---|---|
| `AddTagsGivenToOwnerPreBuffStart` | 32 | 0x20 | GameplayTags@0[OCP] | 0x1422446C0 | 0x7ff68dd146c0 |
| `AuthGetCurrentDuration` | 4 | 0x4 | ReturnValue@0[ROP] | 0x142244780 | 0x7ff68dd14780 |
| `CustomRefresh` | 0 | 0x0 |  | 0x140F355C0 | 0x7ff68ca055c0 |
| `GetBuffOwner` | 8 | 0x8 | ReturnValue@0[ROP] | 0x142244C40 | 0x7ff68dd14c40 |
| `GetOrCreateTrackedGameplayModifiers` | 8 | 0x8 | ReturnValue@0[ROP] | 0x142245580 | 0x7ff68dd15580 |
| `MulticastOnAdded` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `MulticastOnRefreshed` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `MulticastOnRefreshedInternal` | 0 | 0x0 |  | 0x142245E70 | 0x7ff68dd15e70 |
| `OnActiveGameplayEffectRemoved` | 32 | 0x20 | Info@0[OCP] | 0x142245E90 | 0x7ff68dd15e90 |
| `OnAdded` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `OnDamageGiven` | 248 | 0xF8 | DamageReceived@0[P] / DamageReceiver@8[P] / DamageInfo@16[OCP] | vm | 0x7ff68e331c20 |
| `OnDamageReceived` | 256 | 0x100 | DamageReceived@0[P] / InstigatedBy@8[P] / DamageCauser@16[P] / DamageInfo@24[OCP] | vm | 0x7ff68e331c20 |
| `OnGameplayEffectRemoved` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `OnGameplayEventTriggered` | 176 | 0xB0 | Payload@0[OCP] | vm | 0x7ff68e331c20 |
| `OnRefreshed` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `OnRemoved` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `OnRep_Active` | 0 | 0x0 |  | 0x140F35790 | 0x7ff68ca05790 |
| `OnTagAdded` | 8 | 0x8 | Tag@0[OCP] | vm | 0x7ff68e331c20 |
| `OnTagRemoved` | 8 | 0x8 | Tag@0[OCP] | vm | 0x7ff68e331c20 |
| `OnTimeOut` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `PauseExpireTimer` | 0 | 0x0 |  | 0x142246000 | 0x7ff68dd16000 |
| `StartBuff` | 0 | 0x0 |  | 0x140AA8160 | 0x7ff68c578160 |
| `TrackAppliedGameplayEffect` | 8 | 0x8 | EffectHandle@0[OCP] | 0x142246650 | 0x7ff68dd16650 |
| `UnpauseExpireTimer` | 0 | 0x0 |  | 0x142246F70 | 0x7ff68dd16f70 |
| `UpdateExpireTime` | 5 | 0x5 | NewDuration@0[P] / EndIfZeroOrBelow@4[P] | 0x142246F90 | 0x7ff68dd16f90 |

### `ArchonAetherstrikersAttributeSet`

- 全名：`/Script/Archon.ArchonAetherstrikersAttributeSet`
- 父类：`AttributeSet`　大小：**56 (0x38)**　对齐：8　来源：hpp+jmap+runtime

| 属性 | 偏移 | 十进制 | 大小 | 类型 | 类型来源 |
|---|---|---|---|---|---|
| `AbilityThreeDamageMultiplier` | 0x30 | 48 | 4 | `float` | hpp |

| 函数 | ParmsSize | hex | 形参 | exec (PE) | native |
|---|---|---|---|---|---|
| `OnRep_AbilityThreeDamageMultiplier` | 4 | 0x4 | OldValue@0[P] | 0x14222B950 | 0x7ff68dcfb950 |

### `ArchonBuffableComponent`

- 全名：`/Script/Archon.ArchonBuffableComponent`
- 父类：`ActorComponent`　大小：**584 (0x248)**　对齐：8　来源：hpp+jmap+runtime

| 属性 | 偏移 | 十进制 | 大小 | 类型 | 类型来源 |
|---|---|---|---|---|---|
| `OnQuickItemBuffAdded` | 0xB0 | 176 | 16 | `FMulticastScriptDelegate` | hpp |
| `OwnerAbilitySystemComponent` | 0xC0 | 192 | 8 | `TWeakObjectPtr<UArchonAbilitySystemComponent>` | hpp |
| `OwnerKeywordBonusComponent` | 0xC8 | 200 | 8 | `TWeakObjectPtr<UArchonKeywordBonusComponent>` | hpp |
| `OwnerConditionalAttackModifierComponent` | 0xD0 | 208 | 8 | `TWeakObjectPtr<UArchonConditionalAttackModifierComponent>` | hpp |

| 函数 | ParmsSize | hex | 形参 | exec (PE) | native |
|---|---|---|---|---|---|
| `CanAddBuff` | 9 | 0x9 | BuffClass@0[P] / ReturnValue@8[ROP] | 0x1422447B0 | 0x7ff68dd147b0 |
| `CustomStackAdd` | 48 | 0x30 | Buff@0[P] / BuffInstigator@8[P] / StartBuff@16[P] / CurrentBuffs@24[OP] / ReturnValue@40[ROP] | vm | 0x7ff68e331c20 |
| `FindAllBuffsOfClass` | 24 | 0x18 | BuffClass@0[P] / OutBuffs@8[OP] | 0x142244970 | 0x7ff68dd14970 |
| `GetAllBuffs` | 16 | 0x10 | ReturnValue@0[ROP] | 0x142244A60 | 0x7ff68dd14a60 |
| `GetStackCount` | 12 | 0xC | BuffClass@0[P] / ReturnValue@8[ROP] | 0x1422457F0 | 0x7ff68dd157f0 |
| `HasBuff` | 9 | 0x9 | BuffClass@0[P] / ReturnValue@8[ROP] | 0x142245890 | 0x7ff68dd15890 |
| `OnArchonBuffAdded__DelegateSignature` | 8 | 0x8 | BuffClass@0[P] | vm | 0x7ff68e331c20 |
| `RemoveBuff` | 8 | 0x8 | Buff@0[P] | 0x142246020 | 0x7ff68dd16020 |
| `RemoveBuffByClass` | 8 | 0x8 | Buff@0[P] | 0x1422460B0 | 0x7ff68dd160b0 |
| `RemoveBuffNonReplicated` | 8 | 0x8 | Buff@0[P] | 0x142246140 | 0x7ff68dd16140 |
| `SpawnAndAddBuff` | 184 | 0xB8 | BuffClass@0[P] / IntstigatorAbilitySystemComponent@8[P] / StartBuff@16[P] / HitResult@20[OCP] / ReturnValue@176[ROP] | 0x1422464A0 | 0x7ff68dd164a0 |
| `TryAddBuff` | 192 | 0xC0 | BuffClass@0[P] / BuffAdded@8[OP] / HitResult@12[OCP] / BuffInstigator@168[P] / StartBuff@176[P] / ReturnValue@184[ROP] | 0x1422466F0 | 0x7ff68dd166f0 |
| `TryAddBuffNonReplicated` | 192 | 0xC0 | BuffClass@0[P] / BuffAdded@8[OP] / HitResult@12[OCP] / BuffInstigator@168[P] / StartBuff@176[P] / ReturnValue@184[ROP] | 0x1422468F0 | 0x7ff68dd168f0 |
| `TryAddBuffWithDuration` | 200 | 0xC8 | BuffClass@0[P] / Duration@8[P] / BuffAdded@12[OP] / HitResult@16[OCP] / BuffInstigator@176[P] / StartBuff@184[P] / ReturnValue@192[ROP] | 0x142246AF0 | 0x7ff68dd16af0 |
| `TryAddBuffWithDurationNonReplicated` | 200 | 0xC8 | BuffClass@0[P] / Duration@8[P] / BuffAdded@12[OP] / HitResult@16[OCP] / BuffInstigator@176[P] / StartBuff@184[P] / ReturnValue@192[ROP] | 0x142246D30 | 0x7ff68dd16d30 |

### `ArchonInventoryItem_Weapon`

- 全名：`/Script/Archon.ArchonInventoryItem_Weapon`
- 父类：`ArchonInventoryItem_CellContainer`　大小：**272 (0x110)**　对齐：8　来源：hpp+jmap+runtime

| 属性 | 偏移 | 十进制 | 大小 | 类型 | 类型来源 |
|---|---|---|---|---|---|
| `LegacyTransmogCatalogID` | 0xF0 | 240 | 8 | `FName` | hpp |
| `bUnlockedAsTransmog` | 0xF8 | 248 | 1 | `bool` | hpp |
| `WeaponType` | 0xF9 | 249 | 1 | `EWeaponType` | hpp |
| `LegacyEquippedWeaponParts` | 0x100 | 256 | 16 | `TArray<FEquippedWeaponPartData>` | hpp |

| 函数 | ParmsSize | hex | 形参 | exec (PE) | native |
|---|---|---|---|---|---|
| `GetWeaponPrimaryElement` | 8 | 0x8 | ElementalType@0[OP] / ElementalPower@4[OP] | 0x1422D1480 | 0x7ff68dda1480 |
| `GetWeaponStats` | 42 | 0x2A | GlobalPower@0[OP] / ElementalPower@4[OP] / PhysicalPower@8[OP] / FlamePower@12[OP] / FrostPower@16[OP] / ShockPower@20[OP] / RadiantPower@24[OP] / UmbralPower@28[OP] … | 0x1422D1560 | 0x7ff68dda1560 |
| `GetWeaponStatsAtLevel` | 46 | 0x2E | ItemLevel@0[P] / GlobalPower@4[OP] / ElementalPower@8[OP] / PhysicalPower@12[OP] / FlamePower@16[OP] / FrostPower@20[OP] / ShockPower@24[OP] / RadiantPower@28[OP] … | 0x1422D1990 | 0x7ff68dda1990 |
| `IsLegendaryWeapon` | 1 | 0x1 | ReturnValue@0[ROP] | 0x1422D1E70 | 0x7ff68dda1e70 |

### `ArchonCharacterBase`

- 全名：`/Script/Archon.ArchonCharacterBase`
- 父类：`PhxCharacterBase`　大小：**1392 (0x570)**　对齐：16　来源：hpp+jmap+runtime

| 属性 | 偏移 | 十进制 | 大小 | 类型 | 类型来源 |
|---|---|---|---|---|---|
| `SignificanceDistanceFar` | 0x560 | 1376 | 4 | `float` | hpp |
| `SignificanceDistanceMedium` | 0x564 | 1380 | 4 | `float` | hpp |

### `ArchonAbilityCharacter`

- 全名：`/Script/Archon.ArchonAbilityCharacter`
- 父类：`ArchonCharacterBase`　大小：**1440 (0x5A0)**　对齐：16　来源：hpp+jmap+runtime

| 属性 | 偏移 | 十进制 | 大小 | 类型 | 类型来源 |
|---|---|---|---|---|---|
| `ReceiveHitWhileInvulnerableDelegate` | 0x570 | 1392 | 16 | `FMulticastScriptDelegate` | hpp |
| `OnPerfectDodgeDelegate` | 0x580 | 1408 | 16 | `FMulticastScriptDelegate` | hpp |
| `AbilitySystemComponent` | 0x590 | 1424 | 8 | `UAbilitySystemComponent*` | hpp |
| `CharacterEventDispatcherComponent` | 0x598 | 1432 | 8 | `UArchonCharacterEventDispatcherComponent*` | hpp |

| 函数 | ParmsSize | hex | 形参 | exec (PE) | native |
|---|---|---|---|---|---|
| `ClientHandleReceiveHitWhileInvulnerable` | 240 | 0xF0 | Params@0[CP] / InvulnerabilityTags@208[CP] | 0x142225E50 | 0x7ff68dcf5e50 |
| `HandleReceiveHitWhileInvulnerable` | 241 | 0xF1 | Params@0[OCP] / InvulnerabilityTags@208[OCP] / bReplicateIfServer@240[P] | 0x1422263E0 | 0x7ff68dcf63e0 |
| `ReceivedDamage` | 312 | 0x138 | DamageReceived@0[P] / DamageInstigator@8[P] / DamageCauser@16[P] / DamageInfo@24[OCP] | vm | 0x7ff68e331c20 |
| `SwitchToMontageUsingCurrentPosition` | 12 | 0xC | Montage@0[P] / PlayRate@8[P] | 0x142226980 | 0x7ff68dcf6980 |

### `ArchonGameplayStatics`

- 全名：`/Script/Archon.ArchonGameplayStatics`
- 父类：`BlueprintFunctionLibrary`　大小：**40 (0x28)**　对齐：8　来源：hpp+jmap+runtime

| 函数 | ParmsSize | hex | 形参 | exec (PE) | native |
|---|---|---|---|---|---|
| `ActorGetDistanceToCollision` | 56 | 0x38 | Actor@0[P] / Point@8[OCP] / TraceChannel@20[P] / ClosestPointOnCollision@24[OP] / OutDistanceToCollision@36[OP] / DrawDebugType@40[P] / ReturnValue@48[ROP] | 0x1422851A0 | 0x1422851a0 |
| `ActorLineTraceSingle` | 193 | 0xC1 | Actor@0[P] / Start@8[CP] / End@20[CP] / TraceChannel@32[P] / bTraceComplex@33[P] / DrawDebugType@34[P] / OutHit@36[OP] / ReturnValue@192[ROP] | 0x1422853D0 | 0x1422853d0 |
| `AddCellEffectToArrayBP` | 56 | 0x38 | CellEffect@0[OCP] / MagnitudeIncrease@16[P] / RankIncrease@20[P] / EquippedCellEffects@24[OCP] / ReturnValue@40[ROP] | 0x142285650 | 0x142285650 |
| `AddCellEffectsToArrayBP` | 48 | 0x30 | WorldContextObject@0[CP] / CellRowName@8[OCP] / EquippedCellEffects@16[OCP] / ReturnValue@32[ROP] | 0x142285830 | 0x142285830 |
| `AddCellSlotToArrayBP` | 40 | 0x28 | CellSlot@0[OCP] / CellSlots@8[OCP] / ReturnValue@24[ROP] | 0x1422859B0 | 0x1422859b0 |
| `ApplyArchonElementalDamage` | 112 | 0x70 | DamagedActor@0[P] / BaseDamage@8[P] / PhysicalDamage@12[P] / FlameDamage@16[P] / FrostDamage@20[P] / ShockDamage@24[P] / UmbralDamage@28[P] / RadiantDamage@32[P] … | 0x142285BE0 | 0x142285be0 |
| `ApplyArchonElementalPointDamage` | 272 | 0x110 | DamagedActor@0[P] / BaseDamage@8[P] / PhysicalDamage@12[P] / FlameDamage@16[P] / FrostDamage@20[P] / ShockDamage@24[P] / UmbralDamage@28[P] / RadiantDamage@32[P] … | 0x142286090 | 0x142286090 |
| `ApplyArchonPointDamageFromTable` | 360 | 0x168 | DamagedActor@0[P] / DamageTable@8[OCP] / HitFromDirection@112[OCP] / HitInfo@124[OCP] / EventInstigator@280[P] / DamageCauser@288[P] / DamageTypeClass@296[P] / ExtendedDamageInfo@304[OCP] … | 0x142286600 | 0x142286600 |
| `ApplyArchonRadialDamage` | 162 | 0xA2 | WorldContextObject@0[P] / PhysicalDamage@8[P] / TrueDamage@12[P] / FlameDamage@16[P] / FrostDamage@20[P] / ShockDamage@24[P] / UmbralDamage@28[P] / RadiantDamage@32[P] … | 0x142286A40 | 0x142286a40 |
| `ApplyArchonRadialDamageFromTable` | 226 | 0xE2 | WorldContextObject@0[P] / DamageTable@8[OCP] / Origin@112[OCP] / DamageRadius@124[P] / DamageFalloffCurve@128[P] / EventInstigator@136[P] / DamageCauser@144[P] / DamageTypeClass@152[P] … | 0x1422870B0 | 0x1422870b0 |
| `ApplyArchonRadialElementalDamage` | 154 | 0x9A | WorldContextObject@0[P] / FlameDamage@8[P] / FrostDamage@12[P] / ShockDamage@16[P] / UmbralDamage@20[P] / RadiantDamage@24[P] / TerraDamage@28[P] / RawElementalDamage@32[P] … | 0x142287530 | 0x142287530 |
| `ApplyArchonRadialTrueDamage` | 130 | 0x82 | WorldContextObject@0[P] / TrueDamage@8[P] / Origin@12[OCP] / DamageRadius@24[P] / DamageFalloffCurve@32[P] / EventInstigator@40[P] / DamageCauser@48[P] / DamageTypeClass@56[P] … | 0x142287B10 | 0x142287b10 |
| `ApplyArchonTrueDamage` | 80 | 0x50 | DamagedActor@0[P] / TrueDamage@8[P] / EventInstigator@16[P] / DamageCauser@24[P] / DamageTypeClass@32[P] / HitComponent@40[P] / ExtendedDamageInfo@48[OCP] | 0x142287F00 | 0x142287f00 |
| `ApplyArchonTruePointDamage` | 240 | 0xF0 | DamagedActor@0[P] / TrueDamage@8[P] / HitFromDirection@12[OCP] / HitInfo@24[OCP] / EventInstigator@184[P] / DamageCauser@192[P] / DamageTypeClass@200[P] / ExtendedDamageInfo@208[OCP] | 0x142288140 | 0x142288140 |
| `ApplyRootMotionConstantForce` | 44 | 0x2C | Actor@0[P] / AccumulateMode@8[CP] / Velocity@12[OCP] / Duration@24[P] / StrengthOverTime@32[P] / RootMotionSourceID@40[OP] | 0x142288440 | 0x142288440 |
| `ArchonLogBox` | 80 | 0x50 | Target@0[P] / BoxShape@8[P] / Text@40[P] / ObjectColor@56[P] / LogCategory@72[P] | 0x142288650 | 0x142288650 |
| `ArchonLogCircle` | 72 | 0x48 | Target@0[P] / Center@8[P] / Radius@20[P] / Segments@24[P] / Text@32[P] / Color@48[P] / LogCategory@64[P] | 0x142288840 | 0x142288840 |
| `ArchonLogLine` | 80 | 0x50 | Target@0[P] / Start@8[P] / End@20[P] / Radius@32[P] / Text@40[P] / ObjectColor@56[P] / LogCategory@72[P] | 0x142288AC0 | 0x142288ac0 |
| `ArchonLogLocation` | 68 | 0x44 | Target@0[P] / Location@8[P] / Text@24[P] / ObjectColor@40[P] / Radius@56[P] / LogCategory@60[P] | 0x142288D40 | 0x142288d40 |
| `ArchonLogString` | 25 | 0x19 | WorldContextObject@0[P] / inString@8[P] / LogInShipping@24[P] | 0x142288F70 | 0x142288f70 |
| `ArchonLogText` | 32 | 0x20 | Target@0[P] / Text@8[P] / LogCategory@24[P] | 0x142289090 | 0x142289090 |
| `ArchonLogTextWithVerbosity` | 33 | 0x21 | Target@0[P] / Text@8[P] / LogCategory@24[P] / Verbosity@32[P] | 0x1422891F0 | 0x1422891f0 |
| `AreTrialsUnlocked` | 9 | 0x9 | Player@0[P] / ReturnValue@8[ROP] | 0x142289380 | 0x142289380 |
| `BeginDeferredActorSpawnFromClass` | 88 | 0x58 | WorldContextObject@0[CP] / ActorClass@8[P] / SpawnTransform@16[P] / CollisionHandlingOverride@64[P] / Owner@72[P] / ReturnValue@80[ROP] | 0x142289410 | 0x142289410 |
| `ClampControllerInput` | 40 | 0x28 | bIsMouse@0[P] / bClamp@1[P] / AxisInput@4[P] / InputFactor@8[P] / MinClamp@12[P] / MaxClamp@16[P] / Sensitivity@20[P] / MinSensitivity@24[P] … | 0x1422899B0 | 0x1422899b0 |
| `CombineRecipes` | 48 | 0x30 | Recipe1@0[OCP] / Recipe2@16[OCP] / ReturnValue@32[ROP] | 0x142289DF0 | 0x142289df0 |
| `CompareStrings` | 36 | 0x24 | StringA@0[P] / StringB@16[P] / ReturnValue@32[ROP] | 0x14228A3E0 | 0x14228a3e0 |
| `ComponentGetDistanceToCollision` | 44 | 0x2C | Component@0[P] / Point@8[OCP] / TraceChannel@20[P] / ClosestPointOnCollision@24[OP] / DrawDebugType@36[P] / ReturnValue@40[ROP] | 0x14228A550 | 0x14228a550 |
| `ConvertCollisionChannelToObjectType` | 2 | 0x2 | CollisionChannel@0[P] / ReturnValue@1[ROP] | 0x14228A720 | 0x14228a720 |
| `ConvertCollisionChannelToTraceType` | 2 | 0x2 | CollisionChannel@0[P] / ReturnValue@1[ROP] | 0x14228A7A0 | 0x14228a7a0 |
| `ConvertLocalToUTCTime` | 16 | 0x10 | LocalTime@0[OCP] / ReturnValue@8[ROP] | 0x14228A820 | 0x14228a820 |
| `ConvertObjectTypeToCollisionChannel` | 2 | 0x2 | ObjectType@0[P] / ReturnValue@1[ROP] | 0x14228A8C0 | 0x14228a8c0 |
| `ConvertTraceTypeToCollisionChannel` | 2 | 0x2 | TraceType@0[P] / ReturnValue@1[ROP] | 0x14228A940 | 0x14228a940 |
| `ConvertUTCToLocalTime` | 16 | 0x10 | UTCTime@0[OCP] / ReturnValue@8[ROP] | 0x14228A9C0 | 0x14228a9c0 |
| `CreateActorPool` | 32 | 0x20 | PoolOwner@0[P] / ActorClass@8[P] / NumToPreallocate@16[P] / Replicates@20[P] / ReturnValue@24[ROP] | 0x14228AA60 | 0x14228aa60 |
| `CurrentGameModeHasTag` | 17 | 0x11 | WorldContextObject@0[CP] / Tag@8[CP] / ReturnValue@16[ROP] | 0x14228AD70 | 0x14228ad70 |
| `CurrentGameModeHasTags` | 41 | 0x29 | WorldContextObject@0[CP] / Tags@8[OCP] / ReturnValue@40[ROP] | 0x14228AE40 | 0x14228ae40 |
| `DebugTryHitSelf` | 32 | 0x20 | Actor@0[P] / TrueDamage@8[P] / HitFromDirection@12[OCP] / IntensityTag@24[OCP] | 0x14228AF40 | 0x14228af40 |
| `DoesPlayerHaveAttribute` | 25 | 0x19 | Player@0[P] / Attribute@8[CP] / ReturnValue@24[ROP] | 0x14228B490 | 0x14228b490 |
| `ElementMatches` | 4 | 0x4 | ElementRequirementType@0[P] / ElementToCheck@1[P] / OptionalSpecificRequiredElement@2[P] / ReturnValue@3[ROP] | 0x14228B5C0 | 0x14228b5c0 |
| `EvaluateProgressionUnlockCriteria` | 137 | 0x89 | UnlockCriteria@0[OCP] / InPlayerController@128[CP] / ReturnValue@136[ROP] | 0x14228B7B0 | 0x14228b7b0 |
| `ExecuteCommand` | 49 | 0x31 | CmdString@0[OCP] / ParamList@24[OCP] / WorldContextObject@40[P] / ReturnValue@48[ROP] | 0x14228B930 | 0x14228b930 |
| `ExtractRootMotionFromMontage` | 64 | 0x40 | Montage@0[P] / StartTime@8[P] / EndTime@12[P] / ReturnValue@16[ROP] | 0x14228BAE0 | 0x14228bae0 |
| `FilterComponents` | 88 | 0x58 | WorldContextObject@0[P] / CollisionShape@8[P] / HitComponentsIn@16[OCP] / ConeAngleDegrees@32[P] / ConeRotation@36[P] / ConeLocation@48[P] / WedgeStartAngle@60[P] / WedgeEndAngle@64[P] … | 0x14228BC30 | 0x14228bc30 |
| `FilterComponentsByCone_Native` | 72 | 0x48 | WorldContextObject@0[P] / HitComponentsIn@8[OCP] / ConeAngleDegrees@24[P] / ConeRotation@28[P] / ConeLocation@40[P] / ComponentsOut@56[OP] | 0x14228BF70 | 0x14228bf70 |
| `FilterComponentsByWedgeCheck_Native` | 80 | 0x50 | WorldContextObject@0[P] / HitComponentsIn@8[OCP] / ConeRotation@24[P] / ConeLocation@36[P] / WedgeStartAngle@48[P] / WedgeEndAngle@52[P] / WedgeWidth@56[P] / ComponentsOut@64[OP] | 0x14228C1A0 | 0x14228c1a0 |
| `FindDistanceToNavMeshWall` | 52 | 0x34 | WorldContextObject@0[P] / NavigationFilter@8[P] / StartLoc@16[OCP] / MaxDistance@28[P] / bHitWall@32[OP] / ClosestPointOnWall@36[OP] / DistanceToWall@48[OP] | 0x14228FD50 | 0x14228fd50 |
| `FindKeybindingByName` | 41 | 0x29 | PlayerController@0[CP] / Name@8[OCP] / Key@16[OP] / ReturnValue@40[ROP] | 0x14228FF90 | 0x14228ff90 |
| `FindMontageWithMatchingRootMotion` | 40 | 0x28 | Montages@0[OCP] / TraversalVector@16[OCP] / ReturnValue@32[ROP] | 0x1422900F0 | 0x1422900f0 |
| `FinishSpawningActor` | 72 | 0x48 | Actor@0[P] / SpawnTransform@16[P] / ReturnValue@64[ROP] | 0x1422901F0 | 0x1422901f0 |
| `GetActorFeetLocation` | 20 | 0x14 | MovementComponent@0[CP] / ReturnValue@8[ROP] | 0x142290410 | 0x142290410 |
| `GetAdjacentBones` | 32 | 0x20 | Mesh@0[P] / StartBone@8[P] / AdjacentBones@16[OP] | 0x142290530 | 0x142290530 |
| `GetAllPermanentCellEffects` | 1376 | 0x560 | WorldContextObject@0[CP] / CatalogRowData@8[OCP] / ItemLevel@1352[P] / ReturnValue@1360[ROP] | 0x142290650 | 0x142290650 |
| `GetAllowedRegions` | 16 | 0x10 | OutRegions@0[OP] | 0x1422908B0 | 0x1422908b0 |
| `GetAnimSequenceNotifies` | 24 | 0x18 | Sequence@0[P] / OutNotifies@8[OP] | 0x142290970 | 0x142290970 |
| `GetApproximateRotatedTranslationFromMontage` | 84 | 0x54 | Character@0[P] / Montage@8[P] / Start@16[P] / End@20[P] / DesiredRotation@24[P] / Out@32[OP] / StepSize@80[P] | 0x142290A70 | 0x7ff68dd60a70 |
| `GetArchonCatalog` | 16 | 0x10 | WorldContextObject@0[CP] / ReturnValue@8[ROP] | 0x142290CE0 | 0x142290ce0 |
| `GetArchonContextMenuManager` | 16 | 0x10 | WorldContextObject@0[CP] / ReturnValue@8[ROP] | 0x142290D70 | 0x142290d70 |
| `GetArchonEditorUserSettings` | 16 | 0x10 | WorldContextObject@0[P] / ReturnValue@8[ROP] | 0x142290E00 | 0x142290e00 |
| `GetArchonGameState` | 16 | 0x10 | WorldContextObject@0[CP] / ReturnValue@8[ROP] | 0x142290E90 | 0x142290e90 |
| `GetArchonGameUserSettings` | 8 | 0x8 | ReturnValue@0[ROP] | 0x142290F20 | 0x142290f20 |
| `GetArchonGlobalTuning` | 16 | 0x10 | WorldContextObject@0[CP] / ReturnValue@8[ROP] | 0x142290F50 | 0x142290f50 |
| `GetArchonGlobalUI` | 16 | 0x10 | WorldContextObject@0[CP] / ReturnValue@8[ROP] | 0x142290FE0 | 0x142290fe0 |
| `GetArchonLocalPlayer` | 16 | 0x10 | WorldContextObject@0[CP] / ReturnValue@8[ROP] | 0x142291070 | 0x142291070 |
| `GetArchonLocalPlayerController` | 16 | 0x10 | WorldContextObject@0[CP] / ReturnValue@8[ROP] | 0x142291100 | 0x142291100 |
| `GetArchonOnlineSessionClient` | 16 | 0x10 | WorldContextObject@0[CP] / ReturnValue@8[ROP] | 0x142291190 | 0x142291190 |
| `GetArchonSocialManager` | 16 | 0x10 | WorldContextObject@0[CP] / ReturnValue@8[ROP] | 0x142291220 | 0x142291220 |
| `GetArmorResistanceAtLevel` | 156 | 0x9C | ArmorResistanceData@0[OCP] / ResistanceToGet@144[P] / ItemLevel@148[P] / ReturnValue@152[ROP] | 0x1422912B0 | 0x1422912b0 |
| `GetArmourResistance` | 20 | 0x14 | Armour@0[P] / InvItem@8[P] / ReturnValue@16[ROP] | 0x142291470 | 0x142291470 |
| `GetBinaryChangelist` | 4 | 0x4 | ReturnValue@0[ROP] | 0x142291560 | 0x142291560 |
| `GetBoneTransform` | 80 | 0x50 | SkeletalMesh@0[P] / BoneName@8[P] / BoneSpace@16[P] / ReturnValue@32[ROP] | 0x142291590 | 0x142291590 |
| `GetCatalogArmourResistance` | 32 | 0x20 | WorldContextObject@0[P] / ItemId@8[P] / ItemLevel@24[CP] / ReturnValue@28[ROP] | 0x142291810 | 0x142291810 |
| `GetCatalogWeaponPower` | 32 | 0x20 | WorldContextObject@0[P] / ItemId@8[P] / LevelLevel@24[P] / ReturnValue@28[ROP] | 0x142291940 | 0x142291940 |
| `GetCellSlotsForCellContainerData` | 1368 | 0x558 | ItemLevel@0[P] / CellContainerData@8[OCP] / ReturnValue@1352[ROP] | 0x142291A70 | 0x142291a70 |
| `GetChangelist` | 4 | 0x4 | ReturnValue@0[ROP] | 0x142291560 | 0x142291560 |
| `GetChatClient` | 16 | 0x10 | WorldContextObject@0[P] / ReturnValue@8[ROP] | 0x142291C80 | 0x142291c80 |
| `GetChildBones` | 32 | 0x20 | ParentBone@0[P] / SkeletalMeshComponent@8[P] / ReturnValue@16[ROP] | 0x142291D10 | 0x142291d10 |
| `GetChildBonesByIndex` | 32 | 0x20 | ParentBone@0[P] / SkeletalMeshComponent@8[P] / ReturnValue@16[ROP] | 0x142291E20 | 0x142291e20 |
| `GetClassFromStringClassReference` | 32 | 0x20 | ClassName@0[P] / ReturnValue@24[ROP] | 0x142291F30 | 0x142291f30 |
| `GetCombinedRecipe` | 64 | 0x40 | RecipePatternTableRow@0[OCP] / RowName@40[OCP] / ReturnValue@48[ROP] | 0x142292120 | 0x142292120 |
| `GetComponentImplementingInterface` | 25 | 0x19 | Actor@0[CP] / Interface@8[CP] / Component@16[OP] / Found@24[OP] | 0x1422922E0 | 0x1422922e0 |
| `GetContentChangelist` | 4 | 0x4 | ReturnValue@0[ROP] | 0x142291560 | 0x142291560 |
| `GetContentDate` | 16 | 0x10 | ReturnValue@0[ROP] | 0x142292450 | 0x142292450 |
| `GetCurrentGameModeType` | 9 | 0x9 | WorldContextObject@0[CP] / ReturnValue@8[ROP] | 0x1422924D0 | 0x1422924d0 |
| `GetCurrentHuntPassSeasonTrackId` | 24 | 0x18 | WorldContextObject@0[CP] / ReturnValue@8[ROP] | 0x142292560 | 0x142292560 |
| `GetCurrentIslandGameModeType` | 9 | 0x9 | WorldContextObject@0[CP] / ReturnValue@8[ROP] | 0x142292630 | 0x142292630 |
| `GetCurrentTrialType` | 10 | 0xA | WorldContextObject@0[CP] / Difficulty@8[OP] / ReturnValue@9[ROP] | 0x1422926C0 | 0x1422926c0 |
| `GetCurveTimeAtValue` | 24 | 0x18 | Sequence@0[CP] / ExplicitValue@8[P] / CurveName@12[P] / ReturnValue@20[ROP] | 0x1422927A0 | 0x1422927a0 |
| `GetCurveValueAtTime` | 24 | 0x18 | Sequence@0[CP] / ExplicitTime@8[P] / CurveName@12[P] / ReturnValue@20[ROP] | 0x1422928B0 | 0x1422928b0 |
| `GetDataTableRowFromName_Generic` | 33 | 0x21 | Table@0[P] / RowName@8[P] / RowTypeStruct@16[OCP] / OutRow@24[OP] / ReturnValue@32[ROP] | 0x1422929C0 | 0x1422929c0 |
| `GetDataTableRowNamesForStruct` | 24 | 0x18 | CustomStruct@0[OCP] / ReturnValue@8[ROP] | 0x142292CA0 | 0x142292ca0 |
| `GetDisplayName` | 48 | 0x30 | Key@0[OCP] / ReturnValue@24[ROP] | 0x142292E60 | 0x142292e60 |
| `GetElementalResist` | 16 | 0x10 | Actor@0[P] / Element@8[P] / ReturnValue@12[ROP] | 0x142292F90 | 0x142292f90 |
| `GetEquippedArrivalAnimSequence` | 49 | 0x31 | Controller@0[P] / OutAnimSequenceAsset@8[OP] / ReturnValue@48[ROP] | 0x142293060 | 0x142293060 |
| `GetFriendsClient` | 16 | 0x10 | WorldContextObject@0[P] / ReturnValue@8[ROP] | 0x142293160 | 0x142293160 |
| `GetGameMode` | 16 | 0x10 | WorldContextObject@0[CP] / ReturnValue@8[ROP] | 0x1422931F0 | 0x1422931f0 |
| `GetGameTimeInSeconds` | 12 | 0xC | WorldContextObject@0[P] / ReturnValue@8[ROP] | 0x1422932C0 | 0x1422932c0 |
| `GetHuntRewards` | 94 | 0x5E | Player@0[P] / PlayerHuntId@8[OCP] / Rewards@16[OP] / ConditionalRewards@32[OP] / bHasRestrictingItem@48[OP] / TimeUntilNextReward@56[OP] / RestrictingItemDisplayName@64[OP] / RestrictingItemAmountRemaining@88[OP] … | 0x142293350 | 0x142293350 |
| `GetHunts` | 16 | 0x10 | WorldContextObject@0[CP] / ReturnValue@8[ROP] | 0x1422938F0 | 0x1422938f0 |
| `GetLevelSequenceActorAnimations` | 32 | 0x20 | LevelSequencePlayer@0[P] / SequenceActor@8[CP] / ReturnValue@16[ROP] | 0x1422939A0 | 0x1422939a0 |
| `GetLevelSequenceActorsOfClass` | 40 | 0x28 | WorldContextObject@0[P] / LevelSequence@8[P] / ActorClass@16[CP] / ReturnValue@24[ROP] | 0x142293AB0 | 0x142293ab0 |
| `GetLocalArchonCharacter` | 16 | 0x10 | WorldContextObject@0[CP] / ReturnValue@8[ROP] | 0x142293BF0 | 0x142293bf0 |
| `GetLocalPlayerGauntletLevel` | 12 | 0xC | Player@0[P] / ReturnValue@8[ROP] | 0x142293C80 | 0x142293c80 |
| `GetLocalPlayerHuntId` | 16 | 0x10 | Player@0[P] / ReturnValue@8[ROP] | 0x142293D10 | 0x142293d10 |
| `GetLoggingStats` | 24 | 0x18 | ReturnValue@0[ROCP] | 0x142293DA0 | 0x142293da0 |
| `GetMontagesForObject` | 24 | 0x18 | Object@0[CP] / Montages@8[OP] | 0x142293E20 | 0x142293e20 |
| `GetMultiplierByType` | 120 | 0x78 | DamageData@0[OCP] / Type@112[P] / ReturnValue@116[ROP] | 0x142293F00 | 0x142293f00 |
| `GetNetIdFromPlayerName` | 64 | 0x40 | WorldContextObject@0[P] / PlayerName@8[P] / ReturnValue@24[ROP] | 0x142294070 | 0x142294070 |
| `GetNetIdFromPlayerState` | 56 | 0x38 | WorldContextObject@0[P] / PlayerState@8[P] / ReturnValue@16[ROP] | 0x1422941B0 | 0x1422941b0 |
| `GetNotifies` | 24 | 0x18 | Montage@0[P] / OutNotifies@8[OP] | 0x142290970 | 0x142290970 |
| `GetNotifyAtTime` | 209 | 0xD1 | Montage@0[P] / NotifyType@8[P] / Time@16[P] / OutNotify@24[OP] / ReturnValue@208[ROP] | 0x1422942D0 | 0x1422942d0 |
| `GetNotifyEndTime` | 188 | 0xBC | Target@0[OCP] / ReturnValue@184[ROP] | 0x1422944B0 | 0x1422944b0 |
| `GetNotifyStartAndEnd` | 24 | 0x18 | Montage@0[P] / NotifyType@8[P] / OutStartTime@16[OP] / OutEndTime@20[OP] | 0x1422945E0 | 0x1422945e0 |
| `GetNotifyStartTime` | 188 | 0xBC | Target@0[OCP] / ReturnValue@184[ROP] | 0x142294740 | 0x142294740 |
| `GetNumHttpRequestsCounter` | 8 | 0x8 | OutNumHttpRequestsCounter@0[OP] / OutProgressionNumHttpRequests@4[OP] | 0x142294870 | 0x142294870 |
| `GetObjectFullPath` | 24 | 0x18 | TheObject@0[CP] / ReturnValue@8[ROP] | 0x142294950 | 0x142294950 |
| `GetOnlineSessionId` | 24 | 0x18 | WorldContextObject@0[P] / ReturnValue@8[ROP] | 0x142294A20 | 0x142294a20 |
| `GetOpposingElementType` | 2 | 0x2 | ElementType@0[P] / ReturnValue@1[ROP] | 0x142294AF0 | 0x142294af0 |
| `GetOuter` | 16 | 0x10 | Object@0[P] / ReturnValue@8[ROP] | 0x142294B70 | 0x142294b70 |
| `GetPartyFinder` | 16 | 0x10 | WorldContextObject@0[P] / ReturnValue@8[ROP] | 0x142294C00 | 0x142294c00 |
| `GetPathCostForActor` | 49 | 0x31 | Actor@0[CP] / PathStart@8[OCP] / PathEnd@20[OCP] / PathCost@32[OP] / FilterClass@40[P] / ReturnValue@48[ROP] | 0x142294C90 | 0x142294c90 |
| `GetPlayerFromCharacterId` | 32 | 0x20 | WorldContextObject@0[P] / CharacterId@8[P] / ReturnValue@24[ROP] | 0x142294E80 | 0x142294e80 |
| `GetPlayerStartForPlayer` | 24 | 0x18 | PlayerState@0[CP] / StartGroup@8[P] / ReturnValue@16[ROP] | 0x142294F60 | 0x142294f60 |
| `GetPlayerStateFromNetId` | 56 | 0x38 | WorldContextObject@0[P] / PlayerNetId@8[OCP] / ReturnValue@48[ROP] | 0x142295030 | 0x142295030 |
| `GetPlayerStateFromPlayerName` | 32 | 0x20 | WorldContextObject@0[P] / PlayerName@8[P] / ReturnValue@24[ROP] | 0x142295170 | 0x142295170 |
| `GetPlayerStatesAndCharacters` | 48 | 0x30 | WorldContextObject@0[P] / bIncludeBots@8[P] / PlayerStates@16[OP] / PlayerCharacters@32[OP] | 0x142295250 | 0x142295250 |
| `GetPostResistDamageByType` | 120 | 0x78 | DamageData@0[OCP] / Type@112[P] / ReturnValue@116[ROP] | 0x1422953E0 | 0x1422953e0 |
| `GetPreMitigationDamageByType` | 120 | 0x78 | DamageData@0[OCP] / Type@112[P] / ReturnValue@116[ROP] | 0x142295550 | 0x142295550 |
| `GetPredictedCharacterHorizontalMovement` | 24 | 0x18 | Actor@0[CP] / PredictionTime@8[P] / PredictedLocation@12[OP] | 0x1422956C0 | 0x1422956c0 |
| `GetPrimaryElementalTypeFromTagContainer` | 33 | 0x21 | TagContainer@0[OCP] / ReturnValue@32[ROP] | 0x1422957D0 | 0x1422957d0 |
| `GetPrimaryElementalTypeFromTags` | 9 | 0x9 | ASC@0[CP] / ReturnValue@8[ROP] | 0x142295890 | 0x142295890 |
| `GetPrimaryPhysicalTypeFromTagContainer` | 33 | 0x21 | TagContainer@0[OCP] / ReturnValue@32[ROP] | 0x142295920 | 0x142295920 |
| `GetPrimaryPhysicalTypeFromTags` | 9 | 0x9 | ASC@0[CP] / ReturnValue@8[ROP] | 0x1422959E0 | 0x1422959e0 |
| `GetPrimitiveOverlappingComponents_Native` | 124 | 0x7C | WorldContextObject@0[P] / InPrimitiveComponent@8[P] / Instigator@16[P] / CanDamageInstigator@24[P] / DamageSource@32[P] / CanDamageDamageSource@40[P] / CollisionRadius@44[P] / OutHitComponents@48[OP] … | 0x142295A70 | 0x7ff68dd65a70 |
| `GetRefPoseBoneTransform` | 64 | 0x40 | Skeleton@0[CP] / Bone@8[P] / ReturnValue@16[ROP] | 0x142295FB0 | 0x142295fb0 |
| `GetResistanceDeltaByType` | 120 | 0x78 | DamageData@0[OCP] / Type@112[P] / ReturnValue@116[ROP] | 0x1422960B0 | 0x1422960b0 |
| `GetSavedBoneTransform` | 96 | 0x60 | Found@0[OP] / AnimInstance@8[P] / CachedPoseName@16[P] / BoneName@24[P] / Space@32[P] / ReturnValue@48[ROP] | 0x142296220 | 0x142296220 |
| `GetSocketLocation_WeaponSeparation` | 28 | 0x1C | Target@0[P] / InSocketName@8[P] / ReturnValue@16[ROP] | 0x142296590 | 0x142296590 |
| `GetSocketRotation_WeaponSeparation` | 28 | 0x1C | Target@0[P] / InSocketName@8[P] / ReturnValue@16[ROP] | 0x142296670 | 0x142296670 |
| `GetSocketTransform_WeaponSeparation` | 80 | 0x50 | Target@0[P] / InSocketName@8[P] / TransformSpace@16[P] / ReturnValue@32[ROP] | 0x142296750 | 0x142296750 |
| `GetStreamingLevels` | 24 | 0x18 | WorldContextObject@0[P] / ReturnValue@8[ROP] | 0x1422968A0 | 0x1422968a0 |
| `GetStructFullPropertyName` | 32 | 0x20 | Struct@0[P] / SimplePropertyName@8[P] / ReturnValue@24[ROP] | 0x1422969C0 | 0x1422969c0 |
| `GetStructPropertyNames` | 24 | 0x18 | Struct@0[P] / ReturnValue@8[ROP] | 0x142296AE0 | 0x142296ae0 |
| `GetTagForElement` | 12 | 0xC | ElementType@0[P] / ReturnValue@4[ROCP] | 0x142296BB0 | 0x142296bb0 |
| `GetTagForPhysicalType` | 12 | 0xC | PhysicalType@0[P] / ReturnValue@4[ROCP] | 0x142296C40 | 0x142296c40 |
| `GetTimeRemainingForEndOfTrialDecision` | 12 | 0xC | WorldContextObject@0[CP] / ReturnValue@8[ROP] | 0x142296CD0 | 0x142296cd0 |
| `GetTotalWeaponPower` | 20 | 0x14 | Weapon@0[P] / InvItem@8[P] / ReturnValue@16[ROP] | 0x142296D60 | 0x142296d60 |
| `GetValueOfSignificance` | 5 | 0x5 | Significance@0[P] / OutputPins@4[OP] | 0x142296E30 | 0x142296e30 |
| `GetVisualLoggerScrubTime` | 4 | 0x4 | ReturnValue@0[ROP] | 0x142296F00 | 0x142296f00 |
| `GetWeaponPowerAtLevel` | 468 | 0x1D4 | WeaponPowerData@0[OCP] / PowerToGet@456[P] / ItemLevel@460[P] / ReturnValue@464[ROP] | 0x142296F30 | 0x142296f30 |
| `GetWorldDeltaSeconds` | 12 | 0xC | WorldContextObject@0[CP] / ReturnValue@8[ROP] | 0x142297100 | 0x142297100 |
| `GetWorldLocationFromComponent` | 168 | 0xA8 | InHit@0[OCP] / ReturnValue@156[ROP] | 0x142297190 | 0x142297190 |
| `IsCombatEnabled` | 9 | 0x9 | WorldContextObject@0[P] / ReturnValue@8[ROP] | 0x1422972F0 | 0x1422972f0 |
| `IsFollowedPlayerInReplay` | 9 | 0x9 | Actor@0[CP] / ReturnValue@8[ROP] | 0x142297410 | 0x142297410 |
| `IsGamepadKey` | 25 | 0x19 | Key@0[OCP] / ReturnValue@24[ROP] | 0x1422974A0 | 0x1422974a0 |
| `IsInCity` | 9 | 0x9 | WorldContextObject@0[P] / ReturnValue@8[ROP] | 0x142297570 | 0x142297570 |
| `IsInEditor` | 9 | 0x9 | WorldContextObject@0[P] / ReturnValue@8[ROP] | 0x142297600 | 0x142297600 |
| `IsInIsland` | 9 | 0x9 | WorldContextObject@0[P] / ReturnValue@8[ROP] | 0x142297690 | 0x142297690 |
| `IsInIslandGameModeType` | 10 | 0xA | WorldContextObject@0[P] / InIslandGameMode@8[OCP] / ReturnValue@9[ROP] | 0x142297720 | 0x142297720 |
| `IsInLobby` | 9 | 0x9 | WorldContextObject@0[P] / ReturnValue@8[ROP] | 0x142297800 | 0x142297800 |
| `IsInReplay` | 9 | 0x9 | WorldContextObject@0[P] / ReturnValue@8[ROP] | 0x142297890 | 0x142297890 |
| `IsInTrainingGround` | 9 | 0x9 | WorldContextObject@0[P] / ReturnValue@8[ROP] | 0x142297920 | 0x142297920 |
| `IsLocalCharacter` | 9 | 0x9 | Actor@0[CP] / ReturnValue@8[ROP] | 0x1422979B0 | 0x1422979b0 |
| `IsLocalPlayerCharacterId` | 25 | 0x19 | WorldContextObject@0[P] / CharacterId@8[P] / ReturnValue@24[ROP] | 0x142297A40 | 0x142297a40 |
| `IsLocalPlayerUniqueId` | 57 | 0x39 | WorldContextObject@0[P] / LocalUserIndex@8[P] / PlayerId@16[OCP] / ReturnValue@56[ROP] | 0x142297B20 | 0x142297b20 |
| `IsPlayInEditor` | 9 | 0x9 | WorldContextObject@0[P] / ReturnValue@8[ROP] | 0x142297D30 | 0x142297d30 |
| `IsShipping` | 1 | 0x1 | ReturnValue@0[ROP] | 0x140ACF680 | 0x140acf680 |
| `IsValidCast` | 50 | 0x32 | Instance@0[P] / SoftTargetClass@8[P] / NullHandling@48[P] / ReturnValue@49[ROP] | 0x142298360 | 0x142298360 |
| `IsValidNetId` | 41 | 0x29 | NetId@0[OCP] / ReturnValue@40[ROP] | 0x1422984E0 | 0x1422984e0 |
| `IsViewingPaperDoll` | 9 | 0x9 | WorldContextObject@0[P] / ReturnValue@8[ROP] | 0x1422985D0 | 0x1422985d0 |
| `IsVisualLoggerEnabled` | 1 | 0x1 | ReturnValue@0[ROP] | 0x14227BF80 | 0x14227bf80 |
| `IsVisualLoggerPaused` | 1 | 0x1 | ReturnValue@0[ROP] | 0x14227BF80 | 0x14227bf80 |
| `IsWeaponDamage` | 33 | 0x21 | DamageTags@0[OCP] / ReturnValue@32[ROP] | 0x142298660 | 0x142298660 |
| `MakeOutgoingGameplayEffectSpecForActor` | 48 | 0x30 | GameplayAbility@0[CP] / Actor@8[CP] / GameplayEffectClass@16[P] / Level@24[P] / ReturnValue@32[ROP] | 0x142299AB0 | 0x142299ab0 |
| `MitigateAndScaleDamage` | 136 | 0x88 | SourceActor@0[P] / PreMitigationDamages@8[OCP] / PostResistDamages@24[OCP] / SelfPostModifiers@40[OCP] / TargetPostModifiers@56[OCP] / Multipliers@72[OCP] / GlobalSelfPostMitigationMultiplier@88[CP] / GlobalTargetPostMitigationMultiplier@92[CP] … | 0x142299C90 | 0x142299c90 |
| `Not_IsValidCast` | 49 | 0x31 | Instance@0[P] / SoftTargetClass@8[P] / ReturnValue@48[ROP] | 0x14229A1A0 | 0x14229a1a0 |
| `PassesQuestRequirements` | 26 | 0x1A | PlayerController@0[CP] / Requirements@8[OCP] / RequirementCondition@24[P] / ReturnValue@25[ROP] | 0x14229A500 | 0x14229a500 |
| `PathHitsNavMesh` | 125 | 0x7D | Identifier@0[P] / WorldContext@16[P] / Path@24[OCP] / WorldSpace@40[P] / OutHitPoint@44[OP] / OutUsesNavLinkTraversal@56[OP] / OutPathPercentageBeforeHit@60[OP] / OutFoundNavMesh@64[OP] … | 0x14229A630 | 0x14229a630 |
| `ProjectPointToNavigationForActor` | 60 | 0x3C | Actor@0[CP] / Point@8[OCP] / ProjectedPoint@20[OP] / Success@32[OP] / FilterClass@40[P] / QueryExtent@48[CP] | 0x14229AC80 | 0x14229ac80 |
| `RegexSearch` | 48 | 0x30 | Input@0[P] / pattern@16[P] / ReturnValue@32[ROP] | 0x14229B1E0 | 0x14229b1e0 |
| `RemoveRootMotionSourceByID` | 12 | 0xC | Actor@0[P] / RootMotionSourceID@8[P] | 0x14229B430 | 0x14229b430 |
| `ReplaceLevelSequenceAnim` | 32 | 0x20 | LevelSequencePlayer@0[P] / SequenceActor@8[CP] / AnimSequenceToReplace@16[P] / NewAnimSequence@24[P] | 0x14229B4F0 | 0x14229b4f0 |
| `ReplaceSequenceActor` | 32 | 0x20 | LevelSequencePlayer@0[P] / ActorToReplace@8[CP] / ClassOfActorToReplace@16[CP] / NewActor@24[P] | 0x14229B640 | 0x14229b640 |
| `ResetDynamics` | 8 | 0x8 | AnimInstance@0[P] | 0x14229B790 | 0x14229b790 |
| `ResetNumHttpRequestsCounter` | 0 | 0x0 |  | 0x14229B810 | 0x14229b810 |
| `ResetSequenceActors` | 8 | 0x8 | LevelSequencePlayer@0[P] | 0x14229B830 | 0x14229b830 |
| `SGreaterThan` | 33 | 0x21 | StringA@0[P] / StringB@16[P] / ReturnValue@32[ROP] | 0x14229B8B0 | 0x14229b8b0 |
| `SLessThan` | 33 | 0x21 | StringA@0[P] / StringB@16[P] / ReturnValue@32[ROP] | 0x14229BA20 | 0x14229ba20 |
| `SerializeStructForDataTable` | 32 | 0x20 | RowName@0[OCP] / CustomStruct@8[OCP] / ReturnValue@16[ROP] | 0x14229BB90 | 0x14229bb90 |
| `SetBoneTranslationRetargetingMode` | 14 | 0xE | Skeleton@0[P] / BoneIndex@8[CP] / NewRetargetingMode@12[P] / bChildrenToo@13[P] | 0x14229BD50 | 0x14229bd50 |
| `SetLevelSequenceAnimTrackActive` | 25 | 0x19 | LevelSequencePlayer@0[P] / SequenceActor@8[CP] / AnimSequence@16[P] / Active@24[P] | 0x14229C220 | 0x14229c220 |
| `SetMultiplierByType` | 232 | 0xE8 | DamageData@0[OP] / Type@112[P] / Value@116[P] / ReturnValue@120[ROP] | 0x14229C370 | 0x14229c370 |
| `SetPostResistDamageByType` | 232 | 0xE8 | DamageData@0[OP] / Type@112[P] / Value@116[P] / ReturnValue@120[ROP] | 0x14229C510 | 0x14229c510 |
| `SetPreMitigationDamageByType` | 232 | 0xE8 | DamageData@0[OP] / Type@112[P] / Value@116[P] / ReturnValue@120[ROP] | 0x14229C6B0 | 0x14229c6b0 |
| `SetResistanceDeltaByType` | 232 | 0xE8 | DamageData@0[OP] / Type@112[P] / Value@116[P] / ReturnValue@120[ROP] | 0x14229C850 | 0x14229c850 |
| `SetScalarParameterOnMaterials` | 28 | 0x1C | Materials@0[OCP] / Parameter@16[CP] / Value@24[CP] | 0x14229C9F0 | 0x14229c9f0 |
| `SetShapeComponentAreaClass` | 16 | 0x10 | Target@0[P] / AreaClass@8[P] | 0x14229CBB0 | 0x14229cbb0 |
| `SetTextureParameterValueOnMaterials` | 32 | 0x20 | Materials@0[OCP] / Parameter@16[CP] / Value@24[P] | 0x14229CC70 | 0x14229cc70 |
| `SetVectorParameterOnMaterials` | 40 | 0x28 | Materials@0[OCP] / Parameter@16[CP] / Value@24[CP] | 0x14229CDA0 | 0x14229cda0 |
| `SortComponentsByDistance` | 48 | 0x30 | Components@0[OCP] / Point@16[OCP] / SortedComponents@32[OP] | 0x14229CEF0 | 0x14229cef0 |
| `SortComponentsByForwardAngle` | 40 | 0x28 | Components@0[OCP] / Source@16[CP] / SortedComponents@24[OP] | 0x14229D050 | 0x14229d050 |
| `SortPlayersByHealth` | 40 | 0x28 | Players@0[OCP] / Reversed@16[P] / SortedPlayers@24[OP] | 0x14229D1A0 | 0x14229d1a0 |
| `SpawnActorFromClassWrapper` | 96 | 0x60 | WorldContextObject@0[P] / Class@8[P] / Transform@16[OCP] / Owner@64[P] / Instigator@72[P] / CollisionHandling@80[P] / ReturnValue@88[ROP] | 0x14229D300 | 0x14229d300 |
| `SpawnEmitterAttached_WeaponSeparation` | 72 | 0x48 | EmitterTemplate@0[P] / AttachToComponent@8[P] / AttachPointName@16[P] / Location@24[P] / Rotation@36[P] / Scale@48[P] / LocationType@60[P] / bAutoDestroy@61[P] … | 0x14229D530 | 0x14229d530 |
| `TickFilterHelper` | 11 | 0xB | Actor@0[P] / Where@8[P] / Whom@9[P] / ReturnValue@10[ROP] | 0x14229DB70 | 0x14229db70 |
| `ToSoftObjectReference` | 56 | 0x38 | PathString@0[P] / ReturnValue@16[ROP] | 0x14229DC70 | 0x14229dc70 |
| `ToString` | 40 | 0x28 | Key@0[OCP] / ReturnValue@24[ROP] | 0x14229DD40 | 0x14229dd40 |
| `TryExecuteCommand` | 33 | 0x21 | CmdString@0[OCP] / WorldContextObject@24[P] / ReturnValue@32[ROP] | 0x14229E050 | 0x14229e050 |
| `UnpackRankedCellEffectsBP` | 40 | 0x28 | WorldContextObject@0[CP] / CellEffectsList@8[OCP] / ReturnValue@24[ROP] | 0x14229E1A0 | 0x14229e1a0 |
| `UpdateComponentLocationFromWorld` | 312 | 0x138 | Hit@0[OCP] / ReturnValue@156[ROP] | 0x14229E2D0 | 0x14229e2d0 |
| `UseHolidayBuildNewGameFlow` | 1 | 0x1 | ReturnValue@0[ROP] | 0x14229E450 | 0x14229e450 |
| `WeaponSeparationBoneNameFixup` | 16 | 0x10 | BoneName@0[P] / ReturnValue@8[ROP] | 0x14229E480 | 0x14229e480 |

### `KismetSystemLibrary`

- 全名：`/Script/Engine.KismetSystemLibrary`
- 父类：`BlueprintFunctionLibrary`　大小：**40 (0x28)**　对齐：8　来源：hpp+jmap+runtime

| 函数 | ParmsSize | hex | 形参 | exec (PE) | native |
|---|---|---|---|---|---|
| `AddFloatHistorySample` | 72 | 0x48 | Value@0[P] / FloatHistory@8[OCP] / ReturnValue@40[ROP] | 0x1443B73D0 | 0x7ff68fe873d0 |
| `BeginTransaction` | 52 | 0x34 | Context@0[P] / Description@16[P] / PrimaryObject@40[P] / ReturnValue@48[ROP] | 0x1443B7540 | 0x7ff68fe87540 |
| `BoxOverlapActors` | 89 | 0x59 | WorldContextObject@0[CP] / BoxPos@8[CP] / BoxExtent@20[P] / ObjectTypes@32[OCP] / ActorClassFilter@48[P] / ActorsToIgnore@56[OCP] / OutActors@72[OP] / ReturnValue@88[ROP] | 0x1443B76D0 | 0x7ff68fe876d0 |
| `BoxOverlapComponents` | 89 | 0x59 | WorldContextObject@0[CP] / BoxPos@8[CP] / Extent@20[P] / ObjectTypes@32[OCP] / ComponentClassFilter@48[P] / ActorsToIgnore@56[OCP] / OutComponents@72[OP] / ReturnValue@88[ROP] | 0x1443B7960 | 0x7ff68fe87960 |
| `BoxTraceMulti` | 145 | 0x91 | WorldContextObject@0[CP] / Start@8[CP] / End@20[CP] / HalfSize@32[P] / Orientation@44[CP] / TraceChannel@56[P] / bTraceComplex@57[P] / ActorsToIgnore@64[OCP] … | 0x1443B7BF0 | 0x7ff68fe87bf0 |
| `BoxTraceMultiByProfile` | 153 | 0x99 | WorldContextObject@0[CP] / Start@8[CP] / End@20[CP] / HalfSize@32[P] / Orientation@44[CP] / ProfileName@56[P] / bTraceComplex@64[P] / ActorsToIgnore@72[OCP] … | 0x1443B80B0 | 0x7ff68fe880b0 |
| `BoxTraceMultiForObjects` | 161 | 0xA1 | WorldContextObject@0[CP] / Start@8[CP] / End@20[CP] / HalfSize@32[CP] / Orientation@44[CP] / ObjectTypes@56[OCP] / bTraceComplex@72[P] / ActorsToIgnore@80[OCP] … | 0x1443B8570 | 0x7ff68fe88570 |
| `BoxTraceSingle` | 281 | 0x119 | WorldContextObject@0[CP] / Start@8[CP] / End@20[CP] / HalfSize@32[CP] / Orientation@44[CP] / TraceChannel@56[P] / bTraceComplex@57[P] / ActorsToIgnore@64[OCP] … | 0x1443B8A40 | 0x7ff68fe88a40 |
| `BoxTraceSingleByProfile` | 289 | 0x121 | WorldContextObject@0[CP] / Start@8[CP] / End@20[CP] / HalfSize@32[CP] / Orientation@44[CP] / ProfileName@56[P] / bTraceComplex@64[P] / ActorsToIgnore@72[OCP] … | 0x1443B8F40 | 0x7ff68fe88f40 |
| `BoxTraceSingleForObjects` | 297 | 0x129 | WorldContextObject@0[CP] / Start@8[CP] / End@20[CP] / HalfSize@32[CP] / Orientation@44[CP] / ObjectTypes@56[OCP] / bTraceComplex@72[P] / ActorsToIgnore@80[OCP] … | 0x1443B9440 | 0x7ff68fe89440 |
| `BreakSoftClassPath` | 40 | 0x28 | InSoftClassPath@0[P] / PathString@24[OP] | 0x1443B9960 | 0x7ff68fe89960 |
| `BreakSoftObjectPath` | 40 | 0x28 | InSoftObjectPath@0[P] / PathString@24[OP] | 0x1443B9960 | 0x7ff68fe89960 |
| `CanLaunchURL` | 17 | 0x11 | URL@0[P] / ReturnValue@16[ROP] | 0x1443B9AB0 | 0x7ff68fe89ab0 |
| `CancelTransaction` | 4 | 0x4 | Index@0[CP] | 0x141733C70 | 0x7ff68d203c70 |
| `CapsuleOverlapActors` | 89 | 0x59 | WorldContextObject@0[CP] / CapsulePos@8[CP] / Radius@20[P] / HalfHeight@24[P] / ObjectTypes@32[OCP] / ActorClassFilter@48[P] / ActorsToIgnore@56[OCP] / OutActors@72[OP] … | 0x1443B9B50 | 0x7ff68fe89b50 |
| `CapsuleOverlapComponents` | 89 | 0x59 | WorldContextObject@0[CP] / CapsulePos@8[CP] / Radius@20[P] / HalfHeight@24[P] / ObjectTypes@32[OCP] / ComponentClassFilter@48[P] / ActorsToIgnore@56[OCP] / OutComponents@72[OP] … | 0x1443B9E20 | 0x7ff68fe89e20 |
| `CapsuleTraceMulti` | 129 | 0x81 | WorldContextObject@0[CP] / Start@8[CP] / End@20[CP] / Radius@32[P] / HalfHeight@36[P] / TraceChannel@40[P] / bTraceComplex@41[P] / ActorsToIgnore@48[OCP] … | 0x1443BA0F0 | 0x7ff68fe8a0f0 |
| `CapsuleTraceMultiByProfile` | 137 | 0x89 | WorldContextObject@0[CP] / Start@8[CP] / End@20[CP] / Radius@32[P] / HalfHeight@36[P] / ProfileName@40[P] / bTraceComplex@48[P] / ActorsToIgnore@56[OCP] … | 0x1443BA590 | 0x7ff68fe8a590 |
| `CapsuleTraceMultiForObjects` | 145 | 0x91 | WorldContextObject@0[CP] / Start@8[CP] / End@20[CP] / Radius@32[P] / HalfHeight@36[P] / ObjectTypes@40[OCP] / bTraceComplex@56[P] / ActorsToIgnore@64[OCP] … | 0x1443BAA20 | 0x7ff68fe8aa20 |
| `CapsuleTraceSingle` | 265 | 0x109 | WorldContextObject@0[CP] / Start@8[CP] / End@20[CP] / Radius@32[P] / HalfHeight@36[P] / TraceChannel@40[P] / bTraceComplex@41[P] / ActorsToIgnore@48[OCP] … | 0x1443BAEE0 | 0x7ff68fe8aee0 |
| `CapsuleTraceSingleByProfile` | 273 | 0x111 | WorldContextObject@0[CP] / Start@8[CP] / End@20[CP] / Radius@32[P] / HalfHeight@36[P] / ProfileName@40[P] / bTraceComplex@48[P] / ActorsToIgnore@56[OCP] … | 0x1443BB3C0 | 0x7ff68fe8b3c0 |
| `CapsuleTraceSingleForObjects` | 281 | 0x119 | WorldContextObject@0[CP] / Start@8[CP] / End@20[CP] / Radius@32[P] / HalfHeight@36[P] / ObjectTypes@40[OCP] / bTraceComplex@56[P] / ActorsToIgnore@64[OCP] … | 0x1443BB8A0 | 0x7ff68fe8b8a0 |
| `CollectGarbage` | 0 | 0x0 |  | 0x1443BBDA0 | 0x7ff68fe8bda0 |
| `ComponentOverlapActors` | 121 | 0x79 | Component@0[P] / ComponentTransform@16[OCP] / ObjectTypes@64[OCP] / ActorClassFilter@80[P] / ActorsToIgnore@88[OCP] / OutActors@104[OP] / ReturnValue@120[ROP] | 0x1443BBDC0 | 0x7ff68fe8bdc0 |
| `ComponentOverlapComponents` | 121 | 0x79 | Component@0[P] / ComponentTransform@16[OCP] / ObjectTypes@64[OCP] / ComponentClassFilter@80[P] / ActorsToIgnore@88[OCP] / OutComponents@104[OP] / ReturnValue@120[ROP] | 0x1443BC050 | 0x7ff68fe8c050 |
| `ControlScreensaver` | 1 | 0x1 | bAllowScreenSaver@0[P] | 0x1443BC2E0 | 0x7ff68fe8c2e0 |
| `Conv_ClassToSoftClassReference` | 48 | 0x30 | Class@0[OCP] / ReturnValue@8[ROP] | 0x1443BC360 | 0x7ff68fe8c360 |
| `Conv_InterfaceToObject` | 24 | 0x18 | Interface@0[OCP] / ReturnValue@16[ROP] | 0x1443BC430 | 0x7ff68fe8c430 |
| `Conv_ObjectToSoftObjectReference` | 48 | 0x30 | Object@0[P] / ReturnValue@8[ROP] | 0x1424F52C0 | 0x7ff68dfc52c0 |
| `Conv_PrimaryAssetIdToString` | 32 | 0x20 | PrimaryAssetId@0[P] / ReturnValue@16[ROP] | 0x1443BC4D0 | 0x7ff68fe8c4d0 |
| `Conv_PrimaryAssetTypeToString` | 24 | 0x18 | PrimaryAssetType@0[P] / ReturnValue@8[ROP] | 0x143A5C560 | 0x7ff68f52c560 |
| `Conv_SoftClassPathToSoftClassRef` | 64 | 0x40 | SoftClassPath@0[OCP] / ReturnValue@24[ROP] | 0x1443BC5B0 | 0x7ff68fe8c5b0 |
| `Conv_SoftClassReferenceToClass` | 48 | 0x30 | SoftClass@0[OCP] / ReturnValue@40[ROP] | 0x1443BC690 | 0x7ff68fe8c690 |
| `Conv_SoftClassReferenceToString` | 56 | 0x38 | SoftClassReference@0[OCP] / ReturnValue@40[ROP] | 0x1443BC750 | 0x7ff68fe8c750 |
| `Conv_SoftObjPathToSoftObjRef` | 64 | 0x40 | SoftObjectPath@0[OCP] / ReturnValue@24[ROP] | 0x1443BC850 | 0x7ff68fe8c850 |
| `Conv_SoftObjectReferenceToObject` | 48 | 0x30 | SoftObject@0[OCP] / ReturnValue@40[ROP] | 0x1443BC930 | 0x7ff68fe8c930 |
| `Conv_SoftObjectReferenceToString` | 56 | 0x38 | SoftObjectReference@0[OCP] / ReturnValue@40[ROP] | 0x1443BC750 | 0x7ff68fe8c750 |
| `ConvertToAbsolutePath` | 32 | 0x20 | Filename@0[P] / ReturnValue@16[ROP] | 0x1443BC9F0 | 0x7ff68fe8c9f0 |
| `ConvertToRelativePath` | 32 | 0x20 | Filename@0[P] / ReturnValue@16[ROP] | 0x1443BCAD0 | 0x7ff68fe8cad0 |
| `CreateCopyForUndoBuffer` | 8 | 0x8 | ObjectToModify@0[P] | 0x1414802A0 | 0x7ff68cf502a0 |
| `Delay` | 40 | 0x28 | WorldContextObject@0[CP] / Duration@8[P] / LatentInfo@16[P] | 0x1443BCBB0 | 0x7ff68fe8cbb0 |
| `DoesImplementInterface` | 17 | 0x11 | TestObject@0[CP] / Interface@8[P] / ReturnValue@16[ROP] | 0x1443BCCF0 | 0x7ff68fe8ccf0 |
| `DrawDebugArrow` | 60 | 0x3C | WorldContextObject@0[CP] / LineStart@8[CP] / LineEnd@20[CP] / ArrowSize@32[P] / LineColor@36[P] / Duration@52[P] / Thickness@56[P] | 0x1443BCDC0 | 0x7ff68fe8cdc0 |
| `DrawDebugBox` | 68 | 0x44 | WorldContextObject@0[CP] / Center@8[CP] / Extent@20[P] / LineColor@32[P] / Rotation@48[CP] / Duration@60[P] / Thickness@64[P] | 0x1443BD000 | 0x7ff68fe8d000 |
| `DrawDebugCamera` | 28 | 0x1C | CameraActor@0[CP] / CameraColor@8[P] / Duration@24[P] | 0x1443BD250 | 0x7ff68fe8d250 |
| `DrawDebugCapsule` | 64 | 0x40 | WorldContextObject@0[CP] / Center@8[CP] / HalfHeight@20[P] / Radius@24[P] / Rotation@28[CP] / LineColor@40[P] / Duration@56[P] / Thickness@60[P] | 0x1443BD360 | 0x7ff68fe8d360 |
| `DrawDebugCircle` | 77 | 0x4D | WorldContextObject@0[CP] / Center@8[P] / Radius@20[P] / NumSegments@24[P] / LineColor@28[P] / Duration@44[P] / Thickness@48[P] / YAxis@52[P] … | 0x1443BD5E0 | 0x7ff68fe8d5e0 |
| `DrawDebugCone` | 72 | 0x48 | WorldContextObject@0[CP] / Origin@8[CP] / Direction@20[CP] / Length@32[P] / AngleWidth@36[P] / AngleHeight@40[P] / NumSides@44[P] / LineColor@48[P] … | 0x1443BD900 | 0x7ff68fe8d900 |
| `DrawDebugConeInDegrees` | 72 | 0x48 | WorldContextObject@0[CP] / Origin@8[CP] / Direction@20[CP] / Length@32[P] / AngleWidth@36[P] / AngleHeight@40[P] / NumSides@44[P] / LineColor@48[P] … | 0x1443BD900 | 0x7ff68fe8d900 |
| `DrawDebugCoordinateSystem` | 44 | 0x2C | WorldContextObject@0[CP] / AxisLoc@8[CP] / AxisRot@20[CP] / Scale@32[P] / Duration@36[P] / Thickness@40[P] | 0x1443BDC10 | 0x7ff68fe8dc10 |
| `DrawDebugCylinder` | 64 | 0x40 | WorldContextObject@0[CP] / Start@8[CP] / End@20[CP] / Radius@32[P] / Segments@36[P] / LineColor@40[P] / Duration@56[P] / Thickness@60[P] | 0x1443BDE00 | 0x7ff68fe8de00 |
| `DrawDebugFloatHistoryLocation` | 80 | 0x50 | WorldContextObject@0[CP] / FloatHistory@8[OCP] / DrawLocation@40[P] / DrawSize@52[P] / DrawColor@60[P] / Duration@76[P] | 0x1443BE080 | 0x7ff68fe8e080 |
| `DrawDebugFloatHistoryTransform` | 124 | 0x7C | WorldContextObject@0[CP] / FloatHistory@8[OCP] / DrawTransform@48[OCP] / DrawSize@96[P] / DrawColor@104[P] / Duration@120[P] | 0x1443BE290 | 0x7ff68fe8e290 |
| `DrawDebugFrustum` | 88 | 0x58 | WorldContextObject@0[CP] / FrustumTransform@16[OCP] / FrustumColor@64[P] / Duration@80[P] / Thickness@84[P] | 0x1443BE4F0 | 0x7ff68fe8e4f0 |
| `DrawDebugLine` | 56 | 0x38 | WorldContextObject@0[CP] / LineStart@8[CP] / LineEnd@20[CP] / LineColor@32[P] / Duration@48[P] / Thickness@52[P] | 0x1443BE6F0 | 0x7ff68fe8e6f0 |
| `DrawDebugPlane` | 68 | 0x44 | WorldContextObject@0[CP] / PlaneCoordinates@16[OCP] / Location@32[CP] / Size@44[P] / PlaneColor@48[P] / Duration@64[P] | 0x1443BE8F0 | 0x7ff68fe8e8f0 |
| `DrawDebugPoint` | 44 | 0x2C | WorldContextObject@0[CP] / Position@8[CP] / Size@20[P] / PointColor@24[P] / Duration@40[P] | 0x1443BEAE0 | 0x7ff68fe8eae0 |
| `DrawDebugSphere` | 52 | 0x34 | WorldContextObject@0[CP] / Center@8[CP] / Radius@20[P] / Segments@24[P] / LineColor@28[P] / Duration@44[P] / Thickness@48[P] | 0x1443BEC80 | 0x7ff68fe8ec80 |
| `DrawDebugString` | 68 | 0x44 | WorldContextObject@0[CP] / TextLocation@8[CP] / Text@24[P] / TestBaseActor@40[P] / TextColor@48[P] / Duration@64[P] | 0x1443BEEB0 | 0x7ff68fe8eeb0 |
| `EndTransaction` | 4 | 0x4 | ReturnValue@0[ROP] | 0x1443BF0B0 | 0x7ff68fe8f0b0 |
| `EqualEqual_PrimaryAssetId` | 33 | 0x21 | A@0[P] / B@16[P] / ReturnValue@32[ROP] | 0x1443BF0E0 | 0x7ff68fe8f0e0 |
| `EqualEqual_PrimaryAssetType` | 17 | 0x11 | A@0[P] / B@8[P] / ReturnValue@16[ROP] | 0x143A5C160 | 0x7ff68f52c160 |
| `EqualEqual_SoftClassReference` | 81 | 0x51 | A@0[OCP] / B@40[OCP] / ReturnValue@80[ROP] | 0x1443BF1D0 | 0x7ff68fe8f1d0 |
| `EqualEqual_SoftObjectReference` | 81 | 0x51 | A@0[OCP] / B@40[OCP] / ReturnValue@80[ROP] | 0x1443BF1D0 | 0x7ff68fe8f1d0 |
| `ExecuteConsoleCommand` | 32 | 0x20 | WorldContextObject@0[CP] / Command@8[P] / SpecificPlayer@24[P] | 0x1443BF320 | 0x7ff68fe8f320 |
| `FlushDebugStrings` | 8 | 0x8 | WorldContextObject@0[CP] | 0x1414802A0 | 0x7ff68cf502a0 |
| `FlushPersistentDebugLines` | 8 | 0x8 | WorldContextObject@0[CP] | 0x1414802A0 | 0x7ff68cf502a0 |
| `ForceCloseAdBanner` | 0 | 0x0 |  | 0x1443BF440 | 0x7ff68fe8f440 |
| `GetActorBounds` | 32 | 0x20 | Actor@0[CP] / Origin@8[OP] / BoxExtent@20[OP] | 0x1443BF460 | 0x7ff68fe8f460 |
| `GetActorListFromComponentList` | 40 | 0x28 | ComponentList@0[OCP] / ActorClassFilter@16[P] / OutActorList@24[OP] | 0x1443BF580 | 0x7ff68fe8f580 |
| `GetAdIDCount` | 4 | 0x4 | ReturnValue@0[ROP] | 0x1443BF6D0 | 0x7ff68fe8f6d0 |
| `GetClassDisplayName` | 24 | 0x18 | Class@0[P] / ReturnValue@8[ROP] | 0x1424F60D0 | 0x7ff68dfc60d0 |
| `GetClassFromPrimaryAssetId` | 24 | 0x18 | PrimaryAssetId@0[P] / ReturnValue@16[ROP] | 0x1443BF700 | 0x7ff68fe8f700 |
| `GetCommandLine` | 16 | 0x10 | ReturnValue@0[ROP] | 0x1443BF7A0 | 0x7ff68fe8f7a0 |
| `GetComponentBounds` | 36 | 0x24 | Component@0[CP] / Origin@8[OP] / BoxExtent@20[OP] / SphereRadius@32[OP] | 0x1443BF820 | 0x7ff68fe8f820 |
| `GetConsoleVariableBoolValue` | 17 | 0x11 | VariableName@0[P] / ReturnValue@16[ROP] | 0x1443BF990 | 0x7ff68fe8f990 |
| `GetConsoleVariableFloatValue` | 20 | 0x14 | VariableName@0[P] / ReturnValue@16[ROP] | 0x1443BFA30 | 0x7ff68fe8fa30 |
| `GetConsoleVariableIntValue` | 20 | 0x14 | VariableName@0[P] / ReturnValue@16[ROP] | 0x1443BFAD0 | 0x7ff68fe8fad0 |
| `GetConvenientWindowedResolutions` | 17 | 0x11 | Resolutions@0[OP] / ReturnValue@16[ROP] | 0x1443BFB70 | 0x7ff68fe8fb70 |
| `GetCurrentBundleState` | 41 | 0x29 | PrimaryAssetId@0[P] / bForceCurrentState@16[P] / OutBundles@24[OP] / ReturnValue@40[ROP] | 0x1443BFC20 | 0x7ff68fe8fc20 |
| `GetDefaultLanguage` | 16 | 0x10 | ReturnValue@0[ROP] | 0x1443BFD70 | 0x7ff68fe8fd70 |
| `GetDefaultLocale` | 16 | 0x10 | ReturnValue@0[ROP] | 0x1443BFDF0 | 0x7ff68fe8fdf0 |
| `GetDeviceId` | 16 | 0x10 | ReturnValue@0[ROP] | 0x1443BFE70 | 0x7ff68fe8fe70 |
| `GetDisplayName` | 24 | 0x18 | Object@0[CP] / ReturnValue@8[ROP] | 0x1443BFEF0 | 0x142292e60 |
| `GetEngineVersion` | 16 | 0x10 | ReturnValue@0[ROP] | 0x1443BFFC0 | 0x7ff68fe8ffc0 |
| `GetFrameCount` | 8 | 0x8 | ReturnValue@0[ROP] | 0x1443C0040 | 0x7ff68fe90040 |
| `GetGameBundleId` | 16 | 0x10 | ReturnValue@0[ROP] | 0x1443C0070 | 0x7ff68fe90070 |
| `GetGameName` | 16 | 0x10 | ReturnValue@0[ROP] | 0x1443C00F0 | 0x7ff68fe900f0 |
| `GetGameTimeInSeconds` | 12 | 0xC | WorldContextObject@0[CP] / ReturnValue@8[ROP] | 0x144355DA0 | 0x1422932c0 |
| `GetGamepadButtonGlyph` | 32 | 0x20 | ButtonKey@0[P] / ControllerIndex@16[P] / ReturnValue@24[ROP] | 0x1443C0170 | 0x7ff68fe90170 |
| `GetGamepadControllerName` | 24 | 0x18 | ControllerId@0[P] / ReturnValue@8[ROP] | 0x1443C0250 | 0x7ff68fe90250 |
| `GetLocalCurrencyCode` | 16 | 0x10 | ReturnValue@0[ROP] | 0x1443BFE70 | 0x7ff68fe8fe70 |
| `GetLocalCurrencySymbol` | 16 | 0x10 | ReturnValue@0[ROP] | 0x1443BFE70 | 0x7ff68fe8fe70 |
| `GetMinYResolutionFor3DView` | 4 | 0x4 | ReturnValue@0[ROP] | 0x1443C0510 | 0x7ff68fe90510 |
| `GetMinYResolutionForUI` | 4 | 0x4 | ReturnValue@0[ROP] | 0x1443C0540 | 0x7ff68fe90540 |
| `GetObjectFromPrimaryAssetId` | 24 | 0x18 | PrimaryAssetId@0[P] / ReturnValue@16[ROP] | 0x1443C0570 | 0x7ff68fe90570 |
| `GetObjectName` | 24 | 0x18 | Object@0[CP] / ReturnValue@8[ROP] | 0x1443C0610 | 0x7ff68fe90610 |
| `GetOuterObject` | 16 | 0x10 | Object@0[CP] / ReturnValue@8[ROP] | 0x142294B70 | 0x7ff68dd64b70 |
| `GetPathName` | 24 | 0x18 | Object@0[CP] / ReturnValue@8[ROP] | 0x1443C06E0 | 0x7ff68fe906e0 |
| `GetPlatformUserDir` | 16 | 0x10 | ReturnValue@0[ROP] | 0x1443C07B0 | 0x7ff68fe907b0 |
| `GetPlatformUserName` | 16 | 0x10 | ReturnValue@0[ROP] | 0x1443C0830 | 0x7ff68fe90830 |
| `GetPreferredLanguages` | 16 | 0x10 | ReturnValue@0[ROP] | 0x1443C08B0 | 0x7ff68fe908b0 |
| `GetPrimaryAssetIdFromClass` | 24 | 0x18 | Class@0[P] / ReturnValue@8[ROP] | 0x1443C0930 | 0x7ff68fe90930 |
| `GetPrimaryAssetIdFromObject` | 24 | 0x18 | Object@0[P] / ReturnValue@8[ROP] | 0x1443C09D0 | 0x7ff68fe909d0 |
| `GetPrimaryAssetIdFromSoftClassReference` | 56 | 0x38 | SoftClassReference@0[P] / ReturnValue@40[ROP] | 0x1443C0A70 | 0x7ff68fe90a70 |
| `GetPrimaryAssetIdFromSoftObjectReference` | 56 | 0x38 | SoftObjectReference@0[P] / ReturnValue@40[ROP] | 0x1443C0B90 | 0x7ff68fe90b90 |
| `GetPrimaryAssetIdList` | 24 | 0x18 | PrimaryAssetType@0[P] / OutPrimaryAssetIdList@8[OP] | 0x1443C0CB0 | 0x7ff68fe90cb0 |
| `GetPrimaryAssetsWithBundleState` | 72 | 0x48 | RequiredBundles@0[OCP] / ExcludedBundles@16[OCP] / ValidTypes@32[OCP] / bForceCurrentState@48[P] / OutPrimaryAssetIdList@56[OP] | 0x1443C0D90 | 0x7ff68fe90d90 |
| `GetProjectContentDirectory` | 16 | 0x10 | ReturnValue@0[ROP] | 0x1443C0FB0 | 0x7ff68fe90fb0 |
| `GetProjectDirectory` | 16 | 0x10 | ReturnValue@0[ROP] | 0x1443C1030 | 0x7ff68fe91030 |
| `GetProjectSavedDirectory` | 16 | 0x10 | ReturnValue@0[ROP] | 0x1443C10B0 | 0x7ff68fe910b0 |
| `GetRenderingDetailMode` | 4 | 0x4 | ReturnValue@0[ROP] | 0x1443C11B0 | 0x7ff68fe911b0 |
| `GetRenderingMaterialQualityLevel` | 4 | 0x4 | ReturnValue@0[ROP] | 0x1443C11E0 | 0x7ff68fe911e0 |
| `GetSoftClassReferenceFromPrimaryAssetId` | 56 | 0x38 | PrimaryAssetId@0[P] / ReturnValue@16[ROP] | 0x1443C1210 | 0x7ff68fe91210 |
| `GetSoftObjectReferenceFromPrimaryAssetId` | 56 | 0x38 | PrimaryAssetId@0[P] / ReturnValue@16[ROP] | 0x1443C12E0 | 0x7ff68fe912e0 |
| `GetSupportedFullscreenResolutions` | 17 | 0x11 | Resolutions@0[OP] / ReturnValue@16[ROP] | 0x1443C13B0 | 0x7ff68fe913b0 |
| `GetSystemPath` | 24 | 0x18 | Object@0[CP] / ReturnValue@8[ROP] | 0x1443C1460 | 0x7ff68fe91460 |
| `GetUniqueDeviceId` | 16 | 0x10 | ReturnValue@0[ROP] | 0x1443C1890 | 0x7ff68fe91890 |
| `GetVolumeButtonsHandledBySystem` | 1 | 0x1 | ReturnValue@0[ROP] | 0x140ACF680 | 0x7ff68c59f680 |
| `HideAdBanner` | 0 | 0x0 |  | 0x1443C1910 | 0x7ff68fe91910 |
| `IsControllerAssignedToGamepad` | 5 | 0x5 | ControllerId@0[P] / ReturnValue@4[ROP] | 0x1443C1930 | 0x7ff68fe91930 |
| `IsDedicatedServer` | 9 | 0x9 | WorldContextObject@0[CP] / ReturnValue@8[ROP] | 0x1443C19C0 | 0x7ff68fe919c0 |
| `IsInterstitialAdAvailable` | 1 | 0x1 | ReturnValue@0[ROP] | 0x1443C1A50 | 0x7ff68fe91a50 |
| `IsInterstitialAdRequested` | 1 | 0x1 | ReturnValue@0[ROP] | 0x1443C1A80 | 0x7ff68fe91a80 |
| `IsLoggedIn` | 9 | 0x9 | SpecificPlayer@0[CP] / ReturnValue@8[ROP] | 0x1443C1AB0 | 0x7ff68fe91ab0 |
| `IsPackagedForDistribution` | 1 | 0x1 | ReturnValue@0[ROP] | 0x140ACF680 | 0x7ff68c59f680 |
| `IsScreensaverEnabled` | 1 | 0x1 | ReturnValue@0[ROP] | 0x14227BF80 | 0x7ff68dd4bf80 |
| `IsServer` | 9 | 0x9 | WorldContextObject@0[CP] / ReturnValue@8[ROP] | 0x1443C1CB0 | 0x7ff68fe91cb0 |
| `IsSplitScreen` | 9 | 0x9 | WorldContextObject@0[CP] / ReturnValue@8[ROP] | 0x1443C1D40 | 0x7ff68fe91d40 |
| `IsStandalone` | 9 | 0x9 | WorldContextObject@0[CP] / ReturnValue@8[ROP] | 0x1443C1DD0 | 0x7ff68fe91dd0 |
| `IsUnattended` | 1 | 0x1 | ReturnValue@0[ROP] | 0x1443C1E60 | 0x7ff68fe91e60 |
| `IsValid` | 9 | 0x9 | Object@0[CP] / ReturnValue@8[ROP] | 0x1443C1E90 | 0x7ff68fe91e90 |
| `IsValidClass` | 9 | 0x9 | Class@0[P] / ReturnValue@8[ROP] | 0x1443C1E90 | 0x7ff68fe91e90 |
| `IsValidPrimaryAssetId` | 17 | 0x11 | PrimaryAssetId@0[P] / ReturnValue@16[ROP] | 0x1443C1F70 | 0x7ff68fe91f70 |
| `IsValidPrimaryAssetType` | 9 | 0x9 | PrimaryAssetType@0[P] / ReturnValue@8[ROP] | 0x143A5D080 | 0x7ff68f52d080 |
| `IsValidSoftClassReference` | 41 | 0x29 | SoftClassReference@0[OCP] / ReturnValue@40[ROP] | 0x1424F6580 | 0x7ff68dfc6580 |
| `IsValidSoftObjectReference` | 41 | 0x29 | SoftObjectReference@0[OCP] / ReturnValue@40[ROP] | 0x1424F6580 | 0x7ff68dfc6580 |
| `K2_ClearAndInvalidateTimerHandle` | 16 | 0x10 | WorldContextObject@0[CP] / Handle@8[OP] | 0x1443C2010 | 0x7ff68fe92010 |
| `K2_ClearTimer` | 24 | 0x18 | Object@0[P] / FunctionName@8[P] | 0x1443C20E0 | 0x7ff68fe920e0 |
| `K2_ClearTimerDelegate` | 16 | 0x10 | Delegate@0[P] | 0x1443C2200 | 0x7ff68fe92200 |
| `K2_ClearTimerHandle` | 16 | 0x10 | WorldContextObject@0[CP] / Handle@8[P] | 0x1443C2290 | 0x7ff68fe92290 |
| `K2_GetTimerElapsedTime` | 28 | 0x1C | Object@0[P] / FunctionName@8[P] / ReturnValue@24[ROP] | 0x1443C2350 | 0x7ff68fe92350 |
| `K2_GetTimerElapsedTimeDelegate` | 20 | 0x14 | Delegate@0[P] / ReturnValue@16[ROP] | 0x1443C2480 | 0x7ff68fe92480 |
| `K2_GetTimerElapsedTimeHandle` | 20 | 0x14 | WorldContextObject@0[CP] / Handle@8[P] / ReturnValue@16[ROP] | 0x1443C2520 | 0x7ff68fe92520 |
| `K2_GetTimerRemainingTime` | 28 | 0x1C | Object@0[P] / FunctionName@8[P] / ReturnValue@24[ROP] | 0x1443C25F0 | 0x7ff68fe925f0 |
| `K2_GetTimerRemainingTimeDelegate` | 20 | 0x14 | Delegate@0[P] / ReturnValue@16[ROP] | 0x1443C2720 | 0x7ff68fe92720 |
| `K2_GetTimerRemainingTimeHandle` | 20 | 0x14 | WorldContextObject@0[CP] / Handle@8[P] / ReturnValue@16[ROP] | 0x1443C27C0 | 0x7ff68fe927c0 |
| `K2_InvalidateTimerHandle` | 16 | 0x10 | Handle@0[OP] / ReturnValue@8[ROP] | 0x1443C2890 | 0x7ff68fe92890 |
| `K2_IsTimerActive` | 25 | 0x19 | Object@0[P] / FunctionName@8[P] / ReturnValue@24[ROP] | 0x1443C2930 | 0x7ff68fe92930 |
| `K2_IsTimerActiveDelegate` | 17 | 0x11 | Delegate@0[P] / ReturnValue@16[ROP] | 0x1443C2A60 | 0x7ff68fe92a60 |
| `K2_IsTimerActiveHandle` | 17 | 0x11 | WorldContextObject@0[CP] / Handle@8[P] / ReturnValue@16[ROP] | 0x1443C2B00 | 0x7ff68fe92b00 |
| `K2_IsTimerPaused` | 25 | 0x19 | Object@0[P] / FunctionName@8[P] / ReturnValue@24[ROP] | 0x1443C2BD0 | 0x7ff68fe92bd0 |
| `K2_IsTimerPausedDelegate` | 17 | 0x11 | Delegate@0[P] / ReturnValue@16[ROP] | 0x1443C2D00 | 0x7ff68fe92d00 |
| `K2_IsTimerPausedHandle` | 17 | 0x11 | WorldContextObject@0[CP] / Handle@8[P] / ReturnValue@16[ROP] | 0x1443C2DA0 | 0x7ff68fe92da0 |
| `K2_IsValidTimerHandle` | 9 | 0x9 | Handle@0[P] / ReturnValue@8[ROP] | 0x1443C2E70 | 0x7ff68fe92e70 |
| `K2_PauseTimer` | 24 | 0x18 | Object@0[P] / FunctionName@8[P] | 0x1443C2F00 | 0x7ff68fe92f00 |
| `K2_PauseTimerDelegate` | 16 | 0x10 | Delegate@0[P] | 0x1443C3020 | 0x7ff68fe93020 |
| `K2_PauseTimerHandle` | 16 | 0x10 | WorldContextObject@0[CP] / Handle@8[P] | 0x1443C30B0 | 0x7ff68fe930b0 |
| `K2_SetTimer` | 48 | 0x30 | Object@0[P] / FunctionName@8[P] / Time@24[P] / bLooping@28[P] / InitialStartDelay@32[P] / InitialStartDelayVariance@36[P] / ReturnValue@40[ROP] | 0x1443C3170 | 0x7ff68fe93170 |
| `K2_SetTimerDelegate` | 40 | 0x28 | Delegate@0[P] / Time@16[P] / bLooping@20[P] / InitialStartDelay@24[P] / InitialStartDelayVariance@28[P] / ReturnValue@32[ROP] | 0x1443C33B0 | 0x7ff68fe933b0 |
| `K2_TimerExists` | 25 | 0x19 | Object@0[P] / FunctionName@8[P] / ReturnValue@24[ROP] | 0x1443C3560 | 0x7ff68fe93560 |
| `K2_TimerExistsDelegate` | 17 | 0x11 | Delegate@0[P] / ReturnValue@16[ROP] | 0x1443C3690 | 0x7ff68fe93690 |
| `K2_TimerExistsHandle` | 17 | 0x11 | WorldContextObject@0[CP] / Handle@8[P] / ReturnValue@16[ROP] | 0x1443C3730 | 0x7ff68fe93730 |
| `K2_UnPauseTimer` | 24 | 0x18 | Object@0[P] / FunctionName@8[P] | 0x1443C3800 | 0x7ff68fe93800 |
| `K2_UnPauseTimerDelegate` | 16 | 0x10 | Delegate@0[P] | 0x1443C3920 | 0x7ff68fe93920 |
| `K2_UnPauseTimerHandle` | 16 | 0x10 | WorldContextObject@0[CP] / Handle@8[P] | 0x1443C39B0 | 0x7ff68fe939b0 |
| `LaunchURL` | 16 | 0x10 | URL@0[P] | 0x1443C3A70 | 0x7ff68fe93a70 |
| `LineTraceMulti` | 121 | 0x79 | WorldContextObject@0[CP] / Start@8[CP] / End@20[CP] / TraceChannel@32[P] / bTraceComplex@33[P] / ActorsToIgnore@40[OCP] / DrawDebugType@56[P] / OutHits@64[OP] … | 0x1443C3B00 | 0x7ff68fe93b00 |
| `LineTraceMultiByProfile` | 129 | 0x81 | WorldContextObject@0[CP] / Start@8[CP] / End@20[CP] / ProfileName@32[P] / bTraceComplex@40[P] / ActorsToIgnore@48[OCP] / DrawDebugType@64[P] / OutHits@72[OP] … | 0x1443C3F00 | 0x7ff68fe93f00 |
| `LineTraceMultiForObjects` | 137 | 0x89 | WorldContextObject@0[CP] / Start@8[CP] / End@20[CP] / ObjectTypes@32[OCP] / bTraceComplex@48[P] / ActorsToIgnore@56[OCP] / DrawDebugType@72[P] / OutHits@80[OP] … | 0x1443C4300 | 0x7ff68fe94300 |
| `LineTraceSingle` | 257 | 0x101 | WorldContextObject@0[CP] / Start@8[CP] / End@20[CP] / TraceChannel@32[P] / bTraceComplex@33[P] / ActorsToIgnore@40[OCP] / DrawDebugType@56[P] / OutHit@60[OP] … | 0x1443C4720 | 0x7ff68fe94720 |
| `LineTraceSingleByProfile` | 265 | 0x109 | WorldContextObject@0[CP] / Start@8[CP] / End@20[CP] / ProfileName@32[P] / bTraceComplex@40[P] / ActorsToIgnore@48[OCP] / DrawDebugType@64[P] / OutHit@68[OP] … | 0x1443C4B70 | 0x7ff68fe94b70 |
| `LineTraceSingleForObjects` | 273 | 0x111 | WorldContextObject@0[CP] / Start@8[CP] / End@20[CP] / ObjectTypes@32[OCP] / bTraceComplex@48[P] / ActorsToIgnore@56[OCP] / DrawDebugType@72[P] / OutHit@76[OP] … | 0x1443C4FC0 | 0x7ff68fe94fc0 |
| `LoadAsset` | 88 | 0x58 | WorldContextObject@0[CP] / Asset@8[P] / OnLoaded@48[P] / LatentInfo@64[P] | 0x1443C5430 | 0x7ff68fe95430 |
| `LoadAssetClass` | 88 | 0x58 | WorldContextObject@0[CP] / AssetClass@8[P] / OnLoaded@48[P] / LatentInfo@64[P] | 0x1443C5620 | 0x7ff68fe95620 |
| `LoadAsset_Blocking` | 48 | 0x30 | Asset@0[P] / ReturnValue@40[ROP] | 0x1443C5810 | 0x7ff68fe95810 |
| `LoadClassAsset_Blocking` | 48 | 0x30 | AssetClass@0[P] / ReturnValue@40[ROP] | 0x1443C5920 | 0x7ff68fe95920 |
| `LoadInterstitialAd` | 4 | 0x4 | AdIdIndex@0[P] | 0x1443C5A30 | 0x7ff68fe95a30 |
| `MakeLiteralBool` | 2 | 0x2 | Value@0[P] / ReturnValue@1[ROP] | 0x1443877B0 | 0x7ff68fe577b0 |
| `MakeLiteralByte` | 2 | 0x2 | Value@0[P] / ReturnValue@1[ROP] | 0x1443C5AB0 | 0x7ff68fe95ab0 |
| `MakeLiteralFloat` | 8 | 0x8 | Value@0[P] / ReturnValue@4[ROP] | 0x1443C5B30 | 0x7ff68fe95b30 |
| `MakeLiteralInt` | 8 | 0x8 | Value@0[P] / ReturnValue@4[ROP] | 0x1415637D0 | 0x7ff68d0337d0 |
| `MakeLiteralName` | 16 | 0x10 | Value@0[P] / ReturnValue@8[ROP] | 0x1443C5BB0 | 0x7ff68fe95bb0 |
| `MakeLiteralString` | 32 | 0x20 | Value@0[P] / ReturnValue@16[ROP] | 0x1443C5C30 | 0x7ff68fe95c30 |
| `MakeLiteralText` | 48 | 0x30 | Value@0[P] / ReturnValue@24[ROP] | 0x1443C5D40 | 0x7ff68fe95d40 |
| `MakeSoftClassPath` | 40 | 0x28 | PathString@0[P] / ReturnValue@16[ROP] | 0x1443C5EA0 | 0x7ff68fe95ea0 |
| `MakeSoftObjectPath` | 40 | 0x28 | PathString@0[P] / ReturnValue@16[ROP] | 0x1443C5F60 | 0x7ff68fe95f60 |
| `MoveComponentTo` | 72 | 0x48 | Component@0[P] / TargetRelativeLocation@8[P] / TargetRelativeRotation@20[P] / bEaseOut@32[P] / bEaseIn@33[P] / OverTime@36[P] / bForceShortestRotationPath@40[P] / MoveAction@41[P] … | 0x1443C6050 | 0x7ff68fe96050 |
| `NormalizeFilename` | 32 | 0x20 | InFilename@0[P] / ReturnValue@16[ROP] | 0x1443C6340 | 0x7ff68fe96340 |
| `NotEqual_PrimaryAssetId` | 33 | 0x21 | A@0[P] / B@16[P] / ReturnValue@32[ROP] | 0x1443C6420 | 0x7ff68fe96420 |
| `NotEqual_PrimaryAssetType` | 17 | 0x11 | A@0[P] / B@8[P] / ReturnValue@16[ROP] | 0x143A5D890 | 0x7ff68f52d890 |
| `NotEqual_SoftClassReference` | 81 | 0x51 | A@0[OCP] / B@40[OCP] / ReturnValue@80[ROP] | 0x1443C6510 | 0x7ff68fe96510 |
| `NotEqual_SoftObjectReference` | 81 | 0x51 | A@0[OCP] / B@40[OCP] / ReturnValue@80[ROP] | 0x1443C6510 | 0x7ff68fe96510 |
| `OnAssetClassLoaded__DelegateSignature` | 8 | 0x8 | Loaded@0[P] | vm | 0x7ff68e331c20 |
| `OnAssetLoaded__DelegateSignature` | 8 | 0x8 | Loaded@0[P] | vm | 0x7ff68e331c20 |
| `ParseCommandLine` | 128 | 0x80 | InCmdLine@0[P] / OutTokens@16[OP] / OutSwitches@32[OP] / OutParams@48[OP] | 0x1443C6660 | 0x7ff68fe96660 |
| `ParseParam` | 33 | 0x21 | inString@0[P] / InParam@16[P] / ReturnValue@32[ROP] | 0x1443C68D0 | 0x7ff68fe968d0 |
| `ParseParamValue` | 49 | 0x31 | inString@0[P] / InParam@16[P] / OutValue@32[OP] / ReturnValue@48[ROP] | 0x1443C69C0 | 0x7ff68fe969c0 |
| `PrintString` | 48 | 0x30 | WorldContextObject@0[CP] / inString@8[P] / bPrintToScreen@24[P] / bPrintToLog@25[P] / TextColor@28[P] / Duration@44[P] | 0x1443C6B20 | 0x7ff68fe96b20 |
| `PrintText` | 56 | 0x38 | WorldContextObject@0[CP] / InText@8[CP] / bPrintToScreen@32[P] / bPrintToLog@33[P] / TextColor@36[P] / Duration@52[P] | 0x1443C6D20 | 0x7ff68fe96d20 |
| `PrintWarning` | 16 | 0x10 | inString@0[P] | 0x1443C6F70 | 0x7ff68fe96f70 |
| `QuitGame` | 18 | 0x12 | WorldContextObject@0[CP] / SpecificPlayer@8[P] / QuitPreference@16[P] / bIgnorePlatformRestrictions@17[P] | 0x1443C7000 | 0x7ff68fe97000 |
| `RegisterForRemoteNotifications` | 0 | 0x0 |  | 0x1443C7150 | 0x7ff68fe97150 |
| `ResetGamepadAssignmentToController` | 4 | 0x4 | ControllerId@0[P] | 0x141733C70 | 0x7ff68d203c70 |
| `ResetGamepadAssignments` | 0 | 0x0 |  | 0x1424F52A0 | 0x7ff68dfc52a0 |
| `RetriggerableDelay` | 40 | 0x28 | WorldContextObject@0[CP] / Duration@8[P] / LatentInfo@16[P] | 0x1443C7170 | 0x7ff68fe97170 |
| `SetBoolPropertyByName` | 17 | 0x11 | Object@0[P] / PropertyName@8[P] / Value@16[P] | 0x1443C72B0 | 0x7ff68fe972b0 |
| `SetBytePropertyByName` | 17 | 0x11 | Object@0[P] / PropertyName@8[P] / Value@16[P] | 0x1443C73B0 | 0x7ff68fe973b0 |
| `SetClassPropertyByName` | 24 | 0x18 | Object@0[P] / PropertyName@8[P] / Value@16[P] | 0x1443C74B0 | 0x7ff68fe974b0 |
| `SetCollisionProfileNameProperty` | 24 | 0x18 | Object@0[P] / PropertyName@8[P] / Value@16[OCP] | 0x1443C75B0 | 0x7ff68fe975b0 |
| `SetColorPropertyByName` | 20 | 0x14 | Object@0[P] / PropertyName@8[P] / Value@16[OCP] | 0x1443C76B0 | 0x7ff68fe976b0 |
| `SetFieldPathPropertyByName` | 48 | 0x30 | Object@0[P] / PropertyName@8[P] / Value@16[OCP] | 0x1443C77C0 | 0x7ff68fe977c0 |
| `SetFloatPropertyByName` | 20 | 0x14 | Object@0[P] / PropertyName@8[P] / Value@16[P] | 0x1443C78F0 | 0x7ff68fe978f0 |
| `SetGamepadsBlockDeviceFeedback` | 1 | 0x1 | bBlock@0[P] | 0x1443BC2E0 | 0x7ff68fe8c2e0 |
| `SetInt64PropertyByName` | 24 | 0x18 | Object@0[P] / PropertyName@8[P] / Value@16[P] | 0x1443C7A00 | 0x7ff68fe97a00 |
| `SetIntPropertyByName` | 20 | 0x14 | Object@0[P] / PropertyName@8[P] / Value@16[P] | 0x1443C7B00 | 0x7ff68fe97b00 |
| `SetInterfacePropertyByName` | 32 | 0x20 | Object@0[P] / PropertyName@8[P] / Value@16[OCP] | 0x1443C7C00 | 0x7ff68fe97c00 |
| `SetLinearColorPropertyByName` | 32 | 0x20 | Object@0[P] / PropertyName@8[P] / Value@16[OCP] | 0x1443C7D10 | 0x7ff68fe97d10 |
| `SetNamePropertyByName` | 24 | 0x18 | Object@0[P] / PropertyName@8[P] / Value@16[OCP] | 0x1443C7E20 | 0x7ff68fe97e20 |
| `SetObjectPropertyByName` | 24 | 0x18 | Object@0[P] / PropertyName@8[P] / Value@16[P] | 0x1443C7F30 | 0x7ff68fe97f30 |
| `SetRotatorPropertyByName` | 28 | 0x1C | Object@0[P] / PropertyName@8[P] / Value@16[OCP] | 0x1443C8030 | 0x7ff68fe98030 |
| `SetSoftClassPropertyByName` | 56 | 0x38 | Object@0[P] / PropertyName@8[P] / Value@16[OCP] | 0x1443C8140 | 0x7ff68fe98140 |
| `SetSoftObjectPropertyByName` | 56 | 0x38 | Object@0[P] / PropertyName@8[P] / Value@16[OCP] | 0x1443C8280 | 0x7ff68fe98280 |
| `SetStringPropertyByName` | 32 | 0x20 | Object@0[P] / PropertyName@8[P] / Value@16[P] | 0x1443C83C0 | 0x7ff68fe983c0 |
| `SetStructurePropertyByName` | 20 | 0x14 | Object@0[P] / PropertyName@8[P] / Value@16[OCP] | 0x1443C75B0 | 0x7ff68fe975b0 |
| `SetSuppressViewportTransitionMessage` | 9 | 0x9 | WorldContextObject@0[CP] / bState@8[P] | 0x1443C84E0 | 0x7ff68fe984e0 |
| `SetTextPropertyByName` | 40 | 0x28 | Object@0[P] / PropertyName@8[P] / Value@16[OCP] | 0x1443C85A0 | 0x7ff68fe985a0 |
| `SetTransformPropertyByName` | 64 | 0x40 | Object@0[P] / PropertyName@8[P] / Value@16[OCP] | 0x1443C86F0 | 0x7ff68fe986f0 |
| `SetUserActivity` | 24 | 0x18 | UserActivity@0[OCP] | 0x1443C8840 | 0x7ff68fe98840 |
| `SetVectorPropertyByName` | 28 | 0x1C | Object@0[P] / PropertyName@8[P] / Value@16[OCP] | 0x1443C88E0 | 0x7ff68fe988e0 |
| `SetVolumeButtonsHandledBySystem` | 1 | 0x1 | bEnabled@0[P] | 0x1443BC2E0 | 0x7ff68fe8c2e0 |
| `SetWindowTitle` | 24 | 0x18 | Title@0[OCP] | 0x1443C89F0 | 0x7ff68fe989f0 |
| `ShowAdBanner` | 5 | 0x5 | AdIdIndex@0[P] / bShowOnBottomOfScreen@4[P] | 0x1443C8AB0 | 0x7ff68fe98ab0 |
| `ShowInterstitialAd` | 0 | 0x0 |  | 0x1443C8B70 | 0x7ff68fe98b70 |
| `ShowPlatformSpecificAchievementsScreen` | 8 | 0x8 | SpecificPlayer@0[CP] | 0x1443C8B90 | 0x7ff68fe98b90 |
| `ShowPlatformSpecificLeaderboardScreen` | 16 | 0x10 | CategoryName@0[P] | 0x1443C8C10 | 0x7ff68fe98c10 |
| `SnapshotObject` | 8 | 0x8 | Object@0[P] | 0x1414802A0 | 0x7ff68cf502a0 |
| `SphereOverlapActors` | 81 | 0x51 | WorldContextObject@0[CP] / SpherePos@8[CP] / SphereRadius@20[P] / ObjectTypes@24[OCP] / ActorClassFilter@40[P] / ActorsToIgnore@48[OCP] / OutActors@64[OP] / ReturnValue@80[ROP] | 0x1443C8CA0 | 0x7ff68fe98ca0 |
| `SphereOverlapComponents` | 81 | 0x51 | WorldContextObject@0[CP] / SpherePos@8[CP] / SphereRadius@20[P] / ObjectTypes@24[OCP] / ComponentClassFilter@40[P] / ActorsToIgnore@48[OCP] / OutComponents@64[OP] / ReturnValue@80[ROP] | 0x1443C8F30 | 0x7ff68fe98f30 |
| `SphereTraceMulti` | 121 | 0x79 | WorldContextObject@0[CP] / Start@8[CP] / End@20[CP] / Radius@32[P] / TraceChannel@36[P] / bTraceComplex@37[P] / ActorsToIgnore@40[OCP] / DrawDebugType@56[P] … | 0x1443C91C0 | 0x7ff68fe991c0 |
| `SphereTraceMultiByProfile` | 129 | 0x81 | WorldContextObject@0[CP] / Start@8[CP] / End@20[CP] / Radius@32[P] / ProfileName@36[P] / bTraceComplex@44[P] / ActorsToIgnore@48[OCP] / DrawDebugType@64[P] … | 0x1443C9610 | 0x7ff68fe99610 |
| `SphereTraceMultiForObjects` | 145 | 0x91 | WorldContextObject@0[CP] / Start@8[CP] / End@20[CP] / Radius@32[P] / ObjectTypes@40[OCP] / bTraceComplex@56[P] / ActorsToIgnore@64[OCP] / DrawDebugType@80[P] … | 0x1443C9A60 | 0x7ff68fe99a60 |
| `SphereTraceSingle` | 257 | 0x101 | WorldContextObject@0[CP] / Start@8[CP] / End@20[CP] / Radius@32[P] / TraceChannel@36[P] / bTraceComplex@37[P] / ActorsToIgnore@40[OCP] / DrawDebugType@56[P] … | 0x1443C9ED0 | 0x7ff68fe99ed0 |
| `SphereTraceSingleByProfile` | 265 | 0x109 | WorldContextObject@0[CP] / Start@8[CP] / End@20[CP] / Radius@32[P] / ProfileName@36[P] / bTraceComplex@44[P] / ActorsToIgnore@48[OCP] / DrawDebugType@64[P] … | 0x1443CA360 | 0x7ff68fe9a360 |
| `SphereTraceSingleForObjects` | 281 | 0x119 | WorldContextObject@0[CP] / Start@8[CP] / End@20[CP] / Radius@32[P] / ObjectTypes@40[OCP] / bTraceComplex@56[P] / ActorsToIgnore@64[OCP] / DrawDebugType@80[P] … | 0x1443CA7F0 | 0x7ff68fe9a7f0 |
| `StackTrace` | 0 | 0x0 |  | 0x1443CACA0 | 0x7ff68fe9aca0 |
| `TransactObject` | 8 | 0x8 | Object@0[P] | 0x1414802A0 | 0x7ff68cf502a0 |
| `UnloadPrimaryAsset` | 16 | 0x10 | PrimaryAssetId@0[P] | 0x1443CACC0 | 0x7ff68fe9acc0 |
| `UnloadPrimaryAssetList` | 16 | 0x10 | PrimaryAssetIdList@0[OCP] | 0x1443CAD50 | 0x7ff68fe9ad50 |
| `UnregisterForRemoteNotifications` | 0 | 0x0 |  | 0x1443C7150 | 0x7ff68fe97150 |

### `GameplayStatics`

- 全名：`/Script/Engine.GameplayStatics`
- 父类：`BlueprintFunctionLibrary`　大小：**40 (0x28)**　对齐：8　来源：hpp+jmap+runtime

| 函数 | ParmsSize | hex | 形参 | exec (PE) | native |
|---|---|---|---|---|---|
| `ActivateReverbEffect` | 36 | 0x24 | WorldContextObject@0[CP] / ReverbEffect@8[P] / TagName@16[P] / Priority@24[P] / Volume@28[P] / FadeTime@32[P] | 0x144350570 | 0x7ff68fe20570 |
| `AnnounceAccessibleString` | 16 | 0x10 | AnnouncementString@0[P] | 0x144350740 | 0x7ff68fe20740 |
| `ApplyDamage` | 44 | 0x2C | DamagedActor@0[P] / BaseDamage@8[P] / EventInstigator@16[P] / DamageCauser@24[P] / DamageTypeClass@32[P] / ReturnValue@40[ROP] | 0x1443507D0 | 0x7ff68fe207d0 |
| `ApplyPointDamage` | 212 | 0xD4 | DamagedActor@0[P] / BaseDamage@8[P] / HitFromDirection@12[OCP] / HitInfo@24[OCP] / EventInstigator@184[P] / DamageCauser@192[P] / DamageTypeClass@200[P] / ReturnValue@208[ROP] | 0x144350970 | 0x7ff68fe20970 |
| `ApplyRadialDamage` | 75 | 0x4B | WorldContextObject@0[CP] / BaseDamage@8[P] / Origin@12[OCP] / DamageRadius@24[P] / DamageTypeClass@32[P] / IgnoreActors@40[OCP] / DamageCauser@56[P] / InstigatedByController@64[P] … | 0x144350BF0 | 0x7ff68fe20bf0 |
| `ApplyRadialDamageWithFalloff` | 82 | 0x52 | WorldContextObject@0[CP] / BaseDamage@8[P] / MinimumDamage@12[P] / Origin@16[OCP] / DamageInnerRadius@28[P] / DamageOuterRadius@32[P] / DamageFalloff@36[P] / DamageTypeClass@40[P] … | 0x144350F00 | 0x7ff68fe20f00 |
| `AreAnyListenersWithinRange` | 25 | 0x19 | WorldContextObject@0[CP] / Location@8[OCP] / MaximumRange@20[P] / ReturnValue@24[ROP] | 0x1443512A0 | 0x7ff68fe212a0 |
| `AreSubtitlesEnabled` | 1 | 0x1 | ReturnValue@0[ROP] | 0x1443513C0 | 0x7ff68fe213c0 |
| `BeginDeferredActorSpawnFromClass` | 88 | 0x58 | WorldContextObject@0[CP] / ActorClass@8[P] / SpawnTransform@16[OCP] / CollisionHandlingOverride@64[P] / Owner@72[P] / ReturnValue@80[ROP] | 0x1443513F0 | 0x142289410 |
| `BeginSpawningActorFromBlueprint` | 80 | 0x50 | WorldContextObject@0[CP] / Blueprint@8[CP] / SpawnTransform@16[OCP] / bNoCollisionFail@64[P] / ReturnValue@72[ROP] | 0x1443515F0 | 0x7ff68fe215f0 |
| `BeginSpawningActorFromClass` | 88 | 0x58 | WorldContextObject@0[CP] / ActorClass@8[P] / SpawnTransform@16[OCP] / bNoCollisionFail@64[P] / Owner@72[P] / ReturnValue@80[ROP] | 0x1443517A0 | 0x7ff68fe217a0 |
| `BlueprintSuggestProjectileVelocity` | 63 | 0x3F | WorldContextObject@0[CP] / TossVelocity@8[OP] / StartLocation@20[P] / EndLocation@32[P] / LaunchSpeed@44[P] / OverrideGravityZ@48[P] / TraceOption@52[P] / CollisionRadius@56[P] … | 0x1443519B0 | 0x7ff68fe219b0 |
| `Blueprint_PredictProjectilePath_Advanced` | 305 | 0x131 | WorldContextObject@0[CP] / PredictParams@8[OCP] / PredictResult@104[OP] / ReturnValue@304[ROP] | 0x144351CD0 | 0x7ff68fe21cd0 |
| `Blueprint_PredictProjectilePath_ByObjectType` | 293 | 0x125 | WorldContextObject@0[CP] / OutHit@8[OP] / OutPathPositions@168[OP] / OutLastTraceDestination@184[OP] / StartPos@196[P] / LaunchVelocity@208[P] / bTracePath@220[P] / ProjectileRadius@224[P] … | 0x144351F10 | 0x7ff68fe21f10 |
| `Blueprint_PredictProjectilePath_ByTraceChannel` | 269 | 0x10D | WorldContextObject@0[CP] / OutHit@8[OP] / OutPathPositions@168[OP] / OutLastTraceDestination@184[OP] / StartPos@196[P] / LaunchVelocity@208[P] / bTracePath@220[P] / ProjectileRadius@224[P] … | 0x1443524A0 | 0x7ff68fe224a0 |
| `BreakHitResult` | 280 | 0x118 | Hit@0[OCP] / bBlockingHit@156[OP] / bInitialOverlap@157[OP] / Time@160[OP] / Distance@164[OP] / Location@168[OP] / ImpactPoint@180[OP] / Normal@192[OP] … | 0x144352A20 | 0x7ff68fe22a20 |
| `CancelAsyncLoading` | 0 | 0x0 |  | 0x144353120 | 0x7ff68fe23120 |
| `ClearSoundMixClassOverride` | 28 | 0x1C | WorldContextObject@0[CP] / InSoundMixModifier@8[P] / InSoundClass@16[P] / FadeOutTime@24[P] | 0x144353310 | 0x7ff68fe23310 |
| `ClearSoundMixModifiers` | 8 | 0x8 | WorldContextObject@0[CP] | 0x144353460 | 0x7ff68fe23460 |
| `CreatePlayer` | 24 | 0x18 | WorldContextObject@0[CP] / ControllerId@8[P] / bSpawnPlayerController@12[P] / ReturnValue@16[ROP] | 0x1443534E0 | 0x7ff68fe234e0 |
| `CreateSaveGameObject` | 16 | 0x10 | SaveGameClass@0[P] / ReturnValue@8[ROP] | 0x1443535E0 | 0x7ff68fe235e0 |
| `CreateSound2D` | 56 | 0x38 | WorldContextObject@0[CP] / Sound@8[P] / VolumeMultiplier@16[P] / PitchMultiplier@20[P] / StartTime@24[P] / ConcurrencySettings@32[P] / bPersistAcrossLevelTransition@40[P] / bAutoDestroy@41[P] … | 0x144353670 | 0x7ff68fe23670 |
| `DeactivateReverbEffect` | 16 | 0x10 | WorldContextObject@0[CP] / TagName@8[P] | 0x1443538D0 | 0x7ff68fe238d0 |
| `DeleteGameInSlot` | 21 | 0x15 | SlotName@0[P] / UserIndex@16[CP] / ReturnValue@20[ROP] | 0x144353990 | 0x7ff68fe23990 |
| `DeprojectScreenToWorld` | 41 | 0x29 | Player@0[P] / ScreenPosition@8[OCP] / WorldPosition@16[OP] / WorldDirection@28[OP] / ReturnValue@40[ROP] | 0x144353A70 | 0x7ff68fe23a70 |
| `DoesSaveGameExist` | 21 | 0x15 | SlotName@0[P] / UserIndex@16[CP] / ReturnValue@20[ROP] | 0x144353BE0 | 0x7ff68fe23be0 |
| `EnableLiveStreaming` | 1 | 0x1 | enable@0[P] | 0x144353CC0 | 0x7ff68fe23cc0 |
| `FindCollisionUV` | 169 | 0xA9 | Hit@0[OCP] / UVChannel@156[P] / UV@160[OP] / ReturnValue@168[ROP] | 0x144353D60 | 0x7ff68fe23d60 |
| `FinishSpawningActor` | 72 | 0x48 | Actor@0[P] / SpawnTransform@16[OCP] / ReturnValue@64[ROP] | 0x144353FE0 | 0x1422901f0 |
| `FlushLevelStreaming` | 8 | 0x8 | WorldContextObject@0[CP] | 0x144354100 | 0x7ff68fe24100 |
| `GetAccurateRealTime` | 16 | 0x10 | WorldContextObject@0[CP] / Seconds@8[OP] / PartialSeconds@12[OP] | 0x144354180 | 0x7ff68fe24180 |
| `GetActorArrayAverageLocation` | 28 | 0x1C | Actors@0[OCP] / ReturnValue@16[ROP] | 0x1443542B0 | 0x7ff68fe242b0 |
| `GetActorArrayBounds` | 44 | 0x2C | Actors@0[OCP] / bOnlyCollidingComponents@16[P] / Center@20[OP] / BoxExtent@32[OP] | 0x144354370 | 0x7ff68fe24370 |
| `GetActorOfClass` | 24 | 0x18 | WorldContextObject@0[CP] / ActorClass@8[P] / ReturnValue@16[ROP] | 0x144354500 | 0x7ff68fe24500 |
| `GetAllActorsOfClass` | 32 | 0x20 | WorldContextObject@0[CP] / ActorClass@8[P] / OutActors@16[OP] | 0x1443545D0 | 0x7ff68fe245d0 |
| `GetAllActorsOfClassWithTag` | 40 | 0x28 | WorldContextObject@0[CP] / ActorClass@8[P] / Tag@16[P] / OutActors@24[OP] | 0x1443546F0 | 0x7ff68fe246f0 |
| `GetAllActorsWithInterface` | 32 | 0x20 | WorldContextObject@0[CP] / Interface@8[P] / OutActors@16[OP] | 0x144354850 | 0x7ff68fe24850 |
| `GetAllActorsWithTag` | 32 | 0x20 | WorldContextObject@0[CP] / Tag@8[P] / OutActors@16[OP] | 0x144354970 | 0x7ff68fe24970 |
| `GetAudioTimeSeconds` | 12 | 0xC | WorldContextObject@0[CP] / ReturnValue@8[ROP] | 0x144354A90 | 0x7ff68fe24a90 |
| `GetClosestListenerLocation` | 41 | 0x29 | WorldContextObject@0[CP] / Location@8[OCP] / MaximumRange@20[P] / bAllowAttenuationOverride@24[CP] / ListenerPosition@28[OP] / ReturnValue@40[ROP] | 0x144354B20 | 0x7ff68fe24b20 |
| `GetCurrentLevelName` | 32 | 0x20 | WorldContextObject@0[CP] / bRemovePrefixString@8[P] / ReturnValue@16[ROP] | 0x144354CF0 | 0x7ff68fe24cf0 |
| `GetCurrentReverbEffect` | 16 | 0x10 | WorldContextObject@0[CP] / ReturnValue@8[ROP] | 0x144354E00 | 0x7ff68fe24e00 |
| `GetDefaultEmptyTexture` | 16 | 0x10 | WorldContextObject@0[CP] / ReturnValue@8[ROP] | 0x144354E90 | 0x7ff68fe24e90 |
| `GetEnableWorldRendering` | 9 | 0x9 | WorldContextObject@0[CP] / ReturnValue@8[ROP] | 0x144354FC0 | 0x7ff68fe24fc0 |
| `GetGameInstance` | 16 | 0x10 | WorldContextObject@0[CP] / ReturnValue@8[ROP] | 0x144355050 | 0x7ff68fe25050 |
| `GetGameMode` | 16 | 0x10 | WorldContextObject@0[CP] / ReturnValue@8[ROP] | 0x1422931F0 | 0x1422931f0 |
| `GetGameState` | 16 | 0x10 | WorldContextObject@0[CP] / ReturnValue@8[ROP] | 0x1443550E0 | 0x7ff68fe250e0 |
| `GetGlobalTimeDilation` | 12 | 0xC | WorldContextObject@0[CP] / ReturnValue@8[ROP] | 0x144355170 | 0x7ff68fe25170 |
| `GetIntOption` | 40 | 0x28 | Options@0[P] / Key@16[P] / DefaultValue@32[P] / ReturnValue@36[ROP] | 0x144355200 | 0x7ff68fe25200 |
| `GetKeyValue` | 48 | 0x30 | Pair@0[P] / Key@16[OP] / Value@32[OP] | 0x144355340 | 0x7ff68fe25340 |
| `GetMaxAudioChannelCount` | 12 | 0xC | WorldContextObject@0[CP] / ReturnValue@8[ROP] | 0x1443554C0 | 0x7ff68fe254c0 |
| `GetObjectClass` | 16 | 0x10 | Object@0[CP] / ReturnValue@8[ROP] | 0x1443555B0 | 0x7ff68fe255b0 |
| `GetPlatformName` | 16 | 0x10 | ReturnValue@0[ROP] | 0x144355640 | 0x7ff68fe25640 |
| `GetPlayerCameraManager` | 24 | 0x18 | WorldContextObject@0[CP] / PlayerIndex@8[P] / ReturnValue@16[ROP] | 0x1443556C0 | 0x7ff68fe256c0 |
| `GetPlayerCharacter` | 24 | 0x18 | WorldContextObject@0[CP] / PlayerIndex@8[P] / ReturnValue@16[ROP] | 0x144355790 | 0x7ff68fe25790 |
| `GetPlayerController` | 24 | 0x18 | WorldContextObject@0[CP] / PlayerIndex@8[P] / ReturnValue@16[ROP] | 0x144355860 | 0x7ff68fe25860 |
| `GetPlayerControllerFromID` | 24 | 0x18 | WorldContextObject@0[CP] / ControllerId@8[P] / ReturnValue@16[ROP] | 0x144355930 | 0x7ff68fe25930 |
| `GetPlayerControllerID` | 12 | 0xC | Player@0[P] / ReturnValue@8[ROP] | 0x144355A00 | 0x7ff68fe25a00 |
| `GetPlayerPawn` | 24 | 0x18 | WorldContextObject@0[CP] / PlayerIndex@8[P] / ReturnValue@16[ROP] | 0x144355A90 | 0x7ff68fe25a90 |
| `GetRealTimeSeconds` | 12 | 0xC | WorldContextObject@0[CP] / ReturnValue@8[ROP] | 0x144355B60 | 0x7ff68fe25b60 |
| `GetStreamingLevel` | 24 | 0x18 | WorldContextObject@0[CP] / PackageName@8[P] / ReturnValue@16[ROP] | 0x144355BF0 | 0x7ff68fe25bf0 |
| `GetSurfaceType` | 157 | 0x9D | Hit@0[OCP] / ReturnValue@156[ROP] | 0x144355CC0 | 0x7ff68fe25cc0 |
| `GetTimeSeconds` | 12 | 0xC | WorldContextObject@0[CP] / ReturnValue@8[ROP] | 0x144355DA0 | 0x7ff68fe25da0 |
| `GetUnpausedTimeSeconds` | 12 | 0xC | WorldContextObject@0[CP] / ReturnValue@8[ROP] | 0x144355E30 | 0x7ff68fe25e30 |
| `GetViewProjectionMatrix` | 1696 | 0x6A0 | DesiredView@0[P] / ViewMatrix@1504[OP] / ProjectionMatrix@1568[OP] / ViewProjectionMatrix@1632[OP] | 0x144355EC0 | 0x7ff68fe25ec0 |
| `GetViewportMouseCaptureMode` | 9 | 0x9 | WorldContextObject@0[CP] / ReturnValue@8[ROP] | 0x1443561F0 | 0x7ff68fe261f0 |
| `GetWorldDeltaSeconds` | 12 | 0xC | WorldContextObject@0[CP] / ReturnValue@8[ROP] | 0x142297100 | 0x142297100 |
| `GetWorldOriginLocation` | 20 | 0x14 | WorldContextObject@0[CP] / ReturnValue@8[ROP] | 0x144356280 | 0x7ff68fe26280 |
| `GrassOverlappingSphereCount` | 36 | 0x24 | WorldContextObject@0[CP] / StaticMesh@8[CP] / CenterPosition@16[P] / Radius@28[P] / ReturnValue@32[ROP] | 0x144356320 | 0x7ff68fe26320 |
| `HasLaunchOption` | 17 | 0x11 | OptionToCheck@0[P] / ReturnValue@16[ROP] | 0x144356510 | 0x7ff68fe26510 |
| `HasOption` | 33 | 0x21 | Options@0[P] / InKey@16[P] / ReturnValue@32[ROP] | 0x1443565E0 | 0x7ff68fe265e0 |
| `IsGamePaused` | 9 | 0x9 | WorldContextObject@0[CP] / ReturnValue@8[ROP] | 0x1443567F0 | 0x7ff68fe267f0 |
| `IsSplitscreenForceDisabled` | 9 | 0x9 | WorldContextObject@0[CP] / ReturnValue@8[ROP] | 0x1443568B0 | 0x7ff68fe268b0 |
| `LoadGameFromSlot` | 32 | 0x20 | SlotName@0[P] / UserIndex@16[CP] / ReturnValue@24[ROP] | 0x144356A30 | 0x7ff68fe26a30 |
| `LoadStreamLevel` | 48 | 0x30 | WorldContextObject@0[CP] / LevelName@8[P] / bMakeVisibleAfterLoad@16[P] / bShouldBlockOnLoad@17[P] / LatentInfo@24[P] | 0x144356B10 | 0x7ff68fe26b10 |
| `LoadStreamLevelBySoftObjectPtr` | 80 | 0x50 | WorldContextObject@0[CP] / Level@8[CP] / bMakeVisibleAfterLoad@48[P] / bShouldBlockOnLoad@49[P] / LatentInfo@56[P] | 0x144356CD0 | 0x7ff68fe26cd0 |
| `MakeHitResult` | 284 | 0x11C | bBlockingHit@0[P] / bInitialOverlap@1[P] / Time@4[P] / Distance@8[P] / Location@12[P] / ImpactPoint@24[P] / Normal@36[P] / ImpactNormal@48[P] … | 0x144356F10 | 0x7ff68fe26f10 |
| `OpenLevel` | 40 | 0x28 | WorldContextObject@0[CP] / LevelName@8[P] / bAbsolute@16[P] / Options@24[P] | 0x144357530 | 0x7ff68fe27530 |
| `OpenLevelBySoftObjectPtr` | 72 | 0x48 | WorldContextObject@0[CP] / Level@8[CP] / bAbsolute@48[P] / Options@56[P] | 0x1443576D0 | 0x7ff68fe276d0 |
| `ParseOption` | 48 | 0x30 | Options@0[P] / Key@16[P] / ReturnValue@32[ROP] | 0x1443578F0 | 0x7ff68fe278f0 |
| `PlayDialogue2D` | 52 | 0x34 | WorldContextObject@0[CP] / Dialogue@8[P] / Context@16[OCP] / VolumeMultiplier@40[P] / PitchMultiplier@44[P] / StartTime@48[P] | 0x144357A70 | 0x7ff68fe27a70 |
| `PlayDialogueAtLocation` | 88 | 0x58 | WorldContextObject@0[CP] / Dialogue@8[P] / Context@16[OCP] / Location@40[P] / Rotation@52[P] / VolumeMultiplier@64[P] / PitchMultiplier@68[P] / StartTime@72[P] … | 0x144357C60 | 0x7ff68fe27c60 |
| `PlaySound2D` | 49 | 0x31 | WorldContextObject@0[CP] / Sound@8[P] / VolumeMultiplier@16[P] / PitchMultiplier@20[P] / StartTime@24[P] / ConcurrencySettings@32[P] / OwningActor@40[P] / bIsUISound@48[P] | 0x144357F40 | 0x7ff68fe27f40 |
| `PlaySoundAtLocation` | 80 | 0x50 | WorldContextObject@0[CP] / Sound@8[P] / Location@16[P] / Rotation@28[P] / VolumeMultiplier@40[P] / PitchMultiplier@44[P] / StartTime@48[P] / AttenuationSettings@56[P] … | 0x1443581A0 | 0x7ff68fe281a0 |
| `PlayWorldCameraShake` | 41 | 0x29 | WorldContextObject@0[CP] / Shake@8[P] / Epicenter@16[P] / InnerRadius@28[P] / OuterRadius@32[P] / Falloff@36[P] / bOrientShakeTowardsEpicenter@40[P] | 0x1443584B0 | 0x7ff68fe284b0 |
| `PopSoundMixModifier` | 16 | 0x10 | WorldContextObject@0[CP] / InSoundMixModifier@8[P] | 0x1443586E0 | 0x7ff68fe286e0 |
| `PrimeSound` | 8 | 0x8 | InSound@0[P] | 0x1443587A0 | 0x7ff68fe287a0 |
| `ProjectWorldToScreen` | 30 | 0x1E | Player@0[P] / WorldPosition@8[OCP] / ScreenPosition@20[OP] / bPlayerViewportRelative@28[P] / ReturnValue@29[ROP] | 0x144358820 | 0x7ff68fe28820 |
| `PushSoundMixModifier` | 16 | 0x10 | WorldContextObject@0[CP] / InSoundMixModifier@8[P] | 0x144358980 | 0x7ff68fe28980 |
| `RebaseLocalOriginOntoZero` | 32 | 0x20 | WorldContextObject@0[P] / WorldLocation@8[P] / ReturnValue@20[ROP] | 0x144358A70 | 0x7ff68fe28a70 |
| `RebaseZeroOriginOntoLocal` | 32 | 0x20 | WorldContextObject@0[P] / WorldLocation@8[P] / ReturnValue@20[ROP] | 0x144358B60 | 0x7ff68fe28b60 |
| `RemovePlayer` | 9 | 0x9 | Player@0[P] / bDestroyPawn@8[P] | 0x144358C50 | 0x7ff68fe28c50 |
| `SaveGameToSlot` | 29 | 0x1D | SaveGameObject@0[P] / SlotName@8[P] / UserIndex@24[CP] / ReturnValue@28[ROP] | 0x144358FF0 | 0x7ff68fe28ff0 |
| `SetBaseSoundMix` | 16 | 0x10 | WorldContextObject@0[CP] / InSoundMix@8[P] | 0x144359240 | 0x7ff68fe29240 |
| `SetEnableWorldRendering` | 9 | 0x9 | WorldContextObject@0[CP] / bEnable@8[P] | 0x144359300 | 0x7ff68fe29300 |
| `SetForceDisableSplitscreen` | 9 | 0x9 | WorldContextObject@0[CP] / bDisable@8[P] | 0x1443593C0 | 0x7ff68fe293c0 |
| `SetGamePaused` | 10 | 0xA | WorldContextObject@0[CP] / bPaused@8[P] / ReturnValue@9[ROP] | 0x144359480 | 0x7ff68fe29480 |
| `SetGlobalListenerFocusParameters` | 40 | 0x28 | WorldContextObject@0[CP] / FocusAzimuthScale@8[P] / NonFocusAzimuthScale@12[P] / FocusDistanceScale@16[P] / NonFocusDistanceScale@20[P] / FocusVolumeScale@24[P] / NonFocusVolumeScale@28[P] / FocusPriorityScale@32[P] … | 0x144359550 | 0x7ff68fe29550 |
| `SetGlobalPitchModulation` | 16 | 0x10 | WorldContextObject@0[CP] / PitchModulation@8[P] / TimeSec@12[P] | 0x1443597F0 | 0x7ff68fe297f0 |
| `SetGlobalTimeDilation` | 12 | 0xC | WorldContextObject@0[CP] / TimeDilation@8[P] | 0x1443598F0 | 0x7ff68fe298f0 |
| `SetMaxAudioChannelsScaled` | 12 | 0xC | WorldContextObject@0[CP] / MaxChannelCountScale@8[P] | 0x1443599B0 | 0x7ff68fe299b0 |
| `SetPlayerControllerID` | 12 | 0xC | Player@0[P] / ControllerId@8[P] | 0x144359A70 | 0x7ff68fe29a70 |
| `SetSoundClassDistanceScale` | 24 | 0x18 | WorldContextObject@0[CP] / SoundClass@8[P] / DistanceAttenuationScale@16[P] / TimeSec@20[P] | 0x144359B30 | 0x7ff68fe29b30 |
| `SetSoundMixClassOverride` | 37 | 0x25 | WorldContextObject@0[CP] / InSoundMixModifier@8[P] / InSoundClass@16[P] / Volume@24[P] / Pitch@28[P] / FadeInTime@32[P] / bApplyToChildren@36[P] | 0x144359C80 | 0x7ff68fe29c80 |
| `SetSubtitlesEnabled` | 1 | 0x1 | bEnabled@0[P] | 0x144359EA0 | 0x7ff68fe29ea0 |
| `SetViewportMouseCaptureMode` | 9 | 0x9 | WorldContextObject@0[CP] / MouseCaptureMode@8[CP] | 0x144359F20 | 0x7ff68fe29f20 |
| `SetWorldOriginLocation` | 20 | 0x14 | WorldContextObject@0[CP] / NewLocation@8[P] | 0x144359FE0 | 0x7ff68fe29fe0 |
| `SpawnDecalAtLocation` | 64 | 0x40 | WorldContextObject@0[CP] / DecalMaterial@8[P] / DecalSize@16[P] / Location@28[P] / Rotation@40[P] / LifeSpan@52[P] / ReturnValue@56[ROP] | 0x14435A150 | 0x7ff68fe2a150 |
| `SpawnDecalAttached` | 80 | 0x50 | DecalMaterial@0[P] / DecalSize@8[P] / AttachToComponent@24[P] / AttachPointName@32[P] / Location@40[P] / Rotation@52[P] / LocationType@64[P] / LifeSpan@68[P] … | 0x14435A350 | 0x7ff68fe2a350 |
| `SpawnDialogue2D` | 64 | 0x40 | WorldContextObject@0[CP] / Dialogue@8[P] / Context@16[OCP] / VolumeMultiplier@40[P] / PitchMultiplier@44[P] / StartTime@48[P] / bAutoDestroy@52[P] / ReturnValue@56[ROP] | 0x14435A7D0 | 0x7ff68fe2a7d0 |
| `SpawnDialogueAtLocation` | 104 | 0x68 | WorldContextObject@0[CP] / Dialogue@8[P] / Context@16[OCP] / Location@40[P] / Rotation@52[P] / VolumeMultiplier@64[P] / PitchMultiplier@68[P] / StartTime@72[P] … | 0x14435AA00 | 0x7ff68fe2aa00 |
| `SpawnDialogueAttached` | 112 | 0x70 | Dialogue@0[P] / Context@8[OCP] / AttachToComponent@32[P] / AttachPointName@40[P] / Location@48[P] / Rotation@60[P] / LocationType@72[P] / bStopWhenAttachedToDestroyed@73[P] … | 0x14435AD20 | 0x7ff68fe2ad20 |
| `SpawnEmitterAtLocation` | 64 | 0x40 | WorldContextObject@0[CP] / EmitterTemplate@8[P] / Location@16[P] / Rotation@28[P] / Scale@40[P] / bAutoDestroy@52[P] / PoolingMethod@53[P] / bAutoActivateSystem@54[P] … | 0x14435B120 | 0x7ff68fe2b120 |
| `SpawnEmitterAttached` | 72 | 0x48 | EmitterTemplate@0[P] / AttachToComponent@8[P] / AttachPointName@16[P] / Location@24[P] / Rotation@36[P] / Scale@48[P] / LocationType@60[P] / bAutoDestroy@61[P] … | 0x14435B3A0 | 0x7ff68fe2b3a0 |
| `SpawnForceFeedbackAtLocation` | 80 | 0x50 | WorldContextObject@0[CP] / ForceFeedbackEffect@8[P] / Location@16[P] / Rotation@28[P] / bLooping@40[P] / IntensityMultiplier@44[P] / StartTime@48[P] / AttenuationSettings@56[P] … | 0x14435B6B0 | 0x7ff68fe2b6b0 |
| `SpawnForceFeedbackAttached` | 88 | 0x58 | ForceFeedbackEffect@0[P] / AttachToComponent@8[P] / AttachPointName@16[P] / Location@24[P] / Rotation@36[P] / LocationType@48[P] / bStopWhenAttachedToDestroyed@49[P] / bLooping@50[P] … | 0x14435B970 | 0x7ff68fe2b970 |
| `SpawnObject` | 24 | 0x18 | ObjectClass@0[P] / Outer@8[P] / ReturnValue@16[ROP] | 0x14435BD10 | 0x7ff68fe2bd10 |
| `SpawnSound2D` | 56 | 0x38 | WorldContextObject@0[CP] / Sound@8[P] / VolumeMultiplier@16[P] / PitchMultiplier@20[P] / StartTime@24[P] / ConcurrencySettings@32[P] / bPersistAcrossLevelTransition@40[P] / bAutoDestroy@41[P] … | 0x14435BDE0 | 0x7ff68fe2bde0 |
| `SpawnSoundAtLocation` | 88 | 0x58 | WorldContextObject@0[CP] / Sound@8[P] / Location@16[P] / Rotation@28[P] / VolumeMultiplier@40[P] / PitchMultiplier@44[P] / StartTime@48[P] / AttenuationSettings@56[P] … | 0x14435C040 | 0x7ff68fe2c040 |
| `SpawnSoundAttached` | 96 | 0x60 | Sound@0[P] / AttachToComponent@8[P] / AttachPointName@16[P] / Location@24[P] / Rotation@36[P] / LocationType@48[P] / bStopWhenAttachedToDestroyed@49[P] / VolumeMultiplier@52[P] … | 0x14435C350 | 0x7ff68fe2c350 |
| `SuggestProjectileVelocity_CustomArc` | 53 | 0x35 | WorldContextObject@0[CP] / OutLaunchVelocity@8[OP] / StartPos@20[P] / EndPos@32[P] / OverrideGravityZ@44[P] / ArcParam@48[P] / ReturnValue@52[ROP] | 0x14435C760 | 0x7ff68fe2c760 |
| `UnloadStreamLevel` | 41 | 0x29 | WorldContextObject@0[CP] / LevelName@8[P] / LatentInfo@16[P] / bShouldBlockOnUnload@40[P] | 0x14435C950 | 0x7ff68fe2c950 |
| `UnloadStreamLevelBySoftObjectPtr` | 73 | 0x49 | WorldContextObject@0[CP] / Level@8[CP] / LatentInfo@48[P] / bShouldBlockOnUnload@72[P] | 0x14435CAC0 | 0x7ff68fe2cac0 |

### `AbilitySystemComponent`

- 全名：`/Script/GameplayAbilities.AbilitySystemComponent`
- 父类：`GameplayTasksComponent`　大小：**4896 (0x1320)**　对齐：8　来源：hpp+jmap+runtime

| 属性 | 偏移 | 十进制 | 大小 | 类型 | 类型来源 |
|---|---|---|---|---|---|
| `DefaultStartingData` | 0x130 | 304 | 16 | `TArray<FAttributeDefaults>` | hpp |
| `SpawnedAttributes` | 0x140 | 320 | 16 | `TArray<UAttributeSet*>` | hpp |
| `AffectedAnimInstanceTag` | 0x150 | 336 | 8 | `FName` | hpp |
| `OutgoingDuration` | 0x2F0 | 752 | 4 | `float` | hpp |
| `IncomingDuration` | 0x2F4 | 756 | 4 | `float` | hpp |
| `ClientDebugStrings` | 0x318 | 792 | 16 | `TArray<FString>` | hpp |
| `ServerDebugStrings` | 0x328 | 808 | 16 | `TArray<FString>` | hpp |
| `UserAbilityActivationInhibited` | 0x390 | 912 | 1 | `bool` | hpp |
| `ReplicationProxyEnabled` | 0x391 | 913 | 1 | `bool` | hpp |
| `bSuppressGrantAbility` | 0x392 | 914 | 1 | `bool` | hpp |
| `bSuppressGameplayCues` | 0x393 | 915 | 1 | `bool` | hpp |
| `SpawnedTargetActors` | 0x398 | 920 | 16 | `TArray<AGameplayAbilityTargetActor*>` | hpp |
| `OwnerActor` | 0x3D0 | 976 | 8 | `AActor*` | hpp |
| `AvatarActor` | 0x3D8 | 984 | 8 | `AActor*` | hpp |
| `ActivatableAbilities` | 0x3F0 | 1008 | 288 | `FGameplayAbilitySpecContainer` | hpp |
| `AllReplicatedInstancedAbilities` | 0x540 | 1344 | 16 | `TArray<UGameplayAbility*>` | hpp |
| `RepAnimMontageInfo` | 0x768 | 1896 | 48 | `FGameplayAbilityRepAnimMontage` | hpp |
| `bCachedIsNetSimulated` | 0x798 | 1944 | 1 | `bool` | hpp |
| `bPendingMontageRep` | 0x799 | 1945 | 1 | `bool` | hpp |
| `LocalAnimMontageInfo` | 0x7A0 | 1952 | 40 | `FGameplayAbilityLocalAnimMontage` | hpp |
| `ActiveGameplayEffects` | 0x868 | 2152 | 1144 | `FActiveGameplayEffectsContainer` | hpp |
| `ActiveGameplayCues` | 0xCE0 | 3296 | 296 | `FActiveGameplayCueContainer` | hpp |
| `MinimalReplicationGameplayCues` | 0xE08 | 3592 | 296 | `FActiveGameplayCueContainer` | hpp |
| `BlockedAbilityBindings` | 0x1058 | 4184 | 16 | `TArray<uint8>` | hpp |
| `MinimalReplicationTags` | 0x1190 | 4496 | 96 | `FMinimalReplicationTagCountMap` | hpp |
| `ReplicatedPredictionKeyMap` | 0x1208 | 4616 | 280 | `FReplicatedPredictionKeyMap` | hpp |

| 函数 | ParmsSize | hex | 形参 | exec (PE) | native |
|---|---|---|---|---|---|
| `AbilityAbilityKey__DelegateSignature` | 4 | 0x4 | InputID@0[P] | vm | 0x7ff68e331c20 |
| `AbilityConfirmOrCancel__DelegateSignature` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `BP_ApplyGameplayEffectSpecToSelf` | 24 | 0x18 | SpecHandle@0[OCP] / ReturnValue@16[ROP] | 0x141703B00 | 0x7ff68d1d3b00 |
| `BP_ApplyGameplayEffectSpecToTarget` | 32 | 0x20 | SpecHandle@0[OCP] / Target@16[P] / ReturnValue@24[ROP] | 0x141703BE0 | 0x7ff68d1d3be0 |
| `BP_ApplyGameplayEffectToSelf` | 48 | 0x30 | GameplayEffectClass@0[P] / Level@8[P] / EffectContext@16[P] / ReturnValue@40[ROP] | 0x141703D00 | 0x7ff68d1d3d00 |
| `BP_ApplyGameplayEffectToTarget` | 56 | 0x38 | GameplayEffectClass@0[P] / Target@8[P] / Level@16[P] / Context@24[P] / ReturnValue@48[ROP] | 0x141703EA0 | 0x7ff68d1d3ea0 |
| `ClientActivateAbilityFailed` | 6 | 0x6 | AbilityToActivate@0[P] / PredictionKey@4[P] | 0x141704060 | 0x7ff68d1d4060 |
| `ClientActivateAbilitySucceed` | 24 | 0x18 | AbilityToActivate@0[P] / PredictionKey@8[P] | 0x141704140 | 0x7ff68d1d4140 |
| `ClientActivateAbilitySucceedWithEventData` | 200 | 0xC8 | AbilityToActivate@0[P] / PredictionKey@8[P] / TriggerEventData@24[P] | 0x141704230 | 0x7ff68d1d4230 |
| `ClientCancelAbility` | 32 | 0x20 | AbilityToCancel@0[P] / ActivationInfo@8[P] | 0x141704570 | 0x7ff68d1d4570 |
| `ClientEndAbility` | 32 | 0x20 | AbilityToEnd@0[P] / ActivationInfo@8[P] | 0x141704670 | 0x7ff68d1d4670 |
| `ClientPrintDebug_Response` | 20 | 0x14 | Strings@0[CP] / GameFlags@16[P] | 0x141704770 | 0x7ff68d1d4770 |
| `ClientSetReplicatedEvent` | 24 | 0x18 | EventType@0[P] / AbilityHandle@4[P] / AbilityOriginalPredictionKey@8[P] | 0x141704880 | 0x7ff68d1d4880 |
| `ClientTryActivateAbility` | 4 | 0x4 | AbilityToActivate@0[P] | 0x1417049B0 | 0x7ff68d1d49b0 |
| `GetActiveEffects` | 352 | 0x160 | Query@0[OCP] / ReturnValue@336[ROP] | 0x141704A40 | 0x7ff68d1d4a40 |
| `GetActiveEffectsWithAllTags` | 48 | 0x30 | Tags@0[P] / ReturnValue@32[ROP] | 0x141704B40 | 0x7ff68d1d4b40 |
| `GetGameplayEffectCount` | 24 | 0x18 | SourceGameplayEffect@0[P] / OptionalInstigatorFilterComponent@8[P] / bEnforceOnGoingCheck@16[P] / ReturnValue@20[ROP] | 0x141704C70 | 0x7ff68d1d4c70 |
| `GetGameplayEffectMagnitude` | 68 | 0x44 | Handle@0[P] / Attribute@8[P] / ReturnValue@64[ROP] | 0x141704D80 | 0x7ff68d1d4d80 |
| `GetUserAbilityActivationInhibited` | 1 | 0x1 | ReturnValue@0[ROP] | 0x141704FB0 | 0x7ff68d1d4fb0 |
| `IsGameplayCueActive` | 9 | 0x9 | GameplayCueTag@0[CP] / ReturnValue@8[ROP] | 0x141704FE0 | 0x7ff68d1d4fe0 |
| `K2_InitStats` | 16 | 0x10 | Attributes@0[P] / DataTable@8[CP] | 0x141705080 | 0x7ff68d1d5080 |
| `MakeEffectContext` | 24 | 0x18 | ReturnValue@0[ROP] | 0x141705150 | 0x7ff68d1d5150 |
| `MakeOutgoingSpec` | 56 | 0x38 | GameplayEffectClass@0[P] / Level@8[P] / Context@16[P] / ReturnValue@40[ROP] | 0x1417051D0 | 0x7ff68d1d51d0 |
| `NetMulticast_InvokeGameplayCueAdded` | 48 | 0x30 | GameplayCueTag@0[CP] / PredictionKey@8[P] / EffectContext@24[P] | 0x1417053F0 | 0x7ff68d1d53f0 |
| `NetMulticast_InvokeGameplayCueAddedAndWhileActive_FromSpec` | 136 | 0x88 | Spec@0[CP] / PredictionKey@120[P] | 0x141705570 | 0x7ff68d1d5570 |
| `NetMulticast_InvokeGameplayCueAddedAndWhileActive_WithParams` | 208 | 0xD0 | GameplayCueTag@0[CP] / PredictionKey@8[P] / GameplayCueParameters@24[P] | 0x1417056F0 | 0x7ff68d1d56f0 |
| `NetMulticast_InvokeGameplayCueAdded_WithParams` | 208 | 0xD0 | GameplayCueTag@0[CP] / PredictionKey@8[P] / Parameters@24[P] | 0x141705920 | 0x7ff68d1d5920 |
| `NetMulticast_InvokeGameplayCueExecuted` | 48 | 0x30 | GameplayCueTag@0[CP] / PredictionKey@8[P] / EffectContext@24[P] | 0x141705B50 | 0x7ff68d1d5b50 |
| `NetMulticast_InvokeGameplayCueExecuted_FromSpec` | 136 | 0x88 | Spec@0[CP] / PredictionKey@120[P] | 0x141705CD0 | 0x7ff68d1d5cd0 |
| `NetMulticast_InvokeGameplayCueExecuted_WithParams` | 208 | 0xD0 | GameplayCueTag@0[CP] / PredictionKey@8[P] / GameplayCueParameters@24[P] | 0x141705E60 | 0x7ff68d1d5e60 |
| `NetMulticast_InvokeGameplayCuesAddedAndWhileActive_WithParams` | 232 | 0xE8 | GameplayCueTags@0[CP] / PredictionKey@32[P] / GameplayCueParameters@48[P] | 0x141706090 | 0x7ff68d1d6090 |
| `NetMulticast_InvokeGameplayCuesExecuted` | 72 | 0x48 | GameplayCueTags@0[CP] / PredictionKey@32[P] / EffectContext@48[P] | 0x141706310 | 0x7ff68d1d6310 |
| `NetMulticast_InvokeGameplayCuesExecuted_WithParams` | 232 | 0xE8 | GameplayCueTags@0[CP] / PredictionKey@32[P] / GameplayCueParameters@48[P] | 0x1417064F0 | 0x7ff68d1d64f0 |
| `OnRep_ActivateAbilities` | 0 | 0x0 |  | 0x141706770 | 0x7ff68d1d6770 |
| `OnRep_ClientDebugString` | 0 | 0x0 |  | 0x141706790 | 0x7ff68d1d6790 |
| `OnRep_OwningActor` | 0 | 0x0 |  | 0x1417067B0 | 0x7ff68d1d67b0 |
| `OnRep_ReplicatedAnimMontage` | 0 | 0x0 |  | 0x1417067D0 | 0x7ff68d1d67d0 |
| `OnRep_ServerDebugString` | 0 | 0x0 |  | 0x1417067F0 | 0x7ff68d1d67f0 |
| `RemoveActiveEffectsWithAppliedTags` | 36 | 0x24 | Tags@0[P] / ReturnValue@32[ROP] | 0x141706810 | 0x7ff68d1d6810 |
| `RemoveActiveEffectsWithGrantedTags` | 36 | 0x24 | Tags@0[P] / ReturnValue@32[ROP] | 0x141706810 | 0x7ff68d1d6810 |
| `RemoveActiveEffectsWithSourceTags` | 36 | 0x24 | Tags@0[P] / ReturnValue@32[ROP] | 0x141706900 | 0x7ff68d1d6900 |
| `RemoveActiveEffectsWithTags` | 36 | 0x24 | Tags@0[P] / ReturnValue@32[ROP] | 0x1417069F0 | 0x7ff68d1d69f0 |
| `RemoveActiveGameplayEffect` | 13 | 0xD | Handle@0[P] / StacksToRemove@8[P] / ReturnValue@12[ROP] | 0x141706AE0 | 0x7ff68d1d6ae0 |
| `RemoveActiveGameplayEffectBySourceEffect` | 20 | 0x14 | GameplayEffect@0[P] / InstigatorAbilitySystemComponent@8[P] / StacksToRemove@16[P] | 0x141706BC0 | 0x7ff68d1d6bc0 |
| `ServerAbilityRPCBatch` | 72 | 0x48 | BatchInfo@0[P] | 0x141706CD0 | 0x7ff68d1d6cd0 |
| `ServerCancelAbility` | 32 | 0x20 | AbilityToCancel@0[P] / ActivationInfo@8[P] | 0x141706E80 | 0x7ff68d1d6e80 |
| `ServerCurrentMontageJumpToSectionName` | 16 | 0x10 | ClientAnimMontage@0[P] / SectionName@8[P] | 0x141706FB0 | 0x7ff68d1d6fb0 |
| `ServerCurrentMontageSetNextSectionName` | 28 | 0x1C | ClientAnimMontage@0[P] / ClientPosition@8[P] / SectionName@12[P] / NextSectionName@20[P] | 0x1417070C0 | 0x7ff68d1d70c0 |
| `ServerCurrentMontageSetPlayRate` | 12 | 0xC | ClientAnimMontage@0[P] / InPlayRate@8[P] | 0x141707250 | 0x7ff68d1d7250 |
| `ServerEndAbility` | 48 | 0x30 | AbilityToEnd@0[P] / ActivationInfo@8[P] / PredictionKey@32[P] | 0x141707360 | 0x7ff68d1d7360 |
| `ServerPrintDebug_Request` | 0 | 0x0 |  | 0x141707500 | 0x7ff68d1d7500 |
| `ServerPrintDebug_RequestWithStrings` | 16 | 0x10 | Strings@0[CP] | 0x141707550 | 0x7ff68d1d7550 |
| `ServerSetInputPressed` | 4 | 0x4 | AbilityHandle@0[P] | 0x141707640 | 0x7ff68d1d7640 |
| `ServerSetInputReleased` | 4 | 0x4 | AbilityHandle@0[P] | 0x1417076F0 | 0x7ff68d1d76f0 |
| `ServerSetReplicatedEvent` | 40 | 0x28 | EventType@0[P] / AbilityHandle@4[P] / AbilityOriginalPredictionKey@8[P] / CurrentPredictionKey@24[P] | 0x1417077A0 | 0x7ff68d1d77a0 |
| `ServerSetReplicatedEventWithPayload` | 52 | 0x34 | EventType@0[P] / AbilityHandle@4[P] / AbilityOriginalPredictionKey@8[P] / CurrentPredictionKey@24[P] / VectorPayload@40[P] | 0x141707970 | 0x7ff68d1d7970 |
| `ServerSetReplicatedTargetData` | 88 | 0x58 | AbilityHandle@0[P] / AbilityOriginalPredictionKey@8[P] / ReplicatedTargetDataHandle@24[CP] / ApplicationTag@64[P] / CurrentPredictionKey@72[P] | 0x141707BA0 | 0x7ff68d1d7ba0 |
| `ServerSetReplicatedTargetDataCancelled` | 40 | 0x28 | AbilityHandle@0[P] / AbilityOriginalPredictionKey@8[P] / CurrentPredictionKey@24[P] | 0x141707E30 | 0x7ff68d1d7e30 |
| `ServerTryActivateAbility` | 24 | 0x18 | AbilityToActivate@0[P] / InputPressed@4[P] / PredictionKey@8[P] | 0x141707FB0 | 0x7ff68d1d7fb0 |
| `ServerTryActivateAbilityWithEventData` | 200 | 0xC8 | AbilityToActivate@0[P] / InputPressed@4[P] / PredictionKey@8[P] / TriggerEventData@24[P] | 0x141708120 | 0x7ff68d1d8120 |
| `SetActiveGameplayEffectLevel` | 12 | 0xC | ActiveHandle@0[P] / NewLevel@8[P] | 0x1417085A0 | 0x7ff68d1d85a0 |
| `SetActiveGameplayEffectLevelUsingQuery` | 340 | 0x154 | Query@0[P] / NewLevel@336[P] | 0x141708680 | 0x7ff68d1d8680 |
| `SetRemoveAbilityAfterActivation` | 4 | 0x4 | AbilitySpecHandle@0[P] | 0x141708780 | 0x7ff68d1d8780 |
| `SetUserAbilityActivationInhibited` | 1 | 0x1 | NewInhibit@0[P] | 0x141708800 | 0x7ff68d1d8800 |
| `TargetCancel` | 0 | 0x0 |  | 0x141708890 | 0x7ff68d1d8890 |
| `TargetConfirm` | 0 | 0x0 |  | 0x1417088B0 | 0x7ff68d1d88b0 |
| `TryActivateAbilitiesByTag` | 34 | 0x22 | GameplayTagContainer@0[OCP] / bAllowRemoteActivation@32[P] / ReturnValue@33[ROP] | 0x1417088D0 | 0x7ff68d1d88d0 |
| `TryActivateAbilityByClass` | 10 | 0xA | InAbilityToActivate@0[P] / bAllowRemoteActivation@8[P] / ReturnValue@9[ROP] | 0x1417089E0 | 0x7ff68d1d89e0 |

### `GameplayEffect`

- 全名：`/Script/GameplayAbilities.GameplayEffect`
- 父类：`Object`　大小：**1976 (0x7B8)**　对齐：8　来源：hpp+jmap+runtime

| 属性 | 偏移 | 十进制 | 大小 | 类型 | 类型来源 |
|---|---|---|---|---|---|
| `DurationPolicy` | 0x30 | 48 | 1 | `EGameplayEffectDurationType` | hpp |
| `DurationMagnitude` | 0x38 | 56 | 424 | `FGameplayEffectModifierMagnitude` | hpp |
| `Period` | 0x1E0 | 480 | 32 | `FScalableFloat` | hpp |
| `bExecutePeriodicEffectOnApplication` | 0x200 | 512 | 1 | `bool` | hpp |
| `PeriodicInhibitionPolicy` | 0x201 | 513 | 1 | `EGameplayEffectPeriodInhibitionRemovedPolicy` | hpp |
| `Modifiers` | 0x208 | 520 | 16 | `TArray<FGameplayModifierInfo>` | hpp |
| `Executions` | 0x218 | 536 | 16 | `TArray<FGameplayEffectExecutionDefinition>` | hpp |
| `ChanceToApplyToTarget` | 0x228 | 552 | 32 | `FScalableFloat` | hpp |
| `ApplicationRequirements` | 0x248 | 584 | 16 | `TArray<TSubclassOf<UGameplayEffectCustomApplicationRequirement>>` | hpp |
| `TargetEffectClasses` | 0x258 | 600 | 16 | `TArray<TSubclassOf<UGameplayEffect>>` | hpp |
| `ConditionalGameplayEffects` | 0x268 | 616 | 16 | `TArray<FConditionalGameplayEffect>` | hpp |
| `OverflowEffects` | 0x278 | 632 | 16 | `TArray<TSubclassOf<UGameplayEffect>>` | hpp |
| `bDenyOverflowApplication` | 0x288 | 648 | 1 | `bool` | hpp |
| `bClearStackOnOverflow` | 0x289 | 649 | 1 | `bool` | hpp |
| `PrematureExpirationEffectClasses` | 0x290 | 656 | 16 | `TArray<TSubclassOf<UGameplayEffect>>` | hpp |
| `RoutineExpirationEffectClasses` | 0x2A0 | 672 | 16 | `TArray<TSubclassOf<UGameplayEffect>>` | hpp |
| `bRequireModifierSuccessToTriggerCues` | 0x2B0 | 688 | 1 | `bool` | hpp |
| `bSuppressStackingCues` | 0x2B1 | 689 | 1 | `bool` | hpp |
| `GameplayCues` | 0x2B8 | 696 | 16 | `TArray<FGameplayEffectCue>` | hpp |
| `UIData` | 0x2C8 | 712 | 8 | `UGameplayEffectUIData*` | hpp |
| `InheritableGameplayEffectTags` | 0x2D0 | 720 | 96 | `FInheritedTagContainer` | hpp |
| `InheritableOwnedTagsContainer` | 0x330 | 816 | 96 | `FInheritedTagContainer` | hpp |
| `OngoingTagRequirements` | 0x390 | 912 | 64 | `FGameplayTagRequirements` | hpp |
| `ApplicationTagRequirements` | 0x3D0 | 976 | 64 | `FGameplayTagRequirements` | hpp |
| `RemovalTagRequirements` | 0x410 | 1040 | 64 | `FGameplayTagRequirements` | hpp |
| `RemoveGameplayEffectsWithTags` | 0x450 | 1104 | 96 | `FInheritedTagContainer` | hpp |
| `GrantedApplicationImmunityTags` | 0x4B0 | 1200 | 64 | `FGameplayTagRequirements` | hpp |
| `GrantedApplicationImmunityQuery` | 0x4F0 | 1264 | 336 | `FGameplayEffectQuery` | hpp |
| `RemoveGameplayEffectQuery` | 0x648 | 1608 | 336 | `FGameplayEffectQuery` | hpp |
| `StackingType` | 0x799 | 1945 | 1 | `EGameplayEffectStackingType` | hpp |
| `StackLimitCount` | 0x79C | 1948 | 4 | `int32` | hpp |
| `StackDurationRefreshPolicy` | 0x7A0 | 1952 | 1 | `EGameplayEffectStackingDurationPolicy` | hpp |
| `StackPeriodResetPolicy` | 0x7A1 | 1953 | 1 | `EGameplayEffectStackingPeriodPolicy` | hpp |
| `StackExpirationPolicy` | 0x7A2 | 1954 | 1 | `EGameplayEffectStackingExpirationPolicy` | hpp |
| `GrantedAbilities` | 0x7A8 | 1960 | 16 | `TArray<FGameplayAbilitySpecDef>` | hpp |

### `eb_special_default_part_bpc_C`

- 全名：`/Game/Blueprints/Weapons/_shared/eblade/eb_special_default_part_bpc.eb_special_default_part_bpc_C`
- 父类：`eb_special_part_base_bpc_C`　大小：**2432 (0x980)**　对齐：16　来源：jmap+runtime

| 属性 | 偏移 | 十进制 | 大小 | 类型 | 类型来源 |
|---|---|---|---|---|---|
| `UberGraphFrame` | 0x858 | 2136 | 8 | `FPointerToUberGraphFrame` | jmap |
| `WindowStartTransform` | 0x860 | 2144 | 48 | `FTransform` | jmap |
| `WindowEndTransform` | 0x890 | 2192 | 48 | `FTransform` | jmap |
| `Trajectory` | 0x8C0 | 2240 | 8 | `Trajectory*` | jmap |
| `Debug` | 0x8C8 | 2248 | 1 | `bool` | jmap |
| `ActorLocation` | 0x8CC | 2252 | 12 | `FVector` | jmap |
| `ActorForwardVector` | 0x8D8 | 2264 | 12 | `FVector` | jmap |
| `ProjectionStart` | 0x8E4 | 2276 | 12 | `FVector` | jmap |
| `ProjectionEnd` | 0x8F0 | 2288 | 12 | `FVector` | jmap |
| `WedgeRotation` | 0x8FC | 2300 | 12 | `FRotator` | jmap |
| `WedgeStartAngle` | 0x908 | 2312 | 4 | `float` | jmap |
| `WedgeEndAngle` | 0x90C | 2316 | 4 | `float` | jmap |
| `WedgeStartHeight` | 0x910 | 2320 | 4 | `float` | jmap |
| `WedgeEndHeight` | 0x914 | 2324 | 4 | `float` | jmap |
| `SpecialEnterVFX` | 0x918 | 2328 | 8 | `ParticleSystemComponent*` | jmap |
| `SpecialActiveSpec` | 0x920 | 2336 | 8 | `FActiveGameplayEffectHandle` | jmap |
| `SpecialEnterParticles` | 0x928 | 2344 | 16 | `TArray<FStruct_ElementToParticleSystem>` | jmap |
| `ElementType` | 0x938 | 2360 | 1 | `EArchonElementType` | jmap |
| `ElementToMaterialInterface` | 0x940 | 2368 | 16 | `TArray<FStruct_ElementToMaterialInterface>` | jmap |
| `WedgeWidth` | 0x950 | 2384 | 4 | `float` | jmap |
| `DebugWedgeDivisions` | 0x954 | 2388 | 4 | `int32` | jmap |
| `DebugDuration` | 0x958 | 2392 | 4 | `float` | jmap |
| `WedgeRadius` | 0x95C | 2396 | 4 | `float` | jmap |
| `Cooldown` | 0x960 | 2400 | 4 | `float` | jmap |
| `Slice AOE Actor Pool` | 0x968 | 2408 | 8 | `PhxActorPool*` | jmap |
| `AbilityStartsOnCooldown` | 0x970 | 2416 | 1 | `bool` | jmap |
| `SwordchargeTimer` | 0x978 | 2424 | 8 | `FTimerHandle` | jmap |

| 函数 | ParmsSize | hex | 形参 | exec (PE) | native |
|---|---|---|---|---|---|
| `ActivateWeaponPartGameplay` | 4 | 0x4 | StartTime@0[P] | vm | 0x7ff720ba1c20 |
| `CalculateArrowStartAndEnd` | 248 | 0xF8 | WedgeWidth@0[P] / ProjectionStart/End@4[P] / WedgeTop?@16[P] / Start@20[OP] / End@32[OP] / Temp_float_Variable@44 / CallFunc_Divide_FloatFloat_ReturnValue@48 / Temp_float_Variable_1@52 … | vm | 0x7ff720ba1c20 |
| `DrawWedge` | 228 | 0xE4 | WedgeDivisions@0[P] / Angle@4[P] / StartColour@8[P] / FirstHalfOfWedge@24[P] / Temp_float_Variable@28 / CallFunc_Conv_IntToFloat_ReturnValue@32 / CallFunc_Divide_FloatFloat_ReturnValue@36 / Temp_float_Variable_1@40 … | vm | 0x7ff720ba1c20 |
| `EndEarly` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `ExecuteUbergraph_eb_special_default_part_bpc` | 1042 | 0x412 | EntryPoint@0[P] / CallFunc_GetOwner_ReturnValue@8 / CallFunc_HasAuthority_ReturnValue@16 / CallFunc_BreakTransform_Location@20 / CallFunc_BreakTransform_Rotation@32 / CallFunc_BreakTransform_Scale@44 / CallFunc_BreakTransform_Location_1@56 / CallFunc_BreakTransform_Rotation_1@68 … | vm | 0x7ff720ba1c20 |
| `FindWedgeAngleAndDebugEndPoint` | 120 | 0x78 | ProjectionVector@0[P] / Angle@12[OP] / DebugEnd@16[OP] / CallFunc_GetActorRightVector_ReturnValue@28 / CallFunc_Subtract_VectorVector_ReturnValue@40 / CallFunc_XY_Out@52 / CallFunc_Normal_ReturnValue@64 / CallFunc_Multiply_VectorFloat_ReturnValue@76 … | vm | 0x7ff720ba1c20 |
| `GenerateSwordcharge` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `MeterEmpty` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `Multi_DisableSuperModeEffects` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `OnDamageWindowOpen` | 16 | 0x10 | Montage@0[P] / WindowStart@8[P] / WindowEnd@12[P] | vm | 0x7ff720ba1c20 |
| `OnSpecialActivated` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `OnWeaponPartEquipped` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `OnWeaponPartUnequipped` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `RotateDash` | 42 | 0x2A | CallFunc_GetOwner_ReturnValue@0 / CallFunc_GetOwner_ReturnValue_1@8 / K2Node_DynamicCast_AsArchon_Character@16 / K2Node_DynamicCast_bSuccess@24 / CallFunc_MakeRotFromX_ReturnValue@28 / CallFunc_NotEqual_VectorVector_ReturnValue@40 / CallFunc_K2_SetActorRotation_ReturnValue@41 | vm | 0x7ff720ba1c20 |
| `SpawnAoE` | 161 | 0xA1 | SkipVFX@0[P] / CallFunc_EqualEqual_ByteByte_ReturnValue@1 / Temp_name_Variable@4 / Temp_name_Variable_1@12 / Temp_bool_Variable@20 / K2Node_Select_Default@24 / CallFunc_MakeTransform_ReturnValue@32 / K2Node_MakeStruct_PhxActorPoolSpawnParams@80 … | vm | 0x7ff720ba1c20 |
| `StartDashCooldown` | 96 | 0x60 | CallFunc_GetOwner_ReturnValue@0 / CallFunc_Greater_FloatFloat_ReturnValue@8 / CallFunc_GetOwner_ReturnValue_1@16 / CallFunc_GetAbilitySystemComponent_ReturnValue@24 / CallFunc_MakeEffectContext_ReturnValue@32 / CallFunc_MakeOutgoingSpec_ReturnValue@56 / CallFunc_AssignSetByCallerMagnitude_ReturnValue@72 / CallFunc_BP_ApplyGameplayEffectSpecToTarget_ReturnValue@88 | vm | 0x7ff720ba1c20 |
| `StartSuperVFX_Client` | 1 | 0x1 | OwningClient@0[P] | vm | 0x7ff720ba1c20 |
| `StartSwordchargeGeneration` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |

### `eb_special_spin_part_bpc_C`

- 全名：`/Game/Blueprints/Weapons/_shared/eblade/eb_special_spin_part_bpc.eb_special_spin_part_bpc_C`
- 父类：`eb_special_part_base_bpc_C`　大小：**2176 (0x880)**　对齐：8　来源：hpp+jmap+runtime

| 属性 | 偏移 | 十进制 | 大小 | 类型 | 类型来源 |
|---|---|---|---|---|---|
| `UberGraphFrame` | 0x858 | 2136 | 8 | `FPointerToUberGraphFrame` | hpp |
| `SpecialActiveSpec` | 0x860 | 2144 | 8 | `FActiveGameplayEffectHandle` | hpp |
| `LocalSpecialIsActive` | 0x868 | 2152 | 1 | `bool` | hpp |
| `SwordchargeTimer` | 0x870 | 2160 | 8 | `FTimerHandle` | hpp |
| `MeterDecayRate` | 0x878 | 2168 | 4 | `float` | hpp |

| 函数 | ParmsSize | hex | 形参 | exec (PE) | native |
|---|---|---|---|---|---|
| `ActivateWeaponPartGameplay` | 4 | 0x4 | StartTime@0[P] | vm | 0x7ff68e331c20 |
| `CalculateMeterIncreasePerSpinDamage` | 50 | 0x32 | ReturnValue@0[ROP] / MontagePlayRate@4 / WeaponChargeMultiplier@8 / MeterIncrease@12 / CallFunc_Subtract_FloatFloat_ReturnValue@16 / CallFunc_FMax_ReturnValue@20 / CallFunc_GetFloatAttribute_bSuccessfullyFoundAttribute@24 / CallFunc_GetFloatAttribute_ReturnValue@28 … | vm | 0x7ff68e331c20 |
| `EndEarly` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `ExecuteUbergraph_eb_special_spin_part_bpc` | 577 | 0x241 | EntryPoint@0[P] / K2Node_Event_StartTime@4 / CallFunc_IsSpecialActive_Active@8 / CallFunc_GetOwner_ReturnValue@16 / CallFunc_HasAuthority_ReturnValue@24 / CallFunc_GetAbilitySystemComponent_ReturnValue@32 / K2Node_CreateDelegate_OutputDelegate@40 / CallFunc_MakeEffectContext_ReturnValue@56 … | vm | 0x7ff68e331c20 |
| `GenerateSwordcharge` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `MeterEmpty` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `OnComboEnd` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `OnDamageGiven_Spin` | 185 | 0xB9 | Parameters@0[P] / EventType@184[P] | vm | 0x7ff68e331c20 |
| `OnSpecialActivated` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `OnWeaponPartEquipped` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `OnWeaponPartUnequipped` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |
| `RotateCharacter` | 42 | 0x2A | CallFunc_GetOwner_ReturnValue@0 / CallFunc_GetOwner_ReturnValue_1@8 / K2Node_DynamicCast_AsArchon_Character@16 / K2Node_DynamicCast_bSuccess@24 / CallFunc_MakeRotFromX_ReturnValue@28 / CallFunc_NotEqual_VectorVector_ReturnValue@40 / CallFunc_K2_SetActorRotation_ReturnValue@41 | vm | 0x7ff68e331c20 |
| `StartSwordchargeGeneration` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |

### `eb_special_part_base_bpc_C`

- 全名：`/Game/Blueprints/Weapons/_shared/eblade/eb_special_part_base_bpc.eb_special_part_base_bpc_C`
- 父类：`weapon_part_base_bpc_C`　大小：**2136 (0x858)**　对齐：8　来源：hpp+jmap+runtime

| 属性 | 偏移 | 十进制 | 大小 | 类型 | 类型来源 |
|---|---|---|---|---|---|
| `UberGraphFrame` | 0x830 | 2096 | 8 | `FPointerToUberGraphFrame` | hpp |
| `AbilityActivationIcon` | 0x838 | 2104 | 8 | `UTexture2D*` | hpp |
| `AbilityReactivationIcon` | 0x840 | 2112 | 8 | `UTexture2D*` | hpp |
| `MeterComponent` | 0x848 | 2120 | 8 | `Uweapon_meter_bpc_C*` | hpp |
| `CombatPrimaryKey` | 0x850 | 2128 | 1 | `EArchonAttackActionKey` | hpp |

| 函数 | ParmsSize | hex | 形参 | exec (PE) | native |
|---|---|---|---|---|---|
| `ExecuteUbergraph_eb_special_part_base_bpc` | 64 | 0x40 | EntryPoint@0[P] / K2Node_CreateDelegate_OutputDelegate@4 / CallFunc_GetComponentByClass_ReturnValue@24 / K2Node_CustomEvent_WeaponComboData@32 | vm | 0x7ff68e331c20 |
| `IsSpecialActive` | 33 | 0x21 | Active@0[OP] / CallFunc_GetAbilitySystemComponent_ReturnValue@8 / CallFunc_HasMatchingGameplayTag_self_CastInput@16 / CallFunc_HasMatchingGameplayTag_ReturnValue@32 | vm | 0x7ff68e331c20 |
| `OnComboNextMove` | 32 | 0x20 | WeaponComboData@0[P] | vm | 0x7ff68e331c20 |
| `OnWeaponPartEquipped` | 0 | 0x0 |  | vm | 0x7ff68e331c20 |

### `mspear_special_projectile_bpc_C`

- 全名：`/Game/Blueprints/Weapons/_shared/mspear/mspear_special_projectile_bpc.mspear_special_projectile_bpc_C`
- 父类：`mspear_special_base_bpc_C`　大小：**2200 (0x898)**　对齐：8　来源：hpp+jmap+runtime

| 属性 | 偏移 | 十进制 | 大小 | 类型 | 类型来源 |
|---|---|---|---|---|---|
| `UberGraphFrame` | 0x848 | 2120 | 8 | `FPointerToUberGraphFrame` | hpp |
| `AmmoComponent` | 0x850 | 2128 | 8 | `Uammo_bpc_C*` | hpp |
| `LLastFiredShotAmmoScale` | 0x858 | 2136 | 4 | `float` | hpp |
| `p_SpearAim` | 0x860 | 2144 | 8 | `UParticleSystemComponent*` | hpp |
| `LAimAccuracyCurve` | 0x868 | 2152 | 8 | `UCurveFloat*` | hpp |
| `LAimStartTime` | 0x870 | 2160 | 4 | `float` | hpp |
| `LAimDuration` | 0x874 | 2164 | 4 | `float` | hpp |
| `LAimTimer` | 0x878 | 2168 | 8 | `FTimerHandle` | hpp |
| `p_SpearBeam` | 0x880 | 2176 | 8 | `UParticleSystemComponent*` | hpp |
| `L_CurrentAimAccuracy` | 0x888 | 2184 | 4 | `float` | hpp |
| `L_GameplayStartTime` | 0x88C | 2188 | 4 | `float` | hpp |
| `bIsAiming` | 0x890 | 2192 | 1 | `bool` | hpp |
| `bEnableAimingUpdate` | 0x891 | 2193 | 1 | `bool` | hpp |

| 函数 | ParmsSize | hex | 形参 | exec (PE) | native |
|---|---|---|---|---|---|
| `ActivateWeaponPartGameplay` | 4 | 0x4 | StartTime@0[P] | vm | 0x7ff720ba1c20 |
| `CalculateCurrentAimAccuracy` | 40 | 0x28 | StartTime@0[P] / Duration@4[P] / Accuracy@8[OP] / CallFunc_FMax_ReturnValue@12 / CallFunc_IsValid_ReturnValue@16 / CallFunc_GetTimeSeconds_ReturnValue@20 / CallFunc_Subtract_FloatFloat_ReturnValue@24 / CallFunc_Divide_FloatFloat_ReturnValue@28 … | vm | 0x7ff720ba1c20 |
| `DeactivateWeaponPartGameplay` | 4 | 0x4 | EndTime@0[P] | vm | 0x7ff720ba1c20 |
| `ExecuteUbergraph_mspear_special_projectile_bpc` | 1489 | 0x5D1 | EntryPoint@0[P] / CallFunc_GetPowerTableData_OutPowerTableData@8 / CallFunc_GetPowerTableData_ReturnValue@464 / CallFunc_GetCustomAttributeFromWeaponPowerTable_StartedTime@468 / CallFunc_GetCustomAttributeFromWeaponPowerTable_Duration@472 / CallFunc_CalculateCurrentAimAccuracy_Accuracy@476 / CallFunc_IsValid_ReturnValue@480 / K2Node_Event_EndTime@484 … | vm | 0x7ff720ba1c20 |
| `GetAmmoScale` | 4 | 0x4 | AmmoScale@0[OP] | vm | 0x7ff720ba1c20 |
| `GetCurrentAimAccuracy` | 4 | 0x4 | Accuracy@0[OP] | vm | 0x7ff720ba1c20 |
| `GetCustomAttributeFromWeaponPowerTable` | 576 | 0x240 | WeaponPowerTableData@0[OCP] / CustomAttribute@456[P] / StartedTime@464[OP] / Duration@468[OP] / LAimAccuracyStartedTime@472 / LAimAccuracyDuration@476 / Temp_bool_True_if_break_was_hit_Variable@480 / CallFunc_Array_Length_ReturnValue@484 … | vm | 0x7ff720ba1c20 |
| `OnSpentAmmoWithScale` | 4 | 0x4 | SpentAmmoScale@0 / Spent Ammo Scale@0[P] | vm | 0x7ff720ba1c20 |
| `OnWeaponPartEquipped` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `OnWeaponPartUnequipped` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |
| `ReceiveTick` | 4 | 0x4 | DeltaSeconds@0[P] | vm | 0x7ff720ba1c20 |
| `SpawnEffects` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |

### `ih_blast_base_ab_C`

- 全名：`/Game/game/abilities/weapons/Hammer/ih_blast_base_ab.ih_blast_base_ab_C`
- 父类：`weapon_eqs_base_ab_C`　大小：**2512 (0x9D0)**　对齐：16　来源：hpp+jmap+runtime

| 属性 | 偏移 | 十进制 | 大小 | 类型 | 类型来源 |
|---|---|---|---|---|---|
| `UberGraphFrame` | 0x9C0 | 2496 | 8 | `FPointerToUberGraphFrame` | hpp |

| 函数 | ParmsSize | hex | 形参 | exec (PE) | native |
|---|---|---|---|---|---|
| `ExecuteUbergraph_ih_blast_base_ab` | 121 | 0x79 | EntryPoint@0[P] / CallFunc_IsServer_ReturnValue@4 / CallFunc_GetActorInfo_ReturnValue@8 / K2Node_DynamicCast_AsBPI_Weapon_Owner@80 / K2Node_DynamicCast_bSuccess@96 / CallFunc_GetOwnedWeapon_Weapon@104 / CallFunc_GetComponentByClass_ReturnValue@112 / CallFunc_IsValid_ReturnValue@120 | vm | 0x7ff720ba1c20 |
| `K2_ActivateAbility` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |

### `ih_blast_blaze_ab_C`

- 全名：`/Game/game/abilities/weapons/Hammer/ih_blast_blaze/ih_blast_blaze_ab.ih_blast_blaze_ab_C`
- 父类：`ih_blast_base_ab_C`　大小：**2512 (0x9D0)**　对齐：16　来源：hpp

### `base_input_dodge_buff_C`

- 全名：`/Game/_shared/blueprints/buffs/cell_building_blocks/base_input_dodge_buff.base_input_dodge_buff_C`
- 父类：`base_conditional_benefit_buff_C`　大小：**1776 (0x6F0)**　对齐：0　来源：runtime

| 属性 | 偏移 | 十进制 | 大小 | 类型 | 类型来源 |
|---|---|---|---|---|---|
| `UberGraphFrame` | 0x6E8 | 1768 | 8 | `uint8_t` | unknown |

| 函数 | ParmsSize | hex | 形参 | exec (PE) | native |
|---|---|---|---|---|---|
| `ExecuteUbergraph_base_input_dodge_buff` | 112 | 0x70 | EntryPoint@0 / K2Node_CustomEvent_Character@8 / K2Node_CreateDelegate_OutputDelegate@16 / K2Node_CreateDelegate_OutputDelegate_1@32 / CallFunc_GetOwner_ReturnValue@48 / CallFunc_Try_Activate_Effect_ActivatedEffect@56 / CallFunc_GetComponentByClass_ReturnValue@64 / K2Node_CustomEvent_Character_1@72 … | vm | - |
| `OnDodgeBegin` | 8 | 0x8 | Character@0 | vm | - |
| `OnDodgeEnd` | 17 | 0x11 | Character@0 / Montage@8 / Interrupted@16 | vm | - |
| `ReceiveBeginPlay` | 0 | 0x0 |  | vm | - |

### `eb_q_projectile_raw_bp_C`

- 全名：`/Game/game/abilities/weapons/Sword/eb_q_projectile_raw_bp.eb_q_projectile_raw_bp_C`
- 父类：`weapon_eqs_aimed_projectile_base_bp_C`　大小：**1720 (0x6B8)**　对齐：0　来源：runtime

| 属性 | 偏移 | 十进制 | 大小 | 类型 | 类型来源 |
|---|---|---|---|---|---|
| `UberGraphFrame` | 0x6B0 | 1712 | 8 | `uint8_t` | unknown |

| 函数 | ParmsSize | hex | 形参 | exec (PE) | native |
|---|---|---|---|---|---|
| `ExecuteUbergraph_eb_q_projectile_raw_bp` | 8 | 0x8 | EntryPoint@0 / K2Node_Event_DeltaSeconds@4 | vm | - |
| `ReceiveTick` | 4 | 0x4 | DeltaSeconds@0 | vm | - |

### `lantern_basic_00_c`

- 全名：`/Game/Blueprints/Lanterns/lantern_basic_00.lantern_basic_00_c`
- 父类：`lantern_base_bp_C`　大小：**1224 (0x4C8)**　对齐：8　来源：jmap+runtime

| 属性 | 偏移 | 十进制 | 大小 | 类型 | 类型来源 |
|---|---|---|---|---|---|
| `UberGraphFrame` | 0x4C0 | 1216 | 8 | `FPointerToUberGraphFrame` | jmap |

| 函数 | ParmsSize | hex | 形参 | exec (PE) | native |
|---|---|---|---|---|---|
| `ExecuteUbergraph_lantern_basic_00` | 4 | 0x4 | EntryPoint@0[P] | vm | 0x7ff720ba1c20 |
| `OnAbilitiesAddedToOwner` | 0 | 0x0 |  | vm | 0x7ff720ba1c20 |

## 二、相关结构体

### `DamageTableData`

- 全名：`/Script/Archon.DamageTableData`　大小：**104 (0x68)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `BaseDamage` | 0x8 | 8 | 4 | `int32` |
| `PhysicalTypeOverride` | 0xC | 12 | 1 | `EPhysicalType` |
| `ExplicitPartBreak` | 0x10 | 16 | 4 | `int32` |
| `ExplicitStagger` | 0x14 | 20 | 4 | `int32` |
| `ExplicitExpose` | 0x18 | 24 | 4 | `int32` |
| `DamageTrue` | 0x1C | 28 | 4 | `int32` |
| `PhysicalDamage` | 0x20 | 32 | 4 | `int32` |
| `FlameDamage` | 0x24 | 36 | 4 | `int32` |
| `FrostDamage` | 0x28 | 40 | 4 | `int32` |
| `ShockDamage` | 0x2C | 44 | 4 | `int32` |
| `RadiantDamage` | 0x30 | 48 | 4 | `int32` |
| `UmbralDamage` | 0x34 | 52 | 4 | `int32` |
| `TerraDamage` | 0x38 | 56 | 4 | `int32` |
| `RawElementalDamage` | 0x3C | 60 | 4 | `int32` |
| `ElementalHealthDamageMod` | 0x40 | 64 | 4 | `float` |
| `Meter` | 0x44 | 68 | 4 | `int32` |
| `DamageTypeClass` | 0x48 | 72 | 8 | `TSubclassOf<UDamageType>` |
| `Effect` | 0x50 | 80 | 8 | `TSubclassOf<UGameplayEffect>` |
| `AssetTags` | 0x58 | 88 | 16 | `TArray<FGameplayTag>` |

### `ArchonCombatHitParams`

- 全名：`/Script/Archon.ArchonCombatHitParams`　大小：**320 (0x140)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `InstigatorTags` | 0x0 | 0 | 32 | `FGameplayTagContainer` |
| `SourceActor` | 0x20 | 32 | 8 | `AActor*` |
| `HitDirection` | 0x28 | 40 | 12 | `FVector` |
| `HitInfo` | 0x34 | 52 | 156 | `FHitResult` |
| `DamageRow` | 0xD0 | 208 | 104 | `FDamageTableData` |
| `DamageScale` | 0x138 | 312 | 4 | `float` |
| `bApplyBuffsOnHit` | 0x13C | 316 | 1 | `bool` |

### `HitResult`

- 全名：`/Script/Engine.HitResult`　大小：**156 (0x9C)**　对齐：4　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `bBlockingHit` | 0x0 | 0 | 1 | `bool` |
| `bStartPenetrating` | 0x0 | 0 | 1 | `bool` |
| `FaceIndex` | 0x4 | 4 | 4 | `int32` |
| `bComponentRelativeLocationSet` | 0x8 | 8 | 1 | `bool` |
| `Time` | 0xC | 12 | 4 | `float` |
| `Distance` | 0x10 | 16 | 4 | `float` |
| `Location` | 0x14 | 20 | 12 | `FVector_NetQuantize` |
| `ComponentRelativeLocation` | 0x20 | 32 | 12 | `FVector_NetQuantize` |
| `ImpactPoint` | 0x2C | 44 | 12 | `FVector_NetQuantize` |
| `Normal` | 0x38 | 56 | 12 | `FVector_NetQuantizeNormal` |
| `ImpactNormal` | 0x44 | 68 | 12 | `FVector_NetQuantizeNormal` |
| `TraceStart` | 0x50 | 80 | 12 | `FVector_NetQuantize` |
| `TraceEnd` | 0x5C | 92 | 12 | `FVector_NetQuantize` |
| `PenetrationDepth` | 0x68 | 104 | 4 | `float` |
| `Item` | 0x6C | 108 | 4 | `int32` |
| `ElementIndex` | 0x70 | 112 | 1 | `uint8` |
| `PhysMaterial` | 0x74 | 116 | 8 | `TWeakObjectPtr<UPhysicalMaterial>` |
| `Actor` | 0x7C | 124 | 8 | `TWeakObjectPtr<AActor>` |
| `Component` | 0x84 | 132 | 8 | `TWeakObjectPtr<UPrimitiveComponent>` |
| `BoneName` | 0x8C | 140 | 8 | `FName` |
| `MyBoneName` | 0x94 | 148 | 8 | `FName` |

### `Vector`

- 全名：`/Script/CoreUObject.Vector`　大小：**12 (0xC)**　对齐：4　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `X` | 0x0 | 0 | 4 | `float` |
| `Y` | 0x4 | 4 | 4 | `float` |
| `Z` | 0x8 | 8 | 4 | `float` |

### `Rotator`

- 全名：`/Script/CoreUObject.Rotator`　大小：**12 (0xC)**　对齐：4　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `Pitch` | 0x0 | 0 | 4 | `float` |
| `Yaw` | 0x4 | 4 | 4 | `float` |
| `Roll` | 0x8 | 8 | 4 | `float` |

### `Transform`

- 全名：`/Script/CoreUObject.Transform`　大小：**48 (0x30)**　对齐：16　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `Rotation` | 0x0 | 0 | 16 | `FQuat` |
| `Translation` | 0x10 | 16 | 12 | `FVector` |
| `Scale3D` | 0x20 | 32 | 12 | `FVector` |

### `GameplayTagContainer`

- 全名：`/Script/GameplayTags.GameplayTagContainer`　大小：**32 (0x20)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `GameplayTags` | 0x0 | 0 | 16 | `TArray<FGameplayTag>` |
| `ParentTags` | 0x10 | 16 | 16 | `TArray<FGameplayTag>` |

### `TableRowBase`

- 全名：`/Script/Engine.TableRowBase`　大小：**8 (0x8)**　对齐：8　来源：hpp+jmap

### `Guid`

- 全名：`/Script/CoreUObject.Guid`　大小：**16 (0x10)**　对齐：4　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `A` | 0x0 | 0 | 4 | `int32` |
| `B` | 0x4 | 4 | 4 | `int32` |
| `C` | 0x8 | 8 | 4 | `int32` |
| `D` | 0xC | 12 | 4 | `int32` |

### `PointerToUberGraphFrame`

- 全名：`/Script/Engine.PointerToUberGraphFrame`　大小：**8 (0x8)**　对齐：8　来源：hpp+jmap

### `Struct_ElementToParticleSystem`

- 全名：`/Game/Blueprints/Weapons/Struct_ElementToParticleSystem.Struct_ElementToParticleSystem`　大小：**16 (0x10)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `RequireElementType_3_DC48C00040F41860792131A6B8AA680D` | 0x0 | 0 | 1 | `EArchonElementType` |
| `ParticleSystem_5_80772F424BE139989CB18895C633690F` | 0x8 | 8 | 8 | `ParticleSystem*` |

### `Struct_ElementToMaterialInterface`

- 全名：`/Game/Blueprints/Weapons/Struct_ElementToMaterialInterface.Struct_ElementToMaterialInterface`　大小：**16 (0x10)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `RequireElementType_3_DC48C00040F41860792131A6B8AA680D` | 0x0 | 0 | 1 | `EArchonElementType` |
| `MaterialInterface_7_80772F424BE139989CB18895C633690F` | 0x8 | 8 | 8 | `MaterialInterface*` |

### `Struct_ElementToAKEvent`

- 全名：`/Game/Blueprints/Weapons/Struct_ElementToAKEvent.Struct_ElementToAKEvent`　大小：**16 (0x10)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `RequireElementType_4_FF27EAF2416D268AB09BD297BA8D93EA` | 0x0 | 0 | 1 | `EArchonElementType` |
| `AKAudioEvent_5_498352584F4FDF69F4FBCA9BC509EABB` | 0x8 | 8 | 8 | `AkAudioEvent*` |

### `GameplayTag`

- 全名：`/Script/GameplayTags.GameplayTag`　大小：**8 (0x8)**　对齐：4　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `TagName` | 0x0 | 0 | 8 | `FName` |

### `TimerHandle`

- 全名：`/Script/Engine.TimerHandle`　大小：**8 (0x8)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `Handle` | 0x0 | 0 | 8 | `uint64` |

### `ActiveGameplayEffectHandle`

- 全名：`/Script/GameplayAbilities.ActiveGameplayEffectHandle`　大小：**8 (0x8)**　对齐：4　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `Handle` | 0x0 | 0 | 4 | `int32` |
| `bPassedFiltersAndWasExecuted` | 0x4 | 4 | 1 | `bool` |

### `LinearColor`

- 全名：`/Script/CoreUObject.LinearColor`　大小：**16 (0x10)**　对齐：4　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `R` | 0x0 | 0 | 4 | `float` |
| `G` | 0x4 | 4 | 4 | `float` |
| `B` | 0x8 | 8 | 4 | `float` |
| `A` | 0xC | 12 | 4 | `float` |

### `Struct_IH_ParticleTrailSystems`

- 全名：`/Game/Blueprints/Weapons/Struct_IH_ParticleTrailSystems.Struct_IH_ParticleTrailSystems`　大小：**16 (0x10)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `HParticleType_23_8C63F0C549AF2F27706736905CF2A2F5` | 0x0 | 0 | 1 | `TEnumAsByte<EEnum_IH_ParticleTrails>` |
| `TrailParticleSystem_21_1424F76C408FEE62790F5589C3BF0968` | 0x8 | 8 | 8 | `ParticleSystem*` |

### `archon_impulse`

- 全名：`/Game/_shared/blueprints/archon_impulse.archon_impulse`　大小：**88 (0x58)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `VFX_2_3D08CB5E49002C11E6D369AA58538984` | 0x0 | 0 | 56 | `Fvfx_with_socket_struct` |
| `SoundEvent_20_7751CA4443D394F6817EDAB4F54AF1ED` | 0x38 | 56 | 8 | `UAkAudioEvent*` |
| `SoundSpawnLocation_21_71A41B924C92450E4D37E7B2D6C0E786` | 0x40 | 64 | 1 | `TEnumAsByte<attach_socket_location_type::Type>` |
| `SoundSocketName_22_7A52ABCB4B1CFAF43167A7AD61B4E5B3` | 0x44 | 68 | 8 | `FName` |
| `SoundWorldLocationOffset_25_D8B0915242835D087B73658E6A3A3316` | 0x4C | 76 | 12 | `FVector` |

### `int_list`

- 全名：`/Game/_shared/blueprints/structs/int_list.int_list`　大小：**16 (0x10)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `IntList_3_F315F5EF452845BF775EB2A50CF0F96B` | 0x0 | 0 | 16 | `TArray<int32>` |

### `select_montage_from_angle_str`

- 全名：`/Game/Character/Player/blueprints/select_montage_from_angle_str.select_montage_from_angle_str`　大小：**24 (0x18)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `Angle_4_99B6276C4969F07476F73498DB50D1D9` | 0x0 | 0 | 4 | `float` |
| `Left_Montage_9_BB52BAE745379FF104BA52A04ED6DBF2` | 0x8 | 8 | 8 | `AnimMontage*` |
| `Right_Montage_11_4AAC943147E11E41F574B08C7C5F4ED3` | 0x10 | 16 | 8 | `UAnimMontage*` |

### `vfx_state_id_struct`

- 全名：`/Game/_shared/vfx_state_id_struct.vfx_state_id_struct`　大小：**16 (0x10)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `vfx_7_556FCFBC4F099E4DEA1CC191694CDB26` | 0x0 | 0 | 8 | `ParticleSystemComponent*` |
| `event_6_11FF011E486E75E562CF4BB7DCE8C951` | 0x8 | 8 | 8 | `debris_event_bpns_C*` |

### `hitfx_optimality`

- 全名：`/Game/_shared/blueprints/hitfx_optimality.hitfx_optimality`　大小：**72 (0x48)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `optimal_9_7FFCB0AD4C9FC5B83136DC8131644C17` | 0x0 | 0 | 8 | `ParticleSystem*` |
| `optimal_RateScale_43_D7721B3A48E5D75A703AEB8AD5CBB4D9` | 0x8 | 8 | 4 | `float` |
| `optimal_SizeScale_32_F7461A5E451534B56A37B98C12F16890` | 0xC | 12 | 4 | `float` |
| `optimal_SphereRadius_19_8BB161D7491AE977C73CE99A20C43F3D` | 0x10 | 16 | 4 | `float` |
| `standard_10_24B9EC22479FAE6AAC886CB65B44ADA1` | 0x18 | 24 | 8 | `UParticleSystem*` |
| `standard_RateScale_41_39B130DF49FD55908DDC42982A6B9DE6` | 0x20 | 32 | 4 | `float` |
| `standard_SizeScale_33_B266B43243B434DDABBADAA0854BD66C` | 0x24 | 36 | 4 | `float` |
| `standard_SphereRadius_20_075E7635451C05914376CAA73CDED62C` | 0x28 | 40 | 4 | `float` |
| `sub-optimal_11_B42397194910035C451E5AB162102F12` | 0x30 | 48 | 8 | `UParticleSystem*` |
| `sub-optimal_RateScale_42_96EEBDC24AC1548CCDE49096337860F1` | 0x38 | 56 | 4 | `float` |
| `sub-optimal_SizeScale_34_2D9C487C44165BB62AB621A51E233B36` | 0x3C | 60 | 4 | `float` |
| `sub-optimal_SphereRadius_22_A2DECC174800D3BB64A1E1B48030CDEF` | 0x40 | 64 | 4 | `float` |

### `Struct_TagToSpecialEffects`

- 全名：`/Game/Blueprints/Weapons/Struct_TagToSpecialEffects.Struct_TagToSpecialEffects`　大小：**48 (0x30)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `Tag_20_47FEAF1C4F33007A6DAE32980A328B47` | 0x0 | 0 | 32 | `FGameplayTagContainer` |
| `ProjectileParticle_60_339844D8436AE441F104D19022BBA22B` | 0x20 | 32 | 8 | `UParticleSystem*` |
| `HitParticle_64_E98DF9E246FF175802720389F4764767` | 0x28 | 40 | 8 | `UParticleSystem*` |

### `actions_animset_str`

- 全名：`/Game/Character/Player/Anims/Animsets/actions_animset_str.actions_animset_str`　大小：**40 (0x28)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `sheathe_2_95E6F74C4ED56EEA68455493BA193A8E` | 0x0 | 0 | 8 | `AnimMontage*` |
| `unsheathe_4_ECE57E964039C9A89D7D54859CF22FF8` | 0x8 | 8 | 8 | `AnimMontage*` |
| `fake_unsheathe_7_88D85BBC44B20E10646FF1B14D58700B` | 0x10 | 16 | 8 | `UAnimMontage*` |
| `potion_drink_10_5779390A476DF7A07A955396D8D38B5C` | 0x18 | 24 | 8 | `UAnimMontage*` |
| `new_potion_drink_13_302F77F34FD65D1052D8AEA6F1213A8D` | 0x20 | 32 | 8 | `UAnimMontage*` |

### `Struct_TagToHitEffects`

- 全名：`/Game/Blueprints/Weapons/Struct_TagToHitEffects.Struct_TagToHitEffects`　大小：**48 (0x30)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `Tag_20_47FEAF1C4F33007A6DAE32980A328B47` | 0x0 | 0 | 32 | `FGameplayTagContainer` |
| `Particle_46_339844D8436AE441F104D19022BBA22B` | 0x20 | 32 | 8 | `UParticleSystem*` |
| `Audio_52_76C5A6884E29403DFA7313988B2F542D` | 0x28 | 40 | 8 | `UAkAudioEvent*` |

### `loco_animset_str`

- 全名：`/Game/Character/Player/Anims/Animsets/loco_animset_str.loco_animset_str`　大小：**16 (0x10)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `planted_turn_180l_40_12D269694515A119FBCDFBAE62939B59` | 0x0 | 0 | 8 | `AnimMontage*` |
| `planted_turn_180r_42_343AB6B149B5D43CDC0F5582E8907CD1` | 0x8 | 8 | 8 | `AnimMontage*` |

### `tier_weapon_data`

- 全名：`/Game/CharacterProps/_shared/tier_weapon_data.tier_weapon_data`　大小：**48 (0x30)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `metal_MI_2_4A28A530469E8C5300A3A68C70F3A9F2` | 0x0 | 0 | 8 | `MaterialInstance*` |
| `non_metal_MI_4_E19170274688FFBD064DCEA52C433870` | 0x8 | 8 | 8 | `MaterialInstance*` |
| `subsurface_MI_6_FD431F1248A0AAD85FD5598FFE13C562` | 0x10 | 16 | 8 | `UMaterialInstance*` |
| `iridescence_MI_12_AC4A6FDC4AC8632CC07405A69EAF169A` | 0x18 | 24 | 8 | `UMaterialInstance*` |
| `particle_type_16_37A027684D45A997DFC3C68B29D0B537` | 0x20 | 32 | 8 | `UParticleSystem*` |
| `emissive_scale_15_F455542B4D446680149221825306D072` | 0x28 | 40 | 4 | `float` |

### `EquippedWeaponPartData`

- 全名：`/Script/Archon.EquippedWeaponPartData`　大小：**32 (0x20)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `WeaponPartID` | 0x0 | 0 | 24 | `FItemIdRepl` |
| `SlotIndex` | 0x18 | 24 | 4 | `int32` |
| `WeaponPartType` | 0x1C | 28 | 1 | `EWeaponPartType` |

### `ui_weapon_attack_info`

- 全名：`/Game/UI/Globals/combosheets/ui_weapon_attack_info.ui_weapon_attack_info`　大小：**104 (0x68)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `WeaponName_70_265C184A4E47A5591CB782905A0A94A5` | 0x0 | 0 | 24 | `FText` |
| `WeaponDescription_71_C7C5C97343BE7F02E560799595BE3EBF` | 0x18 | 24 | 24 | `FText` |
| `ExtraWeaponHintText_72_21FF405048247C02B074C1B794FA76F4` | 0x30 | 48 | 24 | `FText` |
| `COMBO_ARRAYS_92_173A3E6B4E380E8718A3AF8BA693D8EA` | 0x48 | 72 | 16 | `TArray<Fui_comboArray>` |
| `WeaponClass_66_988D5EC142CA65D7FC284E83338ABCC7` | 0x58 | 88 | 1 | `TEnumAsByte<weapon_type_enum::Type>` |
| `CustomItemImage_94_A1CFBDE246699609ABB6DFBCC8C1B541` | 0x60 | 96 | 8 | `UTexture2D*` |

### `ui_combo_attack_info`

- 全名：`/Game/UI/Globals/combosheets/ui_combo_attack_info.ui_combo_attack_info`　大小：**104 (0x68)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `Attack_103_FAC5D5BE4092DDDBF4AB4887DDBEC9BC` | 0x0 | 0 | 88 | `Fui_combo` |
| `Notes_104_F55E9BB14CF6EB2D3393BCBF224AB3BD` | 0x58 | 88 | 16 | `TArray<Fui_combo>` |

### `behemoth_requirement_struct`

- 全名：`/Game/_shared/blueprints/behemoth_requirement_struct.behemoth_requirement_struct`　大小：**336 (0x150)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `StateRequirement_2_E3F34BB84439B826A77CC798F8F0DCD6` | 0x0 | 0 | 1 | `TEnumAsByte<Ebehemoth_states_enum>` |
| `StateRequirementType_29_187586EB4988DF3126E81BB84E147F89` | 0x1 | 1 | 1 | `TEnumAsByte<Ebehemoth_req_state_type>` |
| `ServerBlackboardKey_19_CFC4ECC34A9780E31CF17B87F7C70382` | 0x4 | 4 | 8 | `FName` |
| `ServerBlackboardKeyCompareOperator_21_63AF1C794CF66AEAD36BBF9B126090F8` | 0xC | 12 | 1 | `TEnumAsByte<EEnum_CompareOperators>` |
| `ServerBlackboardKeyCompareType_27_9A1B6BEB469C3A17348C7CA0DEDB1781` | 0xD | 13 | 1 | `TEnumAsByte<Eblackboard_comparable_key_type>` |
| `ServerBlackboardKeyComparerValue_28_20031432463A5B945F3EF08F72511200` | 0x10 | 16 | 64 | `Fsimplified_blackboard_key_data` |
| `RequireBehemothArchetypeName_40_4EFA194E4238B80FF48BA996D736D9B6` | 0x50 | 80 | 16 | `FString` |
| `ArchetypeCondition_56_DAA91AB54D0F4049A260B7B42676373F` | 0x60 | 96 | 1 | `TEnumAsByte<require_or_exclude::Type>` |
| `RequireBehemothClassificationName_44_B20DC9FB48010C6FB98808B33AAFF949` | 0x64 | 100 | 8 | `FName` |
| `ClassificationCondition_57_433FC97A451E85A7F7517CA2531E1232` | 0x6C | 108 | 1 | `TEnumAsByte<require_or_exclude::Type>` |
| `RequireBehemothFunctionSuccess_39_046856314C52F25D595DB3877606FB0D` | 0x70 | 112 | 8 | `FName` |
| `RequireIntactPartName_61_5D1213C743B5E0D12CD8D994104EBD02` | 0x78 | 120 | 8 | `FName` |
| `PartRequirements_65_1261C89D452F7CED29F782B3861EA152` | 0x80 | 128 | 56 | `Fpart_requirement` |
| `RequireTagsOnBehemothAbilitySystem_68_8E32931843D7F8769E0806B02A8557C2` | 0xB8 | 184 | 32 | `FGameplayTagContainer` |
| `ExcludeTagsOnBehemothAbilitySystem_70_803C85474383E477E08DB38B6749A55A` | 0xD8 | 216 | 32 | `FGameplayTagContainer` |
| `MetadataTagQuery_75_79B6B5AA4B41FF9B7B494BA6D19BE89D` | 0xF8 | 248 | 72 | `FGameplayTagQuery` |
| `BehemothTagQueries_78_C3C4356D4A820BC2AE5C2EAC890203A8` | 0x140 | 320 | 16 | `FBehemothTableQueries` |

### `WeaponData`

- 全名：`/Script/Archon.WeaponData`　大小：**8 (0x8)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `EquipAnim` | 0x0 | 0 | 8 | `AnimMontage*` |

### `WeaponOverrideMaterialData`

- 全名：`/Script/Archon.WeaponOverrideMaterialData`　大小：**16 (0x10)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `WeaponOverrideMaterials` | 0x0 | 0 | 16 | `TArray<TSoftObjectPtr<MaterialInstanceConstant>>` |

### `ExperienceDetails`

- 全名：`/Script/Archon.ExperienceDetails`　大小：**28 (0x1C)**　对齐：4　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `ExperienceType` | 0x0 | 0 | 1 | `EExperienceType` |
| `Level` | 0x4 | 4 | 4 | `int32` |
| `LevelAmount` | 0x8 | 8 | 4 | `int32` |
| `MaxLevelAmount` | 0xC | 12 | 4 | `int32` |
| `TotalAmount` | 0x10 | 16 | 4 | `int32` |
| `MaxTotalAmount` | 0x14 | 20 | 4 | `int32` |
| `PrestigeLevel` | 0x18 | 24 | 4 | `int32` |

### `WeaponRoleAttachmentIndexMap`

- 全名：`/Script/Archon.WeaponRoleAttachmentIndexMap`　大小：**80 (0x50)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `IndexMap` | 0x0 | 0 | 80 | `TMap<EWeaponRole, EWeaponAttachmentSockets>` |

### `PairedAnimationMontageMap`

- 全名：`/Script/Archon.PairedAnimationMontageMap`　大小：**80 (0x50)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `RoleMontages` | 0x0 | 0 | 80 | `TMap<EWeaponRole, AnimMontage*>` |

### `AnimStateSetOverrideEntry`

- 全名：`/Script/Archon.AnimStateSetOverrideEntry`　大小：**24 (0x18)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `AnimStateSet` | 0x10 | 16 | 8 | `UAnimStateSet*` |

### `ArchonAttributeSetHandle`

- 全名：`/Script/Archon.ArchonAttributeSetHandle`　大小：**8 (0x8)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `AttributeSet` | 0x0 | 0 | 8 | `AttributeSet*` |

### `EffectDef`

- 全名：`/Script/Archon.EffectDef`　大小：**24 (0x18)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `Effect` | 0x0 | 0 | 8 | `UClass*` |
| `Overrides` | 0x8 | 8 | 16 | `TArray<FNameValuePair>` |

### `InheritedTagContainer`

- 全名：`/Script/GameplayAbilities.InheritedTagContainer`　大小：**96 (0x60)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `CombinedTags` | 0x0 | 0 | 32 | `FGameplayTagContainer` |
| `Added` | 0x20 | 32 | 32 | `FGameplayTagContainer` |
| `Removed` | 0x40 | 64 | 32 | `FGameplayTagContainer` |

### `GameplayTagRequirements`

- 全名：`/Script/GameplayAbilities.GameplayTagRequirements`　大小：**64 (0x40)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `RequireTags` | 0x0 | 0 | 32 | `FGameplayTagContainer` |
| `IgnoreTags` | 0x20 | 32 | 32 | `FGameplayTagContainer` |

### `KeywordBonus`

- 全名：`/Script/Archon.KeywordBonus`　大小：**16 (0x10)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `Template` | 0x0 | 0 | 8 | `UClass*` |
| `Level` | 0x8 | 8 | 1 | `EKeywordBonusLevel` |

### `ArchonConditionalAttackModifier`

- 全名：`/Script/Archon.ArchonConditionalAttackModifier`　大小：**232 (0xE8)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `AttackTagsQuery` | 0x0 | 0 | 72 | `FGameplayTagQuery` |
| `TargetTagsQuery` | 0x48 | 72 | 72 | `FGameplayTagQuery` |
| `AttackerHealthThreshold` | 0x90 | 144 | 8 | `FAttackModifierHealthThresholdCondition` |
| `DefenderHealthThreshold` | 0x98 | 152 | 8 | `FAttackModifierHealthThresholdCondition` |
| `DefenderCondition` | 0xA0 | 160 | 1 | `EAttackModifierDefenderCondition` |
| `PayloadType` | 0xA1 | 161 | 1 | `EAttackModifierPayload` |
| `AttackModifierOperation` | 0xA2 | 162 | 1 | `EAttackModifierOperation` |
| `AttackModifierMagnitudeType` | 0xA3 | 163 | 1 | `EAttackModifierMagnitudeType` |
| `AttackModifierMagnitudeBase` | 0xA4 | 164 | 4 | `float` |
| `AttackModifierMagnitudePerLevel` | 0xA8 | 168 | 4 | `float` |
| `AttackModifierMagnitudeAttribute` | 0xB0 | 176 | 56 | `FGameplayAttribute` |

### `ControllerLedsData`

- 全名：`/Script/Archon.ControllerLedsData`　大小：**24 (0x18)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `bShouldUpdateControllerLedsColor` | 0x0 | 0 | 1 | `bool` |
| `ControllerLedsColor` | 0x8 | 8 | 16 | `FDataTableRowHandle` |

### `AttributeDefaults`

- 全名：`/Script/GameplayAbilities.AttributeDefaults`　大小：**16 (0x10)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `Attributes` | 0x0 | 0 | 8 | `UClass*` |
| `DefaultStartingTable` | 0x8 | 8 | 8 | `DataTable*` |

### `GameplayAbilitySpecContainer`

- 全名：`/Script/GameplayAbilities.GameplayAbilitySpecContainer`　大小：**288 (0x120)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `Items` | 0x108 | 264 | 16 | `TArray<FGameplayAbilitySpec>` |
| `Owner` | 0x118 | 280 | 8 | `UAbilitySystemComponent*` |

### `GameplayAbilityRepAnimMontage`

- 全名：`/Script/GameplayAbilities.GameplayAbilityRepAnimMontage`　大小：**48 (0x30)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `AnimMontage` | 0x0 | 0 | 8 | `AnimMontage*` |
| `PlayRate` | 0x8 | 8 | 4 | `float` |
| `Position` | 0xC | 12 | 4 | `float` |
| `BlendTime` | 0x10 | 16 | 4 | `float` |
| `NextSectionID` | 0x14 | 20 | 1 | `uint8` |
| `bRepPosition` | 0x15 | 21 | 1 | `bool` |
| `IsStopped` | 0x15 | 21 | 1 | `bool` |
| `ForcePlayBit` | 0x15 | 21 | 1 | `bool` |
| `SkipPositionCorrection` | 0x15 | 21 | 1 | `bool` |
| `bSkipPlayRate` | 0x15 | 21 | 1 | `bool` |
| `PredictionKey` | 0x18 | 24 | 16 | `FPredictionKey` |
| `SectionIdToPlay` | 0x28 | 40 | 1 | `uint8` |

### `GameplayAbilityLocalAnimMontage`

- 全名：`/Script/GameplayAbilities.GameplayAbilityLocalAnimMontage`　大小：**40 (0x28)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `AnimMontage` | 0x0 | 0 | 8 | `AnimMontage*` |
| `PlayBit` | 0x8 | 8 | 1 | `bool` |
| `PredictionKey` | 0x10 | 16 | 16 | `FPredictionKey` |
| `AnimatingAbility` | 0x20 | 32 | 8 | `UGameplayAbility*` |

### `ActiveGameplayEffectsContainer`

- 全名：`/Script/GameplayAbilities.ActiveGameplayEffectsContainer`　大小：**1144 (0x478)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `GameplayEffects_Internal` | 0x130 | 304 | 16 | `TArray<FActiveGameplayEffect>` |
| `ApplicationImmunityQueryEffects` | 0x450 | 1104 | 16 | `TArray<UGameplayEffect*>` |

### `ActiveGameplayCueContainer`

- 全名：`/Script/GameplayAbilities.ActiveGameplayCueContainer`　大小：**296 (0x128)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `GameplayCues` | 0x108 | 264 | 16 | `TArray<FActiveGameplayCue>` |
| `Owner` | 0x120 | 288 | 8 | `UAbilitySystemComponent*` |

### `MinimalReplicationTagCountMap`

- 全名：`/Script/GameplayAbilities.MinimalReplicationTagCountMap`　大小：**96 (0x60)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `Owner` | 0x50 | 80 | 8 | `UAbilitySystemComponent*` |

### `ReplicatedPredictionKeyMap`

- 全名：`/Script/GameplayAbilities.ReplicatedPredictionKeyMap`　大小：**280 (0x118)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `PredictionKeys` | 0x108 | 264 | 16 | `TArray<FReplicatedPredictionKeyItem>` |

### `GameplayEffectModifierMagnitude`

- 全名：`/Script/GameplayAbilities.GameplayEffectModifierMagnitude`　大小：**424 (0x1A8)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `MagnitudeCalculationType` | 0x0 | 0 | 1 | `EGameplayEffectMagnitudeCalculation` |
| `ScalableFloatMagnitude` | 0x8 | 8 | 32 | `FScalableFloat` |
| `AttributeBasedMagnitude` | 0x28 | 40 | 248 | `FAttributeBasedFloat` |
| `CustomMagnitude` | 0x120 | 288 | 120 | `FCustomCalculationBasedFloat` |
| `SetByCallerMagnitude` | 0x198 | 408 | 16 | `FSetByCallerFloat` |

### `ScalableFloat`

- 全名：`/Script/GameplayAbilities.ScalableFloat`　大小：**32 (0x20)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `Value` | 0x0 | 0 | 4 | `float` |
| `Curve` | 0x8 | 8 | 16 | `FCurveTableRowHandle` |

### `GameplayModifierInfo`

- 全名：`/Script/GameplayAbilities.GameplayModifierInfo`　大小：**656 (0x290)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `Attribute` | 0x0 | 0 | 56 | `FGameplayAttribute` |
| `ModifierOp` | 0x38 | 56 | 1 | `TEnumAsByte<EGameplayModOp::Type>` |
| `Magnitude` | 0x40 | 64 | 32 | `FScalableFloat` |
| `ModifierMagnitude` | 0x60 | 96 | 424 | `FGameplayEffectModifierMagnitude` |
| `EvaluationChannelSettings` | 0x208 | 520 | 1 | `FGameplayModEvaluationChannelSettings` |
| `SourceTags` | 0x210 | 528 | 64 | `FGameplayTagRequirements` |
| `TargetTags` | 0x250 | 592 | 64 | `FGameplayTagRequirements` |

### `GameplayEffectExecutionDefinition`

- 全名：`/Script/GameplayAbilities.GameplayEffectExecutionDefinition`　大小：**88 (0x58)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `CalculationClass` | 0x0 | 0 | 8 | `UClass*` |
| `PassedInTags` | 0x8 | 8 | 32 | `FGameplayTagContainer` |
| `CalculationModifiers` | 0x28 | 40 | 16 | `TArray<FGameplayEffectExecutionScopedModifierInfo>` |
| `ConditionalGameplayEffectClasses` | 0x38 | 56 | 16 | `TArray<TSubclassOf<UGameplayEffect>>` |
| `ConditionalGameplayEffects` | 0x48 | 72 | 16 | `TArray<FConditionalGameplayEffect>` |

### `ConditionalGameplayEffect`

- 全名：`/Script/GameplayAbilities.ConditionalGameplayEffect`　大小：**40 (0x28)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `EffectClass` | 0x0 | 0 | 8 | `UClass*` |
| `RequiredSourceTags` | 0x8 | 8 | 32 | `FGameplayTagContainer` |

### `GameplayEffectCue`

- 全名：`/Script/GameplayAbilities.GameplayEffectCue`　大小：**96 (0x60)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `MagnitudeAttribute` | 0x0 | 0 | 56 | `FGameplayAttribute` |
| `MinLevel` | 0x38 | 56 | 4 | `float` |
| `MaxLevel` | 0x3C | 60 | 4 | `float` |
| `GameplayCueTags` | 0x40 | 64 | 32 | `FGameplayTagContainer` |

### `GameplayEffectQuery`

- 全名：`/Script/GameplayAbilities.GameplayEffectQuery`　大小：**336 (0x150)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `CustomMatchDelegate_BP` | 0x10 | 16 | 16 | `FScriptDelegate` |
| `OwningTagQuery` | 0x20 | 32 | 72 | `FGameplayTagQuery` |
| `EffectTagQuery` | 0x68 | 104 | 72 | `FGameplayTagQuery` |
| `SourceTagQuery` | 0xB0 | 176 | 72 | `FGameplayTagQuery` |
| `ModifyingAttribute` | 0xF8 | 248 | 56 | `FGameplayAttribute` |
| `EffectSource` | 0x130 | 304 | 8 | `UObject*` |
| `EffectDefinition` | 0x138 | 312 | 8 | `TSubclassOf<UGameplayEffect>` |

### `GameplayAbilitySpecDef`

- 全名：`/Script/GameplayAbilities.GameplayAbilitySpecDef`　大小：**144 (0x90)**　对齐：8　来源：hpp+jmap

| 字段 | 偏移 | 十进制 | 大小 | 类型 |
|---|---|---|---|---|
| `Ability` | 0x0 | 0 | 8 | `UClass*` |
| `LevelScalableFloat` | 0x8 | 8 | 32 | `FScalableFloat` |
| `InputID` | 0x28 | 40 | 4 | `int32` |
| `RemovalPolicy` | 0x2C | 44 | 1 | `EGameplayEffectGrantedAbilityRemovePolicy` |
| `SourceObject` | 0x30 | 48 | 8 | `UObject*` |
| `AssignedHandle` | 0x88 | 136 | 4 | `FGameplayAbilitySpecHandle` |

