// Dauntless 1.14.7 — package w_escalation_reward_tooltip 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_escalation_reward_tooltip_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_escalation_reward_tooltip_C_ExecuteUbergraph_w_escalation_reward_tooltip(void* self, int32 EntryPoint) {
    Params::w_escalation_reward_tooltip_C_ExecuteUbergraph_w_escalation_reward_tooltip p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_escalation_reward_tooltip_C", "ExecuteUbergraph_w_escalation_reward_tooltip", &p, (unsigned)sizeof(p))) return;
}

void Call_w_escalation_reward_tooltip_C_OnTooltipReady(void* self, FVector2D& DeltaPositionInViewport, FVector2D& AttachmentPoint) {
    Params::w_escalation_reward_tooltip_C_OnTooltipReady p{};
    p.DeltaPositionInViewport = DeltaPositionInViewport;
    p.AttachmentPoint = AttachmentPoint;
    if (!Runtime::Exec(self, "w_escalation_reward_tooltip_C", "OnTooltipReady", &p, (unsigned)sizeof(p))) return;
    DeltaPositionInViewport = p.DeltaPositionInViewport;
    AttachmentPoint = p.AttachmentPoint;
}

} // namespace Call
} // namespace CndaunTless
