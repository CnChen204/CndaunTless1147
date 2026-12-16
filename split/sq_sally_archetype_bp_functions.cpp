// Dauntless 1.14.7 — package sq_sally_archetype_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "sq_sally_archetype_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_sq_sally_archetype_bp_C_BehemothStateChanged(void* self, TEnumAsByte<Ebehemoth_states_enum> StateThatChanged, TEnumAsByte<Ebehemoth_state_event> WhatHappened) {
    Params::sq_sally_archetype_bp_C_BehemothStateChanged p{};
    p.StateThatChanged = StateThatChanged;
    p.WhatHappened = WhatHappened;
    if (!Runtime::Exec(self, "sq_sally_archetype_bp_C", "BehemothStateChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_sq_sally_archetype_bp_C_CallBehemothSpecificFunction(void* self, FName FunctionName) {
    Params::sq_sally_archetype_bp_C_CallBehemothSpecificFunction p{};
    p.FunctionName = FunctionName;
    if (!Runtime::Exec(self, "sq_sally_archetype_bp_C", "CallBehemothSpecificFunction", &p, (unsigned)sizeof(p))) return;
}

void Call_sq_sally_archetype_bp_C_DoBehemothGenericCheck(void* self, FName CheckFunctionName, bool& Result) {
    Params::sq_sally_archetype_bp_C_DoBehemothGenericCheck p{};
    p.CheckFunctionName = CheckFunctionName;
    p.Result = Result;
    if (!Runtime::Exec(self, "sq_sally_archetype_bp_C", "DoBehemothGenericCheck", &p, (unsigned)sizeof(p))) return;
    Result = p.Result;
}

void Call_sq_sally_archetype_bp_C_ExecuteUbergraph_sq_sally_archetype_bp(void* self, int32 EntryPoint) {
    Params::sq_sally_archetype_bp_C_ExecuteUbergraph_sq_sally_archetype_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "sq_sally_archetype_bp_C", "ExecuteUbergraph_sq_sally_archetype_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_sq_sally_archetype_bp_C_OnDestroyed_Event_0(void* self, struct Actor* DestroyedActor) {
    Params::sq_sally_archetype_bp_C_OnDestroyed_Event_0 p{};
    p.DestroyedActor = DestroyedActor;
    if (!Runtime::Exec(self, "sq_sally_archetype_bp_C", "OnDestroyed_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_sq_sally_archetype_bp_C_OnQueryFinishedEvent_Event_0(void* self, struct EnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus> QueryStatus) {
    Params::sq_sally_archetype_bp_C_OnQueryFinishedEvent_Event_0 p{};
    p.QueryInstance = QueryInstance;
    p.QueryStatus = QueryStatus;
    if (!Runtime::Exec(self, "sq_sally_archetype_bp_C", "OnQueryFinishedEvent_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_sq_sally_archetype_bp_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::sq_sally_archetype_bp_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "sq_sally_archetype_bp_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_sq_sally_archetype_bp_C_AuthCleanupBeams(void* self) {
    Runtime::Exec(self, "sq_sally_archetype_bp_C", "AuthCleanupBeams", nullptr, 0);
}

void Call_sq_sally_archetype_bp_C_ClientKillEmissive(void* self) {
    Runtime::Exec(self, "sq_sally_archetype_bp_C", "ClientKillEmissive", nullptr, 0);
}

void Call_sq_sally_archetype_bp_C_Kill_Smoke_Sac_VFX(void* self) {
    Runtime::Exec(self, "sq_sally_archetype_bp_C", "Kill Smoke Sac VFX", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
