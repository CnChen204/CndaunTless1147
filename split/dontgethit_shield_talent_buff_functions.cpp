// Dauntless 1.14.7 — package dontgethit_shield_talent_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "dontgethit_shield_talent_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_dontgethit_shield_talent_buff_C_ExecuteUbergraph_dontgethit_shield_talent_buff(void* self, int32 EntryPoint) {
    Params::dontgethit_shield_talent_buff_C_ExecuteUbergraph_dontgethit_shield_talent_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "dontgethit_shield_talent_buff_C", "ExecuteUbergraph_dontgethit_shield_talent_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_dontgethit_shield_talent_buff_C_RoundBeginning(void* self, EEscalationGameModeState NewState, EStateTransitionType StateTransitionType) {
    Params::dontgethit_shield_talent_buff_C_RoundBeginning p{};
    p.NewState = NewState;
    p.StateTransitionType = StateTransitionType;
    if (!Runtime::Exec(self, "dontgethit_shield_talent_buff_C", "RoundBeginning", &p, (unsigned)sizeof(p))) return;
}

void Call_dontgethit_shield_talent_buff_C_StartTimer(void* self) {
    Runtime::Exec(self, "dontgethit_shield_talent_buff_C", "StartTimer", nullptr, 0);
}

void Call_dontgethit_shield_talent_buff_C_TimerComplete(void* self) {
    Runtime::Exec(self, "dontgethit_shield_talent_buff_C", "TimerComplete", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
