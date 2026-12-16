// Dauntless 1.14.7 — package CoreOpenerItem_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "CoreOpenerItem_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_CoreOpenerItem_bpw_C_CanShowTooltip(void* self, bool& CanShow) {
    Params::CoreOpenerItem_bpw_C_CanShowTooltip p{};
    p.CanShow = CanShow;
    if (!Runtime::Exec(self, "CoreOpenerItem_bpw_C", "CanShowTooltip", &p, (unsigned)sizeof(p))) return;
    CanShow = p.CanShow;
}

void Call_CoreOpenerItem_bpw_C_CoreBit_ButtonPressed__DelegateSignature(void* self, FString ItemId) {
    Params::CoreOpenerItem_bpw_C_CoreBit_ButtonPressed__DelegateSignature p{};
    p.ItemId = ItemId;
    if (!Runtime::Exec(self, "CoreOpenerItem_bpw_C", "CoreBit_ButtonPressed__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_CoreOpenerItem_bpw_C_ExecuteUbergraph_CoreOpenerItem_bpw(void* self, int32 EntryPoint) {
    Params::CoreOpenerItem_bpw_C_ExecuteUbergraph_CoreOpenerItem_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "CoreOpenerItem_bpw_C", "ExecuteUbergraph_CoreOpenerItem_bpw", &p, (unsigned)sizeof(p))) return;
}

