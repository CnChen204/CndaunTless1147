// Dauntless 1.14.7 — package base_host_minion_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "base_host_minion_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_base_host_minion_bp_C_AuthOnKilled_Event_0(void* self, struct Actor* Killer, bool HasHitResult, FGameplayEffectContextHandle Context, FGameplayTagContainer KillReasonTags, FGameplayTagContainer DamageEventTags) {
    Params::base_host_minion_bp_C_AuthOnKilled_Event_0 p{};
    p.Killer = Killer;
    p.HasHitResult = HasHitResult;
    p.Context = Context;
    p.KillReasonTags = KillReasonTags;
    p.DamageEventTags = DamageEventTags;
    if (!Runtime::Exec(self, "base_host_minion_bp_C", "AuthOnKilled_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_base_host_minion_bp_C_CallSpecificActorFunction(void* self, FName FunctionName) {
    Params::base_host_minion_bp_C_CallSpecificActorFunction p{};
    p.FunctionName = FunctionName;
    if (!Runtime::Exec(self, "base_host_minion_bp_C", "CallSpecificActorFunction", &p, (unsigned)sizeof(p))) return;
}

void Call_base_host_minion_bp_C_ExecuteUbergraph_base_host_minion_bp(void* self, int32 EntryPoint) {
    Params::base_host_minion_bp_C_ExecuteUbergraph_base_host_minion_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "base_host_minion_bp_C", "ExecuteUbergraph_base_host_minion_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_base_host_minion_bp_C_GenericEvent_Event_0(void* self, FGameplayTag EventTag) {
    Params::base_host_minion_bp_C_GenericEvent_Event_0 p{};
    p.EventTag = EventTag;
    if (!Runtime::Exec(self, "base_host_minion_bp_C", "GenericEvent_Event_0", &p, (unsigned)sizeof(p))) return;
}

bool Call_base_host_minion_bp_C_OnSweepHit(void* self, struct Actor* DamageGiver, FGameplayTagContainer& DamageEventTags, bool bHasHitResult, FHitResult& HitResult) {
    Params::base_host_minion_bp_C_OnSweepHit p{};
    p.DamageGiver = DamageGiver;
    p.DamageEventTags = DamageEventTags;
    p.bHasHitResult = bHasHitResult;
    p.HitResult = HitResult;
    if (!Runtime::Exec(self, "base_host_minion_bp_C", "OnSweepHit", &p, (unsigned)sizeof(p))) return false;
    DamageEventTags = p.DamageEventTags;
    HitResult = p.HitResult;
    return p.ReturnValue;
}

void Call_base_host_minion_bp_C_SetupFlyPoint(void* self, float CircleRadius, float CircleHeight, int32 MaxNumSteps, FName StoreInBlackboardVariableName) {
    Params::base_host_minion_bp_C_SetupFlyPoint p{};
    p.CircleRadius = CircleRadius;
    p.CircleHeight = CircleHeight;
    p.MaxNumSteps = MaxNumSteps;
    p.StoreInBlackboardVariableName = StoreInBlackboardVariableName;
    if (!Runtime::Exec(self, "base_host_minion_bp_C", "SetupFlyPoint", &p, (unsigned)sizeof(p))) return;
}

void Call_base_host_minion_bp_C_AuthInitializeAI(void* self) {
    Runtime::Exec(self, "base_host_minion_bp_C", "AuthInitializeAI", nullptr, 0);
}

void Call_base_host_minion_bp_C_OnHuntEnded(void* self) {
    Runtime::Exec(self, "base_host_minion_bp_C", "OnHuntEnded", nullptr, 0);
}

void Call_base_host_minion_bp_C_SpawnedActor_Cleanup(void* self) {
    Runtime::Exec(self, "base_host_minion_bp_C", "SpawnedActor_Cleanup", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
