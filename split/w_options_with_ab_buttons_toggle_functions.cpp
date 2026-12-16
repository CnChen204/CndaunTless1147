// Dauntless 1.14.7 — package w_options_with_ab_buttons_toggle 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_options_with_ab_buttons_toggle_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_options_with_ab_buttons_toggle_C_BndEvt__CheckboxControl_K2Node_ComponentBoundEvent_1_OnCheckBoxComponentStateChanged__DelegateSignature(void* self, bool bIsChecked) {
    Params::w_options_with_ab_buttons_toggle_C_BndEvt__CheckboxControl_K2Node_ComponentBoundEvent_1_OnCheckBoxComponentStateChanged__DelegateSignature p{};
    p.bIsChecked = bIsChecked;
    if (!Runtime::Exec(self, "w_options_with_ab_buttons_toggle_C", "BndEvt__CheckboxControl_K2Node_ComponentBoundEvent_1_OnCheckBoxComponentStateChanged__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_with_ab_buttons_toggle_C_ExecuteUbergraph_w_options_with_ab_buttons_toggle(void* self, int32 EntryPoint) {
    Params::w_options_with_ab_buttons_toggle_C_ExecuteUbergraph_w_options_with_ab_buttons_toggle p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_options_with_ab_buttons_toggle_C", "ExecuteUbergraph_w_options_with_ab_buttons_toggle", &p, (unsigned)sizeof(p))) return;
}

FEventReply Call_w_options_with_ab_buttons_toggle_C_OnFocusReceived(void* self, FGeometry MyGeometry, FFocusEvent InFocusEvent) {
    Params::w_options_with_ab_buttons_toggle_C_OnFocusReceived p{};
    p.MyGeometry = MyGeometry;
    p.InFocusEvent = InFocusEvent;
    if (!Runtime::Exec(self, "w_options_with_ab_buttons_toggle_C", "OnFocusReceived", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_w_options_with_ab_buttons_toggle_C_PreConstruct(void* self, bool IsDesignTime) {
    Params::w_options_with_ab_buttons_toggle_C_PreConstruct p{};
    p.IsDesignTime = IsDesignTime;
    if (!Runtime::Exec(self, "w_options_with_ab_buttons_toggle_C", "PreConstruct", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
