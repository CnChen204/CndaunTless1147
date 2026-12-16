// Dauntless 1.14.7 — package shockmane_archetype_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "shockmane_archetype_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_shockmane_archetype_bp_C_BehemothStateChanged(void* self, TEnumAsByte<Ebehemoth_states_enum> StateThatChanged, TEnumAsByte<Ebehemoth_state_event> WhatHappened) {
    Params::shockmane_archetype_bp_C_BehemothStateChanged p{};
    p.StateThatChanged = StateThatChanged;
    p.WhatHappened = WhatHappened;
    if (!Runtime::Exec(self, "shockmane_archetype_bp_C", "BehemothStateChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_shockmane_archetype_bp_C_CallBehemothSpecificFunction(void* self, FName FunctionName) {
    Params::shockmane_archetype_bp_C_CallBehemothSpecificFunction p{};
    p.FunctionName = FunctionName;
    if (!Runtime::Exec(self, "shockmane_archetype_bp_C", "CallBehemothSpecificFunction", &p, (unsigned)sizeof(p))) return;
}

void Call_shockmane_archetype_bp_C_ClientStartAetherVFX(void* self, bool FromAnimation) {
    Params::shockmane_archetype_bp_C_ClientStartAetherVFX p{};
    p.FromAnimation_ = FromAnimation;
    if (!Runtime::Exec(self, "shockmane_archetype_bp_C", "ClientStartAetherVFX", &p, (unsigned)sizeof(p))) return;
}

void Call_shockmane_archetype_bp_C_ClientStopAetherVFX(void* self, bool FromAnimation, float DeactivationDelay) {
    Params::shockmane_archetype_bp_C_ClientStopAetherVFX p{};
    p.FromAnimation_ = FromAnimation;
    p.DeactivationDelay = DeactivationDelay;
    if (!Runtime::Exec(self, "shockmane_archetype_bp_C", "ClientStopAetherVFX", &p, (unsigned)sizeof(p))) return;
}

void Call_shockmane_archetype_bp_C_DoBehemothGenericCheck(void* self, FName CheckFunctionName, bool& Result) {
    Params::shockmane_archetype_bp_C_DoBehemothGenericCheck p{};
    p.CheckFunctionName = CheckFunctionName;
    p.Result = Result;
    if (!Runtime::Exec(self, "shockmane_archetype_bp_C", "DoBehemothGenericCheck", &p, (unsigned)sizeof(p))) return;
    Result = p.Result;
}

void Call_shockmane_archetype_bp_C_ExecuteUbergraph_shockmane_archetype_bp(void* self, int32 EntryPoint) {
    Params::shockmane_archetype_bp_C_ExecuteUbergraph_shockmane_archetype_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "shockmane_archetype_bp_C", "ExecuteUbergraph_shockmane_archetype_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_shockmane_archetype_bp_C_ReceivePossessed(void* self, struct Controller* NewController) {
    Params::shockmane_archetype_bp_C_ReceivePossessed p{};
    p.NewController = NewController;
    if (!Runtime::Exec(self, "shockmane_archetype_bp_C", "ReceivePossessed", &p, (unsigned)sizeof(p))) return;
}

void Call_shockmane_archetype_bp_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::shockmane_archetype_bp_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "shockmane_archetype_bp_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_shockmane_archetype_bp_C_StartSeverVFX(void* self, struct MonsterPartComponent* PartSevered) {
    Params::shockmane_archetype_bp_C_StartSeverVFX p{};
    p.PartSevered = PartSevered;
    if (!Runtime::Exec(self, "shockmane_archetype_bp_C", "StartSeverVFX", &p, (unsigned)sizeof(p))) return;
}

void Call_shockmane_archetype_bp_C_AuthDestroyRods(void* self) {
    Runtime::Exec(self, "shockmane_archetype_bp_C", "AuthDestroyRods", nullptr, 0);
}

void Call_shockmane_archetype_bp_C_ClearPawStompTelegraph(void* self) {
    Runtime::Exec(self, "shockmane_archetype_bp_C", "ClearPawStompTelegraph", nullptr, 0);
}

void Call_shockmane_archetype_bp_C_CustomEvent_0(void* self) {
    Runtime::Exec(self, "shockmane_archetype_bp_C", "CustomEvent_0", nullptr, 0);
}

void Call_shockmane_archetype_bp_C_FinishLightningCurse(void* self) {
    Runtime::Exec(self, "shockmane_archetype_bp_C", "FinishLightningCurse", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
