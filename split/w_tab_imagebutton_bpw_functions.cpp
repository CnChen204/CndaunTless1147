// Dauntless 1.14.7 — package w_tab_imagebutton_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_tab_imagebutton_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_tab_imagebutton_bpw_C_ExecuteUbergraph_w_tab_imagebutton_bpw(void* self, int32 EntryPoint) {
    Params::w_tab_imagebutton_bpw_C_ExecuteUbergraph_w_tab_imagebutton_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_tab_imagebutton_bpw_C", "ExecuteUbergraph_w_tab_imagebutton_bpw", &p, (unsigned)sizeof(p))) return;
}

struct Widget* Call_w_tab_imagebutton_bpw_C_GetToolTipWidget_0(void* self) {
    Params::w_tab_imagebutton_bpw_C_GetToolTipWidget_0 p{};
    if (!Runtime::Exec(self, "w_tab_imagebutton_bpw_C", "GetToolTipWidget_0", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_w_tab_imagebutton_bpw_C_InputSwap(void* self, bool UsingGamepad) {
    Params::w_tab_imagebutton_bpw_C_InputSwap p{};
    p.UsingGamepad = UsingGamepad;
    if (!Runtime::Exec(self, "w_tab_imagebutton_bpw_C", "InputSwap", &p, (unsigned)sizeof(p))) return;
}

void Call_w_tab_imagebutton_bpw_C_OnClicked__DelegateSignature(void* self, int32 Index) {
    Params::w_tab_imagebutton_bpw_C_OnClicked__DelegateSignature p{};
    p.Index = Index;
    if (!Runtime::Exec(self, "w_tab_imagebutton_bpw_C", "OnClicked__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

FEventReply Call_w_tab_imagebutton_bpw_C_OnFocusReceived(void* self, FGeometry MyGeometry, FFocusEvent InFocusEvent) {
    Params::w_tab_imagebutton_bpw_C_OnFocusReceived p{};
    p.MyGeometry = MyGeometry;
    p.InFocusEvent = InFocusEvent;
    if (!Runtime::Exec(self, "w_tab_imagebutton_bpw_C", "OnFocusReceived", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_w_tab_imagebutton_bpw_C_OnLoaded_A058EA6248D678A919D5DF9159834C8A(void* self, struct Object* Loaded) {
    Params::w_tab_imagebutton_bpw_C_OnLoaded_A058EA6248D678A919D5DF9159834C8A p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "w_tab_imagebutton_bpw_C", "OnLoaded_A058EA6248D678A919D5DF9159834C8A", &p, (unsigned)sizeof(p))) return;
}

void Call_w_tab_imagebutton_bpw_C_OnLoaded_A058EA6248D678A919D5DF916BF8CCD8(void* self, struct Object* Loaded) {
    Params::w_tab_imagebutton_bpw_C_OnLoaded_A058EA6248D678A919D5DF916BF8CCD8 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "w_tab_imagebutton_bpw_C", "OnLoaded_A058EA6248D678A919D5DF916BF8CCD8", &p, (unsigned)sizeof(p))) return;
}

void Call_w_tab_imagebutton_bpw_C_SetIconColor(void* self, FLinearColor Color) {
    Params::w_tab_imagebutton_bpw_C_SetIconColor p{};
    p.Color = Color;
    if (!Runtime::Exec(self, "w_tab_imagebutton_bpw_C", "SetIconColor", &p, (unsigned)sizeof(p))) return;
}

void Call_w_tab_imagebutton_bpw_C_Tick(void* self, FGeometry MyGeometry, float InDeltaTime) {
    Params::w_tab_imagebutton_bpw_C_Tick p{};
    p.MyGeometry = MyGeometry;
    p.InDeltaTime = InDeltaTime;
    if (!Runtime::Exec(self, "w_tab_imagebutton_bpw_C", "Tick", &p, (unsigned)sizeof(p))) return;
}

void Call_w_tab_imagebutton_bpw_C_Disable(void* self) {
    Runtime::Exec(self, "w_tab_imagebutton_bpw_C", "Disable", nullptr, 0);
}

void Call_w_tab_imagebutton_bpw_C_Execute_Click(void* self) {
    Runtime::Exec(self, "w_tab_imagebutton_bpw_C", "Execute Click", nullptr, 0);
}

void Call_w_tab_imagebutton_bpw_C_Hide_Hover(void* self) {
    Runtime::Exec(self, "w_tab_imagebutton_bpw_C", "Hide Hover", nullptr, 0);
}

void Call_w_tab_imagebutton_bpw_C_LockTab(void* self) {
    Runtime::Exec(self, "w_tab_imagebutton_bpw_C", "LockTab", nullptr, 0);
}

void Call_w_tab_imagebutton_bpw_C_Refresh(void* self) {
    Runtime::Exec(self, "w_tab_imagebutton_bpw_C", "Refresh", nullptr, 0);
}

void Call_w_tab_imagebutton_bpw_C_Show_Hover(void* self) {
    Runtime::Exec(self, "w_tab_imagebutton_bpw_C", "Show Hover", nullptr, 0);
}

void Call_w_tab_imagebutton_bpw_C_enable(void* self) {
    Runtime::Exec(self, "w_tab_imagebutton_bpw_C", "enable", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
