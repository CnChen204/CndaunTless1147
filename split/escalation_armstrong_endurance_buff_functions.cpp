// Dauntless 1.14.7 — package escalation_armstrong_endurance_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_armstrong_endurance_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_armstrong_endurance_buff_C_ExecuteUbergraph_escalation_armstrong_endurance_buff(void* self, int32 EntryPoint) {
    Params::escalation_armstrong_endurance_buff_C_ExecuteUbergraph_escalation_armstrong_endurance_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_armstrong_endurance_buff_C", "ExecuteUbergraph_escalation_armstrong_endurance_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_armstrong_endurance_buff_C_OnGameplayEventTriggered(void* self, FGameplayEventData& Payload) {
    Params::escalation_armstrong_endurance_buff_C_OnGameplayEventTriggered p{};
    p.Payload = Payload;
    if (!Runtime::Exec(self, "escalation_armstrong_endurance_buff_C", "OnGameplayEventTriggered", &p, (unsigned)sizeof(p))) return;
    Payload = p.Payload;
}

} // namespace Call
} // namespace CndaunTless
