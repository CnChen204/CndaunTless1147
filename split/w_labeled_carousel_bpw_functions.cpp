// Dauntless 1.14.7 — package w_labeled_carousel_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_labeled_carousel_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_labeled_carousel_bpw_C_ExecuteUbergraph_w_labeled_carousel_bpw(void* self, int32 EntryPoint) {
    Params::w_labeled_carousel_bpw_C_ExecuteUbergraph_w_labeled_carousel_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_labeled_carousel_bpw_C", "ExecuteUbergraph_w_labeled_carousel_bpw", &p, (unsigned)sizeof(p))) return;
}

FEventReply Call_w_labeled_carousel_bpw_C_OnFocusReceived(void* self, FGeometry MyGeometry, FFocusEvent InFocusEvent) {
    Params::w_labeled_carousel_bpw_C_OnFocusReceived p{};
    p.MyGeometry = MyGeometry;
    p.InFocusEvent = InFocusEvent;
    if (!Runtime::Exec(self, "w_labeled_carousel_bpw_C", "OnFocusReceived", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_w_labeled_carousel_bpw_C_OnInputSwap(void* self, bool bUsingGamepad) {
    Params::w_labeled_carousel_bpw_C_OnInputSwap p{};
    p.bUsingGamepad = bUsingGamepad;
    if (!Runtime::Exec(self, "w_labeled_carousel_bpw_C", "OnInputSwap", &p, (unsigned)sizeof(p))) return;
}

void Call_w_labeled_carousel_bpw_C_OnLoaded_2CAB73E745B169E67523B8912BE2691B(void* self, struct Object* Loaded) {
    Params::w_labeled_carousel_bpw_C_OnLoaded_2CAB73E745B169E67523B8912BE2691B p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "w_labeled_carousel_bpw_C", "OnLoaded_2CAB73E745B169E67523B8912BE2691B", &p, (unsigned)sizeof(p))) return;
}

void Call_w_labeled_carousel_bpw_C_OnLoaded_4D63FAC446D0843FCB4EDA97ECAC28F9(void* self, struct Object* Loaded) {
    Params::w_labeled_carousel_bpw_C_OnLoaded_4D63FAC446D0843FCB4EDA97ECAC28F9 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "w_labeled_carousel_bpw_C", "OnLoaded_4D63FAC446D0843FCB4EDA97ECAC28F9", &p, (unsigned)sizeof(p))) return;
}

void Call_w_labeled_carousel_bpw_C_OnManipulated(void* self, ECarouselManipulationType ManipType, bool Changed, int32 Value) {
    Params::w_labeled_carousel_bpw_C_OnManipulated p{};
    p.ManipType = ManipType;
    p.Changed = Changed;
    p.Value = Value;
    if (!Runtime::Exec(self, "w_labeled_carousel_bpw_C", "OnManipulated", &p, (unsigned)sizeof(p))) return;
}

void Call_w_labeled_carousel_bpw_C_PreConstruct(void* self, bool IsDesignTime) {
    Params::w_labeled_carousel_bpw_C_PreConstruct p{};
    p.IsDesignTime = IsDesignTime;
    if (!Runtime::Exec(self, "w_labeled_carousel_bpw_C", "PreConstruct", &p, (unsigned)sizeof(p))) return;
}

void Call_w_labeled_carousel_bpw_C_Update_Button_Hints_Visibility(void* self, bool bHasFocus) {
    Params::w_labeled_carousel_bpw_C_Update_Button_Hints_Visibility p{};
    p.bHasFocus = bHasFocus;
    if (!Runtime::Exec(self, "w_labeled_carousel_bpw_C", "Update Button Hints Visibility", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
