// Dauntless 1.14.7 — package w_options_controls 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_options_controls_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_options_controls_C_ExecuteUbergraph_w_options_controls(void* self, int32 EntryPoint) {
    Params::w_options_controls_C_ExecuteUbergraph_w_options_controls p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_options_controls_C", "ExecuteUbergraph_w_options_controls", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_controls_C_OnCategorySwitched(void* self, struct Widget* FocusedCategoryWidget) {
    Params::w_options_controls_C_OnCategorySwitched p{};
    p.FocusedCategoryWidget = FocusedCategoryWidget;
    if (!Runtime::Exec(self, "w_options_controls_C", "OnCategorySwitched", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_controls_C_OnGamepadAudioFeedbackChanged(void* self, bool bValue) {
    Params::w_options_controls_C_OnGamepadAudioFeedbackChanged p{};
    p.bValue = bValue;
    if (!Runtime::Exec(self, "w_options_controls_C", "OnGamepadAudioFeedbackChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_controls_C_OnGamepadForceFeedbackChanged(void* self, bool bValue) {
    Params::w_options_controls_C_OnGamepadForceFeedbackChanged p{};
    p.bValue = bValue;
    if (!Runtime::Exec(self, "w_options_controls_C", "OnGamepadForceFeedbackChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_controls_C_OnGamepadHapticFeedbackChanged(void* self, bool bValue) {
    Params::w_options_controls_C_OnGamepadHapticFeedbackChanged p{};
    p.bValue = bValue;
    if (!Runtime::Exec(self, "w_options_controls_C", "OnGamepadHapticFeedbackChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_controls_C_OnGamepadInvertXChanged(void* self, bool Value) {
    Params::w_options_controls_C_OnGamepadInvertXChanged p{};
    p.Value = Value;
    if (!Runtime::Exec(self, "w_options_controls_C", "OnGamepadInvertXChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_controls_C_OnGamepadInvertYChanged(void* self, bool Value) {
    Params::w_options_controls_C_OnGamepadInvertYChanged p{};
    p.Value = Value;
    if (!Runtime::Exec(self, "w_options_controls_C", "OnGamepadInvertYChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_controls_C_OnGamepadSwapAcceptToRightButton(void* self, bool bValue) {
    Params::w_options_controls_C_OnGamepadSwapAcceptToRightButton p{};
    p.bValue = bValue;
    if (!Runtime::Exec(self, "w_options_controls_C", "OnGamepadSwapAcceptToRightButton", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_controls_C_OnGamepadTriggerForceFeedbackChanged(void* self, bool bValue) {
    Params::w_options_controls_C_OnGamepadTriggerForceFeedbackChanged p{};
    p.bValue = bValue;
    if (!Runtime::Exec(self, "w_options_controls_C", "OnGamepadTriggerForceFeedbackChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_controls_C_OnGamepadTriggerVibrationFeedbackChanged(void* self, bool bValue) {
    Params::w_options_controls_C_OnGamepadTriggerVibrationFeedbackChanged p{};
    p.bValue = bValue;
    if (!Runtime::Exec(self, "w_options_controls_C", "OnGamepadTriggerVibrationFeedbackChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_controls_C_OnMouseInvertXChanged(void* self, bool Value) {
    Params::w_options_controls_C_OnMouseInvertXChanged p{};
    p.Value = Value;
    if (!Runtime::Exec(self, "w_options_controls_C", "OnMouseInvertXChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_controls_C_OnMouseInvertYChanged(void* self, bool Value) {
    Params::w_options_controls_C_OnMouseInvertYChanged p{};
    p.Value = Value;
    if (!Runtime::Exec(self, "w_options_controls_C", "OnMouseInvertYChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_controls_C_PreConstruct(void* self, bool IsDesignTime) {
    Params::w_options_controls_C_PreConstruct p{};
    p.IsDesignTime = IsDesignTime;
    if (!Runtime::Exec(self, "w_options_controls_C", "PreConstruct", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
