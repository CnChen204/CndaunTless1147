# CndaunTlessSDK1147 · native 层（IDA 第四数据源）

- 来源：`Dauntless.asm`（IDA 全量反汇编，33,402,681 行，Input SHA256 `F3F95FBF22709EF077A11632ED95D675B7209B7E0172D9ECB9BA7D02A1FBB66B`）
- ImageBase `0x140000000`；表基址 `0x145616FA0（.rdata 里的 name → 子程序 配对表）`
- 条目 **212** 条，其中 212 条能在三源仓库里按函数名匹配到所属类/ParmsSize
- 生成时间 2026-12-17 21:30:11（由仓库重建流程自动生成）

> 为什么需要这一层：hpp 给类型、jmap 给骨架、运行时 dump 给引擎真值，但**只有反汇编能给「这个 native 到底读了哪个偏移」**。

## 1. 全部条目

| # | name | VA | 代码 XREF | 数据 XREF | SDK 归属 |
|---|---|---|---|---|---|
| 1 | `IsShipping` | `0x140acf680` | 0 | 1 | ArchonGameplayStatics(ps=1) |
| 2 | `IsVisualLoggerEnabled` | `0x14227bf80` | 0 | 1 | ArchonGameplayStatics(ps=1) |
| 3 | `IsVisualLoggerPaused` | `0x14227bf80` | 0 | 1 | ArchonGameplayStatics(ps=1) |
| 4 | `ActorGetDistanceToCollision` | `0x1422851a0` | 0 | 1 | ArchonGameplayStatics(ps=56) |
| 5 | `ActorLineTraceSingle` | `0x1422853d0` | 0 | 1 | ArchonGameplayStatics(ps=193) |
| 6 | `AddCellEffectToArrayBP` | `0x142285650` | 0 | 1 | ArchonGameplayStatics(ps=56) |
| 7 | `AddCellEffectsToArrayBP` | `0x142285830` | 0 | 1 | ArchonGameplayStatics(ps=48) |
| 8 | `AddCellSlotToArrayBP` | `0x1422859b0` | 0 | 1 | ArchonGameplayStatics(ps=40) |
| 9 | `ApplyArchonElementalDamage` | `0x142285be0` | 0 | 1 | ArchonGameplayStatics(ps=112) |
| 10 | `ApplyArchonElementalPointDamage` | `0x142286090` | 0 | 1 | ArchonGameplayStatics(ps=272) |
| 11 | `ApplyArchonPointDamageFromTable` | `0x142286600` | 0 | 1 | ArchonGameplayStatics(ps=360) |
| 12 | `ApplyArchonRadialDamage` | `0x142286a40` | 0 | 1 | ArchonGameplayStatics(ps=162) |
| 13 | `ApplyArchonRadialDamageFromTable` | `0x1422870b0` | 0 | 1 | ArchonGameplayStatics(ps=226) |
| 14 | `ApplyArchonRadialElementalDamage` | `0x142287530` | 0 | 1 | ArchonGameplayStatics(ps=154) |
| 15 | `ApplyArchonRadialTrueDamage` | `0x142287b10` | 0 | 1 | ArchonGameplayStatics(ps=130) |
| 16 | `ApplyArchonTrueDamage` | `0x142287f00` | 0 | 1 | ArchonGameplayStatics(ps=80) |
| 17 | `ApplyArchonTruePointDamage` | `0x142288140` | 0 | 1 | ArchonGameplayStatics(ps=240) |
| 18 | `ApplyRootMotionConstantForce` | `0x142288440` | 0 | 1 | ArchonGameplayStatics(ps=44), AbilityTask_ApplyRootMotionConstantForce(ps=80) |
| 19 | `ArchonLogBox` | `0x142288650` | 0 | 1 | ArchonGameplayStatics(ps=80) |
| 20 | `ArchonLogCircle` | `0x142288840` | 0 | 1 | ArchonGameplayStatics(ps=72) |
| 21 | `ArchonLogLine` | `0x142288ac0` | 0 | 1 | ArchonGameplayStatics(ps=80) |
| 22 | `ArchonLogLocation` | `0x142288d40` | 0 | 1 | ArchonGameplayStatics(ps=68) |
| 23 | `ArchonLogString` | `0x142288f70` | 0 | 1 | ArchonGameplayStatics(ps=25) |
| 24 | `ArchonLogText` | `0x142289090` | 0 | 1 | ArchonGameplayStatics(ps=32) |
| 25 | `ArchonLogTextWithVerbosity` | `0x1422891f0` | 0 | 1 | ArchonGameplayStatics(ps=33) |
| 26 | `AreTrialsUnlocked` | `0x142289380` | 0 | 1 | ArchonGameplayStatics(ps=9) |
| 27 | `BeginDeferredActorSpawnFromClass` | `0x142289410` | 0 | 1 | ArchonGameplayStatics(ps=88), GameplayStatics(ps=88) |
| 28 | `ClampControllerInput` | `0x1422899b0` | 0 | 1 | BP_PlayerCharacter_C(ps=76), ArchonGameplayStatics(ps=40) |
| 29 | `CombineRecipes` | `0x142289df0` | 0 | 1 | ArchonGameplayStatics(ps=48) |
| 30 | `CompareStrings` | `0x14228a3e0` | 0 | 1 | ArchonGameplayStatics(ps=36) |
| 31 | `ComponentGetDistanceToCollision` | `0x14228a550` | 0 | 1 | ArchonGameplayStatics(ps=44) |
| 32 | `ConvertCollisionChannelToObjectType` | `0x14228a720` | 0 | 1 | ArchonGameplayStatics(ps=2) |
| 33 | `ConvertCollisionChannelToTraceType` | `0x14228a7a0` | 0 | 1 | ArchonGameplayStatics(ps=2) |
| 34 | `ConvertLocalToUTCTime` | `0x14228a820` | 0 | 1 | ArchonGameplayStatics(ps=16) |
| 35 | `ConvertObjectTypeToCollisionChannel` | `0x14228a8c0` | 0 | 1 | ArchonGameplayStatics(ps=2) |
| 36 | `ConvertTraceTypeToCollisionChannel` | `0x14228a940` | 0 | 1 | ArchonGameplayStatics(ps=2) |
| 37 | `ConvertUTCToLocalTime` | `0x14228a9c0` | 0 | 1 | ArchonGameplayStatics(ps=16) |
| 38 | `CreateActorPool` | `0x14228aa60` | 0 | 1 | ArchonGameplayStatics(ps=32) |
| 39 | `CurrentGameModeHasTag` | `0x14228ad70` | 0 | 1 | ArchonGameplayStatics(ps=17) |
| 40 | `CurrentGameModeHasTags` | `0x14228ae40` | 0 | 1 | ArchonGameplayStatics(ps=41) |
| 41 | `DebugTryHitSelf` | `0x14228af40` | 0 | 1 | ArchonGameplayStatics(ps=32) |
| 42 | `DoesPlayerHaveAttribute` | `0x14228b490` | 0 | 1 | ArchonGameplayStatics(ps=25) |
| 43 | `ElementMatches` | `0x14228b5c0` | 0 | 1 | ArchonGameplayStatics(ps=4) |
| 44 | `EvaluateProgressionUnlockCriteria` | `0x14228b7b0` | 0 | 1 | ArchonGameplayStatics(ps=137) |
| 45 | `ExecuteCommand` | `0x14228b930` | 0 | 1 | ArchonGameplayStatics(ps=49), ChatClient(ps=41) |
| 46 | `ExtractRootMotionFromMontage` | `0x14228bae0` | 0 | 1 | ArchonGameplayStatics(ps=64) |
| 47 | `FilterComponents` | `0x14228bc30` | 0 | 1 | aoe_base_bp_C(ps=104), ArchonGameplayStatics(ps=88) |
| 48 | `FilterComponentsByCone_Native` | `0x14228bf70` | 0 | 1 | ArchonAoe(ps=64), ArchonGameplayStatics(ps=72) |
| 49 | `FilterComponentsByWedgeCheck_Native` | `0x14228c1a0` | 0 | 1 | ArchonAoe(ps=72), ArchonGameplayStatics(ps=80) |
| 50 | `FindDistanceToNavMeshWall` | `0x14228fd50` | 0 | 1 | ArchonGameplayStatics(ps=52) |
| 51 | `FindKeybindingByName` | `0x14228ff90` | 0 | 1 | ArchonGameplayStatics(ps=41) |
| 52 | `FindMontageWithMatchingRootMotion` | `0x1422900f0` | 0 | 1 | ArchonGameplayStatics(ps=40) |
| 53 | `FinishSpawningActor` | `0x1422901f0` | 0 | 1 | ArchonGameplayStatics(ps=72), GameplayStatics(ps=72) |
| 54 | `GetActorFeetLocation` | `0x142290410` | 0 | 1 | ArchonGameplayStatics(ps=20) |
| 55 | `GetAdjacentBones` | `0x142290530` | 0 | 1 | ArchonGameplayStatics(ps=32) |
| 56 | `GetAllPermanentCellEffects` | `0x142290650` | 0 | 1 | ArchonGameplayStatics(ps=1376), ArchonInventoryItem_CellContainer(ps=16) |
| 57 | `GetAllowedRegions` | `0x1422908b0` | 0 | 1 | ArchonGameplayStatics(ps=16) |
| 58 | `GetAnimSequenceNotifies` | `0x142290970` | 0 | 1 | ArchonGameplayStatics(ps=24) |
| 59 | `GetNotifies` | `0x142290970` | 0 | 1 | ArchonGameplayStatics(ps=24) |
| 60 | `GetApproximateRotatedTranslationFromMontage` | `0x142290a70` | 0 | 1 | ArchonGameplayStatics(ps=84) |
| 61 | `GetArchonCatalog` | `0x142290ce0` | 0 | 1 | ArchonGameplayStatics(ps=16) |
| 62 | `GetArchonContextMenuManager` | `0x142290d70` | 0 | 1 | ArchonGameInstance(ps=8), ArchonGameplayStatics(ps=16) |
| 63 | `GetArchonEditorUserSettings` | `0x142290e00` | 0 | 1 | ArchonGameplayStatics(ps=16) |
| 64 | `GetArchonGameState` | `0x142290e90` | 0 | 1 | ArchonGameplayStatics(ps=16) |
| 65 | `GetArchonGameUserSettings` | `0x142290f20` | 0 | 1 | ArchonGameplayStatics(ps=8) |
| 66 | `GetArchonGlobalTuning` | `0x142290f50` | 0 | 1 | ArchonGameInstance(ps=8), ArchonGameplayStatics(ps=16) |
| 67 | `GetArchonGlobalUI` | `0x142290fe0` | 0 | 1 | ArchonGameInstance(ps=8), ArchonGameplayStatics(ps=16) |
| 68 | `GetArchonLocalPlayer` | `0x142291070` | 0 | 1 | ArchonGameplayStatics(ps=16) |
| 69 | `GetArchonLocalPlayerController` | `0x142291100` | 0 | 1 | ArchonGameplayStatics(ps=16) |
| 70 | `GetArchonOnlineSessionClient` | `0x142291190` | 0 | 1 | ArchonGameplayStatics(ps=16) |
| 71 | `GetArchonSocialManager` | `0x142291220` | 0 | 1 | ArchonGameInstance(ps=8), ArchonGameplayStatics(ps=16) |
| 72 | `GetArmorResistanceAtLevel` | `0x1422912b0` | 0 | 1 | ArchonGameplayStatics(ps=156) |
| 73 | `GetArmourResistance` | `0x142291470` | 0 | 1 | ArchonGameplayStatics(ps=20) |
| 74 | `GetBinaryChangelist` | `0x142291560` | 0 | 1 | ArchonGameplayStatics(ps=4) |
| 75 | `GetChangelist` | `0x142291560` | 0 | 1 | ArchonGameplayStatics(ps=4) |
| 76 | `GetContentChangelist` | `0x142291560` | 0 | 1 | ArchonGameplayStatics(ps=4) |
| 77 | `GetBoneTransform` | `0x142291590` | 0 | 1 | ArchonGameplayStatics(ps=80), ControlRigComponent(ps=64) |
| 78 | `GetCatalogArmourResistance` | `0x142291810` | 0 | 1 | ArchonGameplayStatics(ps=32) |
| 79 | `GetCatalogWeaponPower` | `0x142291940` | 0 | 1 | ArchonGameplayStatics(ps=32) |
| 80 | `GetCellSlotsForCellContainerData` | `0x142291a70` | 0 | 1 | ArchonGameplayStatics(ps=1368) |
| 81 | `GetChatClient` | `0x142291c80` | 0 | 1 | ArchonGameplayStatics(ps=16), ArchonLocalPlayer(ps=8) |
| 82 | `GetChildBones` | `0x142291d10` | 0 | 1 | ArchonGameplayStatics(ps=32) |
| 83 | `GetChildBonesByIndex` | `0x142291e20` | 0 | 1 | ArchonGameplayStatics(ps=32) |
| 84 | `GetClassFromStringClassReference` | `0x142291f30` | 0 | 1 | ArchonGameplayStatics(ps=32) |
| 85 | `GetCombinedRecipe` | `0x142292120` | 0 | 1 | ArchonGameplayStatics(ps=64) |
| 86 | `GetComponentImplementingInterface` | `0x1422922e0` | 0 | 1 | archon_function_library_C(ps=57), ArchonGameplayStatics(ps=25) |
| 87 | `GetContentDate` | `0x142292450` | 0 | 1 | ArchonGameplayStatics(ps=16) |
| 88 | `GetCurrentGameModeType` | `0x1422924d0` | 0 | 1 | ArchonGameplayStatics(ps=9) |
| 89 | `GetCurrentHuntPassSeasonTrackId` | `0x142292560` | 0 | 1 | ArchonGameInstance(ps=24), ArchonGameplayStatics(ps=24) |
| 90 | `GetCurrentIslandGameModeType` | `0x142292630` | 0 | 1 | ArchonGameplayStatics(ps=9) |
| 91 | `GetCurrentTrialType` | `0x1422926c0` | 0 | 1 | ArchonGameplayStatics(ps=10) |
| 92 | `GetCurveTimeAtValue` | `0x1422927a0` | 0 | 1 | ArchonGameplayStatics(ps=24) |
| 93 | `GetCurveValueAtTime` | `0x1422928b0` | 0 | 1 | ArchonGameplayStatics(ps=24) |
| 94 | `GetDataTableRowFromName_Generic` | `0x1422929c0` | 0 | 1 | ArchonGameplayStatics(ps=33) |
| 95 | `GetDataTableRowNamesForStruct` | `0x142292ca0` | 0 | 1 | ArchonGameplayStatics(ps=24) |
| 96 | `GetDisplayName` | `0x142292e60` | 0 | 1 | ArchonGameplayStatics(ps=48), ArchonSocialInteractionHandle(ps=24) |
| 97 | `GetElementalResist` | `0x142292f90` | 0 | 1 | ArchonGameplayStatics(ps=16) |
| 98 | `GetEquippedArrivalAnimSequence` | `0x142293060` | 0 | 1 | ArchonGameplayStatics(ps=49) |
| 99 | `GetFriendsClient` | `0x142293160` | 0 | 1 | ArchonGameplayStatics(ps=16), ArchonLocalPlayer(ps=8) |
| 100 | `GetGameMode` | `0x1422931f0` | 0 | 1 | ArchonGameplayStatics(ps=16), GameplayStatics(ps=16) |
| 101 | `GetGameTimeInSeconds` | `0x1422932c0` | 0 | 1 | ArchonGameplayStatics(ps=12), KismetSystemLibrary(ps=12) |
| 102 | `GetHuntRewards` | `0x142293350` | 0 | 1 | BPGM_ArchonIslandArena_C(ps=268), BPGM_Archon_Prototype_C(ps=4097) |
| 103 | `GetHunts` | `0x1422938f0` | 0 | 1 | ArchonGameplayStatics(ps=16) |
| 104 | `GetLevelSequenceActorAnimations` | `0x1422939a0` | 0 | 1 | ArchonGameplayStatics(ps=32) |
| 105 | `GetLevelSequenceActorsOfClass` | `0x142293ab0` | 0 | 1 | ArchonGameplayStatics(ps=40) |
| 106 | `GetLocalArchonCharacter` | `0x142293bf0` | 0 | 1 | ArchonGameplayStatics(ps=16) |
| 107 | `GetLocalPlayerGauntletLevel` | `0x142293c80` | 0 | 1 | ArchonGameplayStatics(ps=12) |
| 108 | `GetLocalPlayerHuntId` | `0x142293d10` | 0 | 1 | ArchonGameplayStatics(ps=16) |
| 109 | `GetLoggingStats` | `0x142293da0` | 0 | 1 | ArchonGameplayStatics(ps=24) |
| 110 | `GetMontagesForObject` | `0x142293e20` | 0 | 1 | ArchonGameplayStatics(ps=24) |
| 111 | `GetMultiplierByType` | `0x142293f00` | 0 | 1 | ArchonGameplayStatics(ps=120) |
| 112 | `GetNetIdFromPlayerName` | `0x142294070` | 0 | 1 | ArchonGameplayStatics(ps=64) |
| 113 | `GetNetIdFromPlayerState` | `0x1422941b0` | 0 | 1 | ArchonGameplayStatics(ps=56) |
| 114 | `GetNotifyAtTime` | `0x1422942d0` | 0 | 1 | ArchonGameplayStatics(ps=209) |
| 115 | `GetNotifyEndTime` | `0x1422944b0` | 0 | 1 | ArchonGameplayStatics(ps=188) |
| 116 | `GetNotifyStartAndEnd` | `0x1422945e0` | 0 | 1 | ArchonGameplayStatics(ps=24) |
| 117 | `GetNotifyStartTime` | `0x142294740` | 0 | 1 | ArchonGameplayStatics(ps=188) |
| 118 | `GetNumHttpRequestsCounter` | `0x142294870` | 0 | 1 | ArchonGameplayStatics(ps=8) |
| 119 | `GetObjectFullPath` | `0x142294950` | 0 | 1 | ArchonGameplayStatics(ps=24) |
| 120 | `GetOnlineSessionId` | `0x142294a20` | 0 | 1 | ArchonGameplayStatics(ps=24) |
| 121 | `GetOpposingElementType` | `0x142294af0` | 0 | 1 | ArchonGameplayStatics(ps=2) |
| 122 | `GetOuter` | `0x142294b70` | 0 | 1 | ArchonGameplayStatics(ps=16) |
| 123 | `GetPartyFinder` | `0x142294c00` | 0 | 1 | ArchonGameplayStatics(ps=16), ArchonLocalPlayer(ps=8) |
| 124 | `GetPathCostForActor` | `0x142294c90` | 0 | 1 | ArchonGameplayStatics(ps=49) |
| 125 | `GetPlayerFromCharacterId` | `0x142294e80` | 0 | 1 | ArchonGameplayStatics(ps=32) |
| 126 | `GetPlayerStartForPlayer` | `0x142294f60` | 0 | 1 | ArchonGameplayStatics(ps=24) |
| 127 | `GetPlayerStateFromNetId` | `0x142295030` | 0 | 1 | ArchonGameplayStatics(ps=56) |
| 128 | `GetPlayerStateFromPlayerName` | `0x142295170` | 0 | 1 | ArchonGameplayStatics(ps=32) |
| 129 | `GetPlayerStatesAndCharacters` | `0x142295250` | 0 | 1 | ArchonGameplayStatics(ps=48) |
| 130 | `GetPostResistDamageByType` | `0x1422953e0` | 0 | 1 | ArchonGameplayStatics(ps=120) |
| 131 | `GetPreMitigationDamageByType` | `0x142295550` | 0 | 1 | ArchonGameplayStatics(ps=120) |
| 132 | `GetPredictedCharacterHorizontalMovement` | `0x1422956c0` | 0 | 1 | ArchonGameplayStatics(ps=24) |
| 133 | `GetPrimaryElementalTypeFromTagContainer` | `0x1422957d0` | 0 | 1 | ArchonGameplayStatics(ps=33) |
| 134 | `GetPrimaryElementalTypeFromTags` | `0x142295890` | 0 | 1 | ArchonGameplayStatics(ps=9) |
| 135 | `GetPrimaryPhysicalTypeFromTagContainer` | `0x142295920` | 0 | 1 | ArchonGameplayStatics(ps=33) |
| 136 | `GetPrimaryPhysicalTypeFromTags` | `0x1422959e0` | 0 | 1 | ArchonGameplayStatics(ps=9) |
| 137 | `GetPrimitiveOverlappingComponents_Native` | `0x142295a70` | 0 | 1 | ArchonGameplayStatics(ps=124) |
| 138 | `GetRefPoseBoneTransform` | `0x142295fb0` | 0 | 1 | ArchonGameplayStatics(ps=64) |
| 139 | `GetResistanceDeltaByType` | `0x1422960b0` | 0 | 1 | ArchonGameplayStatics(ps=120) |
| 140 | `GetSavedBoneTransform` | `0x142296220` | 0 | 1 | ArchonGameplayStatics(ps=96) |
| 141 | `GetSocketLocation_WeaponSeparation` | `0x142296590` | 0 | 1 | ArchonGameplayStatics(ps=28) |
| 142 | `GetSocketRotation_WeaponSeparation` | `0x142296670` | 0 | 1 | ArchonGameplayStatics(ps=28) |
| 143 | `GetSocketTransform_WeaponSeparation` | `0x142296750` | 0 | 1 | ArchonGameplayStatics(ps=80) |
| 144 | `GetStreamingLevels` | `0x1422968a0` | 0 | 1 | ArchonGameplayStatics(ps=24) |
| 145 | `GetStructFullPropertyName` | `0x1422969c0` | 0 | 1 | ArchonGameplayStatics(ps=32) |
| 146 | `GetStructPropertyNames` | `0x142296ae0` | 0 | 1 | ArchonGameplayStatics(ps=24) |
| 147 | `GetTagForElement` | `0x142296bb0` | 0 | 1 | ArchonGameplayStatics(ps=12) |
| 148 | `GetTagForPhysicalType` | `0x142296c40` | 0 | 1 | ArchonGameplayStatics(ps=12) |
| 149 | `GetTimeRemainingForEndOfTrialDecision` | `0x142296cd0` | 0 | 1 | ArchonGameplayStatics(ps=12) |
| 150 | `GetTotalWeaponPower` | `0x142296d60` | 0 | 1 | ArchonGameplayStatics(ps=20), PlayerLoadoutViewModel(ps=4) |
| 151 | `GetValueOfSignificance` | `0x142296e30` | 0 | 1 | ArchonGameplayStatics(ps=5) |
| 152 | `GetVisualLoggerScrubTime` | `0x142296f00` | 0 | 1 | ArchonGameplayStatics(ps=4) |
| 153 | `GetWeaponPowerAtLevel` | `0x142296f30` | 0 | 1 | ArchonGameplayStatics(ps=468) |
| 154 | `GetWorldDeltaSeconds` | `0x142297100` | 0 | 1 | ArchonGameplayStatics(ps=12), GameplayStatics(ps=12) |
| 155 | `GetWorldLocationFromComponent` | `0x142297190` | 0 | 1 | ArchonGameplayStatics(ps=168) |
| 156 | `IsCombatEnabled` | `0x1422972f0` | 0 | 1 | ArchonGameplayStatics(ps=9) |
| 157 | `IsFollowedPlayerInReplay` | `0x142297410` | 0 | 1 | ArchonGameplayStatics(ps=9) |
| 158 | `IsGamepadKey` | `0x1422974a0` | 0 | 1 | ArchonGameplayStatics(ps=25) |
| 159 | `IsInCity` | `0x142297570` | 0 | 1 | BP_PlayerCharacter_C(ps=2), player_interface_C(ps=1) |
| 160 | `IsInEditor` | `0x142297600` | 0 | 1 | ArchonGameplayStatics(ps=9) |
| 161 | `IsInIsland` | `0x142297690` | 0 | 1 | ArchonGameplayStatics(ps=9) |
| 162 | `IsInIslandGameModeType` | `0x142297720` | 0 | 1 | ArchonGameplayStatics(ps=10) |
| 163 | `IsInLobby` | `0x142297800` | 0 | 1 | BP_PlayerCharacter_C(ps=2), player_interface_C(ps=1) |
| 164 | `IsInReplay` | `0x142297890` | 0 | 1 | ArchonGameplayStatics(ps=9) |
| 165 | `IsInTrainingGround` | `0x142297920` | 0 | 1 | ArchonGameplayStatics(ps=9) |
| 166 | `IsLocalCharacter` | `0x1422979b0` | 0 | 1 | ArchonGameplayStatics(ps=9) |
| 167 | `IsLocalPlayerCharacterId` | `0x142297a40` | 0 | 1 | ArchonGameplayStatics(ps=25) |
| 168 | `IsLocalPlayerUniqueId` | `0x142297b20` | 0 | 1 | ArchonGameplayStatics(ps=57) |
| 169 | `IsPlayInEditor` | `0x142297d30` | 0 | 1 | ArchonGameplayStatics(ps=9) |
| 170 | `IsValidCast` | `0x142298360` | 0 | 1 | ArchonGameplayStatics(ps=50) |
| 171 | `IsValidNetId` | `0x1422984e0` | 0 | 1 | ArchonGameplayStatics(ps=41) |
| 172 | `IsViewingPaperDoll` | `0x1422985d0` | 0 | 1 | ArchonGameplayStatics(ps=9) |
| 173 | `IsWeaponDamage` | `0x142298660` | 0 | 1 | ArchonGameplayStatics(ps=33) |
| 174 | `MakeOutgoingGameplayEffectSpecForActor` | `0x142299ab0` | 0 | 1 | ArchonGameplayStatics(ps=48) |
| 175 | `MitigateAndScaleDamage` | `0x142299c90` | 0 | 1 | ArchonGameplayStatics(ps=136) |
| 176 | `Not_IsValidCast` | `0x14229a1a0` | 0 | 1 | ArchonGameplayStatics(ps=49) |
| 177 | `PassesQuestRequirements` | `0x14229a500` | 0 | 1 | ArchonGameplayStatics(ps=26) |
| 178 | `PathHitsNavMesh` | `0x14229a630` | 0 | 1 | ArchonGameplayStatics(ps=125) |
| 179 | `ProjectPointToNavigationForActor` | `0x14229ac80` | 0 | 1 | ArchonGameplayStatics(ps=60) |
| 180 | `RegexSearch` | `0x14229b1e0` | 0 | 1 | ArchonGameplayStatics(ps=48) |
| 181 | `RemoveRootMotionSourceByID` | `0x14229b430` | 0 | 1 | ArchonGameplayStatics(ps=12) |
| 182 | `ReplaceLevelSequenceAnim` | `0x14229b4f0` | 0 | 1 | ArchonGameplayStatics(ps=32) |
| 183 | `ReplaceSequenceActor` | `0x14229b640` | 0 | 1 | ArchonGameplayStatics(ps=32) |
| 184 | `ResetDynamics` | `0x14229b790` | 0 | 1 | ArchonGameplayStatics(ps=8), AnimInstance(ps=1) |
| 185 | `ResetNumHttpRequestsCounter` | `0x14229b810` | 0 | 1 | ArchonGameplayStatics(ps=0) |
| 186 | `ResetSequenceActors` | `0x14229b830` | 0 | 1 | ArchonGameplayStatics(ps=8) |
| 187 | `SGreaterThan` | `0x14229b8b0` | 0 | 1 | ArchonGameplayStatics(ps=33) |
| 188 | `SLessThan` | `0x14229ba20` | 0 | 1 | ArchonGameplayStatics(ps=33) |
| 189 | `SerializeStructForDataTable` | `0x14229bb90` | 0 | 1 | ArchonGameplayStatics(ps=32) |
| 190 | `SetBoneTranslationRetargetingMode` | `0x14229bd50` | 0 | 1 | ArchonGameplayStatics(ps=14) |
| 191 | `SetLevelSequenceAnimTrackActive` | `0x14229c220` | 0 | 1 | ArchonGameplayStatics(ps=25) |
| 192 | `SetMultiplierByType` | `0x14229c370` | 0 | 1 | ArchonGameplayStatics(ps=232) |
| 193 | `SetPostResistDamageByType` | `0x14229c510` | 0 | 1 | ArchonGameplayStatics(ps=232) |
| 194 | `SetPreMitigationDamageByType` | `0x14229c6b0` | 0 | 1 | ArchonGameplayStatics(ps=232) |
| 195 | `SetResistanceDeltaByType` | `0x14229c850` | 0 | 1 | ArchonGameplayStatics(ps=232) |
| 196 | `SetScalarParameterOnMaterials` | `0x14229c9f0` | 0 | 1 | ArchonGameplayStatics(ps=28) |
| 197 | `SetShapeComponentAreaClass` | `0x14229cbb0` | 0 | 1 | ArchonGameplayStatics(ps=16) |
| 198 | `SetTextureParameterValueOnMaterials` | `0x14229cc70` | 0 | 1 | ArchonGameplayStatics(ps=32) |
| 199 | `SetVectorParameterOnMaterials` | `0x14229cda0` | 0 | 1 | ArchonGameplayStatics(ps=40) |
| 200 | `SortComponentsByDistance` | `0x14229cef0` | 0 | 1 | ArchonGameplayStatics(ps=48) |
| 201 | `SortComponentsByForwardAngle` | `0x14229d050` | 0 | 1 | ArchonGameplayStatics(ps=40) |
| 202 | `SortPlayersByHealth` | `0x14229d1a0` | 0 | 1 | ArchonGameplayStatics(ps=40) |
| 203 | `SpawnActorFromClassWrapper` | `0x14229d300` | 0 | 1 | ArchonGameplayStatics(ps=96) |
| 204 | `SpawnEmitterAttached_WeaponSeparation` | `0x14229d530` | 0 | 1 | ArchonGameplayStatics(ps=72) |
| 205 | `TickFilterHelper` | `0x14229db70` | 0 | 1 | ArchonGameplayStatics(ps=11) |
| 206 | `ToSoftObjectReference` | `0x14229dc70` | 0 | 1 | ArchonGameplayStatics(ps=56) |
| 207 | `ToString` | `0x14229dd40` | 0 | 1 | ArchonGameplayStatics(ps=40), UtilityMethods(ps=56) |
| 208 | `TryExecuteCommand` | `0x14229e050` | 0 | 1 | ArchonGameplayStatics(ps=33), ChatClient(ps=25) |
| 209 | `UnpackRankedCellEffectsBP` | `0x14229e1a0` | 0 | 1 | ArchonGameplayStatics(ps=40) |
| 210 | `UpdateComponentLocationFromWorld` | `0x14229e2d0` | 0 | 1 | ArchonGameplayStatics(ps=312) |
| 211 | `UseHolidayBuildNewGameFlow` | `0x14229e450` | 0 | 1 | ArchonGameplayStatics(ps=1) |
| 212 | `WeaponSeparationBoneNameFixup` | `0x14229e480` | 0 | 1 | ArchonGameplayStatics(ps=16) |

