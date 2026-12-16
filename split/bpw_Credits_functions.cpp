// Dauntless 1.14.7 — package bpw_Credits 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "bpw_Credits_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_bpw_Credits_C_BndEvt__BackButton_K2Node_ComponentBoundEvent_72_Menu_Button_Clicked__DelegateSignature(void* self, int32 ClickedIndex) {
    Params::bpw_Credits_C_BndEvt__BackButton_K2Node_ComponentBoundEvent_72_Menu_Button_Clicked__DelegateSignature p{};
    p.ClickedIndex = ClickedIndex;
    if (!Runtime::Exec(self, "bpw_Credits_C", "BndEvt__BackButton_K2Node_ComponentBoundEvent_72_Menu Button Clicked__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

bool Call_bpw_Credits_C_Can_Scroll_Credits(void* self) {
    Params::bpw_Credits_C_Can_Scroll_Credits p{};
    if (!Runtime::Exec(self, "bpw_Credits_C", "Can Scroll Credits", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_bpw_Credits_C_ExecuteUbergraph_bpw_Credits(void* self, int32 EntryPoint) {
    Params::bpw_Credits_C_ExecuteUbergraph_bpw_Credits p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "bpw_Credits_C", "ExecuteUbergraph_bpw_Credits", &p, (unsigned)sizeof(p))) return;
}

struct Widget* Call_bpw_Credits_C_GetDefaultFocusedWidget(void* self) {
    Params::bpw_Credits_C_GetDefaultFocusedWidget p{};
    if (!Runtime::Exec(self, "bpw_Credits_C", "GetDefaultFocusedWidget", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FEventReply Call_bpw_Credits_C_OnKeyDown(void* self, FGeometry MyGeometry, FKeyEvent InKeyEvent) {
    Params::bpw_Credits_C_OnKeyDown p{};
    p.MyGeometry = MyGeometry;
    p.InKeyEvent = InKeyEvent;
    if (!Runtime::Exec(self, "bpw_Credits_C", "OnKeyDown", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_bpw_Credits_C_PreConstruct(void* self, bool IsDesignTime) {
    Params::bpw_Credits_C_PreConstruct p{};
    p.IsDesignTime = IsDesignTime;
    if (!Runtime::Exec(self, "bpw_Credits_C", "PreConstruct", &p, (unsigned)sizeof(p))) return;
}

void Call_bpw_Credits_C_Tick(void* self, FGeometry MyGeometry, float InDeltaTime) {
    Params::bpw_Credits_C_Tick p{};
    p.MyGeometry = MyGeometry;
    p.InDeltaTime = InDeltaTime;
    if (!Runtime::Exec(self, "bpw_Credits_C", "Tick", &p, (unsigned)sizeof(p))) return;
}

void Call_bpw_Credits_C_Close(void* self) {
    Runtime::Exec(self, "bpw_Credits_C", "Close", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
