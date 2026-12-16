// Dauntless 1.14.7 — package PressStartScreen_bps 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "PressStartScreen_bps_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_PressStartScreen_bps_C_ExecuteUbergraph_PressStartScreen_bps(void* self, int32 EntryPoint) {
    Params::PressStartScreen_bps_C_ExecuteUbergraph_PressStartScreen_bps p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "PressStartScreen_bps_C", "ExecuteUbergraph_PressStartScreen_bps", &p, (unsigned)sizeof(p))) return;
}

struct Widget* Call_PressStartScreen_bps_C_GetDefaultFocusedWidget(void* self) {
    Params::PressStartScreen_bps_C_GetDefaultFocusedWidget p{};
    if (!Runtime::Exec(self, "PressStartScreen_bps_C", "GetDefaultFocusedWidget", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_PressStartScreen_bps_C_Internal_OnDismissRequested(void* self, int32 UserIndex) {
    Params::PressStartScreen_bps_C_Internal_OnDismissRequested p{};
    p.UserIndex = UserIndex;
    if (!Runtime::Exec(self, "PressStartScreen_bps_C", "Internal_OnDismissRequested", &p, (unsigned)sizeof(p))) return;
}

void Call_PressStartScreen_bps_C_OnDismissed__DelegateSignature(void* self, int32 UserIndex) {
    Params::PressStartScreen_bps_C_OnDismissed__DelegateSignature p{};
    p.UserIndex = UserIndex;
    if (!Runtime::Exec(self, "PressStartScreen_bps_C", "OnDismissed__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

FEventReply Call_PressStartScreen_bps_C_OnFocusReceived(void* self, FGeometry MyGeometry, FFocusEvent InFocusEvent) {
    Params::PressStartScreen_bps_C_OnFocusReceived p{};
    p.MyGeometry = MyGeometry;
    p.InFocusEvent = InFocusEvent;
    if (!Runtime::Exec(self, "PressStartScreen_bps_C", "OnFocusReceived", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_PressStartScreen_bps_C_PreConstruct(void* self, bool IsDesignTime) {
    Params::PressStartScreen_bps_C_PreConstruct p{};
    p.IsDesignTime = IsDesignTime;
    if (!Runtime::Exec(self, "PressStartScreen_bps_C", "PreConstruct", &p, (unsigned)sizeof(p))) return;
}

void Call_PressStartScreen_bps_C_SetWelcomeText(void* self, FText& newText) {
    Params::PressStartScreen_bps_C_SetWelcomeText p{};
    p.newText = newText;
    if (!Runtime::Exec(self, "PressStartScreen_bps_C", "SetWelcomeText", &p, (unsigned)sizeof(p))) return;
    newText = p.newText;
}

void Call_PressStartScreen_bps_C_Internal_OnDismissed(void* self) {
    Runtime::Exec(self, "PressStartScreen_bps_C", "Internal_OnDismissed", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
