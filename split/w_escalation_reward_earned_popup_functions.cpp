// Dauntless 1.14.7 — package w_escalation_reward_earned_popup 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_escalation_reward_earned_popup_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_escalation_reward_earned_popup_C_ExecuteUbergraph_w_escalation_reward_earned_popup(void* self, int32 EntryPoint) {
    Params::w_escalation_reward_earned_popup_C_ExecuteUbergraph_w_escalation_reward_earned_popup p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_escalation_reward_earned_popup_C", "ExecuteUbergraph_w_escalation_reward_earned_popup", &p, (unsigned)sizeof(p))) return;
}

struct Widget* Call_w_escalation_reward_earned_popup_C_GetDefaultFocusedWidget(void* self) {
    Params::w_escalation_reward_earned_popup_C_GetDefaultFocusedWidget p{};
    if (!Runtime::Exec(self, "w_escalation_reward_earned_popup_C", "GetDefaultFocusedWidget", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_w_escalation_reward_earned_popup_C_Tick(void* self, FGeometry MyGeometry, float InDeltaTime) {
    Params::w_escalation_reward_earned_popup_C_Tick p{};
    p.MyGeometry = MyGeometry;
    p.InDeltaTime = InDeltaTime;
    if (!Runtime::Exec(self, "w_escalation_reward_earned_popup_C", "Tick", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
