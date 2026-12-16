// Dauntless 1.14.7 — package PressStartPanel_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "PressStartPanel_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_PressStartPanel_bpw_C_BndEvt__BPW_FloatingButton_C_2_K2Node_ComponentBoundEvent_0_Menu_Button_Clicked__DelegateSignature(void* self, int32 ClickedIndex) {
    Params::PressStartPanel_bpw_C_BndEvt__BPW_FloatingButton_C_2_K2Node_ComponentBoundEvent_0_Menu_Button_Clicked__DelegateSignature p{};
    p.ClickedIndex = ClickedIndex;
    if (!Runtime::Exec(self, "PressStartPanel_bpw_C", "BndEvt__BPW_FloatingButton_C_2_K2Node_ComponentBoundEvent_0_Menu Button Clicked__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_PressStartPanel_bpw_C_BndEvt__QuitButton_K2Node_ComponentBoundEvent_1_Menu_Button_Clicked__DelegateSignature(void* self, int32 ClickedIndex) {
    Params::PressStartPanel_bpw_C_BndEvt__QuitButton_K2Node_ComponentBoundEvent_1_Menu_Button_Clicked__DelegateSignature p{};
    p.ClickedIndex = ClickedIndex;
    if (!Runtime::Exec(self, "PressStartPanel_bpw_C", "BndEvt__QuitButton_K2Node_ComponentBoundEvent_1_Menu Button Clicked__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_PressStartPanel_bpw_C_ExecuteUbergraph_PressStartPanel_bpw(void* self, int32 EntryPoint) {
    Params::PressStartPanel_bpw_C_ExecuteUbergraph_PressStartPanel_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "PressStartPanel_bpw_C", "ExecuteUbergraph_PressStartPanel_bpw", &p, (unsigned)sizeof(p))) return;
}

struct Widget* Call_PressStartPanel_bpw_C_GetDefaultFocusedWidget(void* self) {
    Params::PressStartPanel_bpw_C_GetDefaultFocusedWidget p{};
    if (!Runtime::Exec(self, "PressStartPanel_bpw_C", "GetDefaultFocusedWidget", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_PressStartPanel_bpw_C_HandleInputSwap(void* self, bool bIsUsingGamepad) {
    Params::PressStartPanel_bpw_C_HandleInputSwap p{};
    p.bIsUsingGamepad = bIsUsingGamepad;
    if (!Runtime::Exec(self, "PressStartPanel_bpw_C", "HandleInputSwap", &p, (unsigned)sizeof(p))) return;
}

void Call_PressStartPanel_bpw_C_OnDismissRequested__DelegateSignature(void* self, int32 UserIndex) {
    Params::PressStartPanel_bpw_C_OnDismissRequested__DelegateSignature p{};
    p.UserIndex = UserIndex;
    if (!Runtime::Exec(self, "PressStartPanel_bpw_C", "OnDismissRequested__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

FEventReply Call_PressStartPanel_bpw_C_OnFocusReceived(void* self, FGeometry MyGeometry, FFocusEvent InFocusEvent) {
    Params::PressStartPanel_bpw_C_OnFocusReceived p{};
    p.MyGeometry = MyGeometry;
    p.InFocusEvent = InFocusEvent;
    if (!Runtime::Exec(self, "PressStartPanel_bpw_C", "OnFocusReceived", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_PressStartPanel_bpw_C_OnInputSwap(void* self, bool bUsingGamepad) {
    Params::PressStartPanel_bpw_C_OnInputSwap p{};
    p.bUsingGamepad = bUsingGamepad;
    if (!Runtime::Exec(self, "PressStartPanel_bpw_C", "OnInputSwap", &p, (unsigned)sizeof(p))) return;
}

FEventReply Call_PressStartPanel_bpw_C_OnKeyDown(void* self, FGeometry MyGeometry, FKeyEvent InKeyEvent) {
    Params::PressStartPanel_bpw_C_OnKeyDown p{};
    p.MyGeometry = MyGeometry;
    p.InKeyEvent = InKeyEvent;
    if (!Runtime::Exec(self, "PressStartPanel_bpw_C", "OnKeyDown", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_PressStartPanel_bpw_C_PreConstruct(void* self, bool IsDesignTime) {
    Params::PressStartPanel_bpw_C_PreConstruct p{};
    p.IsDesignTime = IsDesignTime;
    if (!Runtime::Exec(self, "PressStartPanel_bpw_C", "PreConstruct", &p, (unsigned)sizeof(p))) return;
}

void Call_PressStartPanel_bpw_C_RequestDismissal(void* self, int32 UserIndex) {
    Params::PressStartPanel_bpw_C_RequestDismissal p{};
    p.UserIndex = UserIndex;
    if (!Runtime::Exec(self, "PressStartPanel_bpw_C", "RequestDismissal", &p, (unsigned)sizeof(p))) return;
}

void Call_PressStartPanel_bpw_C_ShowQuitButton(void* self, FText& GamepadLabel, FText ButtonLabel) {
    Params::PressStartPanel_bpw_C_ShowQuitButton p{};
    p.GamepadLabel = GamepadLabel;
    p.ButtonLabel = ButtonLabel;
    if (!Runtime::Exec(self, "PressStartPanel_bpw_C", "ShowQuitButton", &p, (unsigned)sizeof(p))) return;
    GamepadLabel = p.GamepadLabel;
}

void Call_PressStartPanel_bpw_C_Dismiss(void* self) {
    Runtime::Exec(self, "PressStartPanel_bpw_C", "Dismiss", nullptr, 0);
}

void Call_PressStartPanel_bpw_C_Dismissed__DelegateSignature(void* self) {
    Runtime::Exec(self, "PressStartPanel_bpw_C", "Dismissed__DelegateSignature", nullptr, 0);
}

void Call_PressStartPanel_bpw_C_OnDismissAnimationFinished(void* self) {
    Runtime::Exec(self, "PressStartPanel_bpw_C", "OnDismissAnimationFinished", nullptr, 0);
}

void Call_PressStartPanel_bpw_C_RefreshDialogStyle(void* self) {
    Runtime::Exec(self, "PressStartPanel_bpw_C", "RefreshDialogStyle", nullptr, 0);
}

void Call_PressStartPanel_bpw_C_RequestQuit(void* self) {
    Runtime::Exec(self, "PressStartPanel_bpw_C", "RequestQuit", nullptr, 0);
}

void Call_PressStartPanel_bpw_C_ShowDismissButton(void* self) {
    Runtime::Exec(self, "PressStartPanel_bpw_C", "ShowDismissButton", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
