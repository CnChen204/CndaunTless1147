// Dauntless 1.14.7 — package paper_umbral_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "paper_umbral_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_paper_umbral_bp_C_BehemothStateChanged(void* self, TEnumAsByte<Ebehemoth_states_enum> StateThatChanged, TEnumAsByte<Ebehemoth_state_event> WhatHappened) {
    Params::paper_umbral_bp_C_BehemothStateChanged p{};
    p.StateThatChanged = StateThatChanged;
    p.WhatHappened = WhatHappened;
    if (!Runtime::Exec(self, "paper_umbral_bp_C", "BehemothStateChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_paper_umbral_bp_C_CallBehemothSpecificFunction(void* self, FName FunctionName) {
    Params::paper_umbral_bp_C_CallBehemothSpecificFunction p{};
    p.FunctionName = FunctionName;
    if (!Runtime::Exec(self, "paper_umbral_bp_C", "CallBehemothSpecificFunction", &p, (unsigned)sizeof(p))) return;
}

void Call_paper_umbral_bp_C_ExecuteUbergraph_paper_umbral_bp(void* self, int32 EntryPoint) {
    Params::paper_umbral_bp_C_ExecuteUbergraph_paper_umbral_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "paper_umbral_bp_C", "ExecuteUbergraph_paper_umbral_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_paper_umbral_bp_C_MulticastAetherChange(void* self, bool StateActive) {
    Params::paper_umbral_bp_C_MulticastAetherChange p{};
    p.StateActive = StateActive;
    if (!Runtime::Exec(self, "paper_umbral_bp_C", "MulticastAetherChange", &p, (unsigned)sizeof(p))) return;
}

void Call_paper_umbral_bp_C_OnAntlerBreak(void* self, struct monsterpart_bpc_C* part) {
    Params::paper_umbral_bp_C_OnAntlerBreak p{};
    p.part = part;
    if (!Runtime::Exec(self, "paper_umbral_bp_C", "OnAntlerBreak", &p, (unsigned)sizeof(p))) return;
}

void Call_paper_umbral_bp_C_OnQueryFinished(void* self, struct EnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus> QueryStatus) {
    Params::paper_umbral_bp_C_OnQueryFinished p{};
    p.QueryInstance = QueryInstance;
    p.QueryStatus = QueryStatus;
    if (!Runtime::Exec(self, "paper_umbral_bp_C", "OnQueryFinished", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
