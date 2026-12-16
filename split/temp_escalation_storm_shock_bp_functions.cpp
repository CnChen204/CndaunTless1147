// Dauntless 1.14.7 — package temp_escalation_storm_shock_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "temp_escalation_storm_shock_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_temp_escalation_storm_shock_bp_C_EscalationStateChanged(void* self, EEscalationGameModeState NewState, EStateTransitionType StateTransitionType) {
    Params::temp_escalation_storm_shock_bp_C_EscalationStateChanged p{};
    p.NewState = NewState;
    p.StateTransitionType = StateTransitionType;
    if (!Runtime::Exec(self, "temp_escalation_storm_shock_bp_C", "EscalationStateChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_temp_escalation_storm_shock_bp_C_ExecuteUbergraph_temp_escalation_storm_shock_bp(void* self, int32 EntryPoint) {
    Params::temp_escalation_storm_shock_bp_C_ExecuteUbergraph_temp_escalation_storm_shock_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "temp_escalation_storm_shock_bp_C", "ExecuteUbergraph_temp_escalation_storm_shock_bp", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
