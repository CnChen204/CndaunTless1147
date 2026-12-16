// Dauntless 1.14.7 — package w_options_video 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_options_video_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_options_video_C_ExecuteUbergraph_w_options_video(void* self, int32 EntryPoint) {
    Params::w_options_video_C_ExecuteUbergraph_w_options_video p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_options_video_C", "ExecuteUbergraph_w_options_video", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_video_C_OnCategorySwitched(void* self, struct Widget* FocusedCategoryWidget) {
    Params::w_options_video_C_OnCategorySwitched p{};
    p.FocusedCategoryWidget = FocusedCategoryWidget;
    if (!Runtime::Exec(self, "w_options_video_C", "OnCategorySwitched", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_video_C_OnDisplayResolutionChanged(void* self, int32 Value) {
    Params::w_options_video_C_OnDisplayResolutionChanged p{};
    p.Value = Value;
    if (!Runtime::Exec(self, "w_options_video_C", "OnDisplayResolutionChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_video_C_OnDisplayVSyncChanged(void* self, bool Value) {
    Params::w_options_video_C_OnDisplayVSyncChanged p{};
    p.Value = Value;
    if (!Runtime::Exec(self, "w_options_video_C", "OnDisplayVSyncChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_video_C_OnDisplayVideoChanged(void* self, int32 Value) {
    Params::w_options_video_C_OnDisplayVideoChanged p{};
    p.Value = Value;
    if (!Runtime::Exec(self, "w_options_video_C", "OnDisplayVideoChanged", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
