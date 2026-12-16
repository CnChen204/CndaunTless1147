// Dauntless 1.14.7 — package habanero_normal_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "habanero_normal_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_habanero_normal_bp_C_AuthOnStateChanged_Event_0(void* self, TEnumAsByte<Ebehemoth_states_enum> State, TEnumAsByte<Ebehemoth_state_event> What_Happened) {
    Params::habanero_normal_bp_C_AuthOnStateChanged_Event_0 p{};
    p.State = State;
    p.What_Happened = What_Happened;
    if (!Runtime::Exec(self, "habanero_normal_bp_C", "AuthOnStateChanged_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_habanero_normal_bp_C_ExecuteUbergraph_habanero_normal_bp(void* self, int32 EntryPoint) {
    Params::habanero_normal_bp_C_ExecuteUbergraph_habanero_normal_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "habanero_normal_bp_C", "ExecuteUbergraph_habanero_normal_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_habanero_normal_bp_C_SetAetherVisual(void* self, bool IsEnabled) {
    Params::habanero_normal_bp_C_SetAetherVisual p{};
    p.IsEnabled = IsEnabled;
    if (!Runtime::Exec(self, "habanero_normal_bp_C", "SetAetherVisual", &p, (unsigned)sizeof(p))) return;
}

void Call_habanero_normal_bp_C_OnRep_AetherVisualEnabled(void* self) {
    Runtime::Exec(self, "habanero_normal_bp_C", "OnRep_AetherVisualEnabled", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
