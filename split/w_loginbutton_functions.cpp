// Dauntless 1.14.7 — package w_loginbutton 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_loginbutton_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_loginbutton_C_ExecuteUbergraph_w_loginbutton(void* self, int32 EntryPoint) {
    Params::w_loginbutton_C_ExecuteUbergraph_w_loginbutton p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_loginbutton_C", "ExecuteUbergraph_w_loginbutton", &p, (unsigned)sizeof(p))) return;
}

void Call_w_loginbutton_C_Input_Swap(void* self, bool Using_Gamepad) {
    Params::w_loginbutton_C_Input_Swap p{};
    p.Using_Gamepad = Using_Gamepad;
    if (!Runtime::Exec(self, "w_loginbutton_C", "Input Swap", &p, (unsigned)sizeof(p))) return;
}

FEventReply Call_w_loginbutton_C_OnFocusReceived(void* self, FGeometry MyGeometry, FFocusEvent InFocusEvent) {
    Params::w_loginbutton_C_OnFocusReceived p{};
    p.MyGeometry = MyGeometry;
    p.InFocusEvent = InFocusEvent;
    if (!Runtime::Exec(self, "w_loginbutton_C", "OnFocusReceived", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FEventReply Call_w_loginbutton_C_OnKeyDown(void* self, FGeometry MyGeometry, FKeyEvent InKeyEvent) {
    Params::w_loginbutton_C_OnKeyDown p{};
    p.MyGeometry = MyGeometry;
    p.InKeyEvent = InKeyEvent;
    if (!Runtime::Exec(self, "w_loginbutton_C", "OnKeyDown", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_w_loginbutton_C_PreConstruct(void* self, bool IsDesignTime) {
    Params::w_loginbutton_C_PreConstruct p{};
    p.IsDesignTime = IsDesignTime;
    if (!Runtime::Exec(self, "w_loginbutton_C", "PreConstruct", &p, (unsigned)sizeof(p))) return;
}

void Call_w_loginbutton_C_Set_Button_Label(void* self, FText Text) {
    Params::w_loginbutton_C_Set_Button_Label p{};
    p.Text = Text;
    if (!Runtime::Exec(self, "w_loginbutton_C", "Set Button Label", &p, (unsigned)sizeof(p))) return;
}

void Call_w_loginbutton_C_Tick(void* self, FGeometry MyGeometry, float InDeltaTime) {
    Params::w_loginbutton_C_Tick p{};
    p.MyGeometry = MyGeometry;
    p.InDeltaTime = InDeltaTime;
    if (!Runtime::Exec(self, "w_loginbutton_C", "Tick", &p, (unsigned)sizeof(p))) return;
}

void Call_w_loginbutton_C_Button_Clicked__DelegateSignature(void* self) {
    Runtime::Exec(self, "w_loginbutton_C", "Button Clicked__DelegateSignature", nullptr, 0);
}

void Call_w_loginbutton_C_GameKey_Pressed(void* self) {
    Runtime::Exec(self, "w_loginbutton_C", "GameKey Pressed", nullptr, 0);
}

void Call_w_loginbutton_C_Hide_Hover(void* self) {
    Runtime::Exec(self, "w_loginbutton_C", "Hide Hover", nullptr, 0);
}

void Call_w_loginbutton_C_Refresh(void* self) {
    Runtime::Exec(self, "w_loginbutton_C", "Refresh", nullptr, 0);
}

void Call_w_loginbutton_C_Show_Hover(void* self) {
    Runtime::Exec(self, "w_loginbutton_C", "Show Hover", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
