// Dauntless 1.14.7 — package glitter_archetype_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "glitter_archetype_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_glitter_archetype_bp_C_AuthOnStateChanged_Event_0(void* self, TEnumAsByte<Ebehemoth_states_enum> State, TEnumAsByte<Ebehemoth_state_event> What_Happened) {
    Params::glitter_archetype_bp_C_AuthOnStateChanged_Event_0 p{};
    p.State = State;
    p.What_Happened = What_Happened;
    if (!Runtime::Exec(self, "glitter_archetype_bp_C", "AuthOnStateChanged_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_glitter_archetype_bp_C_BndEvt__Head_K2Node_ComponentBoundEvent_0_OnSevered__DelegateSignature(void* self, struct monsterpart_bpc_C* part) {
    Params::glitter_archetype_bp_C_BndEvt__Head_K2Node_ComponentBoundEvent_0_OnSevered__DelegateSignature p{};
    p.part = part;
    if (!Runtime::Exec(self, "glitter_archetype_bp_C", "BndEvt__Head_K2Node_ComponentBoundEvent_0_OnSevered__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_glitter_archetype_bp_C_ExecuteUbergraph_glitter_archetype_bp(void* self, int32 EntryPoint) {
    Params::glitter_archetype_bp_C_ExecuteUbergraph_glitter_archetype_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "glitter_archetype_bp_C", "ExecuteUbergraph_glitter_archetype_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_glitter_archetype_bp_C_SetAetherVisual(void* self, bool IsEnabled) {
    Params::glitter_archetype_bp_C_SetAetherVisual p{};
    p.IsEnabled = IsEnabled;
    if (!Runtime::Exec(self, "glitter_archetype_bp_C", "SetAetherVisual", &p, (unsigned)sizeof(p))) return;
}

void Call_glitter_archetype_bp_C_OnRep_AetherVisualEnabled(void* self) {
    Runtime::Exec(self, "glitter_archetype_bp_C", "OnRep_AetherVisualEnabled", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