## 2. 关键结论（逐条核对 asm 行号）

### 2.1 弹药：`GetCurrentAmmoCount` / `SetAmmo` 是二选一分支

```asm
; sub_1421E6AC0  (asm L12057200)  GetCurrentAmmoCount 真实现
mov     rax, [rcx+0A0h]
cmp     byte ptr [rax+0F0h], 3
jnz     short loc_1421E6AD7
mov     eax, [rcx+0E8h]      ; 模式 3 → 权威弹药值
retn
loc_1421E6AD7:
mov     eax, [rcx+0ECh]      ; 其它 → 预测弹药值
retn
```

- `SetAmmo` 真实现 `sub_14220CB00`（asm L12110470）同一分支：模式 3 写 `+0xE8`（负值夹 0，否则夹到 `+0xB0`），非 3 走 `+0xF0` 预测队列。
- **`+0xB0`（MaxAmmoCount）在 native 侧没有任何写入点** → 弹药上限、「道数」只能来自数据/蓝图配置。
- 与仓库交叉验证：hpp 的 `ArchonAmmoComponent.MaxAmmoCount@0xB0` 与反汇编一致。

### 2.2 伤害：`ApplyArchonPointDamageFromTable` 与 13 路 switch

- 入口 `0x142286600`（ps=360），11 参：struct A 0x30 / struct B 0xA0 / struct C 0x20 / 第 10 参 float 总倍率。
- `FromTable` 真义：`sub_1419309B0` 是 13-case 跳转表，按伤害类型索引取 struct A 里 13 个 int32 字段 → `cvtdq2ps`。
- 结算：`sub_141922560` 里 `通道值 = 类型字段 × 总倍率`，写入 `float[13]` 后调 `sub_14193B1A0` 统一结算（Elemental/Point/Radial 共用）。

### 2.3 武器 ID：`GetItemId`

- `sub_142338560`（asm L12592780）读 `this+0x240`（TArray.Data）/ `this+0x248`（Num），返回 `FItemId{Data@0, Num@8, Max@0xC}`。
- 即武器 ItemId 字符串存在 `+0x240/+0x248`；元素查表（`weapon_power_table.RowName`）由此进入。

## 3. 未找到（非推测）

- 不在表 B 的 native exec 表里：`TryAddBuff` / `ApplyArchonAbilityDamage` / `SpawnEmitterAtLocation` / `K2_SetTimer` / `FindSpotInFrontOfLocation` / `GetOwnedWeapon`。
- 后四者在 asm 里没有 native exec 入口 → 属蓝图字节码侧（用 jmap 的 `script` hex 才看得到）。

## 4. 怎么用

1. 查某个 native 的地址：`json/CndaunTlessSDK1147_native.json` → `entries[i].va_hex`。
2. 反查「谁调用了它」：先在 asm 里搜 `call <target>`；表里 `code_xrefs=0` 说明它是按名间接调用（UFunction 反射），要走 thunk → 真实现。
3. 地址绑定这个 exe（SHA256 见上），游戏更新后要重跑 IDA + 本脚本。

