// Dauntless 1.14.7 — package Epic_LoginMenu_LargeButton_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "Epic_LoginMenu_LargeButton_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_Epic_LoginMenu_LargeButton_bpw_C_ExecuteUbergraph_Epic_LoginMenu_LargeButton_bpw(void* self, int32 EntryPoint) {
    Params::Epic_LoginMenu_LargeButton_bpw_C_ExecuteUbergraph_Epic_LoginMenu_LargeButton_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "Epic_LoginMenu_LargeButton_bpw_C", "ExecuteUbergraph_Epic_LoginMenu_LargeButton_bpw", &p, (unsigned)sizeof(p))) return;
}

void Call_Epic_LoginMenu_LargeButton_bpw_C_HandleInputSwap(void* self, bool UsingGamepad) {
    Params::Epic_LoginMenu_LargeButton_bpw_C_HandleInputSwap p{};
    p.UsingGamepad = UsingGamepad;
    if (!Runtime::Exec(self, "Epic_LoginMenu_LargeButton_bpw_C", "HandleInputSwap", &p, (unsigned)sizeof(p))) return;
}

FEventReply Call_Epic_LoginMenu_LargeButton_bpw_C_OnFocusReceived(void* self, FGeometry MyGeometry, FFocusEvent InFocusEvent) {
    Params::Epic_LoginMenu_LargeButton_bpw_C_OnFocusReceived p{};
    p.MyGeometry = MyGeometry;
    p.InFocusEvent = InFocusEvent;
    if (!Runtime::Exec(self, "Epic_LoginMenu_LargeButton_bpw_C", "OnFocusReceived", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_Epic_LoginMenu_LargeButton_bpw_C_PreConstruct(void* self, bool IsDesignTime) {
    Params::Epic_LoginMenu_LargeButton_bpw_C_PreConstruct p{};
    p.IsDesignTime = IsDesignTime;
    if (!Runtime::Exec(self, "Epic_LoginMenu_LargeButton_bpw_C", "PreConstruct", &p, (unsigned)sizeof(p))) return;
}

void Call_Epic_LoginMenu_LargeButton_bpw_C_RefreshGamepadInputKey(void* self, bool bIsUsingGamepad) {
    Params::Epic_LoginMenu_LargeButton_bpw_C_RefreshGamepadInputKey p{};
    p.bIsUsingGamepad = bIsUsingGamepad;
    if (!Runtime::Exec(self, "Epic_LoginMenu_LargeButton_bpw_C", "RefreshGamepadInputKey", &p, (unsigned)sizeof(p))) return;
}

void Call_Epic_LoginMenu_LargeButton_bpw_C_SetEnabled(void* self, bool bIsEnabled) {
    Params::Epic_LoginMenu_LargeButton_bpw_C_SetEnabled p{};
    p.bIsEnabled = bIsEnabled;
    if (!Runtime::Exec(self, "Epic_LoginMenu_LargeButton_bpw_C", "SetEnabled", &p, (unsigned)sizeof(p))) return;
}

void Call_Epic_LoginMenu_LargeButton_bpw_C_OnClicked__DelegateSignature(void* self) {
    Runtime::Exec(self, "Epic_LoginMenu_LargeButton_bpw_C", "OnClicked__DelegateSignature", nullptr, 0);
}

void Call_Epic_LoginMenu_LargeButton_bpw_C_OnFocused__DelegateSignature(void* self) {
    Runtime::Exec(self, "Epic_LoginMenu_LargeButton_bpw_C", "OnFocused__DelegateSignature", nullptr, 0);
}

void Call_Epic_LoginMenu_LargeButton_bpw_C_OnLostFocus__DelegateSignature(void* self) {
    Runtime::Exec(self, "Epic_LoginMenu_LargeButton_bpw_C", "OnLostFocus__DelegateSignature", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
