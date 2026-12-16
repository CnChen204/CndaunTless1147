// Dauntless 1.14.7 — package trials_leaderboard_screen_new_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "trials_leaderboard_screen_new_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_trials_leaderboard_screen_new_bpw_C_ExecuteUbergraph_trials_leaderboard_screen_new_bpw(void* self, int32 EntryPoint) {
    Params::trials_leaderboard_screen_new_bpw_C_ExecuteUbergraph_trials_leaderboard_screen_new_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "trials_leaderboard_screen_new_bpw_C", "ExecuteUbergraph_trials_leaderboard_screen_new_bpw", &p, (unsigned)sizeof(p))) return;
}

void Call_trials_leaderboard_screen_new_bpw_C_InputSwap(void* self, bool UsingGamepad) {
    Params::trials_leaderboard_screen_new_bpw_C_InputSwap p{};
    p.UsingGamepad = UsingGamepad;
    if (!Runtime::Exec(self, "trials_leaderboard_screen_new_bpw_C", "InputSwap", &p, (unsigned)sizeof(p))) return;
}

FEventReply Call_trials_leaderboard_screen_new_bpw_C_OnKeyDown(void* self, FGeometry MyGeometry, FKeyEvent InKeyEvent) {
    Params::trials_leaderboard_screen_new_bpw_C_OnKeyDown p{};
    p.MyGeometry = MyGeometry;
    p.InKeyEvent = InKeyEvent;
    if (!Runtime::Exec(self, "trials_leaderboard_screen_new_bpw_C", "OnKeyDown", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_trials_leaderboard_screen_new_bpw_C_OnLoaded_59D29BF2438B95BCEA3196A28574DF31(void* self, struct Object* Loaded) {
    Params::trials_leaderboard_screen_new_bpw_C_OnLoaded_59D29BF2438B95BCEA3196A28574DF31 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "trials_leaderboard_screen_new_bpw_C", "OnLoaded_59D29BF2438B95BCEA3196A28574DF31", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
