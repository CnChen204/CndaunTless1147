// Dauntless 1.14.7 — package escalation_next_encounter_healing_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_next_encounter_healing_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_next_encounter_healing_buff_C_ExecuteUbergraph_escalation_next_encounter_healing_buff(void* self, int32 EntryPoint) {
    Params::escalation_next_encounter_healing_buff_C_ExecuteUbergraph_escalation_next_encounter_healing_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_next_encounter_healing_buff_C", "ExecuteUbergraph_escalation_next_encounter_healing_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_next_encounter_healing_buff_C_OnModeChange(void* self, EEscalationGameModeState NewState, EStateTransitionType StateTransitionType) {
    Params::escalation_next_encounter_healing_buff_C_OnModeChange p{};
    p.NewState = NewState;
    p.StateTransitionType = StateTransitionType;
    if (!Runtime::Exec(self, "escalation_next_encounter_healing_buff_C", "OnModeChange", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