FSlateColor Call_CoreOpenerItem_bpw_C_GetBackgroundColor(void* self) {
    Params::CoreOpenerItem_bpw_C_GetBackgroundColor p{};
    if (!Runtime::Exec(self, "CoreOpenerItem_bpw_C", "GetBackgroundColor", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FText Call_CoreOpenerItem_bpw_C_GetItemCount(void* self) {
    Params::CoreOpenerItem_bpw_C_GetItemCount p{};
    if (!Runtime::Exec(self, "CoreOpenerItem_bpw_C", "GetItemCount", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FLinearColor Call_CoreOpenerItem_bpw_C_GetRarityFlameColor(void* self) {
    Params::CoreOpenerItem_bpw_C_GetRarityFlameColor p{};
    if (!Runtime::Exec(self, "CoreOpenerItem_bpw_C", "GetRarityFlameColor", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FLinearColor Call_CoreOpenerItem_bpw_C_GetShadowColor(void* self) {
    Params::CoreOpenerItem_bpw_C_GetShadowColor p{};
    if (!Runtime::Exec(self, "CoreOpenerItem_bpw_C", "GetShadowColor", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSlateColor Call_CoreOpenerItem_bpw_C_GetTextColor(void* self) {
    Params::CoreOpenerItem_bpw_C_GetTextColor p{};
    if (!Runtime::Exec(self, "CoreOpenerItem_bpw_C", "GetTextColor", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSlateColor Call_CoreOpenerItem_bpw_C_GetTextNumberColor(void* self) {
    Params::CoreOpenerItem_bpw_C_GetTextNumberColor p{};
    if (!Runtime::Exec(self, "CoreOpenerItem_bpw_C", "GetTextNumberColor", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FText Call_CoreOpenerItem_bpw_C_GetText_0(void* self) {
    Params::CoreOpenerItem_bpw_C_GetText_0 p{};
    if (!Runtime::Exec(self, "CoreOpenerItem_bpw_C", "GetText_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_CoreOpenerItem_bpw_C_GetTransitionColor(void* self, FLinearColor Base_Color, FLinearColor& TransitionColor) {
    Params::CoreOpenerItem_bpw_C_GetTransitionColor p{};
    p.Base_Color = Base_Color;
    p.TransitionColor = TransitionColor;
    if (!Runtime::Exec(self, "CoreOpenerItem_bpw_C", "GetTransitionColor", &p, (unsigned)sizeof(p))) return;
    TransitionColor = p.TransitionColor;
}

ESlateVisibility Call_CoreOpenerItem_bpw_C_GetVisibility_focus(void* self) {
    Params::CoreOpenerItem_bpw_C_GetVisibility_focus p{};
    if (!Runtime::Exec(self, "CoreOpenerItem_bpw_C", "GetVisibility_focus", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FLinearColor Call_CoreOpenerItem_bpw_C_Get_ItemIcon_ColorAndOpacity_0(void* self) {
    Params::CoreOpenerItem_bpw_C_Get_ItemIcon_ColorAndOpacity_0 p{};
    if (!Runtime::Exec(self, "CoreOpenerItem_bpw_C", "Get_ItemIcon_ColorAndOpacity_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FLinearColor Call_CoreOpenerItem_bpw_C_Get_ItemIcon_ColorAndOpacity_1(void* self) {
    Params::CoreOpenerItem_bpw_C_Get_ItemIcon_ColorAndOpacity_1 p{};
    if (!Runtime::Exec(self, "CoreOpenerItem_bpw_C", "Get_ItemIcon_ColorAndOpacity_1", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

ESlateVisibility Call_CoreOpenerItem_bpw_C_Get_ItemStack_txt_Visibility_0(void* self) {
    Params::CoreOpenerItem_bpw_C_Get_ItemStack_txt_Visibility_0 p{};
    if (!Runtime::Exec(self, "CoreOpenerItem_bpw_C", "Get_ItemStack_txt_Visibility_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_CoreOpenerItem_bpw_C_InputSwap(void* self, bool UsingGamepad) {
    Params::CoreOpenerItem_bpw_C_InputSwap p{};
    p.UsingGamepad = UsingGamepad;
    if (!Runtime::Exec(self, "CoreOpenerItem_bpw_C", "InputSwap", &p, (unsigned)sizeof(p))) return;
}

void Call_CoreOpenerItem_bpw_C_OnAnimationFinished(void* self, struct WidgetAnimation* Animation) {
    Params::CoreOpenerItem_bpw_C_OnAnimationFinished p{};
    p.Animation = Animation;
    if (!Runtime::Exec(self, "CoreOpenerItem_bpw_C", "OnAnimationFinished", &p, (unsigned)sizeof(p))) return;
}

FEventReply Call_CoreOpenerItem_bpw_C_OnFocusReceived(void* self, FGeometry MyGeometry, FFocusEvent InFocusEvent) {
    Params::CoreOpenerItem_bpw_C_OnFocusReceived p{};
    p.MyGeometry = MyGeometry;
    p.InFocusEvent = InFocusEvent;
    if (!Runtime::Exec(self, "CoreOpenerItem_bpw_C", "OnFocusReceived", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_CoreOpenerItem_bpw_C_OnLoaded_6A932694488FC586D225B48ADCA72CA1(void* self, struct Object* Loaded) {
    Params::CoreOpenerItem_bpw_C_OnLoaded_6A932694488FC586D225B48ADCA72CA1 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "CoreOpenerItem_bpw_C", "OnLoaded_6A932694488FC586D225B48ADCA72CA1", &p, (unsigned)sizeof(p))) return;
}

void Call_CoreOpenerItem_bpw_C_Open_IndividualOpen(void* self, FString String) {
    Params::CoreOpenerItem_bpw_C_Open_IndividualOpen p{};
    p.String = String;
    if (!Runtime::Exec(self, "CoreOpenerItem_bpw_C", "Open_IndividualOpen", &p, (unsigned)sizeof(p))) return;
}

void Call_CoreOpenerItem_bpw_C_FocusSwitch(void* self) {
    Runtime::Exec(self, "CoreOpenerItem_bpw_C", "FocusSwitch", nullptr, 0);
}

void Call_CoreOpenerItem_bpw_C_IdleAnim(void* self) {
    Runtime::Exec(self, "CoreOpenerItem_bpw_C", "IdleAnim", nullptr, 0);
}

void Call_CoreOpenerItem_bpw_C_OnCoreOpened(void* self) {
    Runtime::Exec(self, "CoreOpenerItem_bpw_C", "OnCoreOpened", nullptr, 0);
}

void Call_CoreOpenerItem_bpw_C_OpenAll_openbit(void* self) {
    Runtime::Exec(self, "CoreOpenerItem_bpw_C", "OpenAll_openbit", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
