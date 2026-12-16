// Dauntless 1.14.7 — package escalation_armstrong_rejuvination_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_armstrong_rejuvination_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_armstrong_rejuvination_buff_C_ExecuteUbergraph_escalation_armstrong_rejuvination_buff(void* self, int32 EntryPoint) {
    Params::escalation_armstrong_rejuvination_buff_C_ExecuteUbergraph_escalation_armstrong_rejuvination_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_armstrong_rejuvination_buff_C", "ExecuteUbergraph_escalation_armstrong_rejuvination_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_armstrong_rejuvination_buff_C_OnRevive(void* self, struct Actor* OtherPlayer) {
    Params::escalation_armstrong_rejuvination_buff_C_OnRevive p{};
    p.OtherPlayer = OtherPlayer;
    if (!Runtime::Exec(self, "escalation_armstrong_rejuvination_buff_C", "OnRevive", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_armstrong_rejuvination_buff_C_Text_Multi(void* self, FString Name) {
    Params::escalation_armstrong_rejuvination_buff_C_Text_Multi p{};
    p.Name = Name;
    if (!Runtime::Exec(self, "escalation_armstrong_rejuvination_buff_C", "Text_Multi", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
