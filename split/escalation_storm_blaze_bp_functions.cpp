// Dauntless 1.14.7 — package escalation_storm_blaze_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_storm_blaze_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_storm_blaze_bp_C_EscalationStateChanged(void* self, EEscalationGameModeState NewState, EStateTransitionType StateTransitionType) {
    Params::escalation_storm_blaze_bp_C_EscalationStateChanged p{};
    p.NewState = NewState;
    p.StateTransitionType = StateTransitionType;
    if (!Runtime::Exec(self, "escalation_storm_blaze_bp_C", "EscalationStateChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_storm_blaze_bp_C_ExecuteUbergraph_escalation_storm_blaze_bp(void* self, int32 EntryPoint) {
    Params::escalation_storm_blaze_bp_C_ExecuteUbergraph_escalation_storm_blaze_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_storm_blaze_bp_C", "ExecuteUbergraph_escalation_storm_blaze_bp", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
