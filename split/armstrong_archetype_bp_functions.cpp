// Dauntless 1.14.7 — package armstrong_archetype_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "armstrong_archetype_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_armstrong_archetype_bp_C_BehemothStateChanged(void* self, TEnumAsByte<Ebehemoth_states_enum> StateThatChanged, TEnumAsByte<Ebehemoth_state_event> WhatHappened) {
    Params::armstrong_archetype_bp_C_BehemothStateChanged p{};
    p.StateThatChanged = StateThatChanged;
    p.WhatHappened = WhatHappened;
    if (!Runtime::Exec(self, "armstrong_archetype_bp_C", "BehemothStateChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_armstrong_archetype_bp_C_CallBehemothSpecificFunction(void* self, FName FunctionName) {
    Params::armstrong_archetype_bp_C_CallBehemothSpecificFunction p{};
    p.FunctionName = FunctionName;
    if (!Runtime::Exec(self, "armstrong_archetype_bp_C", "CallBehemothSpecificFunction", &p, (unsigned)sizeof(p))) return;
}

void Call_armstrong_archetype_bp_C_ExecuteUbergraph_armstrong_archetype_bp(void* self, int32 EntryPoint) {
    Params::armstrong_archetype_bp_C_ExecuteUbergraph_armstrong_archetype_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "armstrong_archetype_bp_C", "ExecuteUbergraph_armstrong_archetype_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_armstrong_archetype_bp_C_OnGauntletLeftBreak(void* self, struct monsterpart_bpc_C* part) {
    Params::armstrong_archetype_bp_C_OnGauntletLeftBreak p{};
    p.part = part;
    if (!Runtime::Exec(self, "armstrong_archetype_bp_C", "OnGauntletLeftBreak", &p, (unsigned)sizeof(p))) return;
}

void Call_armstrong_archetype_bp_C_OnGauntletRightBreak(void* self, struct monsterpart_bpc_C* part) {
    Params::armstrong_archetype_bp_C_OnGauntletRightBreak p{};
    p.part = part;
    if (!Runtime::Exec(self, "armstrong_archetype_bp_C", "OnGauntletRightBreak", &p, (unsigned)sizeof(p))) return;
}

void Call_armstrong_archetype_bp_C_MultiDisableAetherGlow(void* self) {
    Runtime::Exec(self, "armstrong_archetype_bp_C", "MultiDisableAetherGlow", nullptr, 0);
}

void Call_armstrong_archetype_bp_C_MultiOnGauntletLeftBreak(void* self) {
    Runtime::Exec(self, "armstrong_archetype_bp_C", "MultiOnGauntletLeftBreak", nullptr, 0);
}

void Call_armstrong_archetype_bp_C_MultiOnGauntletRightBreak(void* self) {
    Runtime::Exec(self, "armstrong_archetype_bp_C", "MultiOnGauntletRightBreak", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
