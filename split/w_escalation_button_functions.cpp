// Dauntless 1.14.7 — package w_escalation_button 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_escalation_button_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_escalation_button_C_ExecuteUbergraph_w_escalation_button(void* self, int32 EntryPoint) {
    Params::w_escalation_button_C_ExecuteUbergraph_w_escalation_button p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_escalation_button_C", "ExecuteUbergraph_w_escalation_button", &p, (unsigned)sizeof(p))) return;
}

struct Widget* Call_w_escalation_button_C_GetDefaultFocusedWidget(void* self) {
    Params::w_escalation_button_C_GetDefaultFocusedWidget p{};
    if (!Runtime::Exec(self, "w_escalation_button_C", "GetDefaultFocusedWidget", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

ESlateVisibility Call_w_escalation_button_C_GetVisibility_enabled(void* self) {
    Params::w_escalation_button_C_GetVisibility_enabled p{};
    if (!Runtime::Exec(self, "w_escalation_button_C", "GetVisibility_enabled", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

ESlateVisibility Call_w_escalation_button_C_GetVisibility_hover(void* self) {
    Params::w_escalation_button_C_GetVisibility_hover p{};
    if (!Runtime::Exec(self, "w_escalation_button_C", "GetVisibility_hover", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FEventReply Call_w_escalation_button_C_OnFocusReceived(void* self, FGeometry MyGeometry, FFocusEvent InFocusEvent) {
    Params::w_escalation_button_C_OnFocusReceived p{};
    p.MyGeometry = MyGeometry;
    p.InFocusEvent = InFocusEvent;
    if (!Runtime::Exec(self, "w_escalation_button_C", "OnFocusReceived", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_w_escalation_button_C_OnInputSwapEvent(void* self, bool UsingGamepad) {
    Params::w_escalation_button_C_OnInputSwapEvent p{};
    p.UsingGamepad = UsingGamepad;
    if (!Runtime::Exec(self, "w_escalation_button_C", "OnInputSwapEvent", &p, (unsigned)sizeof(p))) return;
}

void Call_w_escalation_button_C_ButtonClicked__DelegateSignature(void* self) {
    Runtime::Exec(self, "w_escalation_button_C", "ButtonClicked__DelegateSignature", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
