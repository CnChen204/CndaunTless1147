// Dauntless 1.14.7 — package escalation_deaths_door_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_deaths_door_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

bool Call_escalation_deaths_door_buff_C_CanReplaceBleedout(void* self) {
    Params::escalation_deaths_door_buff_C_CanReplaceBleedout p{};
    if (!Runtime::Exec(self, "escalation_deaths_door_buff_C", "CanReplaceBleedout", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_escalation_deaths_door_buff_C_ExecuteUbergraph_escalation_deaths_door_buff(void* self, int32 EntryPoint) {
    Params::escalation_deaths_door_buff_C_ExecuteUbergraph_escalation_deaths_door_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_deaths_door_buff_C", "ExecuteUbergraph_escalation_deaths_door_buff", &p, (unsigned)sizeof(p))) return;
}

EArchonBleedoutReplacementEffectPriority Call_escalation_deaths_door_buff_C_GetPriority(void* self) {
    Params::escalation_deaths_door_buff_C_GetPriority p{};
    if (!Runtime::Exec(self, "escalation_deaths_door_buff_C", "GetPriority", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_escalation_deaths_door_buff_C_OnRoundEnd(void* self, EEscalationGameModeState NewState, EStateTransitionType StateTransitionType) {
    Params::escalation_deaths_door_buff_C_OnRoundEnd p{};
    p.NewState = NewState;
    p.StateTransitionType = StateTransitionType;
    if (!Runtime::Exec(self, "escalation_deaths_door_buff_C", "OnRoundEnd", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_deaths_door_buff_C_ApplyHeal(void* self) {
    Runtime::Exec(self, "escalation_deaths_door_buff_C", "ApplyHeal", nullptr, 0);
}

void Call_escalation_deaths_door_buff_C_BeginHealOverTime(void* self) {
    Runtime::Exec(self, "escalation_deaths_door_buff_C", "BeginHealOverTime", nullptr, 0);
}

void Call_escalation_deaths_door_buff_C_HealVFX(void* self) {
    Runtime::Exec(self, "escalation_deaths_door_buff_C", "HealVFX", nullptr, 0);
}

void Call_escalation_deaths_door_buff_C_StopHealing(void* self) {
    Runtime::Exec(self, "escalation_deaths_door_buff_C", "StopHealing", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
