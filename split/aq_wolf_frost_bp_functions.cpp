// Dauntless 1.14.7 — package aq_wolf_frost_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "aq_wolf_frost_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_aq_wolf_frost_bp_C_ApplyBuffsOnSharkcatKilled(void* self, struct ArchonCharacter* Archon_Character) {
    Params::aq_wolf_frost_bp_C_ApplyBuffsOnSharkcatKilled p{};
    p.Archon_Character = Archon_Character;
    if (!Runtime::Exec(self, "aq_wolf_frost_bp_C", "ApplyBuffsOnSharkcatKilled", &p, (unsigned)sizeof(p))) return;
}

void Call_aq_wolf_frost_bp_C_AuthOnSharkCatKilled(void* self, struct Actor* Killer, bool HasHitResult, FGameplayEffectContextHandle Context, FGameplayTagContainer KillReasonTags, FGameplayTagContainer DamageEventTags) {
    Params::aq_wolf_frost_bp_C_AuthOnSharkCatKilled p{};
    p.Killer = Killer;
    p.HasHitResult = HasHitResult;
    p.Context = Context;
    p.KillReasonTags = KillReasonTags;
    p.DamageEventTags = DamageEventTags;
    if (!Runtime::Exec(self, "aq_wolf_frost_bp_C", "AuthOnSharkCatKilled", &p, (unsigned)sizeof(p))) return;
}

void Call_aq_wolf_frost_bp_C_BndEvt__gameobject_manager_bpc_K2Node_ComponentBoundEvent_0_AuthOnActorRegistered__DelegateSignature(void* self, struct Actor* Actor) {
    Params::aq_wolf_frost_bp_C_BndEvt__gameobject_manager_bpc_K2Node_ComponentBoundEvent_0_AuthOnActorRegistered__DelegateSignature p{};
    p.Actor_ = Actor;
    if (!Runtime::Exec(self, "aq_wolf_frost_bp_C", "BndEvt__gameobject_manager_bpc_K2Node_ComponentBoundEvent_0_AuthOnActorRegistered__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_aq_wolf_frost_bp_C_ExecuteUbergraph_aq_wolf_frost_bp(void* self, int32 EntryPoint) {
    Params::aq_wolf_frost_bp_C_ExecuteUbergraph_aq_wolf_frost_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "aq_wolf_frost_bp_C", "ExecuteUbergraph_aq_wolf_frost_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_aq_wolf_frost_bp_C_Multicasted_OnEnterFleeState(void* self) {
    Runtime::Exec(self, "aq_wolf_frost_bp_C", "Multicasted_OnEnterFleeState", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
