// Dauntless 1.14.7 — package w_escalation_reward 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_escalation_reward_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_escalation_reward_C_ExecuteUbergraph_w_escalation_reward(void* self, int32 EntryPoint) {
    Params::w_escalation_reward_C_ExecuteUbergraph_w_escalation_reward p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_escalation_reward_C", "ExecuteUbergraph_w_escalation_reward", &p, (unsigned)sizeof(p))) return;
}

FEventReply Call_w_escalation_reward_C_OnFocusReceived(void* self, FGeometry MyGeometry, FFocusEvent InFocusEvent) {
    Params::w_escalation_reward_C_OnFocusReceived p{};
    p.MyGeometry = MyGeometry;
    p.InFocusEvent = InFocusEvent;
    if (!Runtime::Exec(self, "w_escalation_reward_C", "OnFocusReceived", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_w_escalation_reward_C_OnInputSwapEvent(void* self, bool UsingGamepad) {
    Params::w_escalation_reward_C_OnInputSwapEvent p{};
    p.UsingGamepad = UsingGamepad;
    if (!Runtime::Exec(self, "w_escalation_reward_C", "OnInputSwapEvent", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
