// Dauntless 1.14.7 — package darkness_player_role_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "darkness_player_role_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_darkness_player_role_bp_C_ActivateGameplayEvent(void* self, FName EventName) {
    Params::darkness_player_role_bp_C_ActivateGameplayEvent p{};
    p.EventName = EventName;
    if (!Runtime::Exec(self, "darkness_player_role_bp_C", "ActivateGameplayEvent", &p, (unsigned)sizeof(p))) return;
}

void Call_darkness_player_role_bp_C_AddTimeToRealm(void* self, float TimeToAdd) {
    Params::darkness_player_role_bp_C_AddTimeToRealm p{};
    p.TimeToAdd = TimeToAdd;
    if (!Runtime::Exec(self, "darkness_player_role_bp_C", "AddTimeToRealm", &p, (unsigned)sizeof(p))) return;
}

bool Call_darkness_player_role_bp_C_CanActivateAbilityBP(void* self) {
    Params::darkness_player_role_bp_C_CanActivateAbilityBP p{};
    if (!Runtime::Exec(self, "darkness_player_role_bp_C", "CanActivateAbilityBP", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_darkness_player_role_bp_C_DebugDarknessOrbsOnCast(void* self, bool DoOnCast) {
    Params::darkness_player_role_bp_C_DebugDarknessOrbsOnCast p{};
    p.DoOnCast = DoOnCast;
    if (!Runtime::Exec(self, "darkness_player_role_bp_C", "DebugDarknessOrbsOnCast", &p, (unsigned)sizeof(p))) return;
}

void Call_darkness_player_role_bp_C_ExecuteUbergraph_darkness_player_role_bp(void* self, int32 EntryPoint) {
    Params::darkness_player_role_bp_C_ExecuteUbergraph_darkness_player_role_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "darkness_player_role_bp_C", "ExecuteUbergraph_darkness_player_role_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_darkness_player_role_bp_C_ExitRealmEvent(void* self, bool DoDamageEffect, bool DoHealEffect) {
    Params::darkness_player_role_bp_C_ExitRealmEvent p{};
    p.DoDamageEffect = DoDamageEffect;
    p.DoHealEffect = DoHealEffect;
    if (!Runtime::Exec(self, "darkness_player_role_bp_C", "ExitRealmEvent", &p, (unsigned)sizeof(p))) return;
}

void Call_darkness_player_role_bp_C_Multi_AoE_FX(void* self, FVector Location) {
    Params::darkness_player_role_bp_C_Multi_AoE_FX p{};
    p.Location = Location;
    if (!Runtime::Exec(self, "darkness_player_role_bp_C", "Multi_AoE_FX", &p, (unsigned)sizeof(p))) return;
}

void Call_darkness_player_role_bp_C_OnAoEQueryFinished(void* self, struct EnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus> QueryStatus) {
    Params::darkness_player_role_bp_C_OnAoEQueryFinished p{};
    p.QueryInstance = QueryInstance;
    p.QueryStatus = QueryStatus;
    if (!Runtime::Exec(self, "darkness_player_role_bp_C", "OnAoEQueryFinished", &p, (unsigned)sizeof(p))) return;
}

void Call_darkness_player_role_bp_C_OnBleedoutStateChanged(void* self, bool NewBleedoutState) {
    Params::darkness_player_role_bp_C_OnBleedoutStateChanged p{};
    p.NewBleedoutState = NewBleedoutState;
    if (!Runtime::Exec(self, "darkness_player_role_bp_C", "OnBleedoutStateChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_darkness_player_role_bp_C_OnProjectileSpawnQueryFinished(void* self, struct EnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus> QueryStatus) {
    Params::darkness_player_role_bp_C_OnProjectileSpawnQueryFinished p{};
    p.QueryInstance = QueryInstance;
    p.QueryStatus = QueryStatus;
    if (!Runtime::Exec(self, "darkness_player_role_bp_C", "OnProjectileSpawnQueryFinished", &p, (unsigned)sizeof(p))) return;
}

void Call_darkness_player_role_bp_C_AuthDoAoE(void* self) {
    Runtime::Exec(self, "darkness_player_role_bp_C", "AuthDoAoE", nullptr, 0);
}

void Call_darkness_player_role_bp_C_EndDarkness(void* self) {
    Runtime::Exec(self, "darkness_player_role_bp_C", "EndDarkness", nullptr, 0);
}

void Call_darkness_player_role_bp_C_Local_PlayAttachedFX(void* self) {
    Runtime::Exec(self, "darkness_player_role_bp_C", "Local_PlayAttachedFX", nullptr, 0);
}

void Call_darkness_player_role_bp_C_Multi_ExitStateFX(void* self) {
    Runtime::Exec(self, "darkness_player_role_bp_C", "Multi_ExitStateFX", nullptr, 0);
}

void Call_darkness_player_role_bp_C_Multi_StopAttachedFX(void* self) {
    Runtime::Exec(self, "darkness_player_role_bp_C", "Multi_StopAttachedFX", nullptr, 0);
}

void Call_darkness_player_role_bp_C_OnFrostbitten(void* self) {
    Runtime::Exec(self, "darkness_player_role_bp_C", "OnFrostbitten", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
