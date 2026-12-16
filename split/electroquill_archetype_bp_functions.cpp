// Dauntless 1.14.7 — package electroquill_archetype_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "electroquill_archetype_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_electroquill_archetype_bp_C_AuthOnBreakStageChanged_Event_0(void* self, struct monsterpart_bpc_C* PartChanged) {
    Params::electroquill_archetype_bp_C_AuthOnBreakStageChanged_Event_0 p{};
    p.PartChanged = PartChanged;
    if (!Runtime::Exec(self, "electroquill_archetype_bp_C", "AuthOnBreakStageChanged_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_electroquill_archetype_bp_C_AuthResetTeslaShootTimer(void* self, float Time) {
    Params::electroquill_archetype_bp_C_AuthResetTeslaShootTimer p{};
    p.Time = Time;
    if (!Runtime::Exec(self, "electroquill_archetype_bp_C", "AuthResetTeslaShootTimer", &p, (unsigned)sizeof(p))) return;
}

void Call_electroquill_archetype_bp_C_BehemothStateChanged(void* self, TEnumAsByte<Ebehemoth_states_enum> StateThatChanged, TEnumAsByte<Ebehemoth_state_event> WhatHappened) {
    Params::electroquill_archetype_bp_C_BehemothStateChanged p{};
    p.StateThatChanged = StateThatChanged;
    p.WhatHappened = WhatHappened;
    if (!Runtime::Exec(self, "electroquill_archetype_bp_C", "BehemothStateChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_electroquill_archetype_bp_C_CallBehemothSpecificFunction(void* self, FName FunctionName) {
    Params::electroquill_archetype_bp_C_CallBehemothSpecificFunction p{};
    p.FunctionName = FunctionName;
    if (!Runtime::Exec(self, "electroquill_archetype_bp_C", "CallBehemothSpecificFunction", &p, (unsigned)sizeof(p))) return;
}

void Call_electroquill_archetype_bp_C_ClientStartAetherVFX(void* self, bool FromAnimation) {
    Params::electroquill_archetype_bp_C_ClientStartAetherVFX p{};
    p.FromAnimation_ = FromAnimation;
    if (!Runtime::Exec(self, "electroquill_archetype_bp_C", "ClientStartAetherVFX", &p, (unsigned)sizeof(p))) return;
}

void Call_electroquill_archetype_bp_C_ClientStopAetherVFX(void* self, bool FromAnimation, float DeactivationDelay) {
    Params::electroquill_archetype_bp_C_ClientStopAetherVFX p{};
    p.FromAnimation_ = FromAnimation;
    p.DeactivationDelay = DeactivationDelay;
    if (!Runtime::Exec(self, "electroquill_archetype_bp_C", "ClientStopAetherVFX", &p, (unsigned)sizeof(p))) return;
}

void Call_electroquill_archetype_bp_C_EQSActorSpawned(void* self, struct Actor* Actor, FGuid Guid) {
    Params::electroquill_archetype_bp_C_EQSActorSpawned p{};
    p.Actor_ = Actor;
    p.Guid = Guid;
    if (!Runtime::Exec(self, "electroquill_archetype_bp_C", "EQSActorSpawned", &p, (unsigned)sizeof(p))) return;
}

void Call_electroquill_archetype_bp_C_EQSProjectileSpawned(void* self, struct projectile_base_bp_C* Projectile, FVector ProjectileTarget, FGuid Guid) {
    Params::electroquill_archetype_bp_C_EQSProjectileSpawned p{};
    p.Projectile = Projectile;
    p.ProjectileTarget = ProjectileTarget;
    p.Guid = Guid;
    if (!Runtime::Exec(self, "electroquill_archetype_bp_C", "EQSProjectileSpawned", &p, (unsigned)sizeof(p))) return;
}

void Call_electroquill_archetype_bp_C_ExecuteUbergraph_electroquill_archetype_bp(void* self, int32 EntryPoint) {
    Params::electroquill_archetype_bp_C_ExecuteUbergraph_electroquill_archetype_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "electroquill_archetype_bp_C", "ExecuteUbergraph_electroquill_archetype_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_electroquill_archetype_bp_C_FindNearest(void* self, FVector CompareLoc, TArray<Actor*>& Actors, float MaxDistance, struct Actor*& ClosestActor, float& DistSqr) {
    Params::electroquill_archetype_bp_C_FindNearest p{};
    p.CompareLoc = CompareLoc;
    p.Actors = Actors;
    p.MaxDistance = MaxDistance;
    p.ClosestActor = ClosestActor;
    p.DistSqr = DistSqr;
    if (!Runtime::Exec(self, "electroquill_archetype_bp_C", "FindNearest", &p, (unsigned)sizeof(p))) return;
    Actors = p.Actors;
    ClosestActor = p.ClosestActor;
    DistSqr = p.DistSqr;
}

void Call_electroquill_archetype_bp_C_ModifyEQSGameplayData(void* self, Feqs_spawn_query EQSSpawnQuery, Feqs_spawn_query& NewEQSSpawnQuery, bool& ModifiedData) {
    Params::electroquill_archetype_bp_C_ModifyEQSGameplayData p{};
    p.EQSSpawnQuery = EQSSpawnQuery;
    p.NewEQSSpawnQuery = NewEQSSpawnQuery;
    p.ModifiedData = ModifiedData;
    if (!Runtime::Exec(self, "electroquill_archetype_bp_C", "ModifyEQSGameplayData", &p, (unsigned)sizeof(p))) return;
    NewEQSSpawnQuery = p.NewEQSSpawnQuery;
    ModifiedData = p.ModifiedData;
}

void Call_electroquill_archetype_bp_C_MulticastQuillSectionBreak(void* self, struct quillpart_bpc_C* QuillPart) {
    Params::electroquill_archetype_bp_C_MulticastQuillSectionBreak p{};
    p.QuillPart = QuillPart;
    if (!Runtime::Exec(self, "electroquill_archetype_bp_C", "MulticastQuillSectionBreak", &p, (unsigned)sizeof(p))) return;
}

void Call_electroquill_archetype_bp_C_OnDestroyed_Event_0(void* self, struct Actor* DestroyedActor) {
    Params::electroquill_archetype_bp_C_OnDestroyed_Event_0 p{};
    p.DestroyedActor = DestroyedActor;
    if (!Runtime::Exec(self, "electroquill_archetype_bp_C", "OnDestroyed_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_electroquill_archetype_bp_C_OnTowerActivated_Event_0(void* self, struct electroquill_tower_projectile_C* Tower) {
    Params::electroquill_archetype_bp_C_OnTowerActivated_Event_0 p{};
    p.Tower = Tower;
    if (!Runtime::Exec(self, "electroquill_archetype_bp_C", "OnTowerActivated_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_electroquill_archetype_bp_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::electroquill_archetype_bp_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "electroquill_archetype_bp_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_electroquill_archetype_bp_C_ShockRodSpawned_Event_0(void* self, struct shock_rod_actor_C* ShockRod) {
    Params::electroquill_archetype_bp_C_ShockRodSpawned_Event_0 p{};
    p.ShockRod = ShockRod;
    if (!Runtime::Exec(self, "electroquill_archetype_bp_C", "ShockRodSpawned_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_electroquill_archetype_bp_C_TeslaQuillSpawned_Event_0(void* self, struct electroquill_tesla_projectile_C* TeslaQuill) {
    Params::electroquill_archetype_bp_C_TeslaQuillSpawned_Event_0 p{};
    p.TeslaQuill = TeslaQuill;
    if (!Runtime::Exec(self, "electroquill_archetype_bp_C", "TeslaQuillSpawned_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_electroquill_archetype_bp_C_UpdateActiveQuillMaterials(void* self, float AetherToRage, float QuillEmissiveMultiplier, bool ForceUpdate) {
    Params::electroquill_archetype_bp_C_UpdateActiveQuillMaterials p{};
    p.AetherToRage = AetherToRage;
    p.QuillEmissiveMultiplier = QuillEmissiveMultiplier;
    p.ForceUpdate = ForceUpdate;
    if (!Runtime::Exec(self, "electroquill_archetype_bp_C", "UpdateActiveQuillMaterials", &p, (unsigned)sizeof(p))) return;
}

void Call_electroquill_archetype_bp_C_UpdateTowerActorMaterials(void* self, float AetherToRage, float QuillEmmisiveMultiplier) {
    Params::electroquill_archetype_bp_C_UpdateTowerActorMaterials p{};
    p.AetherToRage = AetherToRage;
    p.QuillEmmisiveMultiplier = QuillEmmisiveMultiplier;
    if (!Runtime::Exec(self, "electroquill_archetype_bp_C", "UpdateTowerActorMaterials", &p, (unsigned)sizeof(p))) return;
}

void Call_electroquill_archetype_bp_C_AuthActivateTeslas(void* self) {
    Runtime::Exec(self, "electroquill_archetype_bp_C", "AuthActivateTeslas", nullptr, 0);
}

void Call_electroquill_archetype_bp_C_AuthCancelChargeTower(void* self) {
    Runtime::Exec(self, "electroquill_archetype_bp_C", "AuthCancelChargeTower", nullptr, 0);
}

void Call_electroquill_archetype_bp_C_AuthClearTeslaState(void* self) {
    Runtime::Exec(self, "electroquill_archetype_bp_C", "AuthClearTeslaState", nullptr, 0);
}

void Call_electroquill_archetype_bp_C_AuthDestroyNextQuillSection(void* self) {
    Runtime::Exec(self, "electroquill_archetype_bp_C", "AuthDestroyNextQuillSection", nullptr, 0);
}

void Call_electroquill_archetype_bp_C_AuthLightningStrikeToTower(void* self) {
    Runtime::Exec(self, "electroquill_archetype_bp_C", "AuthLightningStrikeToTower", nullptr, 0);
}

void Call_electroquill_archetype_bp_C_AuthSetReadyToAbsorbQuills(void* self) {
    Runtime::Exec(self, "electroquill_archetype_bp_C", "AuthSetReadyToAbsorbQuills", nullptr, 0);
}

void Call_electroquill_archetype_bp_C_AuthShootTelegraphProjectile(void* self) {
    Runtime::Exec(self, "electroquill_archetype_bp_C", "AuthShootTelegraphProjectile", nullptr, 0);
}

void Call_electroquill_archetype_bp_C_AuthSpawnTowerAtMoveDest(void* self) {
    Runtime::Exec(self, "electroquill_archetype_bp_C", "AuthSpawnTowerAtMoveDest", nullptr, 0);
}

void Call_electroquill_archetype_bp_C_AuthTryPullTesla(void* self) {
    Runtime::Exec(self, "electroquill_archetype_bp_C", "AuthTryPullTesla", nullptr, 0);
}

void Call_electroquill_archetype_bp_C_DestroyTowers(void* self) {
    Runtime::Exec(self, "electroquill_archetype_bp_C", "DestroyTowers", nullptr, 0);
}

void Call_electroquill_archetype_bp_C_OnRep_ActiveTowerActor(void* self) {
    Runtime::Exec(self, "electroquill_archetype_bp_C", "OnRep_ActiveTowerActor", nullptr, 0);
}

void Call_electroquill_archetype_bp_C_OnRep_AetherChargePercent(void* self) {
    Runtime::Exec(self, "electroquill_archetype_bp_C", "OnRep_AetherChargePercent", nullptr, 0);
}

void Call_electroquill_archetype_bp_C_QuillCycleFire(void* self) {
    Runtime::Exec(self, "electroquill_archetype_bp_C", "QuillCycleFire", nullptr, 0);
}

void Call_electroquill_archetype_bp_C_VisuallyUpdateAetherChargePercent(void* self) {
    Runtime::Exec(self, "electroquill_archetype_bp_C", "VisuallyUpdateAetherChargePercent", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
