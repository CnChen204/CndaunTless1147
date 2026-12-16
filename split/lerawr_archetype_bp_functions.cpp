// Dauntless 1.14.7 — package lerawr_archetype_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "lerawr_archetype_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_lerawr_archetype_bp_C_BehemothStateChanged(void* self, TEnumAsByte<Ebehemoth_states_enum> StateThatChanged, TEnumAsByte<Ebehemoth_state_event> WhatHappened) {
    Params::lerawr_archetype_bp_C_BehemothStateChanged p{};
    p.StateThatChanged = StateThatChanged;
    p.WhatHappened = WhatHappened;
    if (!Runtime::Exec(self, "lerawr_archetype_bp_C", "BehemothStateChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_lerawr_archetype_bp_C_BreakStageChanged(void* self, struct monsterpart_bpc_C* part) {
    Params::lerawr_archetype_bp_C_BreakStageChanged p{};
    p.part = part;
    if (!Runtime::Exec(self, "lerawr_archetype_bp_C", "BreakStageChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_lerawr_archetype_bp_C_CallBehemothSpecificFunction(void* self, FName FunctionName) {
    Params::lerawr_archetype_bp_C_CallBehemothSpecificFunction p{};
    p.FunctionName = FunctionName;
    if (!Runtime::Exec(self, "lerawr_archetype_bp_C", "CallBehemothSpecificFunction", &p, (unsigned)sizeof(p))) return;
}

void Call_lerawr_archetype_bp_C_DoBehemothGenericCheck(void* self, FName CheckFunctionName, bool& Result) {
    Params::lerawr_archetype_bp_C_DoBehemothGenericCheck p{};
    p.CheckFunctionName = CheckFunctionName;
    p.Result = Result;
    if (!Runtime::Exec(self, "lerawr_archetype_bp_C", "DoBehemothGenericCheck", &p, (unsigned)sizeof(p))) return;
    Result = p.Result;
}

void Call_lerawr_archetype_bp_C_ExecuteUbergraph_lerawr_archetype_bp(void* self, int32 EntryPoint) {
    Params::lerawr_archetype_bp_C_ExecuteUbergraph_lerawr_archetype_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "lerawr_archetype_bp_C", "ExecuteUbergraph_lerawr_archetype_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_lerawr_archetype_bp_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::lerawr_archetype_bp_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "lerawr_archetype_bp_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_lerawr_archetype_bp_C_StartSeverVFX(void* self, struct MonsterPartComponent* PartSevered) {
    Params::lerawr_archetype_bp_C_StartSeverVFX p{};
    p.PartSevered = PartSevered;
    if (!Runtime::Exec(self, "lerawr_archetype_bp_C", "StartSeverVFX", &p, (unsigned)sizeof(p))) return;
}

void Call_lerawr_archetype_bp_C_MulticastClearMane(void* self) {
    Runtime::Exec(self, "lerawr_archetype_bp_C", "MulticastClearMane", nullptr, 0);
}

void Call_lerawr_archetype_bp_C_MulticastEnterFlameState(void* self) {
    Runtime::Exec(self, "lerawr_archetype_bp_C", "MulticastEnterFlameState", nullptr, 0);
}

void Call_lerawr_archetype_bp_C_MulticastLeaveFlameState(void* self) {
    Runtime::Exec(self, "lerawr_archetype_bp_C", "MulticastLeaveFlameState", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
