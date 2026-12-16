// Dauntless 1.14.7 — package w_options_slider 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_options_slider_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_options_slider_C_ExecuteUbergraph_w_options_slider(void* self, int32 EntryPoint) {
    Params::w_options_slider_C_ExecuteUbergraph_w_options_slider p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_options_slider_C", "ExecuteUbergraph_w_options_slider", &p, (unsigned)sizeof(p))) return;
}

float Call_w_options_slider_C_GetSliderDecrementValue(void* self) {
    Params::w_options_slider_C_GetSliderDecrementValue p{};
    if (!Runtime::Exec(self, "w_options_slider_C", "GetSliderDecrementValue", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_w_options_slider_C_GetSliderIncrementValue(void* self) {
    Params::w_options_slider_C_GetSliderIncrementValue p{};
    if (!Runtime::Exec(self, "w_options_slider_C", "GetSliderIncrementValue", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FEventReply Call_w_options_slider_C_OnFocusReceived(void* self, FGeometry MyGeometry, FFocusEvent InFocusEvent) {
    Params::w_options_slider_C_OnFocusReceived p{};
    p.MyGeometry = MyGeometry;
    p.InFocusEvent = InFocusEvent;
    if (!Runtime::Exec(self, "w_options_slider_C", "OnFocusReceived", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_w_options_slider_C_OnInputSwap(void* self, bool bUsingGamepad) {
    Params::w_options_slider_C_OnInputSwap p{};
    p.bUsingGamepad = bUsingGamepad;
    if (!Runtime::Exec(self, "w_options_slider_C", "OnInputSwap", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_slider_C_OnLoaded_F4F8A35A487FB7D03F83968C9BC7C155(void* self, struct Object* Loaded) {
    Params::w_options_slider_C_OnLoaded_F4F8A35A487FB7D03F83968C9BC7C155 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "w_options_slider_C", "OnLoaded_F4F8A35A487FB7D03F83968C9BC7C155", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_slider_C_OnLoaded_F825AEA64B0A553766B943B1F41FB3EF(void* self, struct Object* Loaded) {
    Params::w_options_slider_C_OnLoaded_F825AEA64B0A553766B943B1F41FB3EF p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "w_options_slider_C", "OnLoaded_F825AEA64B0A553766B943B1F41FB3EF", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_slider_C_OnManipulated(void* self, ESliderManipulationType Type, bool Changed, float Value) {
    Params::w_options_slider_C_OnManipulated p{};
    p.Type = Type;
    p.Changed = Changed;
    p.Value = Value;
    if (!Runtime::Exec(self, "w_options_slider_C", "OnManipulated", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_slider_C_PreConstruct(void* self, bool IsDesignTime) {
    Params::w_options_slider_C_PreConstruct p{};
    p.IsDesignTime = IsDesignTime;
    if (!Runtime::Exec(self, "w_options_slider_C", "PreConstruct", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_slider_C_Update_Button_Hints_Visibility(void* self, bool bHasFocus) {
    Params::w_options_slider_C_Update_Button_Hints_Visibility p{};
    p.bHasFocus = bHasFocus;
    if (!Runtime::Exec(self, "w_options_slider_C", "Update Button Hints Visibility", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
