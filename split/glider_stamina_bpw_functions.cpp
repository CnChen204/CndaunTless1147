// Dauntless 1.14.7 — package glider_stamina_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "glider_stamina_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_glider_stamina_bpw_C_ExecuteUbergraph_glider_stamina_bpw(void* self, int32 EntryPoint) {
    Params::glider_stamina_bpw_C_ExecuteUbergraph_glider_stamina_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "glider_stamina_bpw_C", "ExecuteUbergraph_glider_stamina_bpw", &p, (unsigned)sizeof(p))) return;
}

void Call_glider_stamina_bpw_C_OnAnimationFinished(void* self, struct WidgetAnimation* Animation) {
    Params::glider_stamina_bpw_C_OnAnimationFinished p{};
    p.Animation = Animation;
    if (!Runtime::Exec(self, "glider_stamina_bpw_C", "OnAnimationFinished", &p, (unsigned)sizeof(p))) return;
}

void Call_glider_stamina_bpw_C_OnUpdatedGliderStateBP(void* self, EArchonGlidingState CurrentGlidingState, EArchonGlidingState PreviousGlidingState) {
    Params::glider_stamina_bpw_C_OnUpdatedGliderStateBP p{};
    p.CurrentGlidingState = CurrentGlidingState;
    p.PreviousGlidingState = PreviousGlidingState;
    if (!Runtime::Exec(self, "glider_stamina_bpw_C", "OnUpdatedGliderStateBP", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
