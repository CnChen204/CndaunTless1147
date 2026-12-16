// Dauntless 1.14.7 — package rewardsplash_fullscreen_sequence_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "rewardsplash_fullscreen_sequence_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_rewardsplash_fullscreen_sequence_bpw_C_ExecuteUbergraph_rewardsplash_fullscreen_sequence_bpw(void* self, int32 EntryPoint) {
    Params::rewardsplash_fullscreen_sequence_bpw_C_ExecuteUbergraph_rewardsplash_fullscreen_sequence_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "rewardsplash_fullscreen_sequence_bpw_C", "ExecuteUbergraph_rewardsplash_fullscreen_sequence_bpw", &p, (unsigned)sizeof(p))) return;
}

struct Widget* Call_rewardsplash_fullscreen_sequence_bpw_C_GetDefaultFocusedWidget(void* self) {
    Params::rewardsplash_fullscreen_sequence_bpw_C_GetDefaultFocusedWidget p{};
    if (!Runtime::Exec(self, "rewardsplash_fullscreen_sequence_bpw_C", "GetDefaultFocusedWidget", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_rewardsplash_fullscreen_sequence_bpw_C_InputSwap(void* self, bool UsingGamepad) {
    Params::rewardsplash_fullscreen_sequence_bpw_C_InputSwap p{};
    p.UsingGamepad = UsingGamepad;
    if (!Runtime::Exec(self, "rewardsplash_fullscreen_sequence_bpw_C", "InputSwap", &p, (unsigned)sizeof(p))) return;
}

void Call_rewardsplash_fullscreen_sequence_bpw_C_OnAnimationFinished(void* self, struct WidgetAnimation* Animation) {
    Params::rewardsplash_fullscreen_sequence_bpw_C_OnAnimationFinished p{};
    p.Animation = Animation;
    if (!Runtime::Exec(self, "rewardsplash_fullscreen_sequence_bpw_C", "OnAnimationFinished", &p, (unsigned)sizeof(p))) return;
}

FEventReply Call_rewardsplash_fullscreen_sequence_bpw_C_OnKeyDown(void* self, FGeometry MyGeometry, FKeyEvent InKeyEvent) {
    Params::rewardsplash_fullscreen_sequence_bpw_C_OnKeyDown p{};
    p.MyGeometry = MyGeometry;
    p.InKeyEvent = InKeyEvent;
    if (!Runtime::Exec(self, "rewardsplash_fullscreen_sequence_bpw_C", "OnKeyDown", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_rewardsplash_fullscreen_sequence_bpw_C_RefreshButtonIcon(void* self, bool Index) {
    Params::rewardsplash_fullscreen_sequence_bpw_C_RefreshButtonIcon p{};
    p.Index = Index;
    if (!Runtime::Exec(self, "rewardsplash_fullscreen_sequence_bpw_C", "RefreshButtonIcon", &p, (unsigned)sizeof(p))) return;
}

void Call_rewardsplash_fullscreen_sequence_bpw_C_CloseMenu(void* self) {
    Runtime::Exec(self, "rewardsplash_fullscreen_sequence_bpw_C", "CloseMenu", nullptr, 0);
}

void Call_rewardsplash_fullscreen_sequence_bpw_C_MenuClosed__DelegateSignature(void* self) {
    Runtime::Exec(self, "rewardsplash_fullscreen_sequence_bpw_C", "MenuClosed__DelegateSignature", nullptr, 0);
}

void Call_rewardsplash_fullscreen_sequence_bpw_C_ShowNextReward(void* self) {
    Runtime::Exec(self, "rewardsplash_fullscreen_sequence_bpw_C", "ShowNextReward", nullptr, 0);
}

void Call_rewardsplash_fullscreen_sequence_bpw_C_ShowRewardArrayItem(void* self) {
    Runtime::Exec(self, "rewardsplash_fullscreen_sequence_bpw_C", "ShowRewardArrayItem", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
