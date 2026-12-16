// Dauntless 1.14.7 — package PhoenixUMGExtensions 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "PhoenixUMGExtensions_functions.hpp"

namespace CndaunTless {
namespace Call {

bool Call_FocusButton_IsPressed(void* self) {
    Params::FocusButton_IsPressed p{};
    if (!Runtime::Exec(self, "FocusButton", "IsPressed", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_FocusButton_SetBackgroundColor(void* self, FLinearColor InBackgroundColor) {
    Params::FocusButton_SetBackgroundColor p{};
    p.InBackgroundColor = InBackgroundColor;
    if (!Runtime::Exec(self, "FocusButton", "SetBackgroundColor", &p, (unsigned)sizeof(p))) return;
}

void Call_FocusButton_SetClickMethod(void* self, TEnumAsByte<EButtonClickMethod> InClickMethod) {
    Params::FocusButton_SetClickMethod p{};
    p.InClickMethod = InClickMethod;
    if (!Runtime::Exec(self, "FocusButton", "SetClickMethod", &p, (unsigned)sizeof(p))) return;
}

void Call_FocusButton_SetColorAndOpacity(void* self, FLinearColor InColorAndOpacity) {
    Params::FocusButton_SetColorAndOpacity p{};
    p.InColorAndOpacity = InColorAndOpacity;
    if (!Runtime::Exec(self, "FocusButton", "SetColorAndOpacity", &p, (unsigned)sizeof(p))) return;
}

void Call_FocusButton_SetIsSelected(void* self, bool InSelected) {
    Params::FocusButton_SetIsSelected p{};
    p.InSelected = InSelected;
    if (!Runtime::Exec(self, "FocusButton", "SetIsSelected", &p, (unsigned)sizeof(p))) return;
}

void Call_FocusButton_SetSimulateKeyEvent(void* self, bool bSimulate) {
    Params::FocusButton_SetSimulateKeyEvent p{};
    p.bSimulate = bSimulate;
    if (!Runtime::Exec(self, "FocusButton", "SetSimulateKeyEvent", &p, (unsigned)sizeof(p))) return;
}

void Call_FocusButton_SetSimulatedKey(void* self, FKey Key) {
    Params::FocusButton_SetSimulatedKey p{};
    p.Key = Key;
    if (!Runtime::Exec(self, "FocusButton", "SetSimulatedKey", &p, (unsigned)sizeof(p))) return;
}

void Call_FocusButton_SetStyle(void* self, FFocusButtonStyle& InStyle) {
    Params::FocusButton_SetStyle p{};
    p.InStyle = InStyle;
    if (!Runtime::Exec(self, "FocusButton", "SetStyle", &p, (unsigned)sizeof(p))) return;
    InStyle = p.InStyle;
}

void Call_FocusButton_SetTouchMethod(void* self, TEnumAsByte<EButtonTouchMethod> InTouchMethod) {
    Params::FocusButton_SetTouchMethod p{};
    p.InTouchMethod = InTouchMethod;
    if (!Runtime::Exec(self, "FocusButton", "SetTouchMethod", &p, (unsigned)sizeof(p))) return;
}

void Call_FocusButtonSlot_SetHorizontalAlignment(void* self, TEnumAsByte<EHorizontalAlignment> InHorizontalAlignment) {
    Params::FocusButtonSlot_SetHorizontalAlignment p{};
    p.InHorizontalAlignment = InHorizontalAlignment;
    if (!Runtime::Exec(self, "FocusButtonSlot", "SetHorizontalAlignment", &p, (unsigned)sizeof(p))) return;
}

void Call_FocusButtonSlot_SetPadding(void* self, FMargin InPadding) {
    Params::FocusButtonSlot_SetPadding p{};
    p.InPadding = InPadding;
    if (!Runtime::Exec(self, "FocusButtonSlot", "SetPadding", &p, (unsigned)sizeof(p))) return;
}

void Call_FocusButtonSlot_SetVerticalAlignment(void* self, TEnumAsByte<EVerticalAlignment> InVerticalAlignment) {
    Params::FocusButtonSlot_SetVerticalAlignment p{};
    p.InVerticalAlignment = InVerticalAlignment;
    if (!Runtime::Exec(self, "FocusButtonSlot", "SetVerticalAlignment", &p, (unsigned)sizeof(p))) return;
}

struct SmartWrapBoxSlot* Call_SmartWrapBox_AddChildToWrapBox(void* self, struct Widget* Content) {
    Params::SmartWrapBox_AddChildToWrapBox p{};
    p.Content = Content;
    if (!Runtime::Exec(self, "SmartWrapBox", "AddChildToWrapBox", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_SmartWrapBox_SetGridSlotSize(void* self, FVector2D& InGridSlotSize) {
    Params::SmartWrapBox_SetGridSlotSize p{};
    p.InGridSlotSize = InGridSlotSize;
    if (!Runtime::Exec(self, "SmartWrapBox", "SetGridSlotSize", &p, (unsigned)sizeof(p))) return;
    InGridSlotSize = p.InGridSlotSize;
}

void Call_SmartWrapBox_SetInnerSlotPadding(void* self, FVector2D InPadding) {
    Params::SmartWrapBox_SetInnerSlotPadding p{};
    p.InPadding = InPadding;
    if (!Runtime::Exec(self, "SmartWrapBox", "SetInnerSlotPadding", &p, (unsigned)sizeof(p))) return;
}

void Call_SmartWrapBoxSlot_SetFillEmptySpace(void* self, bool InbFillEmptySpace) {
    Params::SmartWrapBoxSlot_SetFillEmptySpace p{};
    p.InbFillEmptySpace = InbFillEmptySpace;
    if (!Runtime::Exec(self, "SmartWrapBoxSlot", "SetFillEmptySpace", &p, (unsigned)sizeof(p))) return;
}

void Call_SmartWrapBoxSlot_SetFillSpanWhenLessThan(void* self, float InFillSpanWhenLessThan) {
    Params::SmartWrapBoxSlot_SetFillSpanWhenLessThan p{};
    p.InFillSpanWhenLessThan = InFillSpanWhenLessThan;
    if (!Runtime::Exec(self, "SmartWrapBoxSlot", "SetFillSpanWhenLessThan", &p, (unsigned)sizeof(p))) return;
}

void Call_SmartWrapBoxSlot_SetHorizontalAlignment(void* self, TEnumAsByte<EHorizontalAlignment> InHorizontalAlignment) {
    Params::SmartWrapBoxSlot_SetHorizontalAlignment p{};
    p.InHorizontalAlignment = InHorizontalAlignment;
    if (!Runtime::Exec(self, "SmartWrapBoxSlot", "SetHorizontalAlignment", &p, (unsigned)sizeof(p))) return;
}

void Call_SmartWrapBoxSlot_SetPadding(void* self, FMargin InPadding) {
    Params::SmartWrapBoxSlot_SetPadding p{};
    p.InPadding = InPadding;
    if (!Runtime::Exec(self, "SmartWrapBoxSlot", "SetPadding", &p, (unsigned)sizeof(p))) return;
}

void Call_SmartWrapBoxSlot_SetVerticalAlignment(void* self, TEnumAsByte<EVerticalAlignment> InVerticalAlignment) {
    Params::SmartWrapBoxSlot_SetVerticalAlignment p{};
    p.InVerticalAlignment = InVerticalAlignment;
    if (!Runtime::Exec(self, "SmartWrapBoxSlot", "SetVerticalAlignment", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
