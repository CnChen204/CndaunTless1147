// Dauntless 1.14.7 — package w_options_audio 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_options_audio_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_options_audio_C_ExecuteUbergraph_w_options_audio(void* self, int32 EntryPoint) {
    Params::w_options_audio_C_ExecuteUbergraph_w_options_audio p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_options_audio_C", "ExecuteUbergraph_w_options_audio", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_audio_C_OnAdvancedGameFocusMuteChanged(void* self, bool Value) {
    Params::w_options_audio_C_OnAdvancedGameFocusMuteChanged p{};
    p.Value = Value;
    if (!Runtime::Exec(self, "w_options_audio_C", "OnAdvancedGameFocusMuteChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_audio_C_OnAdvancedHeadphoneModeChanged(void* self, bool Value) {
    Params::w_options_audio_C_OnAdvancedHeadphoneModeChanged p{};
    p.Value = Value;
    if (!Runtime::Exec(self, "w_options_audio_C", "OnAdvancedHeadphoneModeChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_audio_C_OnAdvancedVoiceChatChanged(void* self, bool Value) {
    Params::w_options_audio_C_OnAdvancedVoiceChatChanged p{};
    p.Value = Value;
    if (!Runtime::Exec(self, "w_options_audio_C", "OnAdvancedVoiceChatChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_audio_C_OnCategorySwitched(void* self, struct Widget* FocusedCategoryWidget) {
    Params::w_options_audio_C_OnCategorySwitched p{};
    p.FocusedCategoryWidget = FocusedCategoryWidget;
    if (!Runtime::Exec(self, "w_options_audio_C", "OnCategorySwitched", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
