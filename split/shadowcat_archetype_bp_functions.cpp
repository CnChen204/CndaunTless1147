// Dauntless 1.14.7 — package shadowcat_archetype_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "shadowcat_archetype_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_shadowcat_archetype_bp_C_AttackFromPortal(void* self, struct shadowcat_portal_bp_C* PortalRef, struct AnimMontage* Montage, float RootMotionScale) {
    Params::shadowcat_archetype_bp_C_AttackFromPortal p{};
    p.PortalRef = PortalRef;
    p.Montage = Montage;
    p.RootMotionScale = RootMotionScale;
    if (!Runtime::Exec(self, "shadowcat_archetype_bp_C", "AttackFromPortal", &p, (unsigned)sizeof(p))) return;
}

void Call_shadowcat_archetype_bp_C_AuthOnActorRegistered_Event_0(void* self, struct Actor* Actor) {
    Params::shadowcat_archetype_bp_C_AuthOnActorRegistered_Event_0 p{};
    p.Actor_ = Actor;
    if (!Runtime::Exec(self, "shadowcat_archetype_bp_C", "AuthOnActorRegistered_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_shadowcat_archetype_bp_C_AuthSetCurrentPortal(void* self, struct shadowcat_portal_bp_C* CurrentPortal) {
    Params::shadowcat_archetype_bp_C_AuthSetCurrentPortal p{};
    p.CurrentPortal = CurrentPortal;
    if (!Runtime::Exec(self, "shadowcat_archetype_bp_C", "AuthSetCurrentPortal", &p, (unsigned)sizeof(p))) return;
}

void Call_shadowcat_archetype_bp_C_AuthSetPeekPortal(void* self, struct shadowcat_portal_persistent_bp_C* NewPeekPortal) {
    Params::shadowcat_archetype_bp_C_AuthSetPeekPortal p{};
    p.NewPeekPortal = NewPeekPortal;
    if (!Runtime::Exec(self, "shadowcat_archetype_bp_C", "AuthSetPeekPortal", &p, (unsigned)sizeof(p))) return;
}

void Call_shadowcat_archetype_bp_C_BehemothStateChanged(void* self, TEnumAsByte<Ebehemoth_states_enum> StateThatChanged, TEnumAsByte<Ebehemoth_state_event> WhatHappened) {
    Params::shadowcat_archetype_bp_C_BehemothStateChanged p{};
    p.StateThatChanged = StateThatChanged;
    p.WhatHappened = WhatHappened;
    if (!Runtime::Exec(self, "shadowcat_archetype_bp_C", "BehemothStateChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_shadowcat_archetype_bp_C_CalcPortalPosition(void* self, FName PortalKey, FName TargetKey, FName StoreResultInKey) {
    Params::shadowcat_archetype_bp_C_CalcPortalPosition p{};
    p.PortalKey = PortalKey;
    p.TargetKey = TargetKey;
    p.StoreResultInKey = StoreResultInKey;
    if (!Runtime::Exec(self, "shadowcat_archetype_bp_C", "CalcPortalPosition", &p, (unsigned)sizeof(p))) return;
}

void Call_shadowcat_archetype_bp_C_CallBehemothSpecificFunction(void* self, FName FunctionName) {
    Params::shadowcat_archetype_bp_C_CallBehemothSpecificFunction p{};
    p.FunctionName = FunctionName;
    if (!Runtime::Exec(self, "shadowcat_archetype_bp_C", "CallBehemothSpecificFunction", &p, (unsigned)sizeof(p))) return;
}

void Call_shadowcat_archetype_bp_C_ClientStartAetherVFX(void* self, bool FromAnimation) {
    Params::shadowcat_archetype_bp_C_ClientStartAetherVFX p{};
    p.FromAnimation_ = FromAnimation;
    if (!Runtime::Exec(self, "shadowcat_archetype_bp_C", "ClientStartAetherVFX", &p, (unsigned)sizeof(p))) return;
}

void Call_shadowcat_archetype_bp_C_ClientStopAetherVFX(void* self, bool FromAnimation, float DeactivationDelay) {
    Params::shadowcat_archetype_bp_C_ClientStopAetherVFX p{};
    p.FromAnimation_ = FromAnimation;
    p.DeactivationDelay = DeactivationDelay;
    if (!Runtime::Exec(self, "shadowcat_archetype_bp_C", "ClientStopAetherVFX", &p, (unsigned)sizeof(p))) return;
}

void Call_shadowcat_archetype_bp_C_ClipFromPortal(void* self, struct shadowcat_portal_bp_C* TargetPortal) {
    Params::shadowcat_archetype_bp_C_ClipFromPortal p{};
    p.TargetPortal = TargetPortal;
    if (!Runtime::Exec(self, "shadowcat_archetype_bp_C", "ClipFromPortal", &p, (unsigned)sizeof(p))) return;
}

void Call_shadowcat_archetype_bp_C_DoPortalQuery(void* self, FVector CenterLocation) {
    Params::shadowcat_archetype_bp_C_DoPortalQuery p{};
    p.CenterLocation = CenterLocation;
    if (!Runtime::Exec(self, "shadowcat_archetype_bp_C", "DoPortalQuery", &p, (unsigned)sizeof(p))) return;
}

void Call_shadowcat_archetype_bp_C_ExecuteUbergraph_shadowcat_archetype_bp(void* self, int32 EntryPoint) {
    Params::shadowcat_archetype_bp_C_ExecuteUbergraph_shadowcat_archetype_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "shadowcat_archetype_bp_C", "ExecuteUbergraph_shadowcat_archetype_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_shadowcat_archetype_bp_C_FoundThunderdomePlayerLocs(void* self, struct EnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus> QueryStatus) {
    Params::shadowcat_archetype_bp_C_FoundThunderdomePlayerLocs p{};
    p.QueryInstance = QueryInstance;
    p.QueryStatus = QueryStatus;
    if (!Runtime::Exec(self, "shadowcat_archetype_bp_C", "FoundThunderdomePlayerLocs", &p, (unsigned)sizeof(p))) return;
}

void Call_shadowcat_archetype_bp_C_GetInCombatPlayers(void* self, TArray<ArchonCharacter*>& InCombatPlayers) {
    Params::shadowcat_archetype_bp_C_GetInCombatPlayers p{};
    p.InCombatPlayers = InCombatPlayers;
    if (!Runtime::Exec(self, "shadowcat_archetype_bp_C", "GetInCombatPlayers", &p, (unsigned)sizeof(p))) return;
    InCombatPlayers = p.InCombatPlayers;
}

void Call_shadowcat_archetype_bp_C_GetPatternTierFromInt(void* self, int32 IntValue, FGameplayTag& PatternTag) {
    Params::shadowcat_archetype_bp_C_GetPatternTierFromInt p{};
    p.IntValue = IntValue;
    p.PatternTag = PatternTag;
    if (!Runtime::Exec(self, "shadowcat_archetype_bp_C", "GetPatternTierFromInt", &p, (unsigned)sizeof(p))) return;
    PatternTag = p.PatternTag;
}

void Call_shadowcat_archetype_bp_C_GetPortalIndex(void* self, int32 Index, struct shadowcat_portal_bp_C*& Portal) {
    Params::shadowcat_archetype_bp_C_GetPortalIndex p{};
    p.Index = Index;
    p.Portal = Portal;
    if (!Runtime::Exec(self, "shadowcat_archetype_bp_C", "GetPortalIndex", &p, (unsigned)sizeof(p))) return;
    Portal = p.Portal;
}

void Call_shadowcat_archetype_bp_C_HideBehemoth(void* self, bool DisableCollisionOnParts) {
    Params::shadowcat_archetype_bp_C_HideBehemoth p{};
    p.DisableCollisionOnParts = DisableCollisionOnParts;
    if (!Runtime::Exec(self, "shadowcat_archetype_bp_C", "HideBehemoth", &p, (unsigned)sizeof(p))) return;
}

void Call_shadowcat_archetype_bp_C_MulticastSpawnPatternDecal(void* self, FVector Location) {
    Params::shadowcat_archetype_bp_C_MulticastSpawnPatternDecal p{};
    p.Location = Location;
    if (!Runtime::Exec(self, "shadowcat_archetype_bp_C", "MulticastSpawnPatternDecal", &p, (unsigned)sizeof(p))) return;
}

void Call_shadowcat_archetype_bp_C_OnDestroyed_Event_0(void* self, struct Actor* DestroyedActor) {
    Params::shadowcat_archetype_bp_C_OnDestroyed_Event_0 p{};
    p.DestroyedActor = DestroyedActor;
    if (!Runtime::Exec(self, "shadowcat_archetype_bp_C", "OnDestroyed_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_shadowcat_archetype_bp_C_OnDestroyed_Event_1(void* self, struct Actor* DestroyedActor) {
    Params::shadowcat_archetype_bp_C_OnDestroyed_Event_1 p{};
    p.DestroyedActor = DestroyedActor;
    if (!Runtime::Exec(self, "shadowcat_archetype_bp_C", "OnDestroyed_Event_1", &p, (unsigned)sizeof(p))) return;
}

void Call_shadowcat_archetype_bp_C_OnQueryFinishedEvent_Event_0(void* self, struct EnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus> QueryStatus) {
    Params::shadowcat_archetype_bp_C_OnQueryFinishedEvent_Event_0 p{};
    p.QueryInstance = QueryInstance;
    p.QueryStatus = QueryStatus;
    if (!Runtime::Exec(self, "shadowcat_archetype_bp_C", "OnQueryFinishedEvent_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_shadowcat_archetype_bp_C_OnStaggered_Event_0(void* self, TEnumAsByte<Ebehemoth_stagger_type> StaggerSourceType, bool WasPartBroken, bool WasPartSevered, struct monsterpart_bpc_C* PartThatCausedStagger, TEnumAsByte<Estagger_type> BehemothStaggerType) {
    Params::shadowcat_archetype_bp_C_OnStaggered_Event_0 p{};
    p.StaggerSourceType = StaggerSourceType;
    p.WasPartBroken = WasPartBroken;
    p.WasPartSevered = WasPartSevered;
    p.PartThatCausedStagger = PartThatCausedStagger;
    p.BehemothStaggerType = BehemothStaggerType;
    if (!Runtime::Exec(self, "shadowcat_archetype_bp_C", "OnStaggered_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_shadowcat_archetype_bp_C_PatternActionRequested(void* self, FName ActionName, TArray<int32>& SourceIndexes, TEnumAsByte<Epattern_targetting_type> TargettingType, Fpattern_row& PatternRow, FGuid PatternStageGUID) {
    Params::shadowcat_archetype_bp_C_PatternActionRequested p{};
    p.ActionName = ActionName;
    p.SourceIndexes = SourceIndexes;
    p.TargettingType = TargettingType;
    p.PatternRow = PatternRow;
    p.PatternStageGUID = PatternStageGUID;
    if (!Runtime::Exec(self, "shadowcat_archetype_bp_C", "PatternActionRequested", &p, (unsigned)sizeof(p))) return;
    SourceIndexes = p.SourceIndexes;
    PatternRow = p.PatternRow;
}

void Call_shadowcat_archetype_bp_C_PatternFinished(void* self, bool Succeeded) {
    Params::shadowcat_archetype_bp_C_PatternFinished p{};
    p.Succeeded = Succeeded;
    if (!Runtime::Exec(self, "shadowcat_archetype_bp_C", "PatternFinished", &p, (unsigned)sizeof(p))) return;
}

void Call_shadowcat_archetype_bp_C_PatternTelegraphStartRequested(void* self, Fpattern_row PatternRowToTelegraph) {
    Params::shadowcat_archetype_bp_C_PatternTelegraphStartRequested p{};
    p.PatternRowToTelegraph = PatternRowToTelegraph;
    if (!Runtime::Exec(self, "shadowcat_archetype_bp_C", "PatternTelegraphStartRequested", &p, (unsigned)sizeof(p))) return;
}

void Call_shadowcat_archetype_bp_C_PatternTelegraphStopRequested(void* self, TArray<int32>& SourceIndexes) {
    Params::shadowcat_archetype_bp_C_PatternTelegraphStopRequested p{};
    p.SourceIndexes = SourceIndexes;
    if (!Runtime::Exec(self, "shadowcat_archetype_bp_C", "PatternTelegraphStopRequested", &p, (unsigned)sizeof(p))) return;
    SourceIndexes = p.SourceIndexes;
}

void Call_shadowcat_archetype_bp_C_PortalThunderdomeLocationFound(void* self, struct EnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus> QueryStatus) {
    Params::shadowcat_archetype_bp_C_PortalThunderdomeLocationFound p{};
    p.QueryInstance = QueryInstance;
    p.QueryStatus = QueryStatus;
    if (!Runtime::Exec(self, "shadowcat_archetype_bp_C", "PortalThunderdomeLocationFound", &p, (unsigned)sizeof(p))) return;
}

void Call_shadowcat_archetype_bp_C_PortalsQueriedToClose_Destroyed(void* self, struct Actor* DestroyedActor) {
    Params::shadowcat_archetype_bp_C_PortalsQueriedToClose_Destroyed p{};
    p.DestroyedActor = DestroyedActor;
    if (!Runtime::Exec(self, "shadowcat_archetype_bp_C", "PortalsQueriedToClose_Destroyed", &p, (unsigned)sizeof(p))) return;
}

void Call_shadowcat_archetype_bp_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::shadowcat_archetype_bp_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "shadowcat_archetype_bp_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_shadowcat_archetype_bp_C_SetPortalTelegraph(void* self, FName PortalKey, bool TelegraphActive) {
    Params::shadowcat_archetype_bp_C_SetPortalTelegraph p{};
    p.PortalKey = PortalKey;
    p.TelegraphActive = TelegraphActive;
    if (!Runtime::Exec(self, "shadowcat_archetype_bp_C", "SetPortalTelegraph", &p, (unsigned)sizeof(p))) return;
}

void Call_shadowcat_archetype_bp_C_ShadowcatExitsPortalForGivenAction(void* self, FName Action, bool& ShadowcatExitsPortal) {
    Params::shadowcat_archetype_bp_C_ShadowcatExitsPortalForGivenAction p{};
    p.Action = Action;
    p.ShadowcatExitsPortal = ShadowcatExitsPortal;
    if (!Runtime::Exec(self, "shadowcat_archetype_bp_C", "ShadowcatExitsPortalForGivenAction", &p, (unsigned)sizeof(p))) return;
    ShadowcatExitsPortal = p.ShadowcatExitsPortal;
}

void Call_shadowcat_archetype_bp_C_TryUnlockNewPattern(void* self, bool& Succeeded, struct BP_BehemothAction_C*& ActionAdded) {
    Params::shadowcat_archetype_bp_C_TryUnlockNewPattern p{};
    p.Succeeded = Succeeded;
    p.ActionAdded = ActionAdded;
    if (!Runtime::Exec(self, "shadowcat_archetype_bp_C", "TryUnlockNewPattern", &p, (unsigned)sizeof(p))) return;
    Succeeded = p.Succeeded;
    ActionAdded = p.ActionAdded;
}

void Call_shadowcat_archetype_bp_C_AuthCheckHealthPercent(void* self) {
    Runtime::Exec(self, "shadowcat_archetype_bp_C", "AuthCheckHealthPercent", nullptr, 0);
}

void Call_shadowcat_archetype_bp_C_AuthCleanupPersistentPortals(void* self) {
    Runtime::Exec(self, "shadowcat_archetype_bp_C", "AuthCleanupPersistentPortals", nullptr, 0);
}

void Call_shadowcat_archetype_bp_C_AuthCleanupThunderdome(void* self) {
    Runtime::Exec(self, "shadowcat_archetype_bp_C", "AuthCleanupThunderdome", nullptr, 0);
}

void Call_shadowcat_archetype_bp_C_AuthSetupPortalThunderdome(void* self) {
    Runtime::Exec(self, "shadowcat_archetype_bp_C", "AuthSetupPortalThunderdome", nullptr, 0);
}

void Call_shadowcat_archetype_bp_C_AuthUpdateCurrentPatternTier(void* self) {
    Runtime::Exec(self, "shadowcat_archetype_bp_C", "AuthUpdateCurrentPatternTier", nullptr, 0);
}

void Call_shadowcat_archetype_bp_C_ClosePortalsOverTime(void* self) {
    Runtime::Exec(self, "shadowcat_archetype_bp_C", "ClosePortalsOverTime", nullptr, 0);
}

void Call_shadowcat_archetype_bp_C_MulticastCleanupPatternDecal(void* self) {
    Runtime::Exec(self, "shadowcat_archetype_bp_C", "MulticastCleanupPatternDecal", nullptr, 0);
}

void Call_shadowcat_archetype_bp_C_MulticastEnterAether(void* self) {
    Runtime::Exec(self, "shadowcat_archetype_bp_C", "MulticastEnterAether", nullptr, 0);
}

void Call_shadowcat_archetype_bp_C_MulticastExitAether(void* self) {
    Runtime::Exec(self, "shadowcat_archetype_bp_C", "MulticastExitAether", nullptr, 0);
}

void Call_shadowcat_archetype_bp_C_OnRep_PeekPortal(void* self) {
    Runtime::Exec(self, "shadowcat_archetype_bp_C", "OnRep_PeekPortal", nullptr, 0);
}

void Call_shadowcat_archetype_bp_C_SetLatestPortalToCurrent(void* self) {
    Runtime::Exec(self, "shadowcat_archetype_bp_C", "SetLatestPortalToCurrent", nullptr, 0);
}

void Call_shadowcat_archetype_bp_C_ShowBehemoth(void* self) {
    Runtime::Exec(self, "shadowcat_archetype_bp_C", "ShowBehemoth", nullptr, 0);
}

void Call_shadowcat_archetype_bp_C_SpawnUmbralBubblesOutsideOfPatternArea(void* self) {
    Runtime::Exec(self, "shadowcat_archetype_bp_C", "SpawnUmbralBubblesOutsideOfPatternArea", nullptr, 0);
}

void Call_shadowcat_archetype_bp_C_TickLookAt(void* self) {
    Runtime::Exec(self, "shadowcat_archetype_bp_C", "TickLookAt", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
