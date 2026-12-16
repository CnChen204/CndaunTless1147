// Dauntless 1.14.7 — package w_options_button 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_options_button_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_options_button_C_ExecuteUbergraph_w_options_button(void* self, int32 EntryPoint) {
    Params::w_options_button_C_ExecuteUbergraph_w_options_button p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_options_button_C", "ExecuteUbergraph_w_options_button", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_button_C_Input_Swap(void* self, bool Using_Gamepad) {
    Params::w_options_button_C_Input_Swap p{};
    p.Using_Gamepad = Using_Gamepad;
    if (!Runtime::Exec(self, "w_options_button_C", "Input Swap", &p, (unsigned)sizeof(p))) return;
}

FEventReply Call_w_options_button_C_OnFocusReceived(void* self, FGeometry MyGeometry, FFocusEvent InFocusEvent) {
    Params::w_options_button_C_OnFocusReceived p{};
    p.MyGeometry = MyGeometry;
    p.InFocusEvent = InFocusEvent;
    if (!Runtime::Exec(self, "w_options_button_C", "OnFocusReceived", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_w_options_button_C_PreConstruct(void* self, bool IsDesignTime) {
    Params::w_options_button_C_PreConstruct p{};
    p.IsDesignTime = IsDesignTime;
    if (!Runtime::Exec(self, "w_options_button_C", "PreConstruct", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_button_C_SetIsSelected(void* self, bool IsSelected) {
    Params::w_options_button_C_SetIsSelected p{};
    p.IsSelected = IsSelected;
    if (!Runtime::Exec(self, "w_options_button_C", "SetIsSelected", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_button_C_SetShouldCallAttention(void* self, bool CallAttention) {
    Params::w_options_button_C_SetShouldCallAttention p{};
    p.CallAttention = CallAttention;
    if (!Runtime::Exec(self, "w_options_button_C", "SetShouldCallAttention", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_button_C_UpdateOptionButton(void* self, bool Condition) {
    Params::w_options_button_C_UpdateOptionButton p{};
    p.Condition = Condition;
    if (!Runtime::Exec(self, "w_options_button_C", "UpdateOptionButton", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_button_C_LoadIcon(void* self) {
    Runtime::Exec(self, "w_options_button_C", "LoadIcon", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
