// Dauntless 1.14.7 — package w_options_button_option 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_options_button_option_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_options_button_option_C_BndEvt__OptionButton_K2Node_ComponentBoundEvent_1_OnArchonUserButtonAction__DelegateSignature(void* self, struct ArchonUserButton* Button) {
    Params::w_options_button_option_C_BndEvt__OptionButton_K2Node_ComponentBoundEvent_1_OnArchonUserButtonAction__DelegateSignature p{};
    p.Button = Button;
    if (!Runtime::Exec(self, "w_options_button_option_C", "BndEvt__OptionButton_K2Node_ComponentBoundEvent_1_OnArchonUserButtonAction__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_button_option_C_ExecuteUbergraph_w_options_button_option(void* self, int32 EntryPoint) {
    Params::w_options_button_option_C_ExecuteUbergraph_w_options_button_option p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_options_button_option_C", "ExecuteUbergraph_w_options_button_option", &p, (unsigned)sizeof(p))) return;
}

FEventReply Call_w_options_button_option_C_OnFocusReceived(void* self, FGeometry MyGeometry, FFocusEvent InFocusEvent) {
    Params::w_options_button_option_C_OnFocusReceived p{};
    p.MyGeometry = MyGeometry;
    p.InFocusEvent = InFocusEvent;
    if (!Runtime::Exec(self, "w_options_button_option_C", "OnFocusReceived", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_w_options_button_option_C_PreConstruct(void* self, bool IsDesignTime) {
    Params::w_options_button_option_C_PreConstruct p{};
    p.IsDesignTime = IsDesignTime;
    if (!Runtime::Exec(self, "w_options_button_option_C", "PreConstruct", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
