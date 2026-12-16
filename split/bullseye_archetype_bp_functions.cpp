// Dauntless 1.14.7 — package bullseye_archetype_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "bullseye_archetype_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_bullseye_archetype_bp_C_BehemothStateChanged(void* self, TEnumAsByte<Ebehemoth_states_enum> StateThatChanged, TEnumAsByte<Ebehemoth_state_event> WhatHappened) {
    Params::bullseye_archetype_bp_C_BehemothStateChanged p{};
    p.StateThatChanged = StateThatChanged;
    p.WhatHappened = WhatHappened;
    if (!Runtime::Exec(self, "bullseye_archetype_bp_C", "BehemothStateChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_bullseye_archetype_bp_C_ExecuteUbergraph_bullseye_archetype_bp(void* self, int32 EntryPoint) {
    Params::bullseye_archetype_bp_C_ExecuteUbergraph_bullseye_archetype_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "bullseye_archetype_bp_C", "ExecuteUbergraph_bullseye_archetype_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_bullseye_archetype_bp_C_GetQuillCycleShootFrequency(void* self, float& QuillShootFreq) {
    Params::bullseye_archetype_bp_C_GetQuillCycleShootFrequency p{};
    p.QuillShootFreq = QuillShootFreq;
    if (!Runtime::Exec(self, "bullseye_archetype_bp_C", "GetQuillCycleShootFrequency", &p, (unsigned)sizeof(p))) return;
    QuillShootFreq = p.QuillShootFreq;
}

void Call_bullseye_archetype_bp_C_RestoreQuills(void* self) {
    Runtime::Exec(self, "bullseye_archetype_bp_C", "RestoreQuills", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
