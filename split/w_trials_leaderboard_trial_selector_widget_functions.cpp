// Dauntless 1.14.7 — package w_trials_leaderboard_trial_selector_widget 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_trials_leaderboard_trial_selector_widget_functions.hpp"

namespace CndaunTless {
namespace Call {

FEventReply Call_w_trials_leaderboard_trial_selector_widget_C_OnKeyDown(void* self, FGeometry MyGeometry, FKeyEvent InKeyEvent) {
    Params::w_trials_leaderboard_trial_selector_widget_C_OnKeyDown p{};
    p.MyGeometry = MyGeometry;
    p.InKeyEvent = InKeyEvent;
    if (!Runtime::Exec(self, "w_trials_leaderboard_trial_selector_widget_C", "OnKeyDown", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
