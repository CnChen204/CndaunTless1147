// Dauntless 1.14.7 — package w_MenuButton 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_MenuButton_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_MenuButton_C_ExecuteUbergraph_w_MenuButton(void* self, int32 EntryPoint) {
    Params::w_MenuButton_C_ExecuteUbergraph_w_MenuButton p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_MenuButton_C", "ExecuteUbergraph_w_MenuButton", &p, (unsigned)sizeof(p))) return;
}

void Call_w_MenuButton_C_Menu_Button_Clicked__DelegateSignature(void* self, int32 ClickedIndex) {
    Params::w_MenuButton_C_Menu_Button_Clicked__DelegateSignature p{};
    p.ClickedIndex = ClickedIndex;
    if (!Runtime::Exec(self, "w_MenuButton_C", "Menu Button Clicked__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_w_MenuButton_C_OnFocusLost(void* self, FFocusEvent InFocusEvent) {
    Params::w_MenuButton_C_OnFocusLost p{};
    p.InFocusEvent = InFocusEvent;
    if (!Runtime::Exec(self, "w_MenuButton_C", "OnFocusLost", &p, (unsigned)sizeof(p))) return;
}

FEventReply Call_w_MenuButton_C_OnFocusReceived(void* self, FGeometry MyGeometry, FFocusEvent InFocusEvent) {
    Params::w_MenuButton_C_OnFocusReceived p{};
    p.MyGeometry = MyGeometry;
    p.InFocusEvent = InFocusEvent;
    if (!Runtime::Exec(self, "w_MenuButton_C", "OnFocusReceived", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FEventReply Call_w_MenuButton_C_OnKeyDown(void* self, FGeometry MyGeometry, FKeyEvent InKeyEvent) {
    Params::w_MenuButton_C_OnKeyDown p{};
    p.MyGeometry = MyGeometry;
    p.InKeyEvent = InKeyEvent;
    if (!Runtime::Exec(self, "w_MenuButton_C", "OnKeyDown", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_w_MenuButton_C_OnMouseEnter(void* self, FGeometry MyGeometry, FPointerEvent& MouseEvent) {
    Params::w_MenuButton_C_OnMouseEnter p{};
    p.MyGeometry = MyGeometry;
    p.MouseEvent = MouseEvent;
    if (!Runtime::Exec(self, "w_MenuButton_C", "OnMouseEnter", &p, (unsigned)sizeof(p))) return;
    MouseEvent = p.MouseEvent;
}

void Call_w_MenuButton_C_OnMouseLeave(void* self, FPointerEvent& MouseEvent) {
    Params::w_MenuButton_C_OnMouseLeave p{};
    p.MouseEvent = MouseEvent;
    if (!Runtime::Exec(self, "w_MenuButton_C", "OnMouseLeave", &p, (unsigned)sizeof(p))) return;
    MouseEvent = p.MouseEvent;
}

void Call_w_MenuButton_C_Setup_Button(void* self, struct Button* Button) {
    Params::w_MenuButton_C_Setup_Button p{};
    p.Button_ = Button;
    if (!Runtime::Exec(self, "w_MenuButton_C", "Setup Button", &p, (unsigned)sizeof(p))) return;
}

void Call_w_MenuButton_C_Setup_Button_Parameters(void* self, FText Label, int32 Index) {
    Params::w_MenuButton_C_Setup_Button_Parameters p{};
    p.Label = Label;
    p.Index = Index;
    if (!Runtime::Exec(self, "w_MenuButton_C", "Setup Button Parameters", &p, (unsigned)sizeof(p))) return;
}

void Call_w_MenuButton_C_Show_Button_Focus(void* self, bool Is_Focused) {
    Params::w_MenuButton_C_Show_Button_Focus p{};
    p.Is_Focused = Is_Focused;
    if (!Runtime::Exec(self, "w_MenuButton_C", "Show Button Focus", &p, (unsigned)sizeof(p))) return;
}

void Call_w_MenuButton_C_Tick(void* self, FGeometry MyGeometry, float InDeltaTime) {
    Params::w_MenuButton_C_Tick p{};
    p.MyGeometry = MyGeometry;
    p.InDeltaTime = InDeltaTime;
    if (!Runtime::Exec(self, "w_MenuButton_C", "Tick", &p, (unsigned)sizeof(p))) return;
}

void Call_w_MenuButton_C_Handle_Button(void* self) {
    Runtime::Exec(self, "w_MenuButton_C", "Handle Button", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
