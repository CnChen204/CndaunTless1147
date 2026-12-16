// Dauntless 1.14.7 — package paper_archetype_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "paper_archetype_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_paper_archetype_bp_C_BehemothStateChanged(void* self, TEnumAsByte<Ebehemoth_states_enum> StateThatChanged, TEnumAsByte<Ebehemoth_state_event> WhatHappened) {
    Params::paper_archetype_bp_C_BehemothStateChanged p{};
    p.StateThatChanged = StateThatChanged;
    p.WhatHappened = WhatHappened;
    if (!Runtime::Exec(self, "paper_archetype_bp_C", "BehemothStateChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_paper_archetype_bp_C_CallBehemothSpecificFunction(void* self, FName FunctionName) {
    Params::paper_archetype_bp_C_CallBehemothSpecificFunction p{};
    p.FunctionName = FunctionName;
    if (!Runtime::Exec(self, "paper_archetype_bp_C", "CallBehemothSpecificFunction", &p, (unsigned)sizeof(p))) return;
}

void Call_paper_archetype_bp_C_DoBehemothGenericCheck(void* self, FName CheckFunctionName, bool& Result) {
    Params::paper_archetype_bp_C_DoBehemothGenericCheck p{};
    p.CheckFunctionName = CheckFunctionName;
    p.Result = Result;
    if (!Runtime::Exec(self, "paper_archetype_bp_C", "DoBehemothGenericCheck", &p, (unsigned)sizeof(p))) return;
    Result = p.Result;
}

void Call_paper_archetype_bp_C_ExecuteUbergraph_paper_archetype_bp(void* self, int32 EntryPoint) {
    Params::paper_archetype_bp_C_ExecuteUbergraph_paper_archetype_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "paper_archetype_bp_C", "ExecuteUbergraph_paper_archetype_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_paper_archetype_bp_C_GetAQBaseAnimBPInstance(void* self, bool& Was_Found, struct aq_base_animbp_C*& Anim_BP_Instance) {
    Params::paper_archetype_bp_C_GetAQBaseAnimBPInstance p{};
    p.Was_Found = Was_Found;
    p.Anim_BP_Instance = Anim_BP_Instance;
    if (!Runtime::Exec(self, "paper_archetype_bp_C", "GetAQBaseAnimBPInstance", &p, (unsigned)sizeof(p))) return;
    Was_Found = p.Was_Found;
    Anim_BP_Instance = p.Anim_BP_Instance;
}

void Call_paper_archetype_bp_C_GrowTail(void* self, struct monsterpart_bpc_C* part) {
    Params::paper_archetype_bp_C_GrowTail p{};
    p.part = part;
    if (!Runtime::Exec(self, "paper_archetype_bp_C", "GrowTail", &p, (unsigned)sizeof(p))) return;
}

void Call_paper_archetype_bp_C_OnPartBreak(void* self, struct monsterpart_bpc_C* part) {
    Params::paper_archetype_bp_C_OnPartBreak p{};
    p.part = part;
    if (!Runtime::Exec(self, "paper_archetype_bp_C", "OnPartBreak", &p, (unsigned)sizeof(p))) return;
}

void Call_paper_archetype_bp_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::paper_archetype_bp_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "paper_archetype_bp_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_paper_archetype_bp_C_SetAntlersScale(void* self, struct aq_base_animbp_C*& Runtime_Anim_BP_Instance, float Antlers_Scale) {
    Params::paper_archetype_bp_C_SetAntlersScale p{};
    p.Runtime_Anim_BP_Instance = Runtime_Anim_BP_Instance;
    p.Antlers_Scale = Antlers_Scale;
    if (!Runtime::Exec(self, "paper_archetype_bp_C", "SetAntlersScale", &p, (unsigned)sizeof(p))) return;
    Runtime_Anim_BP_Instance = p.Runtime_Anim_BP_Instance;
}

void Call_paper_archetype_bp_C_SeverHorns(void* self, struct monsterpart_bpc_C* part) {
    Params::paper_archetype_bp_C_SeverHorns p{};
    p.part = part;
    if (!Runtime::Exec(self, "paper_archetype_bp_C", "SeverHorns", &p, (unsigned)sizeof(p))) return;
}

void Call_paper_archetype_bp_C_ShrinkHornsArms(void* self, bool JustArms) {
    Params::paper_archetype_bp_C_ShrinkHornsArms p{};
    p.JustArms = JustArms;
    if (!Runtime::Exec(self, "paper_archetype_bp_C", "ShrinkHornsArms", &p, (unsigned)sizeof(p))) return;
}

void Call_paper_archetype_bp_C_AuthDestroyVines(void* self) {
    Runtime::Exec(self, "paper_archetype_bp_C", "AuthDestroyVines", nullptr, 0);
}

void Call_paper_archetype_bp_C_CustomEvent(void* self) {
    Runtime::Exec(self, "paper_archetype_bp_C", "CustomEvent", nullptr, 0);
}

void Call_paper_archetype_bp_C_GrowHornsArms(void* self) {
    Runtime::Exec(self, "paper_archetype_bp_C", "GrowHornsArms", nullptr, 0);
}

void Call_paper_archetype_bp_C_MultiGrowTail(void* self) {
    Runtime::Exec(self, "paper_archetype_bp_C", "MultiGrowTail", nullptr, 0);
}

void Call_paper_archetype_bp_C_MultiSeverHorns(void* self) {
    Runtime::Exec(self, "paper_archetype_bp_C", "MultiSeverHorns", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
