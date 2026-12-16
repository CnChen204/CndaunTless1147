// Dauntless 1.14.7 — package host_radiant_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "host_radiant_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_host_radiant_bp_C_BehemothStateChanged(void* self, TEnumAsByte<Ebehemoth_states_enum> StateThatChanged, TEnumAsByte<Ebehemoth_state_event> WhatHappened) {
    Params::host_radiant_bp_C_BehemothStateChanged p{};
    p.StateThatChanged = StateThatChanged;
    p.WhatHappened = WhatHappened;
    if (!Runtime::Exec(self, "host_radiant_bp_C", "BehemothStateChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_host_radiant_bp_C_BndEvt__host_radiant_bp_gameobject_manager_bpc_K2Node_ComponentBoundEvent_0_AuthOnActorRegistered__DelegateSignature(void* self, struct Actor* Actor) {
    Params::host_radiant_bp_C_BndEvt__host_radiant_bp_gameobject_manager_bpc_K2Node_ComponentBoundEvent_0_AuthOnActorRegistered__DelegateSignature p{};
    p.Actor_ = Actor;
    if (!Runtime::Exec(self, "host_radiant_bp_C", "BndEvt__host_radiant_bp_gameobject_manager_bpc_K2Node_ComponentBoundEvent_0_AuthOnActorRegistered__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_host_radiant_bp_C_CallBehemothSpecificFunction(void* self, FName FunctionName) {
    Params::host_radiant_bp_C_CallBehemothSpecificFunction p{};
    p.FunctionName = FunctionName;
    if (!Runtime::Exec(self, "host_radiant_bp_C", "CallBehemothSpecificFunction", &p, (unsigned)sizeof(p))) return;
}

void Call_host_radiant_bp_C_DestroyEncasedObjectsNearBehemoth(void* self, float DistanceFromActor, FVector ReferencePoint) {
    Params::host_radiant_bp_C_DestroyEncasedObjectsNearBehemoth p{};
    p.DistanceFromActor = DistanceFromActor;
    p.ReferencePoint = ReferencePoint;
    if (!Runtime::Exec(self, "host_radiant_bp_C", "DestroyEncasedObjectsNearBehemoth", &p, (unsigned)sizeof(p))) return;
}

void Call_host_radiant_bp_C_ExecuteUbergraph_host_radiant_bp(void* self, int32 EntryPoint) {
    Params::host_radiant_bp_C_ExecuteUbergraph_host_radiant_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "host_radiant_bp_C", "ExecuteUbergraph_host_radiant_bp", &p, (unsigned)sizeof(p))) return;
}

bool Call_host_radiant_bp_C_InRangeOfActor(void* self, struct Actor* Actor, FVector Reference_Point, float Distance_From_Actor) {
    Params::host_radiant_bp_C_InRangeOfActor p{};
    p.Actor_ = Actor;
    p.Reference_Point = Reference_Point;
    p.Distance_From_Actor = Distance_From_Actor;
    if (!Runtime::Exec(self, "host_radiant_bp_C", "InRangeOfActor", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_host_radiant_bp_C_OnBoreusStaggered(void* self, TEnumAsByte<Ebehemoth_stagger_type> StaggerSourceType, bool WasPartBroken, bool WasPartSevered, struct monsterpart_bpc_C* PartThatCausedStagger, TEnumAsByte<Estagger_type> BehemothStaggerType) {
    Params::host_radiant_bp_C_OnBoreusStaggered p{};
    p.StaggerSourceType = StaggerSourceType;
    p.WasPartBroken = WasPartBroken;
    p.WasPartSevered = WasPartSevered;
    p.PartThatCausedStagger = PartThatCausedStagger;
    p.BehemothStaggerType = BehemothStaggerType;
    if (!Runtime::Exec(self, "host_radiant_bp_C", "OnBoreusStaggered", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
