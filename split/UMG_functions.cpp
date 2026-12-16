// Dauntless 1.14.7 — package UMG 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "UMG_functions.hpp"

namespace CndaunTless {
namespace Call {

struct AsyncTaskDownloadImage* Call_AsyncTaskDownloadImage_DownloadImage(void* self, FString URL, struct Texture2DDynamic* InTexture) {
    Params::AsyncTaskDownloadImage_DownloadImage p{};
    p.URL = URL;
    p.InTexture = InTexture;
    if (!Runtime::Exec(self, "AsyncTaskDownloadImage", "DownloadImage", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_BackgroundBlur_SetApplyAlphaToBlur(void* self, bool bInApplyAlphaToBlur) {
    Params::BackgroundBlur_SetApplyAlphaToBlur p{};
    p.bInApplyAlphaToBlur = bInApplyAlphaToBlur;
    if (!Runtime::Exec(self, "BackgroundBlur", "SetApplyAlphaToBlur", &p, (unsigned)sizeof(p))) return;
}

void Call_BackgroundBlur_SetBlurRadius(void* self, int32 InBlurRadius) {
    Params::BackgroundBlur_SetBlurRadius p{};
    p.InBlurRadius = InBlurRadius;
    if (!Runtime::Exec(self, "BackgroundBlur", "SetBlurRadius", &p, (unsigned)sizeof(p))) return;
}

void Call_BackgroundBlur_SetBlurStrength(void* self, float InStrength) {
    Params::BackgroundBlur_SetBlurStrength p{};
    p.InStrength = InStrength;
    if (!Runtime::Exec(self, "BackgroundBlur", "SetBlurStrength", &p, (unsigned)sizeof(p))) return;
}

void Call_BackgroundBlur_SetHorizontalAlignment(void* self, TEnumAsByte<EHorizontalAlignment> InHorizontalAlignment) {
    Params::BackgroundBlur_SetHorizontalAlignment p{};
    p.InHorizontalAlignment = InHorizontalAlignment;
    if (!Runtime::Exec(self, "BackgroundBlur", "SetHorizontalAlignment", &p, (unsigned)sizeof(p))) return;
}

void Call_BackgroundBlur_SetLowQualityFallbackBrush(void* self, FSlateBrush& InBrush) {
    Params::BackgroundBlur_SetLowQualityFallbackBrush p{};
    p.InBrush = InBrush;
    if (!Runtime::Exec(self, "BackgroundBlur", "SetLowQualityFallbackBrush", &p, (unsigned)sizeof(p))) return;
    InBrush = p.InBrush;
}

void Call_BackgroundBlur_SetPadding(void* self, FMargin InPadding) {
    Params::BackgroundBlur_SetPadding p{};
    p.InPadding = InPadding;
    if (!Runtime::Exec(self, "BackgroundBlur", "SetPadding", &p, (unsigned)sizeof(p))) return;
}

void Call_BackgroundBlur_SetVerticalAlignment(void* self, TEnumAsByte<EVerticalAlignment> InVerticalAlignment) {
    Params::BackgroundBlur_SetVerticalAlignment p{};
    p.InVerticalAlignment = InVerticalAlignment;
    if (!Runtime::Exec(self, "BackgroundBlur", "SetVerticalAlignment", &p, (unsigned)sizeof(p))) return;
}

void Call_BackgroundBlurSlot_SetHorizontalAlignment(void* self, TEnumAsByte<EHorizontalAlignment> InHorizontalAlignment) {
    Params::BackgroundBlurSlot_SetHorizontalAlignment p{};
    p.InHorizontalAlignment = InHorizontalAlignment;
    if (!Runtime::Exec(self, "BackgroundBlurSlot", "SetHorizontalAlignment", &p, (unsigned)sizeof(p))) return;
}

void Call_BackgroundBlurSlot_SetPadding(void* self, FMargin InPadding) {
    Params::BackgroundBlurSlot_SetPadding p{};
    p.InPadding = InPadding;
    if (!Runtime::Exec(self, "BackgroundBlurSlot", "SetPadding", &p, (unsigned)sizeof(p))) return;
}

void Call_BackgroundBlurSlot_SetVerticalAlignment(void* self, TEnumAsByte<EVerticalAlignment> InVerticalAlignment) {
    Params::BackgroundBlurSlot_SetVerticalAlignment p{};
    p.InVerticalAlignment = InVerticalAlignment;
    if (!Runtime::Exec(self, "BackgroundBlurSlot", "SetVerticalAlignment", &p, (unsigned)sizeof(p))) return;
}

bool Call_BoolBinding_GetValue(void* self) {
    Params::BoolBinding_GetValue p{};
    if (!Runtime::Exec(self, "BoolBinding", "GetValue", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

struct MaterialInstanceDynamic* Call_Border_GetDynamicMaterial(void* self) {
    Params::Border_GetDynamicMaterial p{};
    if (!Runtime::Exec(self, "Border", "GetDynamicMaterial", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_Border_SetBrush(void* self, FSlateBrush& InBrush) {
    Params::Border_SetBrush p{};
    p.InBrush = InBrush;
    if (!Runtime::Exec(self, "Border", "SetBrush", &p, (unsigned)sizeof(p))) return;
    InBrush = p.InBrush;
}

void Call_Border_SetBrushColor(void* self, FLinearColor InBrushColor) {
    Params::Border_SetBrushColor p{};
    p.InBrushColor = InBrushColor;
    if (!Runtime::Exec(self, "Border", "SetBrushColor", &p, (unsigned)sizeof(p))) return;
}

void Call_Border_SetBrushFromAsset(void* self, struct SlateBrushAsset* Asset) {
    Params::Border_SetBrushFromAsset p{};
    p.Asset = Asset;
    if (!Runtime::Exec(self, "Border", "SetBrushFromAsset", &p, (unsigned)sizeof(p))) return;
}

void Call_Border_SetBrushFromMaterial(void* self, struct MaterialInterface* Material) {
    Params::Border_SetBrushFromMaterial p{};
    p.Material = Material;
    if (!Runtime::Exec(self, "Border", "SetBrushFromMaterial", &p, (unsigned)sizeof(p))) return;
}

void Call_Border_SetBrushFromTexture(void* self, struct Texture2D* Texture) {
    Params::Border_SetBrushFromTexture p{};
    p.Texture = Texture;
    if (!Runtime::Exec(self, "Border", "SetBrushFromTexture", &p, (unsigned)sizeof(p))) return;
}

void Call_Border_SetContentColorAndOpacity(void* self, FLinearColor InContentColorAndOpacity) {
    Params::Border_SetContentColorAndOpacity p{};
    p.InContentColorAndOpacity = InContentColorAndOpacity;
    if (!Runtime::Exec(self, "Border", "SetContentColorAndOpacity", &p, (unsigned)sizeof(p))) return;
}

void Call_Border_SetDesiredSizeScale(void* self, FVector2D InScale) {
    Params::Border_SetDesiredSizeScale p{};
    p.InScale = InScale;
    if (!Runtime::Exec(self, "Border", "SetDesiredSizeScale", &p, (unsigned)sizeof(p))) return;
}

void Call_Border_SetHorizontalAlignment(void* self, TEnumAsByte<EHorizontalAlignment> InHorizontalAlignment) {
    Params::Border_SetHorizontalAlignment p{};
    p.InHorizontalAlignment = InHorizontalAlignment;
    if (!Runtime::Exec(self, "Border", "SetHorizontalAlignment", &p, (unsigned)sizeof(p))) return;
}

void Call_Border_SetPadding(void* self, FMargin InPadding) {
    Params::Border_SetPadding p{};
    p.InPadding = InPadding;
    if (!Runtime::Exec(self, "Border", "SetPadding", &p, (unsigned)sizeof(p))) return;
}

void Call_Border_SetVerticalAlignment(void* self, TEnumAsByte<EVerticalAlignment> InVerticalAlignment) {
    Params::Border_SetVerticalAlignment p{};
    p.InVerticalAlignment = InVerticalAlignment;
    if (!Runtime::Exec(self, "Border", "SetVerticalAlignment", &p, (unsigned)sizeof(p))) return;
}

void Call_BorderSlot_SetHorizontalAlignment(void* self, TEnumAsByte<EHorizontalAlignment> InHorizontalAlignment) {
    Params::BorderSlot_SetHorizontalAlignment p{};
    p.InHorizontalAlignment = InHorizontalAlignment;
    if (!Runtime::Exec(self, "BorderSlot", "SetHorizontalAlignment", &p, (unsigned)sizeof(p))) return;
}

void Call_BorderSlot_SetPadding(void* self, FMargin InPadding) {
    Params::BorderSlot_SetPadding p{};
    p.InPadding = InPadding;
    if (!Runtime::Exec(self, "BorderSlot", "SetPadding", &p, (unsigned)sizeof(p))) return;
}

void Call_BorderSlot_SetVerticalAlignment(void* self, TEnumAsByte<EVerticalAlignment> InVerticalAlignment) {
    Params::BorderSlot_SetVerticalAlignment p{};
    p.InVerticalAlignment = InVerticalAlignment;
    if (!Runtime::Exec(self, "BorderSlot", "SetVerticalAlignment", &p, (unsigned)sizeof(p))) return;
}

FSlateBrush Call_BrushBinding_GetValue(void* self) {
    Params::BrushBinding_GetValue p{};
    if (!Runtime::Exec(self, "BrushBinding", "GetValue", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_Button_IsPressed(void* self) {
    Params::Button_IsPressed p{};
    if (!Runtime::Exec(self, "Button", "IsPressed", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_Button_SetBackgroundColor(void* self, FLinearColor InBackgroundColor) {
    Params::Button_SetBackgroundColor p{};
    p.InBackgroundColor = InBackgroundColor;
    if (!Runtime::Exec(self, "Button", "SetBackgroundColor", &p, (unsigned)sizeof(p))) return;
}

void Call_Button_SetClickMethod(void* self, TEnumAsByte<EButtonClickMethod> InClickMethod) {
    Params::Button_SetClickMethod p{};
    p.InClickMethod = InClickMethod;
    if (!Runtime::Exec(self, "Button", "SetClickMethod", &p, (unsigned)sizeof(p))) return;
}

void Call_Button_SetColorAndOpacity(void* self, FLinearColor InColorAndOpacity) {
    Params::Button_SetColorAndOpacity p{};
    p.InColorAndOpacity = InColorAndOpacity;
    if (!Runtime::Exec(self, "Button", "SetColorAndOpacity", &p, (unsigned)sizeof(p))) return;
}

void Call_Button_SetPressMethod(void* self, TEnumAsByte<EButtonPressMethod> InPressMethod) {
    Params::Button_SetPressMethod p{};
    p.InPressMethod = InPressMethod;
    if (!Runtime::Exec(self, "Button", "SetPressMethod", &p, (unsigned)sizeof(p))) return;
}

void Call_Button_SetStyle(void* self, FButtonStyle& InStyle) {
    Params::Button_SetStyle p{};
    p.InStyle = InStyle;
    if (!Runtime::Exec(self, "Button", "SetStyle", &p, (unsigned)sizeof(p))) return;
    InStyle = p.InStyle;
}

void Call_Button_SetTouchMethod(void* self, TEnumAsByte<EButtonTouchMethod> InTouchMethod) {
    Params::Button_SetTouchMethod p{};
    p.InTouchMethod = InTouchMethod;
    if (!Runtime::Exec(self, "Button", "SetTouchMethod", &p, (unsigned)sizeof(p))) return;
}

void Call_ButtonSlot_SetHorizontalAlignment(void* self, TEnumAsByte<EHorizontalAlignment> InHorizontalAlignment) {
    Params::ButtonSlot_SetHorizontalAlignment p{};
    p.InHorizontalAlignment = InHorizontalAlignment;
    if (!Runtime::Exec(self, "ButtonSlot", "SetHorizontalAlignment", &p, (unsigned)sizeof(p))) return;
}

void Call_ButtonSlot_SetPadding(void* self, FMargin InPadding) {
    Params::ButtonSlot_SetPadding p{};
    p.InPadding = InPadding;
    if (!Runtime::Exec(self, "ButtonSlot", "SetPadding", &p, (unsigned)sizeof(p))) return;
}

void Call_ButtonSlot_SetVerticalAlignment(void* self, TEnumAsByte<EVerticalAlignment> InVerticalAlignment) {
    Params::ButtonSlot_SetVerticalAlignment p{};
    p.InVerticalAlignment = InVerticalAlignment;
    if (!Runtime::Exec(self, "ButtonSlot", "SetVerticalAlignment", &p, (unsigned)sizeof(p))) return;
}

struct CanvasPanelSlot* Call_CanvasPanel_AddChildToCanvas(void* self, struct Widget* Content) {
    Params::CanvasPanel_AddChildToCanvas p{};
    p.Content = Content;
    if (!Runtime::Exec(self, "CanvasPanel", "AddChildToCanvas", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FVector2D Call_CanvasPanelSlot_GetAlignment(void* self) {
    Params::CanvasPanelSlot_GetAlignment p{};
    if (!Runtime::Exec(self, "CanvasPanelSlot", "GetAlignment", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FAnchors Call_CanvasPanelSlot_GetAnchors(void* self) {
    Params::CanvasPanelSlot_GetAnchors p{};
    if (!Runtime::Exec(self, "CanvasPanelSlot", "GetAnchors", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_CanvasPanelSlot_GetAutoSize(void* self) {
    Params::CanvasPanelSlot_GetAutoSize p{};
    if (!Runtime::Exec(self, "CanvasPanelSlot", "GetAutoSize", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

FAnchorData Call_CanvasPanelSlot_GetLayout(void* self) {
    Params::CanvasPanelSlot_GetLayout p{};
    if (!Runtime::Exec(self, "CanvasPanelSlot", "GetLayout", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FMargin Call_CanvasPanelSlot_GetOffsets(void* self) {
    Params::CanvasPanelSlot_GetOffsets p{};
    if (!Runtime::Exec(self, "CanvasPanelSlot", "GetOffsets", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FVector2D Call_CanvasPanelSlot_GetPosition(void* self) {
    Params::CanvasPanelSlot_GetPosition p{};
    if (!Runtime::Exec(self, "CanvasPanelSlot", "GetPosition", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FVector2D Call_CanvasPanelSlot_GetSize(void* self) {
    Params::CanvasPanelSlot_GetSize p{};
    if (!Runtime::Exec(self, "CanvasPanelSlot", "GetSize", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_CanvasPanelSlot_GetZOrder(void* self) {
    Params::CanvasPanelSlot_GetZOrder p{};
    if (!Runtime::Exec(self, "CanvasPanelSlot", "GetZOrder", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_CanvasPanelSlot_SetAlignment(void* self, FVector2D InAlignment) {
    Params::CanvasPanelSlot_SetAlignment p{};
    p.InAlignment = InAlignment;
    if (!Runtime::Exec(self, "CanvasPanelSlot", "SetAlignment", &p, (unsigned)sizeof(p))) return;
}

void Call_CanvasPanelSlot_SetAnchors(void* self, FAnchors InAnchors) {
    Params::CanvasPanelSlot_SetAnchors p{};
    p.InAnchors = InAnchors;
    if (!Runtime::Exec(self, "CanvasPanelSlot", "SetAnchors", &p, (unsigned)sizeof(p))) return;
}

void Call_CanvasPanelSlot_SetAutoSize(void* self, bool InbAutoSize) {
    Params::CanvasPanelSlot_SetAutoSize p{};
    p.InbAutoSize = InbAutoSize;
    if (!Runtime::Exec(self, "CanvasPanelSlot", "SetAutoSize", &p, (unsigned)sizeof(p))) return;
}

void Call_CanvasPanelSlot_SetLayout(void* self, FAnchorData& InLayoutData) {
    Params::CanvasPanelSlot_SetLayout p{};
    p.InLayoutData = InLayoutData;
    if (!Runtime::Exec(self, "CanvasPanelSlot", "SetLayout", &p, (unsigned)sizeof(p))) return;
    InLayoutData = p.InLayoutData;
}

void Call_CanvasPanelSlot_SetMaximum(void* self, FVector2D InMaximumAnchors) {
    Params::CanvasPanelSlot_SetMaximum p{};
    p.InMaximumAnchors = InMaximumAnchors;
    if (!Runtime::Exec(self, "CanvasPanelSlot", "SetMaximum", &p, (unsigned)sizeof(p))) return;
}

void Call_CanvasPanelSlot_SetMinimum(void* self, FVector2D InMinimumAnchors) {
    Params::CanvasPanelSlot_SetMinimum p{};
    p.InMinimumAnchors = InMinimumAnchors;
    if (!Runtime::Exec(self, "CanvasPanelSlot", "SetMinimum", &p, (unsigned)sizeof(p))) return;
}

void Call_CanvasPanelSlot_SetOffsets(void* self, FMargin InOffset) {
    Params::CanvasPanelSlot_SetOffsets p{};
    p.InOffset = InOffset;
    if (!Runtime::Exec(self, "CanvasPanelSlot", "SetOffsets", &p, (unsigned)sizeof(p))) return;
}

void Call_CanvasPanelSlot_SetPosition(void* self, FVector2D InPosition) {
    Params::CanvasPanelSlot_SetPosition p{};
    p.InPosition = InPosition;
    if (!Runtime::Exec(self, "CanvasPanelSlot", "SetPosition", &p, (unsigned)sizeof(p))) return;
}

void Call_CanvasPanelSlot_SetSize(void* self, FVector2D InSize) {
    Params::CanvasPanelSlot_SetSize p{};
    p.InSize = InSize;
    if (!Runtime::Exec(self, "CanvasPanelSlot", "SetSize", &p, (unsigned)sizeof(p))) return;
}

void Call_CanvasPanelSlot_SetZOrder(void* self, int32 InZOrder) {
    Params::CanvasPanelSlot_SetZOrder p{};
    p.InZOrder = InZOrder;
    if (!Runtime::Exec(self, "CanvasPanelSlot", "SetZOrder", &p, (unsigned)sizeof(p))) return;
}

ECheckBoxState Call_CheckBox_GetCheckedState(void* self) {
    Params::CheckBox_GetCheckedState p{};
    if (!Runtime::Exec(self, "CheckBox", "GetCheckedState", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_CheckBox_IsChecked(void* self) {
    Params::CheckBox_IsChecked p{};
    if (!Runtime::Exec(self, "CheckBox", "IsChecked", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_CheckBox_IsPressed(void* self) {
    Params::CheckBox_IsPressed p{};
    if (!Runtime::Exec(self, "CheckBox", "IsPressed", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_CheckBox_SetCheckedState(void* self, ECheckBoxState InCheckedState) {
    Params::CheckBox_SetCheckedState p{};
    p.InCheckedState = InCheckedState;
    if (!Runtime::Exec(self, "CheckBox", "SetCheckedState", &p, (unsigned)sizeof(p))) return;
}

void Call_CheckBox_SetClickMethod(void* self, TEnumAsByte<EButtonClickMethod> InClickMethod) {
    Params::CheckBox_SetClickMethod p{};
    p.InClickMethod = InClickMethod;
    if (!Runtime::Exec(self, "CheckBox", "SetClickMethod", &p, (unsigned)sizeof(p))) return;
}

void Call_CheckBox_SetIsChecked(void* self, bool InIsChecked) {
    Params::CheckBox_SetIsChecked p{};
    p.InIsChecked = InIsChecked;
    if (!Runtime::Exec(self, "CheckBox", "SetIsChecked", &p, (unsigned)sizeof(p))) return;
}

void Call_CheckBox_SetPressMethod(void* self, TEnumAsByte<EButtonPressMethod> InPressMethod) {
    Params::CheckBox_SetPressMethod p{};
    p.InPressMethod = InPressMethod;
    if (!Runtime::Exec(self, "CheckBox", "SetPressMethod", &p, (unsigned)sizeof(p))) return;
}

void Call_CheckBox_SetTouchMethod(void* self, TEnumAsByte<EButtonTouchMethod> InTouchMethod) {
    Params::CheckBox_SetTouchMethod p{};
    p.InTouchMethod = InTouchMethod;
    if (!Runtime::Exec(self, "CheckBox", "SetTouchMethod", &p, (unsigned)sizeof(p))) return;
}

ECheckBoxState Call_CheckedStateBinding_GetValue(void* self) {
    Params::CheckedStateBinding_GetValue p{};
    if (!Runtime::Exec(self, "CheckedStateBinding", "GetValue", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_CircularThrobber_SetNumberOfPieces(void* self, int32 InNumberOfPieces) {
    Params::CircularThrobber_SetNumberOfPieces p{};
    p.InNumberOfPieces = InNumberOfPieces;
    if (!Runtime::Exec(self, "CircularThrobber", "SetNumberOfPieces", &p, (unsigned)sizeof(p))) return;
}

void Call_CircularThrobber_SetPeriod(void* self, float InPeriod) {
    Params::CircularThrobber_SetPeriod p{};
    p.InPeriod = InPeriod;
    if (!Runtime::Exec(self, "CircularThrobber", "SetPeriod", &p, (unsigned)sizeof(p))) return;
}

void Call_CircularThrobber_SetRadius(void* self, float InRadius) {
    Params::CircularThrobber_SetRadius p{};
    p.InRadius = InRadius;
    if (!Runtime::Exec(self, "CircularThrobber", "SetRadius", &p, (unsigned)sizeof(p))) return;
}

FLinearColor Call_ColorBinding_GetLinearValue(void* self) {
    Params::ColorBinding_GetLinearValue p{};
    if (!Runtime::Exec(self, "ColorBinding", "GetLinearValue", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSlateColor Call_ColorBinding_GetSlateValue(void* self) {
    Params::ColorBinding_GetSlateValue p{};
    if (!Runtime::Exec(self, "ColorBinding", "GetSlateValue", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_ComboBoxString_AddOption(void* self, FString Option) {
    Params::ComboBoxString_AddOption p{};
    p.Option = Option;
    if (!Runtime::Exec(self, "ComboBoxString", "AddOption", &p, (unsigned)sizeof(p))) return;
}

int32 Call_ComboBoxString_FindOptionIndex(void* self, FString Option) {
    Params::ComboBoxString_FindOptionIndex p{};
    p.Option = Option;
    if (!Runtime::Exec(self, "ComboBoxString", "FindOptionIndex", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FString Call_ComboBoxString_GetOptionAtIndex(void* self, int32 Index) {
    Params::ComboBoxString_GetOptionAtIndex p{};
    p.Index = Index;
    if (!Runtime::Exec(self, "ComboBoxString", "GetOptionAtIndex", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_ComboBoxString_GetOptionCount(void* self) {
    Params::ComboBoxString_GetOptionCount p{};
    if (!Runtime::Exec(self, "ComboBoxString", "GetOptionCount", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_ComboBoxString_GetSelectedIndex(void* self) {
    Params::ComboBoxString_GetSelectedIndex p{};
    if (!Runtime::Exec(self, "ComboBoxString", "GetSelectedIndex", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FString Call_ComboBoxString_GetSelectedOption(void* self) {
    Params::ComboBoxString_GetSelectedOption p{};
    if (!Runtime::Exec(self, "ComboBoxString", "GetSelectedOption", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_ComboBoxString_GetSelectedOptionIndex(void* self) {
    Params::ComboBoxString_GetSelectedOptionIndex p{};
    if (!Runtime::Exec(self, "ComboBoxString", "GetSelectedOptionIndex", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_ComboBoxString_IsOpen(void* self) {
    Params::ComboBoxString_IsOpen p{};
    if (!Runtime::Exec(self, "ComboBoxString", "IsOpen", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_ComboBoxString_OnSelectionChangedEvent__DelegateSignature(void* self, FString SelectedItem, TEnumAsByte<ESelectInfo> SelectionType) {
    Params::ComboBoxString_OnSelectionChangedEvent__DelegateSignature p{};
    p.SelectedItem = SelectedItem;
    p.SelectionType = SelectionType;
    if (!Runtime::Exec(self, "ComboBoxString", "OnSelectionChangedEvent__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

bool Call_ComboBoxString_RemoveOption(void* self, FString Option) {
    Params::ComboBoxString_RemoveOption p{};
    p.Option = Option;
    if (!Runtime::Exec(self, "ComboBoxString", "RemoveOption", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_ComboBoxString_SetSelectedIndex(void* self, int32 Index) {
    Params::ComboBoxString_SetSelectedIndex p{};
    p.Index = Index;
    if (!Runtime::Exec(self, "ComboBoxString", "SetSelectedIndex", &p, (unsigned)sizeof(p))) return;
}

void Call_ComboBoxString_SetSelectedOption(void* self, FString Option) {
    Params::ComboBoxString_SetSelectedOption p{};
    p.Option = Option;
    if (!Runtime::Exec(self, "ComboBoxString", "SetSelectedOption", &p, (unsigned)sizeof(p))) return;
}

struct Widget* Call_ContentWidget_GetContent(void* self) {
    Params::ContentWidget_GetContent p{};
    if (!Runtime::Exec(self, "ContentWidget", "GetContent", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct PanelSlot* Call_ContentWidget_GetContentSlot(void* self) {
    Params::ContentWidget_GetContentSlot p{};
    if (!Runtime::Exec(self, "ContentWidget", "GetContentSlot", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct PanelSlot* Call_ContentWidget_SetContent(void* self, struct Widget* Content) {
    Params::ContentWidget_SetContent p{};
    p.Content = Content;
    if (!Runtime::Exec(self, "ContentWidget", "SetContent", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_DragDropOperation_DragCancelled(void* self, FPointerEvent& PointerEvent) {
    Params::DragDropOperation_DragCancelled p{};
    p.PointerEvent = PointerEvent;
    if (!Runtime::Exec(self, "DragDropOperation", "DragCancelled", &p, (unsigned)sizeof(p))) return;
    PointerEvent = p.PointerEvent;
}

void Call_DragDropOperation_Dragged(void* self, FPointerEvent& PointerEvent) {
    Params::DragDropOperation_Dragged p{};
    p.PointerEvent = PointerEvent;
    if (!Runtime::Exec(self, "DragDropOperation", "Dragged", &p, (unsigned)sizeof(p))) return;
    PointerEvent = p.PointerEvent;
}

void Call_DragDropOperation_Drop(void* self, FPointerEvent& PointerEvent) {
    Params::DragDropOperation_Drop p{};
    p.PointerEvent = PointerEvent;
    if (!Runtime::Exec(self, "DragDropOperation", "Drop", &p, (unsigned)sizeof(p))) return;
    PointerEvent = p.PointerEvent;
}

struct UserWidget* Call_DynamicEntryBox_BP_CreateEntry(void* self) {
    Params::DynamicEntryBox_BP_CreateEntry p{};
    if (!Runtime::Exec(self, "DynamicEntryBox", "BP_CreateEntry", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct UserWidget* Call_DynamicEntryBox_BP_CreateEntryOfClass(void* self, struct UClass* EntryClass) {
    Params::DynamicEntryBox_BP_CreateEntryOfClass p{};
    p.EntryClass = EntryClass;
    if (!Runtime::Exec(self, "DynamicEntryBox", "BP_CreateEntryOfClass", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_DynamicEntryBox_RemoveEntry(void* self, struct UserWidget* EntryWidget) {
    Params::DynamicEntryBox_RemoveEntry p{};
    p.EntryWidget = EntryWidget;
    if (!Runtime::Exec(self, "DynamicEntryBox", "RemoveEntry", &p, (unsigned)sizeof(p))) return;
}

void Call_DynamicEntryBox_Reset(void* self, bool bDeleteWidgets) {
    Params::DynamicEntryBox_Reset p{};
    p.bDeleteWidgets = bDeleteWidgets;
    if (!Runtime::Exec(self, "DynamicEntryBox", "Reset", &p, (unsigned)sizeof(p))) return;
}

TArray<UserWidget*> Call_DynamicEntryBoxBase_GetAllEntries(void* self) {
    Params::DynamicEntryBoxBase_GetAllEntries p{};
    if (!Runtime::Exec(self, "DynamicEntryBoxBase", "GetAllEntries", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_DynamicEntryBoxBase_GetNumEntries(void* self) {
    Params::DynamicEntryBoxBase_GetNumEntries p{};
    if (!Runtime::Exec(self, "DynamicEntryBoxBase", "GetNumEntries", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_DynamicEntryBoxBase_SetEntrySpacing(void* self, FVector2D& InEntrySpacing) {
    Params::DynamicEntryBoxBase_SetEntrySpacing p{};
    p.InEntrySpacing = InEntrySpacing;
    if (!Runtime::Exec(self, "DynamicEntryBoxBase", "SetEntrySpacing", &p, (unsigned)sizeof(p))) return;
    InEntrySpacing = p.InEntrySpacing;
}

void Call_DynamicEntryBoxBase_SetRadialSettings(void* self, FRadialBoxSettings& InSettings) {
    Params::DynamicEntryBoxBase_SetRadialSettings p{};
    p.InSettings = InSettings;
    if (!Runtime::Exec(self, "DynamicEntryBoxBase", "SetRadialSettings", &p, (unsigned)sizeof(p))) return;
    InSettings = p.InSettings;
}

FText Call_EditableText_GetText(void* self) {
    Params::EditableText_GetText p{};
    if (!Runtime::Exec(self, "EditableText", "GetText", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_EditableText_OnEditableTextChangedEvent__DelegateSignature(void* self, FText& Text) {
    Params::EditableText_OnEditableTextChangedEvent__DelegateSignature p{};
    p.Text = Text;
    if (!Runtime::Exec(self, "EditableText", "OnEditableTextChangedEvent__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    Text = p.Text;
}

void Call_EditableText_OnEditableTextCommittedEvent__DelegateSignature(void* self, FText& Text, TEnumAsByte<ETextCommit> CommitMethod) {
    Params::EditableText_OnEditableTextCommittedEvent__DelegateSignature p{};
    p.Text = Text;
    p.CommitMethod = CommitMethod;
    if (!Runtime::Exec(self, "EditableText", "OnEditableTextCommittedEvent__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    Text = p.Text;
}

void Call_EditableText_SetHintText(void* self, FText InHintText) {
    Params::EditableText_SetHintText p{};
    p.InHintText = InHintText;
    if (!Runtime::Exec(self, "EditableText", "SetHintText", &p, (unsigned)sizeof(p))) return;
}

void Call_EditableText_SetIsPassword(void* self, bool InbIsPassword) {
    Params::EditableText_SetIsPassword p{};
    p.InbIsPassword = InbIsPassword;
    if (!Runtime::Exec(self, "EditableText", "SetIsPassword", &p, (unsigned)sizeof(p))) return;
}

void Call_EditableText_SetIsReadOnly(void* self, bool InbIsReadyOnly) {
    Params::EditableText_SetIsReadOnly p{};
    p.InbIsReadyOnly = InbIsReadyOnly;
    if (!Runtime::Exec(self, "EditableText", "SetIsReadOnly", &p, (unsigned)sizeof(p))) return;
}

void Call_EditableText_SetJustification(void* self, TEnumAsByte<ETextJustify> InJustification) {
    Params::EditableText_SetJustification p{};
    p.InJustification = InJustification;
    if (!Runtime::Exec(self, "EditableText", "SetJustification", &p, (unsigned)sizeof(p))) return;
}

void Call_EditableText_SetText(void* self, FText InText) {
    Params::EditableText_SetText p{};
    p.InText = InText;
    if (!Runtime::Exec(self, "EditableText", "SetText", &p, (unsigned)sizeof(p))) return;
}

FText Call_EditableTextBox_GetText(void* self) {
    Params::EditableTextBox_GetText p{};
    if (!Runtime::Exec(self, "EditableTextBox", "GetText", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_EditableTextBox_HasError(void* self) {
    Params::EditableTextBox_HasError p{};
    if (!Runtime::Exec(self, "EditableTextBox", "HasError", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_EditableTextBox_OnEditableTextBoxChangedEvent__DelegateSignature(void* self, FText& Text) {
    Params::EditableTextBox_OnEditableTextBoxChangedEvent__DelegateSignature p{};
    p.Text = Text;
    if (!Runtime::Exec(self, "EditableTextBox", "OnEditableTextBoxChangedEvent__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    Text = p.Text;
}

void Call_EditableTextBox_OnEditableTextBoxCommittedEvent__DelegateSignature(void* self, FText& Text, TEnumAsByte<ETextCommit> CommitMethod) {
    Params::EditableTextBox_OnEditableTextBoxCommittedEvent__DelegateSignature p{};
    p.Text = Text;
    p.CommitMethod = CommitMethod;
    if (!Runtime::Exec(self, "EditableTextBox", "OnEditableTextBoxCommittedEvent__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    Text = p.Text;
}

void Call_EditableTextBox_SetError(void* self, FText InError) {
    Params::EditableTextBox_SetError p{};
    p.InError = InError;
    if (!Runtime::Exec(self, "EditableTextBox", "SetError", &p, (unsigned)sizeof(p))) return;
}

void Call_EditableTextBox_SetHintText(void* self, FText InText) {
    Params::EditableTextBox_SetHintText p{};
    p.InText = InText;
    if (!Runtime::Exec(self, "EditableTextBox", "SetHintText", &p, (unsigned)sizeof(p))) return;
}

void Call_EditableTextBox_SetIsPassword(void* self, bool bIsPassword) {
    Params::EditableTextBox_SetIsPassword p{};
    p.bIsPassword = bIsPassword;
    if (!Runtime::Exec(self, "EditableTextBox", "SetIsPassword", &p, (unsigned)sizeof(p))) return;
}

void Call_EditableTextBox_SetIsReadOnly(void* self, bool bReadOnly) {
    Params::EditableTextBox_SetIsReadOnly p{};
    p.bReadOnly = bReadOnly;
    if (!Runtime::Exec(self, "EditableTextBox", "SetIsReadOnly", &p, (unsigned)sizeof(p))) return;
}

void Call_EditableTextBox_SetJustification(void* self, TEnumAsByte<ETextJustify> InJustification) {
    Params::EditableTextBox_SetJustification p{};
    p.InJustification = InJustification;
    if (!Runtime::Exec(self, "EditableTextBox", "SetJustification", &p, (unsigned)sizeof(p))) return;
}

void Call_EditableTextBox_SetText(void* self, FText InText) {
    Params::EditableTextBox_SetText p{};
    p.InText = InText;
    if (!Runtime::Exec(self, "EditableTextBox", "SetText", &p, (unsigned)sizeof(p))) return;
}

void Call_EditableTextBox_ShowVirtualKeyboard(void* self, int32 UserIndex) {
    Params::EditableTextBox_ShowVirtualKeyboard p{};
    p.UserIndex = UserIndex;
    if (!Runtime::Exec(self, "EditableTextBox", "ShowVirtualKeyboard", &p, (unsigned)sizeof(p))) return;
}

bool Call_ExpandableArea_GetIsExpanded(void* self) {
    Params::ExpandableArea_GetIsExpanded p{};
    if (!Runtime::Exec(self, "ExpandableArea", "GetIsExpanded", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_ExpandableArea_SetIsExpanded(void* self, bool IsExpanded) {
    Params::ExpandableArea_SetIsExpanded p{};
    p.IsExpanded = IsExpanded;
    if (!Runtime::Exec(self, "ExpandableArea", "SetIsExpanded", &p, (unsigned)sizeof(p))) return;
}

void Call_ExpandableArea_SetIsExpanded_Animated(void* self, bool IsExpanded) {
    Params::ExpandableArea_SetIsExpanded_Animated p{};
    p.IsExpanded = IsExpanded;
    if (!Runtime::Exec(self, "ExpandableArea", "SetIsExpanded_Animated", &p, (unsigned)sizeof(p))) return;
}

float Call_FloatBinding_GetValue(void* self) {
    Params::FloatBinding_GetValue p{};
    if (!Runtime::Exec(self, "FloatBinding", "GetValue", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct GridSlot* Call_GridPanel_AddChildToGrid(void* self, struct Widget* Content, int32 InRow, int32 InColumn) {
    Params::GridPanel_AddChildToGrid p{};
    p.Content = Content;
    p.InRow = InRow;
    p.InColumn = InColumn;
    if (!Runtime::Exec(self, "GridPanel", "AddChildToGrid", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_GridPanel_SetColumnFill(void* self, int32 ColumnIndex, float Coefficient) {
    Params::GridPanel_SetColumnFill p{};
    p.ColumnIndex = ColumnIndex;
    p.Coefficient = Coefficient;
    if (!Runtime::Exec(self, "GridPanel", "SetColumnFill", &p, (unsigned)sizeof(p))) return;
}

void Call_GridPanel_SetRowFill(void* self, int32 ColumnIndex, float Coefficient) {
    Params::GridPanel_SetRowFill p{};
    p.ColumnIndex = ColumnIndex;
    p.Coefficient = Coefficient;
    if (!Runtime::Exec(self, "GridPanel", "SetRowFill", &p, (unsigned)sizeof(p))) return;
}

void Call_GridSlot_SetColumn(void* self, int32 InColumn) {
    Params::GridSlot_SetColumn p{};
    p.InColumn = InColumn;
    if (!Runtime::Exec(self, "GridSlot", "SetColumn", &p, (unsigned)sizeof(p))) return;
}

void Call_GridSlot_SetColumnSpan(void* self, int32 InColumnSpan) {
    Params::GridSlot_SetColumnSpan p{};
    p.InColumnSpan = InColumnSpan;
    if (!Runtime::Exec(self, "GridSlot", "SetColumnSpan", &p, (unsigned)sizeof(p))) return;
}

void Call_GridSlot_SetHorizontalAlignment(void* self, TEnumAsByte<EHorizontalAlignment> InHorizontalAlignment) {
    Params::GridSlot_SetHorizontalAlignment p{};
    p.InHorizontalAlignment = InHorizontalAlignment;
    if (!Runtime::Exec(self, "GridSlot", "SetHorizontalAlignment", &p, (unsigned)sizeof(p))) return;
}

void Call_GridSlot_SetLayer(void* self, int32 InLayer) {
    Params::GridSlot_SetLayer p{};
    p.InLayer = InLayer;
    if (!Runtime::Exec(self, "GridSlot", "SetLayer", &p, (unsigned)sizeof(p))) return;
}

void Call_GridSlot_SetNudge(void* self, FVector2D InNudge) {
    Params::GridSlot_SetNudge p{};
    p.InNudge = InNudge;
    if (!Runtime::Exec(self, "GridSlot", "SetNudge", &p, (unsigned)sizeof(p))) return;
}

void Call_GridSlot_SetPadding(void* self, FMargin InPadding) {
    Params::GridSlot_SetPadding p{};
    p.InPadding = InPadding;
    if (!Runtime::Exec(self, "GridSlot", "SetPadding", &p, (unsigned)sizeof(p))) return;
}

void Call_GridSlot_SetRow(void* self, int32 InRow) {
    Params::GridSlot_SetRow p{};
    p.InRow = InRow;
    if (!Runtime::Exec(self, "GridSlot", "SetRow", &p, (unsigned)sizeof(p))) return;
}

void Call_GridSlot_SetRowSpan(void* self, int32 InRowSpan) {
    Params::GridSlot_SetRowSpan p{};
    p.InRowSpan = InRowSpan;
    if (!Runtime::Exec(self, "GridSlot", "SetRowSpan", &p, (unsigned)sizeof(p))) return;
}

void Call_GridSlot_SetVerticalAlignment(void* self, TEnumAsByte<EVerticalAlignment> InVerticalAlignment) {
    Params::GridSlot_SetVerticalAlignment p{};
    p.InVerticalAlignment = InVerticalAlignment;
    if (!Runtime::Exec(self, "GridSlot", "SetVerticalAlignment", &p, (unsigned)sizeof(p))) return;
}

struct HorizontalBoxSlot* Call_HorizontalBox_AddChildToHorizontalBox(void* self, struct Widget* Content) {
    Params::HorizontalBox_AddChildToHorizontalBox p{};
    p.Content = Content;
    if (!Runtime::Exec(self, "HorizontalBox", "AddChildToHorizontalBox", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_HorizontalBoxSlot_SetHorizontalAlignment(void* self, TEnumAsByte<EHorizontalAlignment> InHorizontalAlignment) {
    Params::HorizontalBoxSlot_SetHorizontalAlignment p{};
    p.InHorizontalAlignment = InHorizontalAlignment;
    if (!Runtime::Exec(self, "HorizontalBoxSlot", "SetHorizontalAlignment", &p, (unsigned)sizeof(p))) return;
}

void Call_HorizontalBoxSlot_SetPadding(void* self, FMargin InPadding) {
    Params::HorizontalBoxSlot_SetPadding p{};
    p.InPadding = InPadding;
    if (!Runtime::Exec(self, "HorizontalBoxSlot", "SetPadding", &p, (unsigned)sizeof(p))) return;
}

void Call_HorizontalBoxSlot_SetSize(void* self, FSlateChildSize InSize) {
    Params::HorizontalBoxSlot_SetSize p{};
    p.InSize = InSize;
    if (!Runtime::Exec(self, "HorizontalBoxSlot", "SetSize", &p, (unsigned)sizeof(p))) return;
}

void Call_HorizontalBoxSlot_SetVerticalAlignment(void* self, TEnumAsByte<EVerticalAlignment> InVerticalAlignment) {
    Params::HorizontalBoxSlot_SetVerticalAlignment p{};
    p.InVerticalAlignment = InVerticalAlignment;
    if (!Runtime::Exec(self, "HorizontalBoxSlot", "SetVerticalAlignment", &p, (unsigned)sizeof(p))) return;
}

struct MaterialInstanceDynamic* Call_Image_GetDynamicMaterial(void* self) {
    Params::Image_GetDynamicMaterial p{};
    if (!Runtime::Exec(self, "Image", "GetDynamicMaterial", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_Image_SetBrush(void* self, FSlateBrush& InBrush) {
    Params::Image_SetBrush p{};
    p.InBrush = InBrush;
    if (!Runtime::Exec(self, "Image", "SetBrush", &p, (unsigned)sizeof(p))) return;
    InBrush = p.InBrush;
}

void Call_Image_SetBrushFromAsset(void* self, struct SlateBrushAsset* Asset) {
    Params::Image_SetBrushFromAsset p{};
    p.Asset = Asset;
    if (!Runtime::Exec(self, "Image", "SetBrushFromAsset", &p, (unsigned)sizeof(p))) return;
}

void Call_Image_SetBrushFromAtlasInterface(void* self, TScriptInterface<IInterface> AtlasRegion, bool bMatchSize) {
    Params::Image_SetBrushFromAtlasInterface p{};
    p.AtlasRegion = AtlasRegion;
    p.bMatchSize = bMatchSize;
    if (!Runtime::Exec(self, "Image", "SetBrushFromAtlasInterface", &p, (unsigned)sizeof(p))) return;
}

void Call_Image_SetBrushFromMaterial(void* self, struct MaterialInterface* Material) {
    Params::Image_SetBrushFromMaterial p{};
    p.Material = Material;
    if (!Runtime::Exec(self, "Image", "SetBrushFromMaterial", &p, (unsigned)sizeof(p))) return;
}

void Call_Image_SetBrushFromSoftMaterial(void* self, TSoftObjectPtr<MaterialInterface> SoftMaterial) {
    Params::Image_SetBrushFromSoftMaterial p{};
    p.SoftMaterial = SoftMaterial;
    if (!Runtime::Exec(self, "Image", "SetBrushFromSoftMaterial", &p, (unsigned)sizeof(p))) return;
}

void Call_Image_SetBrushFromSoftTexture(void* self, TSoftObjectPtr<Texture2D> SoftTexture, bool bMatchSize) {
    Params::Image_SetBrushFromSoftTexture p{};
    p.SoftTexture = SoftTexture;
    p.bMatchSize = bMatchSize;
    if (!Runtime::Exec(self, "Image", "SetBrushFromSoftTexture", &p, (unsigned)sizeof(p))) return;
}

void Call_Image_SetBrushFromTexture(void* self, struct Texture2D* Texture, bool bMatchSize) {
    Params::Image_SetBrushFromTexture p{};
    p.Texture = Texture;
    p.bMatchSize = bMatchSize;
    if (!Runtime::Exec(self, "Image", "SetBrushFromTexture", &p, (unsigned)sizeof(p))) return;
}

void Call_Image_SetBrushFromTextureDynamic(void* self, struct Texture2DDynamic* Texture, bool bMatchSize) {
    Params::Image_SetBrushFromTextureDynamic p{};
    p.Texture = Texture;
    p.bMatchSize = bMatchSize;
    if (!Runtime::Exec(self, "Image", "SetBrushFromTextureDynamic", &p, (unsigned)sizeof(p))) return;
}

void Call_Image_SetBrushResourceObject(void* self, struct Object* ResourceObject) {
    Params::Image_SetBrushResourceObject p{};
    p.ResourceObject = ResourceObject;
    if (!Runtime::Exec(self, "Image", "SetBrushResourceObject", &p, (unsigned)sizeof(p))) return;
}

void Call_Image_SetBrushSize(void* self, FVector2D DesiredSize) {
    Params::Image_SetBrushSize p{};
    p.DesiredSize = DesiredSize;
    if (!Runtime::Exec(self, "Image", "SetBrushSize", &p, (unsigned)sizeof(p))) return;
}

void Call_Image_SetBrushTintColor(void* self, FSlateColor TintColor) {
    Params::Image_SetBrushTintColor p{};
    p.TintColor = TintColor;
    if (!Runtime::Exec(self, "Image", "SetBrushTintColor", &p, (unsigned)sizeof(p))) return;
}

void Call_Image_SetColorAndOpacity(void* self, FLinearColor InColorAndOpacity) {
    Params::Image_SetColorAndOpacity p{};
    p.InColorAndOpacity = InColorAndOpacity;
    if (!Runtime::Exec(self, "Image", "SetColorAndOpacity", &p, (unsigned)sizeof(p))) return;
}

void Call_Image_SetOpacity(void* self, float InOpacity) {
    Params::Image_SetOpacity p{};
    p.InOpacity = InOpacity;
    if (!Runtime::Exec(self, "Image", "SetOpacity", &p, (unsigned)sizeof(p))) return;
}

bool Call_InputKeySelector_GetIsSelectingKey(void* self) {
    Params::InputKeySelector_GetIsSelectingKey p{};
    if (!Runtime::Exec(self, "InputKeySelector", "GetIsSelectingKey", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_InputKeySelector_OnKeySelected__DelegateSignature(void* self, FInputChord SelectedKey) {
    Params::InputKeySelector_OnKeySelected__DelegateSignature p{};
    p.SelectedKey = SelectedKey;
    if (!Runtime::Exec(self, "InputKeySelector", "OnKeySelected__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_InputKeySelector_SetAllowGamepadKeys(void* self, bool bInAllowGamepadKeys) {
    Params::InputKeySelector_SetAllowGamepadKeys p{};
    p.bInAllowGamepadKeys = bInAllowGamepadKeys;
    if (!Runtime::Exec(self, "InputKeySelector", "SetAllowGamepadKeys", &p, (unsigned)sizeof(p))) return;
}

void Call_InputKeySelector_SetAllowModifierKeys(void* self, bool bInAllowModifierKeys) {
    Params::InputKeySelector_SetAllowModifierKeys p{};
    p.bInAllowModifierKeys = bInAllowModifierKeys;
    if (!Runtime::Exec(self, "InputKeySelector", "SetAllowModifierKeys", &p, (unsigned)sizeof(p))) return;
}

void Call_InputKeySelector_SetEscapeKeys(void* self, TArray<FKey>& InKeys) {
    Params::InputKeySelector_SetEscapeKeys p{};
    p.InKeys = InKeys;
    if (!Runtime::Exec(self, "InputKeySelector", "SetEscapeKeys", &p, (unsigned)sizeof(p))) return;
    InKeys = p.InKeys;
}

void Call_InputKeySelector_SetKeySelectionText(void* self, FText InKeySelectionText) {
    Params::InputKeySelector_SetKeySelectionText p{};
    p.InKeySelectionText = InKeySelectionText;
    if (!Runtime::Exec(self, "InputKeySelector", "SetKeySelectionText", &p, (unsigned)sizeof(p))) return;
}

void Call_InputKeySelector_SetNoKeySpecifiedText(void* self, FText InNoKeySpecifiedText) {
    Params::InputKeySelector_SetNoKeySpecifiedText p{};
    p.InNoKeySpecifiedText = InNoKeySpecifiedText;
    if (!Runtime::Exec(self, "InputKeySelector", "SetNoKeySpecifiedText", &p, (unsigned)sizeof(p))) return;
}

void Call_InputKeySelector_SetSelectedKey(void* self, FInputChord& InSelectedKey) {
    Params::InputKeySelector_SetSelectedKey p{};
    p.InSelectedKey = InSelectedKey;
    if (!Runtime::Exec(self, "InputKeySelector", "SetSelectedKey", &p, (unsigned)sizeof(p))) return;
    InSelectedKey = p.InSelectedKey;
}

void Call_InputKeySelector_SetTextBlockVisibility(void* self, ESlateVisibility InVisibility) {
    Params::InputKeySelector_SetTextBlockVisibility p{};
    p.InVisibility = InVisibility;
    if (!Runtime::Exec(self, "InputKeySelector", "SetTextBlockVisibility", &p, (unsigned)sizeof(p))) return;
}

int32 Call_Int32Binding_GetValue(void* self) {
    Params::Int32Binding_GetValue p{};
    if (!Runtime::Exec(self, "Int32Binding", "GetValue", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_InvalidationBox_GetCanCache(void* self) {
    Params::InvalidationBox_GetCanCache p{};
    if (!Runtime::Exec(self, "InvalidationBox", "GetCanCache", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_InvalidationBox_SetCanCache(void* self, bool CanCache) {
    Params::InvalidationBox_SetCanCache p{};
    p.CanCache = CanCache;
    if (!Runtime::Exec(self, "InvalidationBox", "SetCanCache", &p, (unsigned)sizeof(p))) return;
}

void Call_ListView_AddItem(void* self, struct Object* Item) {
    Params::ListView_AddItem p{};
    p.Item = Item;
    if (!Runtime::Exec(self, "ListView", "AddItem", &p, (unsigned)sizeof(p))) return;
}

int32 Call_ListView_BP_GetNumItemsSelected(void* self) {
    Params::ListView_BP_GetNumItemsSelected p{};
    if (!Runtime::Exec(self, "ListView", "BP_GetNumItemsSelected", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct Object* Call_ListView_BP_GetSelectedItem(void* self) {
    Params::ListView_BP_GetSelectedItem p{};
    if (!Runtime::Exec(self, "ListView", "BP_GetSelectedItem", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

bool Call_ListView_BP_GetSelectedItems(void* self, TArray<Object*>& Items) {
    Params::ListView_BP_GetSelectedItems p{};
    p.Items = Items;
    if (!Runtime::Exec(self, "ListView", "BP_GetSelectedItems", &p, (unsigned)sizeof(p))) return false;
    Items = p.Items;
    return p.ReturnValue;
}

bool Call_ListView_BP_IsItemVisible(void* self, struct Object* Item) {
    Params::ListView_BP_IsItemVisible p{};
    p.Item = Item;
    if (!Runtime::Exec(self, "ListView", "BP_IsItemVisible", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_ListView_BP_NavigateToItem(void* self, struct Object* Item) {
    Params::ListView_BP_NavigateToItem p{};
    p.Item = Item;
    if (!Runtime::Exec(self, "ListView", "BP_NavigateToItem", &p, (unsigned)sizeof(p))) return;
}

void Call_ListView_BP_ScrollItemIntoView(void* self, struct Object* Item) {
    Params::ListView_BP_ScrollItemIntoView p{};
    p.Item = Item;
    if (!Runtime::Exec(self, "ListView", "BP_ScrollItemIntoView", &p, (unsigned)sizeof(p))) return;
}

void Call_ListView_BP_SetItemSelection(void* self, struct Object* Item, bool bSelected) {
    Params::ListView_BP_SetItemSelection p{};
    p.Item = Item;
    p.bSelected = bSelected;
    if (!Runtime::Exec(self, "ListView", "BP_SetItemSelection", &p, (unsigned)sizeof(p))) return;
}

void Call_ListView_BP_SetListItems(void* self, TArray<Object*>& InListItems) {
    Params::ListView_BP_SetListItems p{};
    p.InListItems = InListItems;
    if (!Runtime::Exec(self, "ListView", "BP_SetListItems", &p, (unsigned)sizeof(p))) return;
    InListItems = p.InListItems;
}

void Call_ListView_BP_SetSelectedItem(void* self, struct Object* Item) {
    Params::ListView_BP_SetSelectedItem p{};
    p.Item = Item;
    if (!Runtime::Exec(self, "ListView", "BP_SetSelectedItem", &p, (unsigned)sizeof(p))) return;
}

int32 Call_ListView_GetIndexForItem(void* self, struct Object* Item) {
    Params::ListView_GetIndexForItem p{};
    p.Item = Item;
    if (!Runtime::Exec(self, "ListView", "GetIndexForItem", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct Object* Call_ListView_GetItemAt(void* self, int32 Index) {
    Params::ListView_GetItemAt p{};
    p.Index = Index;
    if (!Runtime::Exec(self, "ListView", "GetItemAt", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

TArray<Object*> Call_ListView_GetListItems(void* self) {
    Params::ListView_GetListItems p{};
    if (!Runtime::Exec(self, "ListView", "GetListItems", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_ListView_GetNumItems(void* self) {
    Params::ListView_GetNumItems p{};
    if (!Runtime::Exec(self, "ListView", "GetNumItems", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_ListView_IsRefreshPending(void* self) {
    Params::ListView_IsRefreshPending p{};
    if (!Runtime::Exec(self, "ListView", "IsRefreshPending", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_ListView_NavigateToIndex(void* self, int32 Index) {
    Params::ListView_NavigateToIndex p{};
    p.Index = Index;
    if (!Runtime::Exec(self, "ListView", "NavigateToIndex", &p, (unsigned)sizeof(p))) return;
}

void Call_ListView_RemoveItem(void* self, struct Object* Item) {
    Params::ListView_RemoveItem p{};
    p.Item = Item;
    if (!Runtime::Exec(self, "ListView", "RemoveItem", &p, (unsigned)sizeof(p))) return;
}

void Call_ListView_ScrollIndexIntoView(void* self, int32 Index) {
    Params::ListView_ScrollIndexIntoView p{};
    p.Index = Index;
    if (!Runtime::Exec(self, "ListView", "ScrollIndexIntoView", &p, (unsigned)sizeof(p))) return;
}

void Call_ListView_SetSelectedIndex(void* self, int32 Index) {
    Params::ListView_SetSelectedIndex p{};
    p.Index = Index;
    if (!Runtime::Exec(self, "ListView", "SetSelectedIndex", &p, (unsigned)sizeof(p))) return;
}

void Call_ListView_SetSelectionMode(void* self, TEnumAsByte<ESelectionMode> SelectionMode) {
    Params::ListView_SetSelectionMode p{};
    p.SelectionMode = SelectionMode;
    if (!Runtime::Exec(self, "ListView", "SetSelectionMode", &p, (unsigned)sizeof(p))) return;
}

TArray<UserWidget*> Call_ListViewBase_GetDisplayedEntryWidgets(void* self) {
    Params::ListViewBase_GetDisplayedEntryWidgets p{};
    if (!Runtime::Exec(self, "ListViewBase", "GetDisplayedEntryWidgets", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_ListViewBase_SetScrollOffset(void* self, float InScrollOffset) {
    Params::ListViewBase_SetScrollOffset p{};
    p.InScrollOffset = InScrollOffset;
    if (!Runtime::Exec(self, "ListViewBase", "SetScrollOffset", &p, (unsigned)sizeof(p))) return;
}

void Call_ListViewBase_SetScrollbarVisibility(void* self, ESlateVisibility InVisibility) {
    Params::ListViewBase_SetScrollbarVisibility p{};
    p.InVisibility = InVisibility;
    if (!Runtime::Exec(self, "ListViewBase", "SetScrollbarVisibility", &p, (unsigned)sizeof(p))) return;
}

void Call_ListViewBase_SetWheelScrollMultiplier(void* self, float NewWheelScrollMultiplier) {
    Params::ListViewBase_SetWheelScrollMultiplier p{};
    p.NewWheelScrollMultiplier = NewWheelScrollMultiplier;
    if (!Runtime::Exec(self, "ListViewBase", "SetWheelScrollMultiplier", &p, (unsigned)sizeof(p))) return;
}

void Call_MenuAnchor_FitInWindow(void* self, bool bFit) {
    Params::MenuAnchor_FitInWindow p{};
    p.bFit = bFit;
    if (!Runtime::Exec(self, "MenuAnchor", "FitInWindow", &p, (unsigned)sizeof(p))) return;
}

FVector2D Call_MenuAnchor_GetMenuPosition(void* self) {
    Params::MenuAnchor_GetMenuPosition p{};
    if (!Runtime::Exec(self, "MenuAnchor", "GetMenuPosition", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct UserWidget* Call_MenuAnchor_GetUserWidget__DelegateSignature(void* self) {
    Params::MenuAnchor_GetUserWidget__DelegateSignature p{};
    if (!Runtime::Exec(self, "MenuAnchor", "GetUserWidget__DelegateSignature", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

bool Call_MenuAnchor_HasOpenSubMenus(void* self) {
    Params::MenuAnchor_HasOpenSubMenus p{};
    if (!Runtime::Exec(self, "MenuAnchor", "HasOpenSubMenus", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MenuAnchor_IsOpen(void* self) {
    Params::MenuAnchor_IsOpen p{};
    if (!Runtime::Exec(self, "MenuAnchor", "IsOpen", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_MenuAnchor_Open(void* self, bool bFocusMenu, int32 FocusUserIndex) {
    Params::MenuAnchor_Open p{};
    p.bFocusMenu = bFocusMenu;
    p.FocusUserIndex = FocusUserIndex;
    if (!Runtime::Exec(self, "MenuAnchor", "Open", &p, (unsigned)sizeof(p))) return;
}

void Call_MenuAnchor_SetPlacement(void* self, TEnumAsByte<EMenuPlacement> InPlacement) {
    Params::MenuAnchor_SetPlacement p{};
    p.InPlacement = InPlacement;
    if (!Runtime::Exec(self, "MenuAnchor", "SetPlacement", &p, (unsigned)sizeof(p))) return;
}

bool Call_MenuAnchor_ShouldOpenDueToClick(void* self) {
    Params::MenuAnchor_ShouldOpenDueToClick p{};
    if (!Runtime::Exec(self, "MenuAnchor", "ShouldOpenDueToClick", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_MenuAnchor_ToggleOpen(void* self, bool bFocusOnOpen) {
    Params::MenuAnchor_ToggleOpen p{};
    p.bFocusOnOpen = bFocusOnOpen;
    if (!Runtime::Exec(self, "MenuAnchor", "ToggleOpen", &p, (unsigned)sizeof(p))) return;
}

TEnumAsByte<EMouseCursor> Call_MouseCursorBinding_GetValue(void* self) {
    Params::MouseCursorBinding_GetValue p{};
    if (!Runtime::Exec(self, "MouseCursorBinding", "GetValue", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FText Call_MultiLineEditableText_GetHintText(void* self) {
    Params::MultiLineEditableText_GetHintText p{};
    if (!Runtime::Exec(self, "MultiLineEditableText", "GetHintText", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FText Call_MultiLineEditableText_GetText(void* self) {
    Params::MultiLineEditableText_GetText p{};
    if (!Runtime::Exec(self, "MultiLineEditableText", "GetText", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_MultiLineEditableText_OnMultiLineEditableTextChangedEvent__DelegateSignature(void* self, FText& Text) {
    Params::MultiLineEditableText_OnMultiLineEditableTextChangedEvent__DelegateSignature p{};
    p.Text = Text;
    if (!Runtime::Exec(self, "MultiLineEditableText", "OnMultiLineEditableTextChangedEvent__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    Text = p.Text;
}

void Call_MultiLineEditableText_OnMultiLineEditableTextCommittedEvent__DelegateSignature(void* self, FText& Text, TEnumAsByte<ETextCommit> CommitMethod) {
    Params::MultiLineEditableText_OnMultiLineEditableTextCommittedEvent__DelegateSignature p{};
    p.Text = Text;
    p.CommitMethod = CommitMethod;
    if (!Runtime::Exec(self, "MultiLineEditableText", "OnMultiLineEditableTextCommittedEvent__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    Text = p.Text;
}

void Call_MultiLineEditableText_SetHintText(void* self, FText InHintText) {
    Params::MultiLineEditableText_SetHintText p{};
    p.InHintText = InHintText;
    if (!Runtime::Exec(self, "MultiLineEditableText", "SetHintText", &p, (unsigned)sizeof(p))) return;
}

void Call_MultiLineEditableText_SetIsReadOnly(void* self, bool bReadOnly) {
    Params::MultiLineEditableText_SetIsReadOnly p{};
    p.bReadOnly = bReadOnly;
    if (!Runtime::Exec(self, "MultiLineEditableText", "SetIsReadOnly", &p, (unsigned)sizeof(p))) return;
}

void Call_MultiLineEditableText_SetText(void* self, FText InText) {
    Params::MultiLineEditableText_SetText p{};
    p.InText = InText;
    if (!Runtime::Exec(self, "MultiLineEditableText", "SetText", &p, (unsigned)sizeof(p))) return;
}

void Call_MultiLineEditableText_SetWidgetStyle(void* self, FTextBlockStyle& InWidgetStyle) {
    Params::MultiLineEditableText_SetWidgetStyle p{};
    p.InWidgetStyle = InWidgetStyle;
    if (!Runtime::Exec(self, "MultiLineEditableText", "SetWidgetStyle", &p, (unsigned)sizeof(p))) return;
    InWidgetStyle = p.InWidgetStyle;
}

FText Call_MultiLineEditableTextBox_GetHintText(void* self) {
    Params::MultiLineEditableTextBox_GetHintText p{};
    if (!Runtime::Exec(self, "MultiLineEditableTextBox", "GetHintText", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FText Call_MultiLineEditableTextBox_GetText(void* self) {
    Params::MultiLineEditableTextBox_GetText p{};
    if (!Runtime::Exec(self, "MultiLineEditableTextBox", "GetText", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_MultiLineEditableTextBox_OnMultiLineEditableTextBoxChangedEvent__DelegateSignature(void* self, FText& Text) {
    Params::MultiLineEditableTextBox_OnMultiLineEditableTextBoxChangedEvent__DelegateSignature p{};
    p.Text = Text;
    if (!Runtime::Exec(self, "MultiLineEditableTextBox", "OnMultiLineEditableTextBoxChangedEvent__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    Text = p.Text;
}

void Call_MultiLineEditableTextBox_OnMultiLineEditableTextBoxCommittedEvent__DelegateSignature(void* self, FText& Text, TEnumAsByte<ETextCommit> CommitMethod) {
    Params::MultiLineEditableTextBox_OnMultiLineEditableTextBoxCommittedEvent__DelegateSignature p{};
    p.Text = Text;
    p.CommitMethod = CommitMethod;
    if (!Runtime::Exec(self, "MultiLineEditableTextBox", "OnMultiLineEditableTextBoxCommittedEvent__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    Text = p.Text;
}

void Call_MultiLineEditableTextBox_SetError(void* self, FText InError) {
    Params::MultiLineEditableTextBox_SetError p{};
    p.InError = InError;
    if (!Runtime::Exec(self, "MultiLineEditableTextBox", "SetError", &p, (unsigned)sizeof(p))) return;
}

void Call_MultiLineEditableTextBox_SetHintText(void* self, FText InHintText) {
    Params::MultiLineEditableTextBox_SetHintText p{};
    p.InHintText = InHintText;
    if (!Runtime::Exec(self, "MultiLineEditableTextBox", "SetHintText", &p, (unsigned)sizeof(p))) return;
}

void Call_MultiLineEditableTextBox_SetIsReadOnly(void* self, bool bReadOnly) {
    Params::MultiLineEditableTextBox_SetIsReadOnly p{};
    p.bReadOnly = bReadOnly;
    if (!Runtime::Exec(self, "MultiLineEditableTextBox", "SetIsReadOnly", &p, (unsigned)sizeof(p))) return;
}

void Call_MultiLineEditableTextBox_SetText(void* self, FText InText) {
    Params::MultiLineEditableTextBox_SetText p{};
    p.InText = InText;
    if (!Runtime::Exec(self, "MultiLineEditableTextBox", "SetText", &p, (unsigned)sizeof(p))) return;
}

void Call_MultiLineEditableTextBox_SetTextStyle(void* self, FTextBlockStyle& InTextStyle) {
    Params::MultiLineEditableTextBox_SetTextStyle p{};
    p.InTextStyle = InTextStyle;
    if (!Runtime::Exec(self, "MultiLineEditableTextBox", "SetTextStyle", &p, (unsigned)sizeof(p))) return;
    InTextStyle = p.InTextStyle;
}

struct OverlaySlot* Call_Overlay_AddChildToOverlay(void* self, struct Widget* Content) {
    Params::Overlay_AddChildToOverlay p{};
    p.Content = Content;
    if (!Runtime::Exec(self, "Overlay", "AddChildToOverlay", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_OverlaySlot_SetHorizontalAlignment(void* self, TEnumAsByte<EHorizontalAlignment> InHorizontalAlignment) {
    Params::OverlaySlot_SetHorizontalAlignment p{};
    p.InHorizontalAlignment = InHorizontalAlignment;
    if (!Runtime::Exec(self, "OverlaySlot", "SetHorizontalAlignment", &p, (unsigned)sizeof(p))) return;
}

void Call_OverlaySlot_SetPadding(void* self, FMargin InPadding) {
    Params::OverlaySlot_SetPadding p{};
    p.InPadding = InPadding;
    if (!Runtime::Exec(self, "OverlaySlot", "SetPadding", &p, (unsigned)sizeof(p))) return;
}

void Call_OverlaySlot_SetVerticalAlignment(void* self, TEnumAsByte<EVerticalAlignment> InVerticalAlignment) {
    Params::OverlaySlot_SetVerticalAlignment p{};
    p.InVerticalAlignment = InVerticalAlignment;
    if (!Runtime::Exec(self, "OverlaySlot", "SetVerticalAlignment", &p, (unsigned)sizeof(p))) return;
}

struct PanelSlot* Call_PanelWidget_AddChild(void* self, struct Widget* Content) {
    Params::PanelWidget_AddChild p{};
    p.Content = Content;
    if (!Runtime::Exec(self, "PanelWidget", "AddChild", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

TArray<Widget*> Call_PanelWidget_GetAllChildren(void* self) {
    Params::PanelWidget_GetAllChildren p{};
    if (!Runtime::Exec(self, "PanelWidget", "GetAllChildren", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct Widget* Call_PanelWidget_GetChildAt(void* self, int32 Index) {
    Params::PanelWidget_GetChildAt p{};
    p.Index = Index;
    if (!Runtime::Exec(self, "PanelWidget", "GetChildAt", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

int32 Call_PanelWidget_GetChildIndex(void* self, struct Widget* Content) {
    Params::PanelWidget_GetChildIndex p{};
    p.Content = Content;
    if (!Runtime::Exec(self, "PanelWidget", "GetChildIndex", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_PanelWidget_GetChildrenCount(void* self) {
    Params::PanelWidget_GetChildrenCount p{};
    if (!Runtime::Exec(self, "PanelWidget", "GetChildrenCount", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_PanelWidget_HasAnyChildren(void* self) {
    Params::PanelWidget_HasAnyChildren p{};
    if (!Runtime::Exec(self, "PanelWidget", "HasAnyChildren", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PanelWidget_HasChild(void* self, struct Widget* Content) {
    Params::PanelWidget_HasChild p{};
    p.Content = Content;
    if (!Runtime::Exec(self, "PanelWidget", "HasChild", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PanelWidget_RemoveChild(void* self, struct Widget* Content) {
    Params::PanelWidget_RemoveChild p{};
    p.Content = Content;
    if (!Runtime::Exec(self, "PanelWidget", "RemoveChild", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PanelWidget_RemoveChildAt(void* self, int32 Index) {
    Params::PanelWidget_RemoveChildAt p{};
    p.Index = Index;
    if (!Runtime::Exec(self, "PanelWidget", "RemoveChildAt", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_ProgressBar_SetFillColorAndOpacity(void* self, FLinearColor InColor) {
    Params::ProgressBar_SetFillColorAndOpacity p{};
    p.InColor = InColor;
    if (!Runtime::Exec(self, "ProgressBar", "SetFillColorAndOpacity", &p, (unsigned)sizeof(p))) return;
}

void Call_ProgressBar_SetIsMarquee(void* self, bool InbIsMarquee) {
    Params::ProgressBar_SetIsMarquee p{};
    p.InbIsMarquee = InbIsMarquee;
    if (!Runtime::Exec(self, "ProgressBar", "SetIsMarquee", &p, (unsigned)sizeof(p))) return;
}

void Call_ProgressBar_SetPercent(void* self, float InPercent) {
    Params::ProgressBar_SetPercent p{};
    p.InPercent = InPercent;
    if (!Runtime::Exec(self, "ProgressBar", "SetPercent", &p, (unsigned)sizeof(p))) return;
}

struct MaterialInstanceDynamic* Call_RetainerBox_GetEffectMaterial(void* self) {
    Params::RetainerBox_GetEffectMaterial p{};
    if (!Runtime::Exec(self, "RetainerBox", "GetEffectMaterial", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_RetainerBox_SetEffectMaterial(void* self, struct MaterialInterface* EffectMaterial) {
    Params::RetainerBox_SetEffectMaterial p{};
    p.EffectMaterial = EffectMaterial;
    if (!Runtime::Exec(self, "RetainerBox", "SetEffectMaterial", &p, (unsigned)sizeof(p))) return;
}

void Call_RetainerBox_SetRenderingPhase(void* self, int32 RenderPhase, int32 TotalPhases) {
    Params::RetainerBox_SetRenderingPhase p{};
    p.RenderPhase = RenderPhase;
    p.TotalPhases = TotalPhases;
    if (!Runtime::Exec(self, "RetainerBox", "SetRenderingPhase", &p, (unsigned)sizeof(p))) return;
}

void Call_RetainerBox_SetRetainRendering(void* self, bool bInRetainRendering) {
    Params::RetainerBox_SetRetainRendering p{};
    p.bInRetainRendering = bInRetainRendering;
    if (!Runtime::Exec(self, "RetainerBox", "SetRetainRendering", &p, (unsigned)sizeof(p))) return;
}

void Call_RetainerBox_SetTextureParameter(void* self, FName TextureParameter) {
    Params::RetainerBox_SetTextureParameter p{};
    p.TextureParameter = TextureParameter;
    if (!Runtime::Exec(self, "RetainerBox", "SetTextureParameter", &p, (unsigned)sizeof(p))) return;
}

struct RichTextBlockDecorator* Call_RichTextBlock_GetDecoratorByClass(void* self, struct UClass* DecoratorClass) {
    Params::RichTextBlock_GetDecoratorByClass p{};
    p.DecoratorClass = DecoratorClass;
    if (!Runtime::Exec(self, "RichTextBlock", "GetDecoratorByClass", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FText Call_RichTextBlock_GetText(void* self) {
    Params::RichTextBlock_GetText p{};
    if (!Runtime::Exec(self, "RichTextBlock", "GetText", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_RichTextBlock_SetAutoWrapText(void* self, bool InAutoTextWrap) {
    Params::RichTextBlock_SetAutoWrapText p{};
    p.InAutoTextWrap = InAutoTextWrap;
    if (!Runtime::Exec(self, "RichTextBlock", "SetAutoWrapText", &p, (unsigned)sizeof(p))) return;
}

void Call_RichTextBlock_SetDefaultColorAndOpacity(void* self, FSlateColor InColorAndOpacity) {
    Params::RichTextBlock_SetDefaultColorAndOpacity p{};
    p.InColorAndOpacity = InColorAndOpacity;
    if (!Runtime::Exec(self, "RichTextBlock", "SetDefaultColorAndOpacity", &p, (unsigned)sizeof(p))) return;
}

void Call_RichTextBlock_SetDefaultFont(void* self, FSlateFontInfo InFontInfo) {
    Params::RichTextBlock_SetDefaultFont p{};
    p.InFontInfo = InFontInfo;
    if (!Runtime::Exec(self, "RichTextBlock", "SetDefaultFont", &p, (unsigned)sizeof(p))) return;
}

void Call_RichTextBlock_SetDefaultShadowColorAndOpacity(void* self, FLinearColor InShadowColorAndOpacity) {
    Params::RichTextBlock_SetDefaultShadowColorAndOpacity p{};
    p.InShadowColorAndOpacity = InShadowColorAndOpacity;
    if (!Runtime::Exec(self, "RichTextBlock", "SetDefaultShadowColorAndOpacity", &p, (unsigned)sizeof(p))) return;
}

void Call_RichTextBlock_SetDefaultShadowOffset(void* self, FVector2D InShadowOffset) {
    Params::RichTextBlock_SetDefaultShadowOffset p{};
    p.InShadowOffset = InShadowOffset;
    if (!Runtime::Exec(self, "RichTextBlock", "SetDefaultShadowOffset", &p, (unsigned)sizeof(p))) return;
}

void Call_RichTextBlock_SetDefaultStrikeBrush(void* self, FSlateBrush& InStrikeBrush) {
    Params::RichTextBlock_SetDefaultStrikeBrush p{};
    p.InStrikeBrush = InStrikeBrush;
    if (!Runtime::Exec(self, "RichTextBlock", "SetDefaultStrikeBrush", &p, (unsigned)sizeof(p))) return;
    InStrikeBrush = p.InStrikeBrush;
}

void Call_RichTextBlock_SetDefaultTextStyle(void* self, FTextBlockStyle& InDefaultTextStyle) {
    Params::RichTextBlock_SetDefaultTextStyle p{};
    p.InDefaultTextStyle = InDefaultTextStyle;
    if (!Runtime::Exec(self, "RichTextBlock", "SetDefaultTextStyle", &p, (unsigned)sizeof(p))) return;
    InDefaultTextStyle = p.InDefaultTextStyle;
}

void Call_RichTextBlock_SetMinDesiredWidth(void* self, float InMinDesiredWidth) {
    Params::RichTextBlock_SetMinDesiredWidth p{};
    p.InMinDesiredWidth = InMinDesiredWidth;
    if (!Runtime::Exec(self, "RichTextBlock", "SetMinDesiredWidth", &p, (unsigned)sizeof(p))) return;
}

void Call_RichTextBlock_SetText(void* self, FText& InText) {
    Params::RichTextBlock_SetText p{};
    p.InText = InText;
    if (!Runtime::Exec(self, "RichTextBlock", "SetText", &p, (unsigned)sizeof(p))) return;
    InText = p.InText;
}

void Call_RichTextBlock_SetTextStyleSet(void* self, struct DataTable* NewTextStyleSet) {
    Params::RichTextBlock_SetTextStyleSet p{};
    p.NewTextStyleSet = NewTextStyleSet;
    if (!Runtime::Exec(self, "RichTextBlock", "SetTextStyleSet", &p, (unsigned)sizeof(p))) return;
}

void Call_RichTextBlock_SetTextTransformPolicy(void* self, ETextTransformPolicy InTransformPolicy) {
    Params::RichTextBlock_SetTextTransformPolicy p{};
    p.InTransformPolicy = InTransformPolicy;
    if (!Runtime::Exec(self, "RichTextBlock", "SetTextTransformPolicy", &p, (unsigned)sizeof(p))) return;
}

void Call_RichTextBlock_SetWrapTextAt(void* self, float InWrapTextAt) {
    Params::RichTextBlock_SetWrapTextAt p{};
    p.InWrapTextAt = InWrapTextAt;
    if (!Runtime::Exec(self, "RichTextBlock", "SetWrapTextAt", &p, (unsigned)sizeof(p))) return;
}

void Call_SafeZone_SetSidesToPad(void* self, bool InPadLeft, bool InPadRight, bool InPadTop, bool InPadBottom) {
    Params::SafeZone_SetSidesToPad p{};
    p.InPadLeft = InPadLeft;
    p.InPadRight = InPadRight;
    p.InPadTop = InPadTop;
    p.InPadBottom = InPadBottom;
    if (!Runtime::Exec(self, "SafeZone", "SetSidesToPad", &p, (unsigned)sizeof(p))) return;
}

void Call_ScaleBox_SetIgnoreInheritedScale(void* self, bool bInIgnoreInheritedScale) {
    Params::ScaleBox_SetIgnoreInheritedScale p{};
    p.bInIgnoreInheritedScale = bInIgnoreInheritedScale;
    if (!Runtime::Exec(self, "ScaleBox", "SetIgnoreInheritedScale", &p, (unsigned)sizeof(p))) return;
}

void Call_ScaleBox_SetStretch(void* self, TEnumAsByte<EStretch> InStretch) {
    Params::ScaleBox_SetStretch p{};
    p.InStretch = InStretch;
    if (!Runtime::Exec(self, "ScaleBox", "SetStretch", &p, (unsigned)sizeof(p))) return;
}

void Call_ScaleBox_SetStretchDirection(void* self, TEnumAsByte<EStretchDirection> InStretchDirection) {
    Params::ScaleBox_SetStretchDirection p{};
    p.InStretchDirection = InStretchDirection;
    if (!Runtime::Exec(self, "ScaleBox", "SetStretchDirection", &p, (unsigned)sizeof(p))) return;
}

void Call_ScaleBox_SetUserSpecifiedScale(void* self, float InUserSpecifiedScale) {
    Params::ScaleBox_SetUserSpecifiedScale p{};
    p.InUserSpecifiedScale = InUserSpecifiedScale;
    if (!Runtime::Exec(self, "ScaleBox", "SetUserSpecifiedScale", &p, (unsigned)sizeof(p))) return;
}

void Call_ScaleBoxSlot_SetHorizontalAlignment(void* self, TEnumAsByte<EHorizontalAlignment> InHorizontalAlignment) {
    Params::ScaleBoxSlot_SetHorizontalAlignment p{};
    p.InHorizontalAlignment = InHorizontalAlignment;
    if (!Runtime::Exec(self, "ScaleBoxSlot", "SetHorizontalAlignment", &p, (unsigned)sizeof(p))) return;
}

void Call_ScaleBoxSlot_SetPadding(void* self, FMargin InPadding) {
    Params::ScaleBoxSlot_SetPadding p{};
    p.InPadding = InPadding;
    if (!Runtime::Exec(self, "ScaleBoxSlot", "SetPadding", &p, (unsigned)sizeof(p))) return;
}

void Call_ScaleBoxSlot_SetVerticalAlignment(void* self, TEnumAsByte<EVerticalAlignment> InVerticalAlignment) {
    Params::ScaleBoxSlot_SetVerticalAlignment p{};
    p.InVerticalAlignment = InVerticalAlignment;
    if (!Runtime::Exec(self, "ScaleBoxSlot", "SetVerticalAlignment", &p, (unsigned)sizeof(p))) return;
}

void Call_ScrollBar_SetState(void* self, float InOffsetFraction, float InThumbSizeFraction) {
    Params::ScrollBar_SetState p{};
    p.InOffsetFraction = InOffsetFraction;
    p.InThumbSizeFraction = InThumbSizeFraction;
    if (!Runtime::Exec(self, "ScrollBar", "SetState", &p, (unsigned)sizeof(p))) return;
}

float Call_ScrollBox_GetScrollOffset(void* self) {
    Params::ScrollBox_GetScrollOffset p{};
    if (!Runtime::Exec(self, "ScrollBox", "GetScrollOffset", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_ScrollBox_GetScrollOffsetOfEnd(void* self) {
    Params::ScrollBox_GetScrollOffsetOfEnd p{};
    if (!Runtime::Exec(self, "ScrollBox", "GetScrollOffsetOfEnd", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_ScrollBox_GetViewOffsetFraction(void* self) {
    Params::ScrollBox_GetViewOffsetFraction p{};
    if (!Runtime::Exec(self, "ScrollBox", "GetViewOffsetFraction", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_ScrollBox_ScrollWidgetintoView(void* self, struct Widget* WidgetToFind, bool AnimateScroll, EDescendantScrollDestination ScrollDestination, float Padding) {
    Params::ScrollBox_ScrollWidgetintoView p{};
    p.WidgetToFind = WidgetToFind;
    p.AnimateScroll = AnimateScroll;
    p.ScrollDestination = ScrollDestination;
    p.Padding = Padding;
    if (!Runtime::Exec(self, "ScrollBox", "ScrollWidgetintoView", &p, (unsigned)sizeof(p))) return;
}

void Call_ScrollBox_SetAllowOverscroll(void* self, bool NewAllowOverscroll) {
    Params::ScrollBox_SetAllowOverscroll p{};
    p.NewAllowOverscroll = NewAllowOverscroll;
    if (!Runtime::Exec(self, "ScrollBox", "SetAllowOverscroll", &p, (unsigned)sizeof(p))) return;
}

void Call_ScrollBox_SetAlwaysShowScrollbar(void* self, bool NewAlwaysShowScrollbar) {
    Params::ScrollBox_SetAlwaysShowScrollbar p{};
    p.NewAlwaysShowScrollbar = NewAlwaysShowScrollbar;
    if (!Runtime::Exec(self, "ScrollBox", "SetAlwaysShowScrollbar", &p, (unsigned)sizeof(p))) return;
}

void Call_ScrollBox_SetAnimateWheelScrolling(void* self, bool bShouldAnimateWheelScrolling) {
    Params::ScrollBox_SetAnimateWheelScrolling p{};
    p.bShouldAnimateWheelScrolling = bShouldAnimateWheelScrolling;
    if (!Runtime::Exec(self, "ScrollBox", "SetAnimateWheelScrolling", &p, (unsigned)sizeof(p))) return;
}

void Call_ScrollBox_SetConsumeMouseWheel(void* self, EConsumeMouseWheel NewConsumeMouseWheel) {
    Params::ScrollBox_SetConsumeMouseWheel p{};
    p.NewConsumeMouseWheel = NewConsumeMouseWheel;
    if (!Runtime::Exec(self, "ScrollBox", "SetConsumeMouseWheel", &p, (unsigned)sizeof(p))) return;
}

bool Call_ScrollBox_SetGamepadScrolling(void* self, EGamepadScrolling InScrolling) {
    Params::ScrollBox_SetGamepadScrolling p{};
    p.InScrolling = InScrolling;
    if (!Runtime::Exec(self, "ScrollBox", "SetGamepadScrolling", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_ScrollBox_SetOrientation(void* self, TEnumAsByte<EOrientation> NewOrientation) {
    Params::ScrollBox_SetOrientation p{};
    p.NewOrientation = NewOrientation;
    if (!Runtime::Exec(self, "ScrollBox", "SetOrientation", &p, (unsigned)sizeof(p))) return;
}

void Call_ScrollBox_SetScrollOffset(void* self, float NewScrollOffset) {
    Params::ScrollBox_SetScrollOffset p{};
    p.NewScrollOffset = NewScrollOffset;
    if (!Runtime::Exec(self, "ScrollBox", "SetScrollOffset", &p, (unsigned)sizeof(p))) return;
}

void Call_ScrollBox_SetScrollbarPadding(void* self, FMargin& NewScrollbarPadding) {
    Params::ScrollBox_SetScrollbarPadding p{};
    p.NewScrollbarPadding = NewScrollbarPadding;
    if (!Runtime::Exec(self, "ScrollBox", "SetScrollbarPadding", &p, (unsigned)sizeof(p))) return;
    NewScrollbarPadding = p.NewScrollbarPadding;
}

void Call_ScrollBox_SetScrollbarThickness(void* self, FVector2D& NewScrollbarThickness) {
    Params::ScrollBox_SetScrollbarThickness p{};
    p.NewScrollbarThickness = NewScrollbarThickness;
    if (!Runtime::Exec(self, "ScrollBox", "SetScrollbarThickness", &p, (unsigned)sizeof(p))) return;
    NewScrollbarThickness = p.NewScrollbarThickness;
}

void Call_ScrollBox_SetScrollbarVisibility(void* self, ESlateVisibility NewScrollBarVisibility) {
    Params::ScrollBox_SetScrollbarVisibility p{};
    p.NewScrollBarVisibility = NewScrollBarVisibility;
    if (!Runtime::Exec(self, "ScrollBox", "SetScrollbarVisibility", &p, (unsigned)sizeof(p))) return;
}

void Call_ScrollBox_SetWheelScrollMultiplier(void* self, float NewWheelScrollMultiplier) {
    Params::ScrollBox_SetWheelScrollMultiplier p{};
    p.NewWheelScrollMultiplier = NewWheelScrollMultiplier;
    if (!Runtime::Exec(self, "ScrollBox", "SetWheelScrollMultiplier", &p, (unsigned)sizeof(p))) return;
}

void Call_ScrollBoxSlot_SetHorizontalAlignment(void* self, TEnumAsByte<EHorizontalAlignment> InHorizontalAlignment) {
    Params::ScrollBoxSlot_SetHorizontalAlignment p{};
    p.InHorizontalAlignment = InHorizontalAlignment;
    if (!Runtime::Exec(self, "ScrollBoxSlot", "SetHorizontalAlignment", &p, (unsigned)sizeof(p))) return;
}

void Call_ScrollBoxSlot_SetPadding(void* self, FMargin InPadding) {
    Params::ScrollBoxSlot_SetPadding p{};
    p.InPadding = InPadding;
    if (!Runtime::Exec(self, "ScrollBoxSlot", "SetPadding", &p, (unsigned)sizeof(p))) return;
}

void Call_ScrollBoxSlot_SetVerticalAlignment(void* self, TEnumAsByte<EVerticalAlignment> InVerticalAlignment) {
    Params::ScrollBoxSlot_SetVerticalAlignment p{};
    p.InVerticalAlignment = InVerticalAlignment;
    if (!Runtime::Exec(self, "ScrollBoxSlot", "SetVerticalAlignment", &p, (unsigned)sizeof(p))) return;
}

void Call_SizeBox_SetHeightOverride(void* self, float InHeightOverride) {
    Params::SizeBox_SetHeightOverride p{};
    p.InHeightOverride = InHeightOverride;
    if (!Runtime::Exec(self, "SizeBox", "SetHeightOverride", &p, (unsigned)sizeof(p))) return;
}

void Call_SizeBox_SetMaxAspectRatio(void* self, float InMaxAspectRatio) {
    Params::SizeBox_SetMaxAspectRatio p{};
    p.InMaxAspectRatio = InMaxAspectRatio;
    if (!Runtime::Exec(self, "SizeBox", "SetMaxAspectRatio", &p, (unsigned)sizeof(p))) return;
}

void Call_SizeBox_SetMaxDesiredHeight(void* self, float InMaxDesiredHeight) {
    Params::SizeBox_SetMaxDesiredHeight p{};
    p.InMaxDesiredHeight = InMaxDesiredHeight;
    if (!Runtime::Exec(self, "SizeBox", "SetMaxDesiredHeight", &p, (unsigned)sizeof(p))) return;
}

void Call_SizeBox_SetMaxDesiredWidth(void* self, float InMaxDesiredWidth) {
    Params::SizeBox_SetMaxDesiredWidth p{};
    p.InMaxDesiredWidth = InMaxDesiredWidth;
    if (!Runtime::Exec(self, "SizeBox", "SetMaxDesiredWidth", &p, (unsigned)sizeof(p))) return;
}

void Call_SizeBox_SetMinAspectRatio(void* self, float InMinAspectRatio) {
    Params::SizeBox_SetMinAspectRatio p{};
    p.InMinAspectRatio = InMinAspectRatio;
    if (!Runtime::Exec(self, "SizeBox", "SetMinAspectRatio", &p, (unsigned)sizeof(p))) return;
}

void Call_SizeBox_SetMinDesiredHeight(void* self, float InMinDesiredHeight) {
    Params::SizeBox_SetMinDesiredHeight p{};
    p.InMinDesiredHeight = InMinDesiredHeight;
    if (!Runtime::Exec(self, "SizeBox", "SetMinDesiredHeight", &p, (unsigned)sizeof(p))) return;
}

void Call_SizeBox_SetMinDesiredWidth(void* self, float InMinDesiredWidth) {
    Params::SizeBox_SetMinDesiredWidth p{};
    p.InMinDesiredWidth = InMinDesiredWidth;
    if (!Runtime::Exec(self, "SizeBox", "SetMinDesiredWidth", &p, (unsigned)sizeof(p))) return;
}

void Call_SizeBox_SetWidthOverride(void* self, float InWidthOverride) {
    Params::SizeBox_SetWidthOverride p{};
    p.InWidthOverride = InWidthOverride;
    if (!Runtime::Exec(self, "SizeBox", "SetWidthOverride", &p, (unsigned)sizeof(p))) return;
}

void Call_SizeBoxSlot_SetHorizontalAlignment(void* self, TEnumAsByte<EHorizontalAlignment> InHorizontalAlignment) {
    Params::SizeBoxSlot_SetHorizontalAlignment p{};
    p.InHorizontalAlignment = InHorizontalAlignment;
    if (!Runtime::Exec(self, "SizeBoxSlot", "SetHorizontalAlignment", &p, (unsigned)sizeof(p))) return;
}

void Call_SizeBoxSlot_SetPadding(void* self, FMargin InPadding) {
    Params::SizeBoxSlot_SetPadding p{};
    p.InPadding = InPadding;
    if (!Runtime::Exec(self, "SizeBoxSlot", "SetPadding", &p, (unsigned)sizeof(p))) return;
}

void Call_SizeBoxSlot_SetVerticalAlignment(void* self, TEnumAsByte<EVerticalAlignment> InVerticalAlignment) {
    Params::SizeBoxSlot_SetVerticalAlignment p{};
    p.InVerticalAlignment = InVerticalAlignment;
    if (!Runtime::Exec(self, "SizeBoxSlot", "SetVerticalAlignment", &p, (unsigned)sizeof(p))) return;
}

FText Call_SlateAccessibleWidgetData_GetText__DelegateSignature(void* self) {
    Params::SlateAccessibleWidgetData_GetText__DelegateSignature p{};
    if (!Runtime::Exec(self, "SlateAccessibleWidgetData", "GetText__DelegateSignature", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FVector2D Call_SlateBlueprintLibrary_AbsoluteToLocal(void* self, FGeometry& Geometry, FVector2D AbsoluteCoordinate) {
    Params::SlateBlueprintLibrary_AbsoluteToLocal p{};
    p.Geometry = Geometry;
    p.AbsoluteCoordinate = AbsoluteCoordinate;
    if (!Runtime::Exec(self, "SlateBlueprintLibrary", "AbsoluteToLocal", &p, (unsigned)sizeof(p))) return {};
    Geometry = p.Geometry;
    return p.ReturnValue;
}

void Call_SlateBlueprintLibrary_AbsoluteToViewport(void* self, struct Object* WorldContextObject, FVector2D AbsoluteDesktopCoordinate, FVector2D& PixelPosition, FVector2D& ViewportPosition) {
    Params::SlateBlueprintLibrary_AbsoluteToViewport p{};
    p.WorldContextObject = WorldContextObject;
    p.AbsoluteDesktopCoordinate = AbsoluteDesktopCoordinate;
    p.PixelPosition = PixelPosition;
    p.ViewportPosition = ViewportPosition;
    if (!Runtime::Exec(self, "SlateBlueprintLibrary", "AbsoluteToViewport", &p, (unsigned)sizeof(p))) return;
    PixelPosition = p.PixelPosition;
    ViewportPosition = p.ViewportPosition;
}

bool Call_SlateBlueprintLibrary_EqualEqual_SlateBrush(void* self, FSlateBrush& A, FSlateBrush& B) {
    Params::SlateBlueprintLibrary_EqualEqual_SlateBrush p{};
    p.A = A;
    p.B = B;
    if (!Runtime::Exec(self, "SlateBlueprintLibrary", "EqualEqual_SlateBrush", &p, (unsigned)sizeof(p))) return false;
    A = p.A;
    B = p.B;
    return p.ReturnValue;
}

FVector2D Call_SlateBlueprintLibrary_GetAbsoluteSize(void* self, FGeometry& Geometry) {
    Params::SlateBlueprintLibrary_GetAbsoluteSize p{};
    p.Geometry = Geometry;
    if (!Runtime::Exec(self, "SlateBlueprintLibrary", "GetAbsoluteSize", &p, (unsigned)sizeof(p))) return {};
    Geometry = p.Geometry;
    return p.ReturnValue;
}

FVector2D Call_SlateBlueprintLibrary_GetLocalSize(void* self, FGeometry& Geometry) {
    Params::SlateBlueprintLibrary_GetLocalSize p{};
    p.Geometry = Geometry;
    if (!Runtime::Exec(self, "SlateBlueprintLibrary", "GetLocalSize", &p, (unsigned)sizeof(p))) return {};
    Geometry = p.Geometry;
    return p.ReturnValue;
}

FVector2D Call_SlateBlueprintLibrary_GetLocalTopLeft(void* self, FGeometry& Geometry) {
    Params::SlateBlueprintLibrary_GetLocalTopLeft p{};
    p.Geometry = Geometry;
    if (!Runtime::Exec(self, "SlateBlueprintLibrary", "GetLocalTopLeft", &p, (unsigned)sizeof(p))) return {};
    Geometry = p.Geometry;
    return p.ReturnValue;
}

bool Call_SlateBlueprintLibrary_IsUnderLocation(void* self, FGeometry& Geometry, FVector2D& AbsoluteCoordinate) {
    Params::SlateBlueprintLibrary_IsUnderLocation p{};
    p.Geometry = Geometry;
    p.AbsoluteCoordinate = AbsoluteCoordinate;
    if (!Runtime::Exec(self, "SlateBlueprintLibrary", "IsUnderLocation", &p, (unsigned)sizeof(p))) return false;
    Geometry = p.Geometry;
    AbsoluteCoordinate = p.AbsoluteCoordinate;
    return p.ReturnValue;
}

FVector2D Call_SlateBlueprintLibrary_LocalToAbsolute(void* self, FGeometry& Geometry, FVector2D LocalCoordinate) {
    Params::SlateBlueprintLibrary_LocalToAbsolute p{};
    p.Geometry = Geometry;
    p.LocalCoordinate = LocalCoordinate;
    if (!Runtime::Exec(self, "SlateBlueprintLibrary", "LocalToAbsolute", &p, (unsigned)sizeof(p))) return {};
    Geometry = p.Geometry;
    return p.ReturnValue;
}

void Call_SlateBlueprintLibrary_LocalToViewport(void* self, struct Object* WorldContextObject, FGeometry& Geometry, FVector2D LocalCoordinate, FVector2D& PixelPosition, FVector2D& ViewportPosition) {
    Params::SlateBlueprintLibrary_LocalToViewport p{};
    p.WorldContextObject = WorldContextObject;
    p.Geometry = Geometry;
    p.LocalCoordinate = LocalCoordinate;
    p.PixelPosition = PixelPosition;
    p.ViewportPosition = ViewportPosition;
    if (!Runtime::Exec(self, "SlateBlueprintLibrary", "LocalToViewport", &p, (unsigned)sizeof(p))) return;
    Geometry = p.Geometry;
    PixelPosition = p.PixelPosition;
    ViewportPosition = p.ViewportPosition;
}

void Call_SlateBlueprintLibrary_ScreenToViewport(void* self, struct Object* WorldContextObject, FVector2D ScreenPosition, FVector2D& ViewportPosition) {
    Params::SlateBlueprintLibrary_ScreenToViewport p{};
    p.WorldContextObject = WorldContextObject;
    p.ScreenPosition = ScreenPosition;
    p.ViewportPosition = ViewportPosition;
    if (!Runtime::Exec(self, "SlateBlueprintLibrary", "ScreenToViewport", &p, (unsigned)sizeof(p))) return;
    ViewportPosition = p.ViewportPosition;
}

void Call_SlateBlueprintLibrary_ScreenToWidgetAbsolute(void* self, struct Object* WorldContextObject, FVector2D ScreenPosition, FVector2D& AbsoluteCoordinate, bool bIncludeWindowPosition) {
    Params::SlateBlueprintLibrary_ScreenToWidgetAbsolute p{};
    p.WorldContextObject = WorldContextObject;
    p.ScreenPosition = ScreenPosition;
    p.AbsoluteCoordinate = AbsoluteCoordinate;
    p.bIncludeWindowPosition = bIncludeWindowPosition;
    if (!Runtime::Exec(self, "SlateBlueprintLibrary", "ScreenToWidgetAbsolute", &p, (unsigned)sizeof(p))) return;
    AbsoluteCoordinate = p.AbsoluteCoordinate;
}

void Call_SlateBlueprintLibrary_ScreenToWidgetLocal(void* self, struct Object* WorldContextObject, FGeometry& Geometry, FVector2D ScreenPosition, FVector2D& LocalCoordinate, bool bIncludeWindowPosition) {
    Params::SlateBlueprintLibrary_ScreenToWidgetLocal p{};
    p.WorldContextObject = WorldContextObject;
    p.Geometry = Geometry;
    p.ScreenPosition = ScreenPosition;
    p.LocalCoordinate = LocalCoordinate;
    p.bIncludeWindowPosition = bIncludeWindowPosition;
    if (!Runtime::Exec(self, "SlateBlueprintLibrary", "ScreenToWidgetLocal", &p, (unsigned)sizeof(p))) return;
    Geometry = p.Geometry;
    LocalCoordinate = p.LocalCoordinate;
}

float Call_SlateBlueprintLibrary_TransformScalarAbsoluteToLocal(void* self, FGeometry& Geometry, float AbsoluteScalar) {
    Params::SlateBlueprintLibrary_TransformScalarAbsoluteToLocal p{};
    p.Geometry = Geometry;
    p.AbsoluteScalar = AbsoluteScalar;
    if (!Runtime::Exec(self, "SlateBlueprintLibrary", "TransformScalarAbsoluteToLocal", &p, (unsigned)sizeof(p))) return {};
    Geometry = p.Geometry;
    return p.ReturnValue;
}

float Call_SlateBlueprintLibrary_TransformScalarLocalToAbsolute(void* self, FGeometry& Geometry, float LocalScalar) {
    Params::SlateBlueprintLibrary_TransformScalarLocalToAbsolute p{};
    p.Geometry = Geometry;
    p.LocalScalar = LocalScalar;
    if (!Runtime::Exec(self, "SlateBlueprintLibrary", "TransformScalarLocalToAbsolute", &p, (unsigned)sizeof(p))) return {};
    Geometry = p.Geometry;
    return p.ReturnValue;
}

FVector2D Call_SlateBlueprintLibrary_TransformVectorAbsoluteToLocal(void* self, FGeometry& Geometry, FVector2D AbsoluteVector) {
    Params::SlateBlueprintLibrary_TransformVectorAbsoluteToLocal p{};
    p.Geometry = Geometry;
    p.AbsoluteVector = AbsoluteVector;
    if (!Runtime::Exec(self, "SlateBlueprintLibrary", "TransformVectorAbsoluteToLocal", &p, (unsigned)sizeof(p))) return {};
    Geometry = p.Geometry;
    return p.ReturnValue;
}

FVector2D Call_SlateBlueprintLibrary_TransformVectorLocalToAbsolute(void* self, FGeometry& Geometry, FVector2D LocalVector) {
    Params::SlateBlueprintLibrary_TransformVectorLocalToAbsolute p{};
    p.Geometry = Geometry;
    p.LocalVector = LocalVector;
    if (!Runtime::Exec(self, "SlateBlueprintLibrary", "TransformVectorLocalToAbsolute", &p, (unsigned)sizeof(p))) return {};
    Geometry = p.Geometry;
    return p.ReturnValue;
}

float Call_Slider_GetNormalizedValue(void* self) {
    Params::Slider_GetNormalizedValue p{};
    if (!Runtime::Exec(self, "Slider", "GetNormalizedValue", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_Slider_GetValue(void* self) {
    Params::Slider_GetValue p{};
    if (!Runtime::Exec(self, "Slider", "GetValue", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_Slider_SetIndentHandle(void* self, bool InValue) {
    Params::Slider_SetIndentHandle p{};
    p.InValue = InValue;
    if (!Runtime::Exec(self, "Slider", "SetIndentHandle", &p, (unsigned)sizeof(p))) return;
}

void Call_Slider_SetLocked(void* self, bool InValue) {
    Params::Slider_SetLocked p{};
    p.InValue = InValue;
    if (!Runtime::Exec(self, "Slider", "SetLocked", &p, (unsigned)sizeof(p))) return;
}

void Call_Slider_SetMaxValue(void* self, float InValue) {
    Params::Slider_SetMaxValue p{};
    p.InValue = InValue;
    if (!Runtime::Exec(self, "Slider", "SetMaxValue", &p, (unsigned)sizeof(p))) return;
}

void Call_Slider_SetMinValue(void* self, float InValue) {
    Params::Slider_SetMinValue p{};
    p.InValue = InValue;
    if (!Runtime::Exec(self, "Slider", "SetMinValue", &p, (unsigned)sizeof(p))) return;
}

void Call_Slider_SetSliderBarColor(void* self, FLinearColor InValue) {
    Params::Slider_SetSliderBarColor p{};
    p.InValue = InValue;
    if (!Runtime::Exec(self, "Slider", "SetSliderBarColor", &p, (unsigned)sizeof(p))) return;
}

void Call_Slider_SetSliderHandleColor(void* self, FLinearColor InValue) {
    Params::Slider_SetSliderHandleColor p{};
    p.InValue = InValue;
    if (!Runtime::Exec(self, "Slider", "SetSliderHandleColor", &p, (unsigned)sizeof(p))) return;
}

void Call_Slider_SetStepSize(void* self, float InValue) {
    Params::Slider_SetStepSize p{};
    p.InValue = InValue;
    if (!Runtime::Exec(self, "Slider", "SetStepSize", &p, (unsigned)sizeof(p))) return;
}

void Call_Slider_SetValue(void* self, float InValue) {
    Params::Slider_SetValue p{};
    p.InValue = InValue;
    if (!Runtime::Exec(self, "Slider", "SetValue", &p, (unsigned)sizeof(p))) return;
}

void Call_Spacer_SetSize(void* self, FVector2D InSize) {
    Params::Spacer_SetSize p{};
    p.InSize = InSize;
    if (!Runtime::Exec(self, "Spacer", "SetSize", &p, (unsigned)sizeof(p))) return;
}

bool Call_SpinBox_GetAlwaysUsesDeltaSnap(void* self) {
    Params::SpinBox_GetAlwaysUsesDeltaSnap p{};
    if (!Runtime::Exec(self, "SpinBox", "GetAlwaysUsesDeltaSnap", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

float Call_SpinBox_GetDelta(void* self) {
    Params::SpinBox_GetDelta p{};
    if (!Runtime::Exec(self, "SpinBox", "GetDelta", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_SpinBox_GetMaxFractionalDigits(void* self) {
    Params::SpinBox_GetMaxFractionalDigits p{};
    if (!Runtime::Exec(self, "SpinBox", "GetMaxFractionalDigits", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_SpinBox_GetMaxSliderValue(void* self) {
    Params::SpinBox_GetMaxSliderValue p{};
    if (!Runtime::Exec(self, "SpinBox", "GetMaxSliderValue", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_SpinBox_GetMaxValue(void* self) {
    Params::SpinBox_GetMaxValue p{};
    if (!Runtime::Exec(self, "SpinBox", "GetMaxValue", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_SpinBox_GetMinFractionalDigits(void* self) {
    Params::SpinBox_GetMinFractionalDigits p{};
    if (!Runtime::Exec(self, "SpinBox", "GetMinFractionalDigits", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_SpinBox_GetMinSliderValue(void* self) {
    Params::SpinBox_GetMinSliderValue p{};
    if (!Runtime::Exec(self, "SpinBox", "GetMinSliderValue", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_SpinBox_GetMinValue(void* self) {
    Params::SpinBox_GetMinValue p{};
    if (!Runtime::Exec(self, "SpinBox", "GetMinValue", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_SpinBox_GetValue(void* self) {
    Params::SpinBox_GetValue p{};
    if (!Runtime::Exec(self, "SpinBox", "GetValue", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_SpinBox_OnSpinBoxValueChangedEvent__DelegateSignature(void* self, float InValue) {
    Params::SpinBox_OnSpinBoxValueChangedEvent__DelegateSignature p{};
    p.InValue = InValue;
    if (!Runtime::Exec(self, "SpinBox", "OnSpinBoxValueChangedEvent__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_SpinBox_OnSpinBoxValueCommittedEvent__DelegateSignature(void* self, float InValue, TEnumAsByte<ETextCommit> CommitMethod) {
    Params::SpinBox_OnSpinBoxValueCommittedEvent__DelegateSignature p{};
    p.InValue = InValue;
    p.CommitMethod = CommitMethod;
    if (!Runtime::Exec(self, "SpinBox", "OnSpinBoxValueCommittedEvent__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_SpinBox_SetAlwaysUsesDeltaSnap(void* self, bool bNewValue) {
    Params::SpinBox_SetAlwaysUsesDeltaSnap p{};
    p.bNewValue = bNewValue;
    if (!Runtime::Exec(self, "SpinBox", "SetAlwaysUsesDeltaSnap", &p, (unsigned)sizeof(p))) return;
}

void Call_SpinBox_SetDelta(void* self, float NewValue) {
    Params::SpinBox_SetDelta p{};
    p.NewValue = NewValue;
    if (!Runtime::Exec(self, "SpinBox", "SetDelta", &p, (unsigned)sizeof(p))) return;
}

void Call_SpinBox_SetForegroundColor(void* self, FSlateColor InForegroundColor) {
    Params::SpinBox_SetForegroundColor p{};
    p.InForegroundColor = InForegroundColor;
    if (!Runtime::Exec(self, "SpinBox", "SetForegroundColor", &p, (unsigned)sizeof(p))) return;
}

void Call_SpinBox_SetMaxFractionalDigits(void* self, int32 NewValue) {
    Params::SpinBox_SetMaxFractionalDigits p{};
    p.NewValue = NewValue;
    if (!Runtime::Exec(self, "SpinBox", "SetMaxFractionalDigits", &p, (unsigned)sizeof(p))) return;
}

void Call_SpinBox_SetMaxSliderValue(void* self, float NewValue) {
    Params::SpinBox_SetMaxSliderValue p{};
    p.NewValue = NewValue;
    if (!Runtime::Exec(self, "SpinBox", "SetMaxSliderValue", &p, (unsigned)sizeof(p))) return;
}

void Call_SpinBox_SetMaxValue(void* self, float NewValue) {
    Params::SpinBox_SetMaxValue p{};
    p.NewValue = NewValue;
    if (!Runtime::Exec(self, "SpinBox", "SetMaxValue", &p, (unsigned)sizeof(p))) return;
}

void Call_SpinBox_SetMinFractionalDigits(void* self, int32 NewValue) {
    Params::SpinBox_SetMinFractionalDigits p{};
    p.NewValue = NewValue;
    if (!Runtime::Exec(self, "SpinBox", "SetMinFractionalDigits", &p, (unsigned)sizeof(p))) return;
}

void Call_SpinBox_SetMinSliderValue(void* self, float NewValue) {
    Params::SpinBox_SetMinSliderValue p{};
    p.NewValue = NewValue;
    if (!Runtime::Exec(self, "SpinBox", "SetMinSliderValue", &p, (unsigned)sizeof(p))) return;
}

void Call_SpinBox_SetMinValue(void* self, float NewValue) {
    Params::SpinBox_SetMinValue p{};
    p.NewValue = NewValue;
    if (!Runtime::Exec(self, "SpinBox", "SetMinValue", &p, (unsigned)sizeof(p))) return;
}

void Call_SpinBox_SetValue(void* self, float NewValue) {
    Params::SpinBox_SetValue p{};
    p.NewValue = NewValue;
    if (!Runtime::Exec(self, "SpinBox", "SetValue", &p, (unsigned)sizeof(p))) return;
}

FString Call_TextBinding_GetStringValue(void* self) {
    Params::TextBinding_GetStringValue p{};
    if (!Runtime::Exec(self, "TextBinding", "GetStringValue", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FText Call_TextBinding_GetTextValue(void* self) {
    Params::TextBinding_GetTextValue p{};
    if (!Runtime::Exec(self, "TextBinding", "GetTextValue", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct MaterialInstanceDynamic* Call_TextBlock_GetDynamicFontMaterial(void* self) {
    Params::TextBlock_GetDynamicFontMaterial p{};
    if (!Runtime::Exec(self, "TextBlock", "GetDynamicFontMaterial", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct MaterialInstanceDynamic* Call_TextBlock_GetDynamicOutlineMaterial(void* self) {
    Params::TextBlock_GetDynamicOutlineMaterial p{};
    if (!Runtime::Exec(self, "TextBlock", "GetDynamicOutlineMaterial", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FText Call_TextBlock_GetText(void* self) {
    Params::TextBlock_GetText p{};
    if (!Runtime::Exec(self, "TextBlock", "GetText", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_TextBlock_SetAutoWrapText(void* self, bool InAutoTextWrap) {
    Params::TextBlock_SetAutoWrapText p{};
    p.InAutoTextWrap = InAutoTextWrap;
    if (!Runtime::Exec(self, "TextBlock", "SetAutoWrapText", &p, (unsigned)sizeof(p))) return;
}

void Call_TextBlock_SetColorAndOpacity(void* self, FSlateColor InColorAndOpacity) {
    Params::TextBlock_SetColorAndOpacity p{};
    p.InColorAndOpacity = InColorAndOpacity;
    if (!Runtime::Exec(self, "TextBlock", "SetColorAndOpacity", &p, (unsigned)sizeof(p))) return;
}

void Call_TextBlock_SetFont(void* self, FSlateFontInfo InFontInfo) {
    Params::TextBlock_SetFont p{};
    p.InFontInfo = InFontInfo;
    if (!Runtime::Exec(self, "TextBlock", "SetFont", &p, (unsigned)sizeof(p))) return;
}

void Call_TextBlock_SetMinDesiredWidth(void* self, float InMinDesiredWidth) {
    Params::TextBlock_SetMinDesiredWidth p{};
    p.InMinDesiredWidth = InMinDesiredWidth;
    if (!Runtime::Exec(self, "TextBlock", "SetMinDesiredWidth", &p, (unsigned)sizeof(p))) return;
}

void Call_TextBlock_SetOpacity(void* self, float InOpacity) {
    Params::TextBlock_SetOpacity p{};
    p.InOpacity = InOpacity;
    if (!Runtime::Exec(self, "TextBlock", "SetOpacity", &p, (unsigned)sizeof(p))) return;
}

void Call_TextBlock_SetPixelSnapping(void* self, bool InPixelSnapping) {
    Params::TextBlock_SetPixelSnapping p{};
    p.InPixelSnapping = InPixelSnapping;
    if (!Runtime::Exec(self, "TextBlock", "SetPixelSnapping", &p, (unsigned)sizeof(p))) return;
}

void Call_TextBlock_SetShadowColorAndOpacity(void* self, FLinearColor InShadowColorAndOpacity) {
    Params::TextBlock_SetShadowColorAndOpacity p{};
    p.InShadowColorAndOpacity = InShadowColorAndOpacity;
    if (!Runtime::Exec(self, "TextBlock", "SetShadowColorAndOpacity", &p, (unsigned)sizeof(p))) return;
}

void Call_TextBlock_SetShadowOffset(void* self, FVector2D InShadowOffset) {
    Params::TextBlock_SetShadowOffset p{};
    p.InShadowOffset = InShadowOffset;
    if (!Runtime::Exec(self, "TextBlock", "SetShadowOffset", &p, (unsigned)sizeof(p))) return;
}

void Call_TextBlock_SetStrikeBrush(void* self, FSlateBrush InStrikeBrush) {
    Params::TextBlock_SetStrikeBrush p{};
    p.InStrikeBrush = InStrikeBrush;
    if (!Runtime::Exec(self, "TextBlock", "SetStrikeBrush", &p, (unsigned)sizeof(p))) return;
}

void Call_TextBlock_SetText(void* self, FText InText) {
    Params::TextBlock_SetText p{};
    p.InText = InText;
    if (!Runtime::Exec(self, "TextBlock", "SetText", &p, (unsigned)sizeof(p))) return;
}

void Call_TextBlock_SetTextTransformPolicy(void* self, ETextTransformPolicy InTransformPolicy) {
    Params::TextBlock_SetTextTransformPolicy p{};
    p.InTransformPolicy = InTransformPolicy;
    if (!Runtime::Exec(self, "TextBlock", "SetTextTransformPolicy", &p, (unsigned)sizeof(p))) return;
}

void Call_TextBlock_SetWrapTextAt(void* self, float InWrapTextAt) {
    Params::TextBlock_SetWrapTextAt p{};
    p.InWrapTextAt = InWrapTextAt;
    if (!Runtime::Exec(self, "TextBlock", "SetWrapTextAt", &p, (unsigned)sizeof(p))) return;
}

ETextWrappingPolicy Call_TextLayoutWidget_GetWrappingPolicy(void* self) {
    Params::TextLayoutWidget_GetWrappingPolicy p{};
    if (!Runtime::Exec(self, "TextLayoutWidget", "GetWrappingPolicy", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_TextLayoutWidget_SetJustification(void* self, TEnumAsByte<ETextJustify> InJustification) {
    Params::TextLayoutWidget_SetJustification p{};
    p.InJustification = InJustification;
    if (!Runtime::Exec(self, "TextLayoutWidget", "SetJustification", &p, (unsigned)sizeof(p))) return;
}

void Call_Throbber_SetAnimateHorizontally(void* self, bool bInAnimateHorizontally) {
    Params::Throbber_SetAnimateHorizontally p{};
    p.bInAnimateHorizontally = bInAnimateHorizontally;
    if (!Runtime::Exec(self, "Throbber", "SetAnimateHorizontally", &p, (unsigned)sizeof(p))) return;
}

void Call_Throbber_SetAnimateOpacity(void* self, bool bInAnimateOpacity) {
    Params::Throbber_SetAnimateOpacity p{};
    p.bInAnimateOpacity = bInAnimateOpacity;
    if (!Runtime::Exec(self, "Throbber", "SetAnimateOpacity", &p, (unsigned)sizeof(p))) return;
}

void Call_Throbber_SetAnimateVertically(void* self, bool bInAnimateVertically) {
    Params::Throbber_SetAnimateVertically p{};
    p.bInAnimateVertically = bInAnimateVertically;
    if (!Runtime::Exec(self, "Throbber", "SetAnimateVertically", &p, (unsigned)sizeof(p))) return;
}

void Call_Throbber_SetNumberOfPieces(void* self, int32 InNumberOfPieces) {
    Params::Throbber_SetNumberOfPieces p{};
    p.InNumberOfPieces = InNumberOfPieces;
    if (!Runtime::Exec(self, "Throbber", "SetNumberOfPieces", &p, (unsigned)sizeof(p))) return;
}

float Call_TileView_GetEntryHeight(void* self) {
    Params::TileView_GetEntryHeight p{};
    if (!Runtime::Exec(self, "TileView", "GetEntryHeight", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_TileView_GetEntryWidth(void* self) {
    Params::TileView_GetEntryWidth p{};
    if (!Runtime::Exec(self, "TileView", "GetEntryWidth", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_TileView_SetEntryHeight(void* self, float NewHeight) {
    Params::TileView_SetEntryHeight p{};
    p.NewHeight = NewHeight;
    if (!Runtime::Exec(self, "TileView", "SetEntryHeight", &p, (unsigned)sizeof(p))) return;
}

void Call_TileView_SetEntryWidth(void* self, float NewWidth) {
    Params::TileView_SetEntryWidth p{};
    p.NewWidth = NewWidth;
    if (!Runtime::Exec(self, "TileView", "SetEntryWidth", &p, (unsigned)sizeof(p))) return;
}

void Call_TreeView_SetItemExpansion(void* self, struct Object* Item, bool bExpandItem) {
    Params::TreeView_SetItemExpansion p{};
    p.Item = Item;
    p.bExpandItem = bExpandItem;
    if (!Runtime::Exec(self, "TreeView", "SetItemExpansion", &p, (unsigned)sizeof(p))) return;
}

FName Call_UMGSequencePlayer_GetUserTag(void* self) {
    Params::UMGSequencePlayer_GetUserTag p{};
    if (!Runtime::Exec(self, "UMGSequencePlayer", "GetUserTag", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_UMGSequencePlayer_SetUserTag(void* self, FName InUserTag) {
    Params::UMGSequencePlayer_SetUserTag p{};
    p.InUserTag = InUserTag;
    if (!Runtime::Exec(self, "UMGSequencePlayer", "SetUserTag", &p, (unsigned)sizeof(p))) return;
}

struct UniformGridSlot* Call_UniformGridPanel_AddChildToUniformGrid(void* self, struct Widget* Content, int32 InRow, int32 InColumn) {
    Params::UniformGridPanel_AddChildToUniformGrid p{};
    p.Content = Content;
    p.InRow = InRow;
    p.InColumn = InColumn;
    if (!Runtime::Exec(self, "UniformGridPanel", "AddChildToUniformGrid", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_UniformGridPanel_SetMinDesiredSlotHeight(void* self, float InMinDesiredSlotHeight) {
    Params::UniformGridPanel_SetMinDesiredSlotHeight p{};
    p.InMinDesiredSlotHeight = InMinDesiredSlotHeight;
    if (!Runtime::Exec(self, "UniformGridPanel", "SetMinDesiredSlotHeight", &p, (unsigned)sizeof(p))) return;
}

void Call_UniformGridPanel_SetMinDesiredSlotWidth(void* self, float InMinDesiredSlotWidth) {
    Params::UniformGridPanel_SetMinDesiredSlotWidth p{};
    p.InMinDesiredSlotWidth = InMinDesiredSlotWidth;
    if (!Runtime::Exec(self, "UniformGridPanel", "SetMinDesiredSlotWidth", &p, (unsigned)sizeof(p))) return;
}

void Call_UniformGridPanel_SetSlotPadding(void* self, FMargin InSlotPadding) {
    Params::UniformGridPanel_SetSlotPadding p{};
    p.InSlotPadding = InSlotPadding;
    if (!Runtime::Exec(self, "UniformGridPanel", "SetSlotPadding", &p, (unsigned)sizeof(p))) return;
}

void Call_UniformGridSlot_SetColumn(void* self, int32 InColumn) {
    Params::UniformGridSlot_SetColumn p{};
    p.InColumn = InColumn;
    if (!Runtime::Exec(self, "UniformGridSlot", "SetColumn", &p, (unsigned)sizeof(p))) return;
}

void Call_UniformGridSlot_SetHorizontalAlignment(void* self, TEnumAsByte<EHorizontalAlignment> InHorizontalAlignment) {
    Params::UniformGridSlot_SetHorizontalAlignment p{};
    p.InHorizontalAlignment = InHorizontalAlignment;
    if (!Runtime::Exec(self, "UniformGridSlot", "SetHorizontalAlignment", &p, (unsigned)sizeof(p))) return;
}

void Call_UniformGridSlot_SetRow(void* self, int32 InRow) {
    Params::UniformGridSlot_SetRow p{};
    p.InRow = InRow;
    if (!Runtime::Exec(self, "UniformGridSlot", "SetRow", &p, (unsigned)sizeof(p))) return;
}

void Call_UniformGridSlot_SetVerticalAlignment(void* self, TEnumAsByte<EVerticalAlignment> InVerticalAlignment) {
    Params::UniformGridSlot_SetVerticalAlignment p{};
    p.InVerticalAlignment = InVerticalAlignment;
    if (!Runtime::Exec(self, "UniformGridSlot", "SetVerticalAlignment", &p, (unsigned)sizeof(p))) return;
}

void Call_UserListEntry_BP_OnItemExpansionChanged(void* self, bool bIsExpanded) {
    Params::UserListEntry_BP_OnItemExpansionChanged p{};
    p.bIsExpanded = bIsExpanded;
    if (!Runtime::Exec(self, "UserListEntry", "BP_OnItemExpansionChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_UserListEntry_BP_OnItemSelectionChanged(void* self, bool bIsSelected) {
    Params::UserListEntry_BP_OnItemSelectionChanged p{};
    p.bIsSelected = bIsSelected;
    if (!Runtime::Exec(self, "UserListEntry", "BP_OnItemSelectionChanged", &p, (unsigned)sizeof(p))) return;
}

struct ListViewBase* Call_UserListEntryLibrary_GetOwningListView(void* self, TScriptInterface<IInterface> UserListEntry) {
    Params::UserListEntryLibrary_GetOwningListView p{};
    p.UserListEntry = UserListEntry;
    if (!Runtime::Exec(self, "UserListEntryLibrary", "GetOwningListView", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

bool Call_UserListEntryLibrary_IsListItemExpanded(void* self, TScriptInterface<IInterface> UserListEntry) {
    Params::UserListEntryLibrary_IsListItemExpanded p{};
    p.UserListEntry = UserListEntry;
    if (!Runtime::Exec(self, "UserListEntryLibrary", "IsListItemExpanded", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_UserListEntryLibrary_IsListItemSelected(void* self, TScriptInterface<IInterface> UserListEntry) {
    Params::UserListEntryLibrary_IsListItemSelected p{};
    p.UserListEntry = UserListEntry;
    if (!Runtime::Exec(self, "UserListEntryLibrary", "IsListItemSelected", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_UserObjectListEntry_OnListItemObjectSet(void* self, struct Object* ListItemObject) {
    Params::UserObjectListEntry_OnListItemObjectSet p{};
    p.ListItemObject = ListItemObject;
    if (!Runtime::Exec(self, "UserObjectListEntry", "OnListItemObjectSet", &p, (unsigned)sizeof(p))) return;
}

struct Object* Call_UserObjectListEntryLibrary_GetListItemObject(void* self, TScriptInterface<IInterface> UserObjectListEntry) {
    Params::UserObjectListEntryLibrary_GetListItemObject p{};
    p.UserObjectListEntry = UserObjectListEntry;
    if (!Runtime::Exec(self, "UserObjectListEntryLibrary", "GetListItemObject", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

bool Call_UserWidget_AddToPlayerScreen(void* self, int32 ZOrder) {
    Params::UserWidget_AddToPlayerScreen p{};
    p.ZOrder = ZOrder;
    if (!Runtime::Exec(self, "UserWidget", "AddToPlayerScreen", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_UserWidget_AddToViewport(void* self, int32 ZOrder) {
    Params::UserWidget_AddToViewport p{};
    p.ZOrder = ZOrder;
    if (!Runtime::Exec(self, "UserWidget", "AddToViewport", &p, (unsigned)sizeof(p))) return;
}

void Call_UserWidget_BindToAnimationEvent(void* self, struct WidgetAnimation* Animation, FMulticastScriptDelegate Delegate, EWidgetAnimationEvent AnimationEvent, FName UserTag) {
    Params::UserWidget_BindToAnimationEvent p{};
    p.Animation = Animation;
    p.Delegate = Delegate;
    p.AnimationEvent = AnimationEvent;
    p.UserTag = UserTag;
    if (!Runtime::Exec(self, "UserWidget", "BindToAnimationEvent", &p, (unsigned)sizeof(p))) return;
}

void Call_UserWidget_BindToAnimationFinished(void* self, struct WidgetAnimation* Animation, FMulticastScriptDelegate Delegate) {
    Params::UserWidget_BindToAnimationFinished p{};
    p.Animation = Animation;
    p.Delegate = Delegate;
    if (!Runtime::Exec(self, "UserWidget", "BindToAnimationFinished", &p, (unsigned)sizeof(p))) return;
}

void Call_UserWidget_BindToAnimationStarted(void* self, struct WidgetAnimation* Animation, FMulticastScriptDelegate Delegate) {
    Params::UserWidget_BindToAnimationStarted p{};
    p.Animation = Animation;
    p.Delegate = Delegate;
    if (!Runtime::Exec(self, "UserWidget", "BindToAnimationStarted", &p, (unsigned)sizeof(p))) return;
}

FVector2D Call_UserWidget_GetAlignmentInViewport(void* self) {
    Params::UserWidget_GetAlignmentInViewport p{};
    if (!Runtime::Exec(self, "UserWidget", "GetAlignmentInViewport", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FAnchors Call_UserWidget_GetAnchorsInViewport(void* self) {
    Params::UserWidget_GetAnchorsInViewport p{};
    if (!Runtime::Exec(self, "UserWidget", "GetAnchorsInViewport", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_UserWidget_GetAnimationCurrentTime(void* self, struct WidgetAnimation* InAnimation) {
    Params::UserWidget_GetAnimationCurrentTime p{};
    p.InAnimation = InAnimation;
    if (!Runtime::Exec(self, "UserWidget", "GetAnimationCurrentTime", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_UserWidget_GetIsVisible(void* self) {
    Params::UserWidget_GetIsVisible p{};
    if (!Runtime::Exec(self, "UserWidget", "GetIsVisible", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

struct PlayerCameraManager* Call_UserWidget_GetOwningPlayerCameraManager(void* self) {
    Params::UserWidget_GetOwningPlayerCameraManager p{};
    if (!Runtime::Exec(self, "UserWidget", "GetOwningPlayerCameraManager", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct Pawn* Call_UserWidget_GetOwningPlayerPawn(void* self) {
    Params::UserWidget_GetOwningPlayerPawn p{};
    if (!Runtime::Exec(self, "UserWidget", "GetOwningPlayerPawn", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

bool Call_UserWidget_IsAnimationPlaying(void* self, struct WidgetAnimation* InAnimation) {
    Params::UserWidget_IsAnimationPlaying p{};
    p.InAnimation = InAnimation;
    if (!Runtime::Exec(self, "UserWidget", "IsAnimationPlaying", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_UserWidget_IsAnimationPlayingForward(void* self, struct WidgetAnimation* InAnimation) {
    Params::UserWidget_IsAnimationPlayingForward p{};
    p.InAnimation = InAnimation;
    if (!Runtime::Exec(self, "UserWidget", "IsAnimationPlayingForward", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_UserWidget_IsAnyAnimationPlaying(void* self) {
    Params::UserWidget_IsAnyAnimationPlaying p{};
    if (!Runtime::Exec(self, "UserWidget", "IsAnyAnimationPlaying", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_UserWidget_IsInViewport(void* self) {
    Params::UserWidget_IsInViewport p{};
    if (!Runtime::Exec(self, "UserWidget", "IsInViewport", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_UserWidget_IsInteractable(void* self) {
    Params::UserWidget_IsInteractable p{};
    if (!Runtime::Exec(self, "UserWidget", "IsInteractable", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_UserWidget_IsListeningForInputAction(void* self, FName ActionName) {
    Params::UserWidget_IsListeningForInputAction p{};
    p.ActionName = ActionName;
    if (!Runtime::Exec(self, "UserWidget", "IsListeningForInputAction", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_UserWidget_IsPlayingAnimation(void* self) {
    Params::UserWidget_IsPlayingAnimation p{};
    if (!Runtime::Exec(self, "UserWidget", "IsPlayingAnimation", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_UserWidget_ListenForInputAction(void* self, FName ActionName, TEnumAsByte<EInputEvent> EventType, bool bConsume, FMulticastScriptDelegate Callback) {
    Params::UserWidget_ListenForInputAction p{};
    p.ActionName = ActionName;
    p.EventType = EventType;
    p.bConsume = bConsume;
    p.Callback = Callback;
    if (!Runtime::Exec(self, "UserWidget", "ListenForInputAction", &p, (unsigned)sizeof(p))) return;
}

void Call_UserWidget_OnAddedToFocusPath(void* self, FFocusEvent InFocusEvent) {
    Params::UserWidget_OnAddedToFocusPath p{};
    p.InFocusEvent = InFocusEvent;
    if (!Runtime::Exec(self, "UserWidget", "OnAddedToFocusPath", &p, (unsigned)sizeof(p))) return;
}

FEventReply Call_UserWidget_OnAnalogValueChanged(void* self, FGeometry MyGeometry, FAnalogInputEvent InAnalogInputEvent) {
    Params::UserWidget_OnAnalogValueChanged p{};
    p.MyGeometry = MyGeometry;
    p.InAnalogInputEvent = InAnalogInputEvent;
    if (!Runtime::Exec(self, "UserWidget", "OnAnalogValueChanged", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_UserWidget_OnAnimationFinished(void* self, struct WidgetAnimation* Animation) {
    Params::UserWidget_OnAnimationFinished p{};
    p.Animation = Animation;
    if (!Runtime::Exec(self, "UserWidget", "OnAnimationFinished", &p, (unsigned)sizeof(p))) return;
}

void Call_UserWidget_OnAnimationStarted(void* self, struct WidgetAnimation* Animation) {
    Params::UserWidget_OnAnimationStarted p{};
    p.Animation = Animation;
    if (!Runtime::Exec(self, "UserWidget", "OnAnimationStarted", &p, (unsigned)sizeof(p))) return;
}

void Call_UserWidget_OnDragCancelled(void* self, FPointerEvent& PointerEvent, struct DragDropOperation* Operation) {
    Params::UserWidget_OnDragCancelled p{};
    p.PointerEvent = PointerEvent;
    p.Operation = Operation;
    if (!Runtime::Exec(self, "UserWidget", "OnDragCancelled", &p, (unsigned)sizeof(p))) return;
    PointerEvent = p.PointerEvent;
}

void Call_UserWidget_OnDragDetected(void* self, FGeometry MyGeometry, FPointerEvent& PointerEvent, struct DragDropOperation*& Operation) {
    Params::UserWidget_OnDragDetected p{};
    p.MyGeometry = MyGeometry;
    p.PointerEvent = PointerEvent;
    p.Operation = Operation;
    if (!Runtime::Exec(self, "UserWidget", "OnDragDetected", &p, (unsigned)sizeof(p))) return;
    PointerEvent = p.PointerEvent;
    Operation = p.Operation;
}

void Call_UserWidget_OnDragEnter(void* self, FGeometry MyGeometry, FPointerEvent PointerEvent, struct DragDropOperation* Operation) {
    Params::UserWidget_OnDragEnter p{};
    p.MyGeometry = MyGeometry;
    p.PointerEvent = PointerEvent;
    p.Operation = Operation;
    if (!Runtime::Exec(self, "UserWidget", "OnDragEnter", &p, (unsigned)sizeof(p))) return;
}

void Call_UserWidget_OnDragLeave(void* self, FPointerEvent PointerEvent, struct DragDropOperation* Operation) {
    Params::UserWidget_OnDragLeave p{};
    p.PointerEvent = PointerEvent;
    p.Operation = Operation;
    if (!Runtime::Exec(self, "UserWidget", "OnDragLeave", &p, (unsigned)sizeof(p))) return;
}

bool Call_UserWidget_OnDragOver(void* self, FGeometry MyGeometry, FPointerEvent PointerEvent, struct DragDropOperation* Operation) {
    Params::UserWidget_OnDragOver p{};
    p.MyGeometry = MyGeometry;
    p.PointerEvent = PointerEvent;
    p.Operation = Operation;
    if (!Runtime::Exec(self, "UserWidget", "OnDragOver", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_UserWidget_OnDrop(void* self, FGeometry MyGeometry, FPointerEvent PointerEvent, struct DragDropOperation* Operation) {
    Params::UserWidget_OnDrop p{};
    p.MyGeometry = MyGeometry;
    p.PointerEvent = PointerEvent;
    p.Operation = Operation;
    if (!Runtime::Exec(self, "UserWidget", "OnDrop", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_UserWidget_OnFocusLost(void* self, FFocusEvent InFocusEvent) {
    Params::UserWidget_OnFocusLost p{};
    p.InFocusEvent = InFocusEvent;
    if (!Runtime::Exec(self, "UserWidget", "OnFocusLost", &p, (unsigned)sizeof(p))) return;
}

FEventReply Call_UserWidget_OnFocusReceived(void* self, FGeometry MyGeometry, FFocusEvent InFocusEvent) {
    Params::UserWidget_OnFocusReceived p{};
    p.MyGeometry = MyGeometry;
    p.InFocusEvent = InFocusEvent;
    if (!Runtime::Exec(self, "UserWidget", "OnFocusReceived", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FEventReply Call_UserWidget_OnKeyChar(void* self, FGeometry MyGeometry, FCharacterEvent InCharacterEvent) {
    Params::UserWidget_OnKeyChar p{};
    p.MyGeometry = MyGeometry;
    p.InCharacterEvent = InCharacterEvent;
    if (!Runtime::Exec(self, "UserWidget", "OnKeyChar", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FEventReply Call_UserWidget_OnKeyDown(void* self, FGeometry MyGeometry, FKeyEvent InKeyEvent) {
    Params::UserWidget_OnKeyDown p{};
    p.MyGeometry = MyGeometry;
    p.InKeyEvent = InKeyEvent;
    if (!Runtime::Exec(self, "UserWidget", "OnKeyDown", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FEventReply Call_UserWidget_OnKeyDownFallback(void* self, FGeometry& MyGeometry, FKeyEvent& InKeyEvent) {
    Params::UserWidget_OnKeyDownFallback p{};
    p.MyGeometry = MyGeometry;
    p.InKeyEvent = InKeyEvent;
    if (!Runtime::Exec(self, "UserWidget", "OnKeyDownFallback", &p, (unsigned)sizeof(p))) return {};
    MyGeometry = p.MyGeometry;
    InKeyEvent = p.InKeyEvent;
    return p.ReturnValue;
}

FEventReply Call_UserWidget_OnKeyUp(void* self, FGeometry MyGeometry, FKeyEvent InKeyEvent) {
    Params::UserWidget_OnKeyUp p{};
    p.MyGeometry = MyGeometry;
    p.InKeyEvent = InKeyEvent;
    if (!Runtime::Exec(self, "UserWidget", "OnKeyUp", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FEventReply Call_UserWidget_OnKeyUpFallback(void* self, FGeometry& MyGeometry, FKeyEvent& InKeyEvent) {
    Params::UserWidget_OnKeyUpFallback p{};
    p.MyGeometry = MyGeometry;
    p.InKeyEvent = InKeyEvent;
    if (!Runtime::Exec(self, "UserWidget", "OnKeyUpFallback", &p, (unsigned)sizeof(p))) return {};
    MyGeometry = p.MyGeometry;
    InKeyEvent = p.InKeyEvent;
    return p.ReturnValue;
}

FEventReply Call_UserWidget_OnMotionDetected(void* self, FGeometry MyGeometry, FMotionEvent InMotionEvent) {
    Params::UserWidget_OnMotionDetected p{};
    p.MyGeometry = MyGeometry;
    p.InMotionEvent = InMotionEvent;
    if (!Runtime::Exec(self, "UserWidget", "OnMotionDetected", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FEventReply Call_UserWidget_OnMouseButtonDoubleClick(void* self, FGeometry InMyGeometry, FPointerEvent& InMouseEvent) {
    Params::UserWidget_OnMouseButtonDoubleClick p{};
    p.InMyGeometry = InMyGeometry;
    p.InMouseEvent = InMouseEvent;
    if (!Runtime::Exec(self, "UserWidget", "OnMouseButtonDoubleClick", &p, (unsigned)sizeof(p))) return {};
    InMouseEvent = p.InMouseEvent;
    return p.ReturnValue;
}

FEventReply Call_UserWidget_OnMouseButtonDown(void* self, FGeometry MyGeometry, FPointerEvent& MouseEvent) {
    Params::UserWidget_OnMouseButtonDown p{};
    p.MyGeometry = MyGeometry;
    p.MouseEvent = MouseEvent;
    if (!Runtime::Exec(self, "UserWidget", "OnMouseButtonDown", &p, (unsigned)sizeof(p))) return {};
    MouseEvent = p.MouseEvent;
    return p.ReturnValue;
}

FEventReply Call_UserWidget_OnMouseButtonUp(void* self, FGeometry MyGeometry, FPointerEvent& MouseEvent) {
    Params::UserWidget_OnMouseButtonUp p{};
    p.MyGeometry = MyGeometry;
    p.MouseEvent = MouseEvent;
    if (!Runtime::Exec(self, "UserWidget", "OnMouseButtonUp", &p, (unsigned)sizeof(p))) return {};
    MouseEvent = p.MouseEvent;
    return p.ReturnValue;
}

void Call_UserWidget_OnMouseEnter(void* self, FGeometry MyGeometry, FPointerEvent& MouseEvent) {
    Params::UserWidget_OnMouseEnter p{};
    p.MyGeometry = MyGeometry;
    p.MouseEvent = MouseEvent;
    if (!Runtime::Exec(self, "UserWidget", "OnMouseEnter", &p, (unsigned)sizeof(p))) return;
    MouseEvent = p.MouseEvent;
}

void Call_UserWidget_OnMouseLeave(void* self, FPointerEvent& MouseEvent) {
    Params::UserWidget_OnMouseLeave p{};
    p.MouseEvent = MouseEvent;
    if (!Runtime::Exec(self, "UserWidget", "OnMouseLeave", &p, (unsigned)sizeof(p))) return;
    MouseEvent = p.MouseEvent;
}

FEventReply Call_UserWidget_OnMouseMove(void* self, FGeometry MyGeometry, FPointerEvent& MouseEvent) {
    Params::UserWidget_OnMouseMove p{};
    p.MyGeometry = MyGeometry;
    p.MouseEvent = MouseEvent;
    if (!Runtime::Exec(self, "UserWidget", "OnMouseMove", &p, (unsigned)sizeof(p))) return {};
    MouseEvent = p.MouseEvent;
    return p.ReturnValue;
}

FEventReply Call_UserWidget_OnMouseWheel(void* self, FGeometry MyGeometry, FPointerEvent& MouseEvent) {
    Params::UserWidget_OnMouseWheel p{};
    p.MyGeometry = MyGeometry;
    p.MouseEvent = MouseEvent;
    if (!Runtime::Exec(self, "UserWidget", "OnMouseWheel", &p, (unsigned)sizeof(p))) return {};
    MouseEvent = p.MouseEvent;
    return p.ReturnValue;
}

void Call_UserWidget_OnPaint(void* self, FPaintContext& Context) {
    Params::UserWidget_OnPaint p{};
    p.Context = Context;
    if (!Runtime::Exec(self, "UserWidget", "OnPaint", &p, (unsigned)sizeof(p))) return;
    Context = p.Context;
}

FEventReply Call_UserWidget_OnPreviewKeyDown(void* self, FGeometry MyGeometry, FKeyEvent InKeyEvent) {
    Params::UserWidget_OnPreviewKeyDown p{};
    p.MyGeometry = MyGeometry;
    p.InKeyEvent = InKeyEvent;
    if (!Runtime::Exec(self, "UserWidget", "OnPreviewKeyDown", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FEventReply Call_UserWidget_OnPreviewKeyUp(void* self, FGeometry MyGeometry, FKeyEvent InKeyEvent) {
    Params::UserWidget_OnPreviewKeyUp p{};
    p.MyGeometry = MyGeometry;
    p.InKeyEvent = InKeyEvent;
    if (!Runtime::Exec(self, "UserWidget", "OnPreviewKeyUp", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FEventReply Call_UserWidget_OnPreviewMouseButtonDown(void* self, FGeometry MyGeometry, FPointerEvent& MouseEvent) {
    Params::UserWidget_OnPreviewMouseButtonDown p{};
    p.MyGeometry = MyGeometry;
    p.MouseEvent = MouseEvent;
    if (!Runtime::Exec(self, "UserWidget", "OnPreviewMouseButtonDown", &p, (unsigned)sizeof(p))) return {};
    MouseEvent = p.MouseEvent;
    return p.ReturnValue;
}

void Call_UserWidget_OnRemovedFromFocusPath(void* self, FFocusEvent InFocusEvent) {
    Params::UserWidget_OnRemovedFromFocusPath p{};
    p.InFocusEvent = InFocusEvent;
    if (!Runtime::Exec(self, "UserWidget", "OnRemovedFromFocusPath", &p, (unsigned)sizeof(p))) return;
}

FEventReply Call_UserWidget_OnTouchEnded(void* self, FGeometry MyGeometry, FPointerEvent& InTouchEvent) {
    Params::UserWidget_OnTouchEnded p{};
    p.MyGeometry = MyGeometry;
    p.InTouchEvent = InTouchEvent;
    if (!Runtime::Exec(self, "UserWidget", "OnTouchEnded", &p, (unsigned)sizeof(p))) return {};
    InTouchEvent = p.InTouchEvent;
    return p.ReturnValue;
}

FEventReply Call_UserWidget_OnTouchForceChanged(void* self, FGeometry MyGeometry, FPointerEvent& InTouchEvent) {
    Params::UserWidget_OnTouchForceChanged p{};
    p.MyGeometry = MyGeometry;
    p.InTouchEvent = InTouchEvent;
    if (!Runtime::Exec(self, "UserWidget", "OnTouchForceChanged", &p, (unsigned)sizeof(p))) return {};
    InTouchEvent = p.InTouchEvent;
    return p.ReturnValue;
}

FEventReply Call_UserWidget_OnTouchGesture(void* self, FGeometry MyGeometry, FPointerEvent& GestureEvent) {
    Params::UserWidget_OnTouchGesture p{};
    p.MyGeometry = MyGeometry;
    p.GestureEvent = GestureEvent;
    if (!Runtime::Exec(self, "UserWidget", "OnTouchGesture", &p, (unsigned)sizeof(p))) return {};
    GestureEvent = p.GestureEvent;
    return p.ReturnValue;
}

FEventReply Call_UserWidget_OnTouchMoved(void* self, FGeometry MyGeometry, FPointerEvent& InTouchEvent) {
    Params::UserWidget_OnTouchMoved p{};
    p.MyGeometry = MyGeometry;
    p.InTouchEvent = InTouchEvent;
    if (!Runtime::Exec(self, "UserWidget", "OnTouchMoved", &p, (unsigned)sizeof(p))) return {};
    InTouchEvent = p.InTouchEvent;
    return p.ReturnValue;
}

FEventReply Call_UserWidget_OnTouchStarted(void* self, FGeometry MyGeometry, FPointerEvent& InTouchEvent) {
    Params::UserWidget_OnTouchStarted p{};
    p.MyGeometry = MyGeometry;
    p.InTouchEvent = InTouchEvent;
    if (!Runtime::Exec(self, "UserWidget", "OnTouchStarted", &p, (unsigned)sizeof(p))) return {};
    InTouchEvent = p.InTouchEvent;
    return p.ReturnValue;
}

void Call_UserWidget_OverrideTransform(void* self, EArchonWidgetTransformOverride OverrideType) {
    Params::UserWidget_OverrideTransform p{};
    p.OverrideType = OverrideType;
    if (!Runtime::Exec(self, "UserWidget", "OverrideTransform", &p, (unsigned)sizeof(p))) return;
}

float Call_UserWidget_PauseAnimation(void* self, struct WidgetAnimation* InAnimation) {
    Params::UserWidget_PauseAnimation p{};
    p.InAnimation = InAnimation;
    if (!Runtime::Exec(self, "UserWidget", "PauseAnimation", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct UMGSequencePlayer* Call_UserWidget_PlayAnimation(void* self, struct WidgetAnimation* InAnimation, float StartAtTime, int32 NumLoopsToPlay, TEnumAsByte<EUMGSequencePlayMode> PlayMode, float PlaybackSpeed, bool bRestoreState) {
    Params::UserWidget_PlayAnimation p{};
    p.InAnimation = InAnimation;
    p.StartAtTime = StartAtTime;
    p.NumLoopsToPlay = NumLoopsToPlay;
    p.PlayMode = PlayMode;
    p.PlaybackSpeed = PlaybackSpeed;
    p.bRestoreState = bRestoreState;
    if (!Runtime::Exec(self, "UserWidget", "PlayAnimation", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct UMGSequencePlayer* Call_UserWidget_PlayAnimationForward(void* self, struct WidgetAnimation* InAnimation, float PlaybackSpeed, bool bRestoreState) {
    Params::UserWidget_PlayAnimationForward p{};
    p.InAnimation = InAnimation;
    p.PlaybackSpeed = PlaybackSpeed;
    p.bRestoreState = bRestoreState;
    if (!Runtime::Exec(self, "UserWidget", "PlayAnimationForward", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct UMGSequencePlayer* Call_UserWidget_PlayAnimationReverse(void* self, struct WidgetAnimation* InAnimation, float PlaybackSpeed, bool bRestoreState) {
    Params::UserWidget_PlayAnimationReverse p{};
    p.InAnimation = InAnimation;
    p.PlaybackSpeed = PlaybackSpeed;
    p.bRestoreState = bRestoreState;
    if (!Runtime::Exec(self, "UserWidget", "PlayAnimationReverse", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct UMGSequencePlayer* Call_UserWidget_PlayAnimationTimeRange(void* self, struct WidgetAnimation* InAnimation, float StartAtTime, float EndAtTime, int32 NumLoopsToPlay, TEnumAsByte<EUMGSequencePlayMode> PlayMode, float PlaybackSpeed, bool bRestoreState) {
    Params::UserWidget_PlayAnimationTimeRange p{};
    p.InAnimation = InAnimation;
    p.StartAtTime = StartAtTime;
    p.EndAtTime = EndAtTime;
    p.NumLoopsToPlay = NumLoopsToPlay;
    p.PlayMode = PlayMode;
    p.PlaybackSpeed = PlaybackSpeed;
    p.bRestoreState = bRestoreState;
    if (!Runtime::Exec(self, "UserWidget", "PlayAnimationTimeRange", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_UserWidget_PlaySound(void* self, struct SoundBase* SoundToPlay) {
    Params::UserWidget_PlaySound p{};
    p.SoundToPlay = SoundToPlay;
    if (!Runtime::Exec(self, "UserWidget", "PlaySound", &p, (unsigned)sizeof(p))) return;
}

void Call_UserWidget_PreConstruct(void* self, bool IsDesignTime) {
    Params::UserWidget_PreConstruct p{};
    p.IsDesignTime = IsDesignTime;
    if (!Runtime::Exec(self, "UserWidget", "PreConstruct", &p, (unsigned)sizeof(p))) return;
}

void Call_UserWidget_ReverseAnimation(void* self, struct WidgetAnimation* InAnimation) {
    Params::UserWidget_ReverseAnimation p{};
    p.InAnimation = InAnimation;
    if (!Runtime::Exec(self, "UserWidget", "ReverseAnimation", &p, (unsigned)sizeof(p))) return;
}

void Call_UserWidget_SetAlignmentInViewport(void* self, FVector2D Alignment) {
    Params::UserWidget_SetAlignmentInViewport p{};
    p.Alignment = Alignment;
    if (!Runtime::Exec(self, "UserWidget", "SetAlignmentInViewport", &p, (unsigned)sizeof(p))) return;
}

void Call_UserWidget_SetAnchorsInViewport(void* self, FAnchors Anchors) {
    Params::UserWidget_SetAnchorsInViewport p{};
    p.Anchors = Anchors;
    if (!Runtime::Exec(self, "UserWidget", "SetAnchorsInViewport", &p, (unsigned)sizeof(p))) return;
}

void Call_UserWidget_SetAnimationCurrentTime(void* self, struct WidgetAnimation* InAnimation, float InTime) {
    Params::UserWidget_SetAnimationCurrentTime p{};
    p.InAnimation = InAnimation;
    p.InTime = InTime;
    if (!Runtime::Exec(self, "UserWidget", "SetAnimationCurrentTime", &p, (unsigned)sizeof(p))) return;
}

void Call_UserWidget_SetColorAndOpacity(void* self, FLinearColor InColorAndOpacity) {
    Params::UserWidget_SetColorAndOpacity p{};
    p.InColorAndOpacity = InColorAndOpacity;
    if (!Runtime::Exec(self, "UserWidget", "SetColorAndOpacity", &p, (unsigned)sizeof(p))) return;
}

void Call_UserWidget_SetDesiredSizeInViewport(void* self, FVector2D Size) {
    Params::UserWidget_SetDesiredSizeInViewport p{};
    p.Size = Size;
    if (!Runtime::Exec(self, "UserWidget", "SetDesiredSizeInViewport", &p, (unsigned)sizeof(p))) return;
}

void Call_UserWidget_SetForegroundColor(void* self, FSlateColor InForegroundColor) {
    Params::UserWidget_SetForegroundColor p{};
    p.InForegroundColor = InForegroundColor;
    if (!Runtime::Exec(self, "UserWidget", "SetForegroundColor", &p, (unsigned)sizeof(p))) return;
}

void Call_UserWidget_SetInputActionBlocking(void* self, bool bShouldBlock) {
    Params::UserWidget_SetInputActionBlocking p{};
    p.bShouldBlock = bShouldBlock;
    if (!Runtime::Exec(self, "UserWidget", "SetInputActionBlocking", &p, (unsigned)sizeof(p))) return;
}

void Call_UserWidget_SetInputActionPriority(void* self, int32 NewPriority) {
    Params::UserWidget_SetInputActionPriority p{};
    p.NewPriority = NewPriority;
    if (!Runtime::Exec(self, "UserWidget", "SetInputActionPriority", &p, (unsigned)sizeof(p))) return;
}

void Call_UserWidget_SetNumLoopsToPlay(void* self, struct WidgetAnimation* InAnimation, int32 NumLoopsToPlay) {
    Params::UserWidget_SetNumLoopsToPlay p{};
    p.InAnimation = InAnimation;
    p.NumLoopsToPlay = NumLoopsToPlay;
    if (!Runtime::Exec(self, "UserWidget", "SetNumLoopsToPlay", &p, (unsigned)sizeof(p))) return;
}

void Call_UserWidget_SetOwningPlayer(void* self, struct PlayerController* LocalPlayerController) {
    Params::UserWidget_SetOwningPlayer p{};
    p.LocalPlayerController = LocalPlayerController;
    if (!Runtime::Exec(self, "UserWidget", "SetOwningPlayer", &p, (unsigned)sizeof(p))) return;
}

void Call_UserWidget_SetPadding(void* self, FMargin InPadding) {
    Params::UserWidget_SetPadding p{};
    p.InPadding = InPadding;
    if (!Runtime::Exec(self, "UserWidget", "SetPadding", &p, (unsigned)sizeof(p))) return;
}

void Call_UserWidget_SetPlaybackSpeed(void* self, struct WidgetAnimation* InAnimation, float PlaybackSpeed) {
    Params::UserWidget_SetPlaybackSpeed p{};
    p.InAnimation = InAnimation;
    p.PlaybackSpeed = PlaybackSpeed;
    if (!Runtime::Exec(self, "UserWidget", "SetPlaybackSpeed", &p, (unsigned)sizeof(p))) return;
}

void Call_UserWidget_SetPositionInViewport(void* self, FVector2D Position, bool bRemoveDPIScale) {
    Params::UserWidget_SetPositionInViewport p{};
    p.Position = Position;
    p.bRemoveDPIScale = bRemoveDPIScale;
    if (!Runtime::Exec(self, "UserWidget", "SetPositionInViewport", &p, (unsigned)sizeof(p))) return;
}

bool Call_UserWidget_ShouldRestoreFocusToWidget(void* self) {
    Params::UserWidget_ShouldRestoreFocusToWidget p{};
    if (!Runtime::Exec(self, "UserWidget", "ShouldRestoreFocusToWidget", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_UserWidget_StopAnimation(void* self, struct WidgetAnimation* InAnimation) {
    Params::UserWidget_StopAnimation p{};
    p.InAnimation = InAnimation;
    if (!Runtime::Exec(self, "UserWidget", "StopAnimation", &p, (unsigned)sizeof(p))) return;
}

void Call_UserWidget_StopListeningForInputAction(void* self, FName ActionName, TEnumAsByte<EInputEvent> EventType) {
    Params::UserWidget_StopListeningForInputAction p{};
    p.ActionName = ActionName;
    p.EventType = EventType;
    if (!Runtime::Exec(self, "UserWidget", "StopListeningForInputAction", &p, (unsigned)sizeof(p))) return;
}

void Call_UserWidget_Tick(void* self, FGeometry MyGeometry, float InDeltaTime) {
    Params::UserWidget_Tick p{};
    p.MyGeometry = MyGeometry;
    p.InDeltaTime = InDeltaTime;
    if (!Runtime::Exec(self, "UserWidget", "Tick", &p, (unsigned)sizeof(p))) return;
}

void Call_UserWidget_UnbindAllFromAnimationFinished(void* self, struct WidgetAnimation* Animation) {
    Params::UserWidget_UnbindAllFromAnimationFinished p{};
    p.Animation = Animation;
    if (!Runtime::Exec(self, "UserWidget", "UnbindAllFromAnimationFinished", &p, (unsigned)sizeof(p))) return;
}

void Call_UserWidget_UnbindAllFromAnimationStarted(void* self, struct WidgetAnimation* Animation) {
    Params::UserWidget_UnbindAllFromAnimationStarted p{};
    p.Animation = Animation;
    if (!Runtime::Exec(self, "UserWidget", "UnbindAllFromAnimationStarted", &p, (unsigned)sizeof(p))) return;
}

void Call_UserWidget_UnbindFromAnimationFinished(void* self, struct WidgetAnimation* Animation, FMulticastScriptDelegate Delegate) {
    Params::UserWidget_UnbindFromAnimationFinished p{};
    p.Animation = Animation;
    p.Delegate = Delegate;
    if (!Runtime::Exec(self, "UserWidget", "UnbindFromAnimationFinished", &p, (unsigned)sizeof(p))) return;
}

void Call_UserWidget_UnbindFromAnimationStarted(void* self, struct WidgetAnimation* Animation, FMulticastScriptDelegate Delegate) {
    Params::UserWidget_UnbindFromAnimationStarted p{};
    p.Animation = Animation;
    p.Delegate = Delegate;
    if (!Runtime::Exec(self, "UserWidget", "UnbindFromAnimationStarted", &p, (unsigned)sizeof(p))) return;
}

struct VerticalBoxSlot* Call_VerticalBox_AddChildToVerticalBox(void* self, struct Widget* Content) {
    Params::VerticalBox_AddChildToVerticalBox p{};
    p.Content = Content;
    if (!Runtime::Exec(self, "VerticalBox", "AddChildToVerticalBox", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_VerticalBoxSlot_SetHorizontalAlignment(void* self, TEnumAsByte<EHorizontalAlignment> InHorizontalAlignment) {
    Params::VerticalBoxSlot_SetHorizontalAlignment p{};
    p.InHorizontalAlignment = InHorizontalAlignment;
    if (!Runtime::Exec(self, "VerticalBoxSlot", "SetHorizontalAlignment", &p, (unsigned)sizeof(p))) return;
}

void Call_VerticalBoxSlot_SetPadding(void* self, FMargin InPadding) {
    Params::VerticalBoxSlot_SetPadding p{};
    p.InPadding = InPadding;
    if (!Runtime::Exec(self, "VerticalBoxSlot", "SetPadding", &p, (unsigned)sizeof(p))) return;
}

void Call_VerticalBoxSlot_SetSize(void* self, FSlateChildSize InSize) {
    Params::VerticalBoxSlot_SetSize p{};
    p.InSize = InSize;
    if (!Runtime::Exec(self, "VerticalBoxSlot", "SetSize", &p, (unsigned)sizeof(p))) return;
}

void Call_VerticalBoxSlot_SetVerticalAlignment(void* self, TEnumAsByte<EVerticalAlignment> InVerticalAlignment) {
    Params::VerticalBoxSlot_SetVerticalAlignment p{};
    p.InVerticalAlignment = InVerticalAlignment;
    if (!Runtime::Exec(self, "VerticalBoxSlot", "SetVerticalAlignment", &p, (unsigned)sizeof(p))) return;
}

FVector Call_Viewport_GetViewLocation(void* self) {
    Params::Viewport_GetViewLocation p{};
    if (!Runtime::Exec(self, "Viewport", "GetViewLocation", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FRotator Call_Viewport_GetViewRotation(void* self) {
    Params::Viewport_GetViewRotation p{};
    if (!Runtime::Exec(self, "Viewport", "GetViewRotation", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct World* Call_Viewport_GetViewportWorld(void* self) {
    Params::Viewport_GetViewportWorld p{};
    if (!Runtime::Exec(self, "Viewport", "GetViewportWorld", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_Viewport_SetViewLocation(void* self, FVector Location) {
    Params::Viewport_SetViewLocation p{};
    p.Location = Location;
    if (!Runtime::Exec(self, "Viewport", "SetViewLocation", &p, (unsigned)sizeof(p))) return;
}

void Call_Viewport_SetViewRotation(void* self, FRotator Rotation) {
    Params::Viewport_SetViewRotation p{};
    p.Rotation = Rotation;
    if (!Runtime::Exec(self, "Viewport", "SetViewRotation", &p, (unsigned)sizeof(p))) return;
}

struct Actor* Call_Viewport_Spawn(void* self, struct UClass* ActorClass) {
    Params::Viewport_Spawn p{};
    p.ActorClass = ActorClass;
    if (!Runtime::Exec(self, "Viewport", "Spawn", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

ESlateVisibility Call_VisibilityBinding_GetValue(void* self) {
    Params::VisibilityBinding_GetValue p{};
    if (!Runtime::Exec(self, "VisibilityBinding", "GetValue", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_Widget_ForceVolatile(void* self, bool bForce) {
    Params::Widget_ForceVolatile p{};
    p.bForce = bForce;
    if (!Runtime::Exec(self, "Widget", "ForceVolatile", &p, (unsigned)sizeof(p))) return;
}

struct Widget* Call_Widget_GenerateWidgetForObject__DelegateSignature(void* self, struct Object* Item) {
    Params::Widget_GenerateWidgetForObject__DelegateSignature p{};
    p.Item = Item;
    if (!Runtime::Exec(self, "Widget", "GenerateWidgetForObject__DelegateSignature", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct Widget* Call_Widget_GenerateWidgetForString__DelegateSignature(void* self, FString Item) {
    Params::Widget_GenerateWidgetForString__DelegateSignature p{};
    p.Item = Item;
    if (!Runtime::Exec(self, "Widget", "GenerateWidgetForString__DelegateSignature", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FText Call_Widget_GetAccessibleSummaryText(void* self) {
    Params::Widget_GetAccessibleSummaryText p{};
    if (!Runtime::Exec(self, "Widget", "GetAccessibleSummaryText", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FText Call_Widget_GetAccessibleText(void* self) {
    Params::Widget_GetAccessibleText p{};
    if (!Runtime::Exec(self, "Widget", "GetAccessibleText", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_Widget_GetBool__DelegateSignature(void* self) {
    Params::Widget_GetBool__DelegateSignature p{};
    if (!Runtime::Exec(self, "Widget", "GetBool__DelegateSignature", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

FGeometry Call_Widget_GetCachedGeometry(void* self) {
    Params::Widget_GetCachedGeometry p{};
    if (!Runtime::Exec(self, "Widget", "GetCachedGeometry", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

ECheckBoxState Call_Widget_GetCheckBoxState__DelegateSignature(void* self) {
    Params::Widget_GetCheckBoxState__DelegateSignature p{};
    if (!Runtime::Exec(self, "Widget", "GetCheckBoxState__DelegateSignature", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

EWidgetClipping Call_Widget_GetClipping(void* self) {
    Params::Widget_GetClipping p{};
    if (!Runtime::Exec(self, "Widget", "GetClipping", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FVector2D Call_Widget_GetDesiredSize(void* self) {
    Params::Widget_GetDesiredSize p{};
    if (!Runtime::Exec(self, "Widget", "GetDesiredSize", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_Widget_GetFloat__DelegateSignature(void* self) {
    Params::Widget_GetFloat__DelegateSignature p{};
    if (!Runtime::Exec(self, "Widget", "GetFloat__DelegateSignature", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct GameInstance* Call_Widget_GetGameInstance(void* self) {
    Params::Widget_GetGameInstance p{};
    if (!Runtime::Exec(self, "Widget", "GetGameInstance", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

int32 Call_Widget_GetInt32__DelegateSignature(void* self) {
    Params::Widget_GetInt32__DelegateSignature p{};
    if (!Runtime::Exec(self, "Widget", "GetInt32__DelegateSignature", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_Widget_GetIsEnabled(void* self) {
    Params::Widget_GetIsEnabled p{};
    if (!Runtime::Exec(self, "Widget", "GetIsEnabled", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

FLinearColor Call_Widget_GetLinearColor__DelegateSignature(void* self) {
    Params::Widget_GetLinearColor__DelegateSignature p{};
    if (!Runtime::Exec(self, "Widget", "GetLinearColor__DelegateSignature", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TEnumAsByte<EMouseCursor> Call_Widget_GetMouseCursor__DelegateSignature(void* self) {
    Params::Widget_GetMouseCursor__DelegateSignature p{};
    if (!Runtime::Exec(self, "Widget", "GetMouseCursor__DelegateSignature", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct LocalPlayer* Call_Widget_GetOwningLocalPlayer(void* self) {
    Params::Widget_GetOwningLocalPlayer p{};
    if (!Runtime::Exec(self, "Widget", "GetOwningLocalPlayer", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct PlayerController* Call_Widget_GetOwningPlayer(void* self) {
    Params::Widget_GetOwningPlayer p{};
    if (!Runtime::Exec(self, "Widget", "GetOwningPlayer", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FGeometry Call_Widget_GetPaintSpaceGeometry(void* self) {
    Params::Widget_GetPaintSpaceGeometry p{};
    if (!Runtime::Exec(self, "Widget", "GetPaintSpaceGeometry", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct PanelWidget* Call_Widget_GetParent(void* self) {
    Params::Widget_GetParent p{};
    if (!Runtime::Exec(self, "Widget", "GetParent", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

float Call_Widget_GetRenderOpacity(void* self) {
    Params::Widget_GetRenderOpacity p{};
    if (!Runtime::Exec(self, "Widget", "GetRenderOpacity", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_Widget_GetRenderTransformAngle(void* self) {
    Params::Widget_GetRenderTransformAngle p{};
    if (!Runtime::Exec(self, "Widget", "GetRenderTransformAngle", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSlateBrush Call_Widget_GetSlateBrush__DelegateSignature(void* self) {
    Params::Widget_GetSlateBrush__DelegateSignature p{};
    if (!Runtime::Exec(self, "Widget", "GetSlateBrush__DelegateSignature", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSlateColor Call_Widget_GetSlateColor__DelegateSignature(void* self) {
    Params::Widget_GetSlateColor__DelegateSignature p{};
    if (!Runtime::Exec(self, "Widget", "GetSlateColor__DelegateSignature", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

ESlateVisibility Call_Widget_GetSlateVisibility__DelegateSignature(void* self) {
    Params::Widget_GetSlateVisibility__DelegateSignature p{};
    if (!Runtime::Exec(self, "Widget", "GetSlateVisibility__DelegateSignature", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FText Call_Widget_GetText__DelegateSignature(void* self) {
    Params::Widget_GetText__DelegateSignature p{};
    if (!Runtime::Exec(self, "Widget", "GetText__DelegateSignature", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FGeometry Call_Widget_GetTickSpaceGeometry(void* self) {
    Params::Widget_GetTickSpaceGeometry p{};
    if (!Runtime::Exec(self, "Widget", "GetTickSpaceGeometry", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

ESlateVisibility Call_Widget_GetVisibility(void* self) {
    Params::Widget_GetVisibility p{};
    if (!Runtime::Exec(self, "Widget", "GetVisibility", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct Widget* Call_Widget_GetWidget__DelegateSignature(void* self) {
    Params::Widget_GetWidget__DelegateSignature p{};
    if (!Runtime::Exec(self, "Widget", "GetWidget__DelegateSignature", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

bool Call_Widget_HasAnyUserFocus(void* self) {
    Params::Widget_HasAnyUserFocus p{};
    if (!Runtime::Exec(self, "Widget", "HasAnyUserFocus", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_Widget_HasFocusedDescendants(void* self) {
    Params::Widget_HasFocusedDescendants p{};
    if (!Runtime::Exec(self, "Widget", "HasFocusedDescendants", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_Widget_HasKeyboardFocus(void* self) {
    Params::Widget_HasKeyboardFocus p{};
    if (!Runtime::Exec(self, "Widget", "HasKeyboardFocus", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_Widget_HasMouseCapture(void* self) {
    Params::Widget_HasMouseCapture p{};
    if (!Runtime::Exec(self, "Widget", "HasMouseCapture", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_Widget_HasMouseCaptureByUser(void* self, int32 UserIndex, int32 PointerIndex) {
    Params::Widget_HasMouseCaptureByUser p{};
    p.UserIndex = UserIndex;
    p.PointerIndex = PointerIndex;
    if (!Runtime::Exec(self, "Widget", "HasMouseCaptureByUser", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_Widget_HasUserFocus(void* self, struct PlayerController* PlayerController) {
    Params::Widget_HasUserFocus p{};
    p.PlayerController_ = PlayerController;
    if (!Runtime::Exec(self, "Widget", "HasUserFocus", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_Widget_HasUserFocusedDescendants(void* self, struct PlayerController* PlayerController) {
    Params::Widget_HasUserFocusedDescendants p{};
    p.PlayerController_ = PlayerController;
    if (!Runtime::Exec(self, "Widget", "HasUserFocusedDescendants", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_Widget_IsHovered(void* self) {
    Params::Widget_IsHovered p{};
    if (!Runtime::Exec(self, "Widget", "IsHovered", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_Widget_IsVisible(void* self) {
    Params::Widget_IsVisible p{};
    if (!Runtime::Exec(self, "Widget", "IsVisible", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

FEventReply Call_Widget_OnPointerEvent__DelegateSignature(void* self, FGeometry MyGeometry, FPointerEvent& MouseEvent) {
    Params::Widget_OnPointerEvent__DelegateSignature p{};
    p.MyGeometry = MyGeometry;
    p.MouseEvent = MouseEvent;
    if (!Runtime::Exec(self, "Widget", "OnPointerEvent__DelegateSignature", &p, (unsigned)sizeof(p))) return {};
    MouseEvent = p.MouseEvent;
    return p.ReturnValue;
}

FEventReply Call_Widget_OnReply__DelegateSignature(void* self) {
    Params::Widget_OnReply__DelegateSignature p{};
    if (!Runtime::Exec(self, "Widget", "OnReply__DelegateSignature", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_Widget_SetAllNavigationRules(void* self, EUINavigationRule Rule, FName WidgetToFocus) {
    Params::Widget_SetAllNavigationRules p{};
    p.Rule = Rule;
    p.WidgetToFocus = WidgetToFocus;
    if (!Runtime::Exec(self, "Widget", "SetAllNavigationRules", &p, (unsigned)sizeof(p))) return;
}

void Call_Widget_SetClipping(void* self, EWidgetClipping InClipping) {
    Params::Widget_SetClipping p{};
    p.InClipping = InClipping;
    if (!Runtime::Exec(self, "Widget", "SetClipping", &p, (unsigned)sizeof(p))) return;
}

void Call_Widget_SetCursor(void* self, TEnumAsByte<EMouseCursor> InCursor) {
    Params::Widget_SetCursor p{};
    p.InCursor = InCursor;
    if (!Runtime::Exec(self, "Widget", "SetCursor", &p, (unsigned)sizeof(p))) return;
}

void Call_Widget_SetIsEnabled(void* self, bool bInIsEnabled) {
    Params::Widget_SetIsEnabled p{};
    p.bInIsEnabled = bInIsEnabled;
    if (!Runtime::Exec(self, "Widget", "SetIsEnabled", &p, (unsigned)sizeof(p))) return;
}

void Call_Widget_SetNavigationRule(void* self, EUINavigation Direction, EUINavigationRule Rule, FName WidgetToFocus) {
    Params::Widget_SetNavigationRule p{};
    p.Direction = Direction;
    p.Rule = Rule;
    p.WidgetToFocus = WidgetToFocus;
    if (!Runtime::Exec(self, "Widget", "SetNavigationRule", &p, (unsigned)sizeof(p))) return;
}

void Call_Widget_SetNavigationRuleBase(void* self, EUINavigation Direction, EUINavigationRule Rule) {
    Params::Widget_SetNavigationRuleBase p{};
    p.Direction = Direction;
    p.Rule = Rule;
    if (!Runtime::Exec(self, "Widget", "SetNavigationRuleBase", &p, (unsigned)sizeof(p))) return;
}

void Call_Widget_SetNavigationRuleCustom(void* self, EUINavigation Direction, FMulticastScriptDelegate InCustomDelegate) {
    Params::Widget_SetNavigationRuleCustom p{};
    p.Direction = Direction;
    p.InCustomDelegate = InCustomDelegate;
    if (!Runtime::Exec(self, "Widget", "SetNavigationRuleCustom", &p, (unsigned)sizeof(p))) return;
}

void Call_Widget_SetNavigationRuleCustomBoundary(void* self, EUINavigation Direction, FMulticastScriptDelegate InCustomDelegate) {
    Params::Widget_SetNavigationRuleCustomBoundary p{};
    p.Direction = Direction;
    p.InCustomDelegate = InCustomDelegate;
    if (!Runtime::Exec(self, "Widget", "SetNavigationRuleCustomBoundary", &p, (unsigned)sizeof(p))) return;
}

void Call_Widget_SetNavigationRuleExplicit(void* self, EUINavigation Direction, struct Widget* InWidget) {
    Params::Widget_SetNavigationRuleExplicit p{};
    p.Direction = Direction;
    p.InWidget = InWidget;
    if (!Runtime::Exec(self, "Widget", "SetNavigationRuleExplicit", &p, (unsigned)sizeof(p))) return;
}

void Call_Widget_SetRenderOpacity(void* self, float InOpacity) {
    Params::Widget_SetRenderOpacity p{};
    p.InOpacity = InOpacity;
    if (!Runtime::Exec(self, "Widget", "SetRenderOpacity", &p, (unsigned)sizeof(p))) return;
}

void Call_Widget_SetRenderScale(void* self, FVector2D Scale) {
    Params::Widget_SetRenderScale p{};
    p.Scale = Scale;
    if (!Runtime::Exec(self, "Widget", "SetRenderScale", &p, (unsigned)sizeof(p))) return;
}

void Call_Widget_SetRenderShear(void* self, FVector2D Shear) {
    Params::Widget_SetRenderShear p{};
    p.Shear = Shear;
    if (!Runtime::Exec(self, "Widget", "SetRenderShear", &p, (unsigned)sizeof(p))) return;
}

void Call_Widget_SetRenderTransform(void* self, FWidgetTransform InTransform) {
    Params::Widget_SetRenderTransform p{};
    p.InTransform = InTransform;
    if (!Runtime::Exec(self, "Widget", "SetRenderTransform", &p, (unsigned)sizeof(p))) return;
}

void Call_Widget_SetRenderTransformAngle(void* self, float Angle) {
    Params::Widget_SetRenderTransformAngle p{};
    p.Angle = Angle;
    if (!Runtime::Exec(self, "Widget", "SetRenderTransformAngle", &p, (unsigned)sizeof(p))) return;
}

void Call_Widget_SetRenderTransformPivot(void* self, FVector2D Pivot) {
    Params::Widget_SetRenderTransformPivot p{};
    p.Pivot = Pivot;
    if (!Runtime::Exec(self, "Widget", "SetRenderTransformPivot", &p, (unsigned)sizeof(p))) return;
}

void Call_Widget_SetRenderTranslation(void* self, FVector2D Translation) {
    Params::Widget_SetRenderTranslation p{};
    p.Translation = Translation;
    if (!Runtime::Exec(self, "Widget", "SetRenderTranslation", &p, (unsigned)sizeof(p))) return;
}

void Call_Widget_SetToolTip(void* self, struct Widget* Widget) {
    Params::Widget_SetToolTip p{};
    p.Widget_ = Widget;
    if (!Runtime::Exec(self, "Widget", "SetToolTip", &p, (unsigned)sizeof(p))) return;
}

void Call_Widget_SetToolTipText(void* self, FText& InToolTipText) {
    Params::Widget_SetToolTipText p{};
    p.InToolTipText = InToolTipText;
    if (!Runtime::Exec(self, "Widget", "SetToolTipText", &p, (unsigned)sizeof(p))) return;
    InToolTipText = p.InToolTipText;
}

void Call_Widget_SetUserFocus(void* self, struct PlayerController* PlayerController) {
    Params::Widget_SetUserFocus p{};
    p.PlayerController_ = PlayerController;
    if (!Runtime::Exec(self, "Widget", "SetUserFocus", &p, (unsigned)sizeof(p))) return;
}

void Call_Widget_SetUserFocusWithCause(void* self, struct PlayerController* PlayerController, EFocusCause Cause) {
    Params::Widget_SetUserFocusWithCause p{};
    p.PlayerController_ = PlayerController;
    p.Cause = Cause;
    if (!Runtime::Exec(self, "Widget", "SetUserFocusWithCause", &p, (unsigned)sizeof(p))) return;
}

void Call_Widget_SetVisibility(void* self, ESlateVisibility InVisibility) {
    Params::Widget_SetVisibility p{};
    p.InVisibility = InVisibility;
    if (!Runtime::Exec(self, "Widget", "SetVisibility", &p, (unsigned)sizeof(p))) return;
}

void Call_WidgetAnimation_BindToAnimationFinished(void* self, struct UserWidget* Widget, FMulticastScriptDelegate Delegate) {
    Params::WidgetAnimation_BindToAnimationFinished p{};
    p.Widget = Widget;
    p.Delegate = Delegate;
    if (!Runtime::Exec(self, "WidgetAnimation", "BindToAnimationFinished", &p, (unsigned)sizeof(p))) return;
}

void Call_WidgetAnimation_BindToAnimationStarted(void* self, struct UserWidget* Widget, FMulticastScriptDelegate Delegate) {
    Params::WidgetAnimation_BindToAnimationStarted p{};
    p.Widget = Widget;
    p.Delegate = Delegate;
    if (!Runtime::Exec(self, "WidgetAnimation", "BindToAnimationStarted", &p, (unsigned)sizeof(p))) return;
}

float Call_WidgetAnimation_GetEndTime(void* self) {
    Params::WidgetAnimation_GetEndTime p{};
    if (!Runtime::Exec(self, "WidgetAnimation", "GetEndTime", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_WidgetAnimation_GetStartTime(void* self) {
    Params::WidgetAnimation_GetStartTime p{};
    if (!Runtime::Exec(self, "WidgetAnimation", "GetStartTime", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_WidgetAnimation_UnbindAllFromAnimationFinished(void* self, struct UserWidget* Widget) {
    Params::WidgetAnimation_UnbindAllFromAnimationFinished p{};
    p.Widget = Widget;
    if (!Runtime::Exec(self, "WidgetAnimation", "UnbindAllFromAnimationFinished", &p, (unsigned)sizeof(p))) return;
}

void Call_WidgetAnimation_UnbindAllFromAnimationStarted(void* self, struct UserWidget* Widget) {
    Params::WidgetAnimation_UnbindAllFromAnimationStarted p{};
    p.Widget = Widget;
    if (!Runtime::Exec(self, "WidgetAnimation", "UnbindAllFromAnimationStarted", &p, (unsigned)sizeof(p))) return;
}

void Call_WidgetAnimation_UnbindFromAnimationFinished(void* self, struct UserWidget* Widget, FMulticastScriptDelegate Delegate) {
    Params::WidgetAnimation_UnbindFromAnimationFinished p{};
    p.Widget = Widget;
    p.Delegate = Delegate;
    if (!Runtime::Exec(self, "WidgetAnimation", "UnbindFromAnimationFinished", &p, (unsigned)sizeof(p))) return;
}

void Call_WidgetAnimation_UnbindFromAnimationStarted(void* self, struct UserWidget* Widget, FMulticastScriptDelegate Delegate) {
    Params::WidgetAnimation_UnbindFromAnimationStarted p{};
    p.Widget = Widget;
    p.Delegate = Delegate;
    if (!Runtime::Exec(self, "WidgetAnimation", "UnbindFromAnimationStarted", &p, (unsigned)sizeof(p))) return;
}

struct WidgetAnimationPlayCallbackProxy* Call_WidgetAnimationPlayCallbackProxy_CreatePlayAnimationProxyObject(void* self, struct UMGSequencePlayer*& Result, struct UserWidget* Widget, struct WidgetAnimation* InAnimation, float StartAtTime, int32 NumLoopsToPlay, TEnumAsByte<EUMGSequencePlayMode> PlayMode, float PlaybackSpeed) {
    Params::WidgetAnimationPlayCallbackProxy_CreatePlayAnimationProxyObject p{};
    p.Result = Result;
    p.Widget = Widget;
    p.InAnimation = InAnimation;
    p.StartAtTime = StartAtTime;
    p.NumLoopsToPlay = NumLoopsToPlay;
    p.PlayMode = PlayMode;
    p.PlaybackSpeed = PlaybackSpeed;
    if (!Runtime::Exec(self, "WidgetAnimationPlayCallbackProxy", "CreatePlayAnimationProxyObject", &p, (unsigned)sizeof(p))) return nullptr;
    Result = p.Result;
    return p.ReturnValue;
}

struct WidgetAnimationPlayCallbackProxy* Call_WidgetAnimationPlayCallbackProxy_CreatePlayAnimationTimeRangeProxyObject(void* self, struct UMGSequencePlayer*& Result, struct UserWidget* Widget, struct WidgetAnimation* InAnimation, float StartAtTime, float EndAtTime, int32 NumLoopsToPlay, TEnumAsByte<EUMGSequencePlayMode> PlayMode, float PlaybackSpeed) {
    Params::WidgetAnimationPlayCallbackProxy_CreatePlayAnimationTimeRangeProxyObject p{};
    p.Result = Result;
    p.Widget = Widget;
    p.InAnimation = InAnimation;
    p.StartAtTime = StartAtTime;
    p.EndAtTime = EndAtTime;
    p.NumLoopsToPlay = NumLoopsToPlay;
    p.PlayMode = PlayMode;
    p.PlaybackSpeed = PlaybackSpeed;
    if (!Runtime::Exec(self, "WidgetAnimationPlayCallbackProxy", "CreatePlayAnimationTimeRangeProxyObject", &p, (unsigned)sizeof(p))) return nullptr;
    Result = p.Result;
    return p.ReturnValue;
}

struct Widget* Call_WidgetBinding_GetValue(void* self) {
    Params::WidgetBinding_GetValue p{};
    if (!Runtime::Exec(self, "WidgetBinding", "GetValue", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FEventReply Call_WidgetBlueprintLibrary_CaptureJoystick(void* self, FEventReply& Reply, struct Widget* CapturingWidget, bool bInAllJoysticks) {
    Params::WidgetBlueprintLibrary_CaptureJoystick p{};
    p.Reply = Reply;
    p.CapturingWidget = CapturingWidget;
    p.bInAllJoysticks = bInAllJoysticks;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "CaptureJoystick", &p, (unsigned)sizeof(p))) return {};
    Reply = p.Reply;
    return p.ReturnValue;
}

FEventReply Call_WidgetBlueprintLibrary_CaptureMouse(void* self, FEventReply& Reply, struct Widget* CapturingWidget) {
    Params::WidgetBlueprintLibrary_CaptureMouse p{};
    p.Reply = Reply;
    p.CapturingWidget = CapturingWidget;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "CaptureMouse", &p, (unsigned)sizeof(p))) return {};
    Reply = p.Reply;
    return p.ReturnValue;
}

FEventReply Call_WidgetBlueprintLibrary_ClearUserFocus(void* self, FEventReply& Reply, bool bInAllUsers) {
    Params::WidgetBlueprintLibrary_ClearUserFocus p{};
    p.Reply = Reply;
    p.bInAllUsers = bInAllUsers;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "ClearUserFocus", &p, (unsigned)sizeof(p))) return {};
    Reply = p.Reply;
    return p.ReturnValue;
}

struct UserWidget* Call_WidgetBlueprintLibrary_Create(void* self, struct Object* WorldContextObject, struct UClass* WidgetType, struct PlayerController* OwningPlayer) {
    Params::WidgetBlueprintLibrary_Create p{};
    p.WorldContextObject = WorldContextObject;
    p.WidgetType = WidgetType;
    p.OwningPlayer = OwningPlayer;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "Create", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct DragDropOperation* Call_WidgetBlueprintLibrary_CreateDragDropOperation(void* self, struct UClass* OperationClass) {
    Params::WidgetBlueprintLibrary_CreateDragDropOperation p{};
    p.OperationClass = OperationClass;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "CreateDragDropOperation", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FEventReply Call_WidgetBlueprintLibrary_DetectDrag(void* self, FEventReply& Reply, struct Widget* WidgetDetectingDrag, FKey DragKey) {
    Params::WidgetBlueprintLibrary_DetectDrag p{};
    p.Reply = Reply;
    p.WidgetDetectingDrag = WidgetDetectingDrag;
    p.DragKey = DragKey;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "DetectDrag", &p, (unsigned)sizeof(p))) return {};
    Reply = p.Reply;
    return p.ReturnValue;
}

FEventReply Call_WidgetBlueprintLibrary_DetectDragIfPressed(void* self, FPointerEvent& PointerEvent, struct Widget* WidgetDetectingDrag, FKey DragKey) {
    Params::WidgetBlueprintLibrary_DetectDragIfPressed p{};
    p.PointerEvent = PointerEvent;
    p.WidgetDetectingDrag = WidgetDetectingDrag;
    p.DragKey = DragKey;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "DetectDragIfPressed", &p, (unsigned)sizeof(p))) return {};
    PointerEvent = p.PointerEvent;
    return p.ReturnValue;
}

void Call_WidgetBlueprintLibrary_DrawBox(void* self, FPaintContext& Context, FVector2D Position, FVector2D Size, struct SlateBrushAsset* Brush, FLinearColor Tint) {
    Params::WidgetBlueprintLibrary_DrawBox p{};
    p.Context = Context;
    p.Position = Position;
    p.Size = Size;
    p.Brush = Brush;
    p.Tint = Tint;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "DrawBox", &p, (unsigned)sizeof(p))) return;
    Context = p.Context;
}

void Call_WidgetBlueprintLibrary_DrawLine(void* self, FPaintContext& Context, FVector2D PositionA, FVector2D PositionB, FLinearColor Tint, bool bAntiAlias, float Thickness) {
    Params::WidgetBlueprintLibrary_DrawLine p{};
    p.Context = Context;
    p.PositionA = PositionA;
    p.PositionB = PositionB;
    p.Tint = Tint;
    p.bAntiAlias = bAntiAlias;
    p.Thickness = Thickness;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "DrawLine", &p, (unsigned)sizeof(p))) return;
    Context = p.Context;
}

void Call_WidgetBlueprintLibrary_DrawLines(void* self, FPaintContext& Context, TArray<FVector2D>& Points, FLinearColor Tint, bool bAntiAlias, float Thickness) {
    Params::WidgetBlueprintLibrary_DrawLines p{};
    p.Context = Context;
    p.Points = Points;
    p.Tint = Tint;
    p.bAntiAlias = bAntiAlias;
    p.Thickness = Thickness;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "DrawLines", &p, (unsigned)sizeof(p))) return;
    Context = p.Context;
    Points = p.Points;
}

void Call_WidgetBlueprintLibrary_DrawText(void* self, FPaintContext& Context, FString inString, FVector2D Position, FLinearColor Tint) {
    Params::WidgetBlueprintLibrary_DrawText p{};
    p.Context = Context;
    p.inString = inString;
    p.Position = Position;
    p.Tint = Tint;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "DrawText", &p, (unsigned)sizeof(p))) return;
    Context = p.Context;
}

void Call_WidgetBlueprintLibrary_DrawTextFormatted(void* self, FPaintContext& Context, FText& Text, FVector2D Position, struct Font* Font, int32 FontSize, FName FontTypeFace, FLinearColor Tint) {
    Params::WidgetBlueprintLibrary_DrawTextFormatted p{};
    p.Context = Context;
    p.Text = Text;
    p.Position = Position;
    p.Font_ = Font;
    p.FontSize = FontSize;
    p.FontTypeFace = FontTypeFace;
    p.Tint = Tint;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "DrawTextFormatted", &p, (unsigned)sizeof(p))) return;
    Context = p.Context;
    Text = p.Text;
}

FEventReply Call_WidgetBlueprintLibrary_EndDragDrop(void* self, FEventReply& Reply) {
    Params::WidgetBlueprintLibrary_EndDragDrop p{};
    p.Reply = Reply;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "EndDragDrop", &p, (unsigned)sizeof(p))) return {};
    Reply = p.Reply;
    return p.ReturnValue;
}

void Call_WidgetBlueprintLibrary_GetAllWidgetsOfClass(void* self, struct Object* WorldContextObject, TArray<UserWidget*>& FoundWidgets, struct UClass* WidgetClass, bool TopLevelOnly) {
    Params::WidgetBlueprintLibrary_GetAllWidgetsOfClass p{};
    p.WorldContextObject = WorldContextObject;
    p.FoundWidgets = FoundWidgets;
    p.WidgetClass = WidgetClass;
    p.TopLevelOnly = TopLevelOnly;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "GetAllWidgetsOfClass", &p, (unsigned)sizeof(p))) return;
    FoundWidgets = p.FoundWidgets;
}

void Call_WidgetBlueprintLibrary_GetAllWidgetsWithInterface(void* self, struct Object* WorldContextObject, TArray<UserWidget*>& FoundWidgets, struct UClass* Interface, bool TopLevelOnly) {
    Params::WidgetBlueprintLibrary_GetAllWidgetsWithInterface p{};
    p.WorldContextObject = WorldContextObject;
    p.FoundWidgets = FoundWidgets;
    p.Interface = Interface;
    p.TopLevelOnly = TopLevelOnly;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "GetAllWidgetsWithInterface", &p, (unsigned)sizeof(p))) return;
    FoundWidgets = p.FoundWidgets;
}

struct Object* Call_WidgetBlueprintLibrary_GetBrushResource(void* self, FSlateBrush& Brush) {
    Params::WidgetBlueprintLibrary_GetBrushResource p{};
    p.Brush = Brush;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "GetBrushResource", &p, (unsigned)sizeof(p))) return nullptr;
    Brush = p.Brush;
    return p.ReturnValue;
}

struct MaterialInterface* Call_WidgetBlueprintLibrary_GetBrushResourceAsMaterial(void* self, FSlateBrush& Brush) {
    Params::WidgetBlueprintLibrary_GetBrushResourceAsMaterial p{};
    p.Brush = Brush;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "GetBrushResourceAsMaterial", &p, (unsigned)sizeof(p))) return nullptr;
    Brush = p.Brush;
    return p.ReturnValue;
}

struct Texture2D* Call_WidgetBlueprintLibrary_GetBrushResourceAsTexture2D(void* self, FSlateBrush& Brush) {
    Params::WidgetBlueprintLibrary_GetBrushResourceAsTexture2D p{};
    p.Brush = Brush;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "GetBrushResourceAsTexture2D", &p, (unsigned)sizeof(p))) return nullptr;
    Brush = p.Brush;
    return p.ReturnValue;
}

struct DragDropOperation* Call_WidgetBlueprintLibrary_GetDragDroppingContent(void* self) {
    Params::WidgetBlueprintLibrary_GetDragDroppingContent p{};
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "GetDragDroppingContent", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct MaterialInstanceDynamic* Call_WidgetBlueprintLibrary_GetDynamicMaterial(void* self, FSlateBrush& Brush) {
    Params::WidgetBlueprintLibrary_GetDynamicMaterial p{};
    p.Brush = Brush;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "GetDynamicMaterial", &p, (unsigned)sizeof(p))) return nullptr;
    Brush = p.Brush;
    return p.ReturnValue;
}

EFocusCause Call_WidgetBlueprintLibrary_GetFocusCause(void* self, FFocusEvent& FocusEvent) {
    Params::WidgetBlueprintLibrary_GetFocusCause p{};
    p.FocusEvent = FocusEvent;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "GetFocusCause", &p, (unsigned)sizeof(p))) return {};
    FocusEvent = p.FocusEvent;
    return p.ReturnValue;
}

FInputEvent Call_WidgetBlueprintLibrary_GetInputEventFromCharacterEvent(void* self, FCharacterEvent& Event) {
    Params::WidgetBlueprintLibrary_GetInputEventFromCharacterEvent p{};
    p.Event = Event;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "GetInputEventFromCharacterEvent", &p, (unsigned)sizeof(p))) return {};
    Event = p.Event;
    return p.ReturnValue;
}

FInputEvent Call_WidgetBlueprintLibrary_GetInputEventFromKeyEvent(void* self, FKeyEvent& Event) {
    Params::WidgetBlueprintLibrary_GetInputEventFromKeyEvent p{};
    p.Event = Event;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "GetInputEventFromKeyEvent", &p, (unsigned)sizeof(p))) return {};
    Event = p.Event;
    return p.ReturnValue;
}

FInputEvent Call_WidgetBlueprintLibrary_GetInputEventFromNavigationEvent(void* self, FNavigationEvent& Event) {
    Params::WidgetBlueprintLibrary_GetInputEventFromNavigationEvent p{};
    p.Event = Event;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "GetInputEventFromNavigationEvent", &p, (unsigned)sizeof(p))) return {};
    Event = p.Event;
    return p.ReturnValue;
}

FInputEvent Call_WidgetBlueprintLibrary_GetInputEventFromPointerEvent(void* self, FPointerEvent& Event) {
    Params::WidgetBlueprintLibrary_GetInputEventFromPointerEvent p{};
    p.Event = Event;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "GetInputEventFromPointerEvent", &p, (unsigned)sizeof(p))) return {};
    Event = p.Event;
    return p.ReturnValue;
}

FKeyEvent Call_WidgetBlueprintLibrary_GetKeyEventFromAnalogInputEvent(void* self, FAnalogInputEvent& Event) {
    Params::WidgetBlueprintLibrary_GetKeyEventFromAnalogInputEvent p{};
    p.Event = Event;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "GetKeyEventFromAnalogInputEvent", &p, (unsigned)sizeof(p))) return {};
    Event = p.Event;
    return p.ReturnValue;
}

void Call_WidgetBlueprintLibrary_GetSafeZonePadding(void* self, struct Object* WorldContextObject, FVector4& SafePadding, FVector2D& SafePaddingScale, FVector4& SpillOverPadding) {
    Params::WidgetBlueprintLibrary_GetSafeZonePadding p{};
    p.WorldContextObject = WorldContextObject;
    p.SafePadding = SafePadding;
    p.SafePaddingScale = SafePaddingScale;
    p.SpillOverPadding = SpillOverPadding;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "GetSafeZonePadding", &p, (unsigned)sizeof(p))) return;
    SafePadding = p.SafePadding;
    SafePaddingScale = p.SafePaddingScale;
    SpillOverPadding = p.SpillOverPadding;
}

FEventReply Call_WidgetBlueprintLibrary_Handled(void* self) {
    Params::WidgetBlueprintLibrary_Handled p{};
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "Handled", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_WidgetBlueprintLibrary_IsDragDropping(void* self) {
    Params::WidgetBlueprintLibrary_IsDragDropping p{};
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "IsDragDropping", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

FEventReply Call_WidgetBlueprintLibrary_LockMouse(void* self, FEventReply& Reply, struct Widget* CapturingWidget) {
    Params::WidgetBlueprintLibrary_LockMouse p{};
    p.Reply = Reply;
    p.CapturingWidget = CapturingWidget;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "LockMouse", &p, (unsigned)sizeof(p))) return {};
    Reply = p.Reply;
    return p.ReturnValue;
}

FSlateBrush Call_WidgetBlueprintLibrary_MakeBrushFromAsset(void* self, struct SlateBrushAsset* BrushAsset) {
    Params::WidgetBlueprintLibrary_MakeBrushFromAsset p{};
    p.BrushAsset = BrushAsset;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "MakeBrushFromAsset", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSlateBrush Call_WidgetBlueprintLibrary_MakeBrushFromMaterial(void* self, struct MaterialInterface* Material, int32 Width, int32 Height) {
    Params::WidgetBlueprintLibrary_MakeBrushFromMaterial p{};
    p.Material = Material;
    p.Width = Width;
    p.Height = Height;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "MakeBrushFromMaterial", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSlateBrush Call_WidgetBlueprintLibrary_MakeBrushFromTexture(void* self, struct Texture2D* Texture, int32 Width, int32 Height) {
    Params::WidgetBlueprintLibrary_MakeBrushFromTexture p{};
    p.Texture = Texture;
    p.Width = Width;
    p.Height = Height;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "MakeBrushFromTexture", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSlateBrush Call_WidgetBlueprintLibrary_NoResourceBrush(void* self) {
    Params::WidgetBlueprintLibrary_NoResourceBrush p{};
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "NoResourceBrush", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FEventReply Call_WidgetBlueprintLibrary_PreventUserFocusChange(void* self, FEventReply& Reply) {
    Params::WidgetBlueprintLibrary_PreventUserFocusChange p{};
    p.Reply = Reply;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "PreventUserFocusChange", &p, (unsigned)sizeof(p))) return {};
    Reply = p.Reply;
    return p.ReturnValue;
}

FEventReply Call_WidgetBlueprintLibrary_ReleaseJoystickCapture(void* self, FEventReply& Reply, bool bInAllJoysticks) {
    Params::WidgetBlueprintLibrary_ReleaseJoystickCapture p{};
    p.Reply = Reply;
    p.bInAllJoysticks = bInAllJoysticks;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "ReleaseJoystickCapture", &p, (unsigned)sizeof(p))) return {};
    Reply = p.Reply;
    return p.ReturnValue;
}

FEventReply Call_WidgetBlueprintLibrary_ReleaseMouseCapture(void* self, FEventReply& Reply) {
    Params::WidgetBlueprintLibrary_ReleaseMouseCapture p{};
    p.Reply = Reply;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "ReleaseMouseCapture", &p, (unsigned)sizeof(p))) return {};
    Reply = p.Reply;
    return p.ReturnValue;
}

void Call_WidgetBlueprintLibrary_SetBrushResourceToMaterial(void* self, FSlateBrush& Brush, struct MaterialInterface* Material) {
    Params::WidgetBlueprintLibrary_SetBrushResourceToMaterial p{};
    p.Brush = Brush;
    p.Material = Material;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "SetBrushResourceToMaterial", &p, (unsigned)sizeof(p))) return;
    Brush = p.Brush;
}

void Call_WidgetBlueprintLibrary_SetBrushResourceToTexture(void* self, FSlateBrush& Brush, struct Texture2D* Texture) {
    Params::WidgetBlueprintLibrary_SetBrushResourceToTexture p{};
    p.Brush = Brush;
    p.Texture = Texture;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "SetBrushResourceToTexture", &p, (unsigned)sizeof(p))) return;
    Brush = p.Brush;
}

void Call_WidgetBlueprintLibrary_SetColorVisionDeficiencyType(void* self, EColorVisionDeficiency Type, float Severity, bool CorrectDeficiency, bool ShowCorrectionWithDeficiency) {
    Params::WidgetBlueprintLibrary_SetColorVisionDeficiencyType p{};
    p.Type = Type;
    p.Severity = Severity;
    p.CorrectDeficiency = CorrectDeficiency;
    p.ShowCorrectionWithDeficiency = ShowCorrectionWithDeficiency;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "SetColorVisionDeficiencyType", &p, (unsigned)sizeof(p))) return;
}

bool Call_WidgetBlueprintLibrary_SetHardwareCursor(void* self, struct Object* WorldContextObject, TEnumAsByte<EMouseCursor> CursorShape, FName CursorName, FVector2D HotSpot) {
    Params::WidgetBlueprintLibrary_SetHardwareCursor p{};
    p.WorldContextObject = WorldContextObject;
    p.CursorShape = CursorShape;
    p.CursorName = CursorName;
    p.HotSpot = HotSpot;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "SetHardwareCursor", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_WidgetBlueprintLibrary_SetInputMode_GameAndUI(void* self, struct PlayerController* Target, struct Widget* InWidgetToFocus, bool bLockMouseToViewport, bool bHideCursorDuringCapture) {
    Params::WidgetBlueprintLibrary_SetInputMode_GameAndUI p{};
    p.Target = Target;
    p.InWidgetToFocus = InWidgetToFocus;
    p.bLockMouseToViewport = bLockMouseToViewport;
    p.bHideCursorDuringCapture = bHideCursorDuringCapture;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "SetInputMode_GameAndUI", &p, (unsigned)sizeof(p))) return;
}

void Call_WidgetBlueprintLibrary_SetInputMode_GameAndUIEx(void* self, struct PlayerController* PlayerController, struct Widget* InWidgetToFocus, EMouseLockMode InMouseLockMode, bool bHideCursorDuringCapture) {
    Params::WidgetBlueprintLibrary_SetInputMode_GameAndUIEx p{};
    p.PlayerController_ = PlayerController;
    p.InWidgetToFocus = InWidgetToFocus;
    p.InMouseLockMode = InMouseLockMode;
    p.bHideCursorDuringCapture = bHideCursorDuringCapture;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "SetInputMode_GameAndUIEx", &p, (unsigned)sizeof(p))) return;
}

void Call_WidgetBlueprintLibrary_SetInputMode_GameOnly(void* self, struct PlayerController* PlayerController) {
    Params::WidgetBlueprintLibrary_SetInputMode_GameOnly p{};
    p.PlayerController_ = PlayerController;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "SetInputMode_GameOnly", &p, (unsigned)sizeof(p))) return;
}

void Call_WidgetBlueprintLibrary_SetInputMode_UIOnly(void* self, struct PlayerController* Target, struct Widget* InWidgetToFocus, bool bLockMouseToViewport) {
    Params::WidgetBlueprintLibrary_SetInputMode_UIOnly p{};
    p.Target = Target;
    p.InWidgetToFocus = InWidgetToFocus;
    p.bLockMouseToViewport = bLockMouseToViewport;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "SetInputMode_UIOnly", &p, (unsigned)sizeof(p))) return;
}

void Call_WidgetBlueprintLibrary_SetInputMode_UIOnlyEx(void* self, struct PlayerController* PlayerController, struct Widget* InWidgetToFocus, EMouseLockMode InMouseLockMode) {
    Params::WidgetBlueprintLibrary_SetInputMode_UIOnlyEx p{};
    p.PlayerController_ = PlayerController;
    p.InWidgetToFocus = InWidgetToFocus;
    p.InMouseLockMode = InMouseLockMode;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "SetInputMode_UIOnlyEx", &p, (unsigned)sizeof(p))) return;
}

FEventReply Call_WidgetBlueprintLibrary_SetMousePosition(void* self, FEventReply& Reply, FVector2D NewMousePosition) {
    Params::WidgetBlueprintLibrary_SetMousePosition p{};
    p.Reply = Reply;
    p.NewMousePosition = NewMousePosition;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "SetMousePosition", &p, (unsigned)sizeof(p))) return {};
    Reply = p.Reply;
    return p.ReturnValue;
}

FEventReply Call_WidgetBlueprintLibrary_SetUserFocus(void* self, FEventReply& Reply, struct Widget* FocusWidget, bool bInAllUsers) {
    Params::WidgetBlueprintLibrary_SetUserFocus p{};
    p.Reply = Reply;
    p.FocusWidget = FocusWidget;
    p.bInAllUsers = bInAllUsers;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "SetUserFocus", &p, (unsigned)sizeof(p))) return {};
    Reply = p.Reply;
    return p.ReturnValue;
}

void Call_WidgetBlueprintLibrary_SetWindowTitleBarCloseButtonActive(void* self, bool bActive) {
    Params::WidgetBlueprintLibrary_SetWindowTitleBarCloseButtonActive p{};
    p.bActive = bActive;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "SetWindowTitleBarCloseButtonActive", &p, (unsigned)sizeof(p))) return;
}

void Call_WidgetBlueprintLibrary_SetWindowTitleBarOnCloseClickedDelegate(void* self, FMulticastScriptDelegate Delegate) {
    Params::WidgetBlueprintLibrary_SetWindowTitleBarOnCloseClickedDelegate p{};
    p.Delegate = Delegate;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "SetWindowTitleBarOnCloseClickedDelegate", &p, (unsigned)sizeof(p))) return;
}

void Call_WidgetBlueprintLibrary_SetWindowTitleBarState(void* self, struct Widget* TitleBarContent, EWindowTitleBarMode Mode, bool bTitleBarDragEnabled, bool bWindowButtonsVisible, bool bTitleBarVisible) {
    Params::WidgetBlueprintLibrary_SetWindowTitleBarState p{};
    p.TitleBarContent = TitleBarContent;
    p.Mode = Mode;
    p.bTitleBarDragEnabled = bTitleBarDragEnabled;
    p.bWindowButtonsVisible = bWindowButtonsVisible;
    p.bTitleBarVisible = bTitleBarVisible;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "SetWindowTitleBarState", &p, (unsigned)sizeof(p))) return;
}

FEventReply Call_WidgetBlueprintLibrary_Unhandled(void* self) {
    Params::WidgetBlueprintLibrary_Unhandled p{};
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "Unhandled", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FEventReply Call_WidgetBlueprintLibrary_UnlockMouse(void* self, FEventReply& Reply) {
    Params::WidgetBlueprintLibrary_UnlockMouse p{};
    p.Reply = Reply;
    if (!Runtime::Exec(self, "WidgetBlueprintLibrary", "UnlockMouse", &p, (unsigned)sizeof(p))) return {};
    Reply = p.Reply;
    return p.ReturnValue;
}

FVector2D Call_WidgetComponent_GetCurrentDrawSize(void* self) {
    Params::WidgetComponent_GetCurrentDrawSize p{};
    if (!Runtime::Exec(self, "WidgetComponent", "GetCurrentDrawSize", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_WidgetComponent_GetCylinderArcAngle(void* self) {
    Params::WidgetComponent_GetCylinderArcAngle p{};
    if (!Runtime::Exec(self, "WidgetComponent", "GetCylinderArcAngle", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_WidgetComponent_GetDrawAtDesiredSize(void* self) {
    Params::WidgetComponent_GetDrawAtDesiredSize p{};
    if (!Runtime::Exec(self, "WidgetComponent", "GetDrawAtDesiredSize", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

float Call_WidgetComponent_GetDrawScale(void* self, float DrawDistance) {
    Params::WidgetComponent_GetDrawScale p{};
    p.DrawDistance = DrawDistance;
    if (!Runtime::Exec(self, "WidgetComponent", "GetDrawScale", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FVector2D Call_WidgetComponent_GetDrawSize(void* self) {
    Params::WidgetComponent_GetDrawSize p{};
    if (!Runtime::Exec(self, "WidgetComponent", "GetDrawSize", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

EWidgetGeometryMode Call_WidgetComponent_GetGeometryMode(void* self) {
    Params::WidgetComponent_GetGeometryMode p{};
    if (!Runtime::Exec(self, "WidgetComponent", "GetGeometryMode", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_WidgetComponent_GetManuallyRedraw(void* self) {
    Params::WidgetComponent_GetManuallyRedraw p{};
    if (!Runtime::Exec(self, "WidgetComponent", "GetManuallyRedraw", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

struct MaterialInstanceDynamic* Call_WidgetComponent_GetMaterialInstance(void* self) {
    Params::WidgetComponent_GetMaterialInstance p{};
    if (!Runtime::Exec(self, "WidgetComponent", "GetMaterialInstance", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct LocalPlayer* Call_WidgetComponent_GetOwnerPlayer(void* self) {
    Params::WidgetComponent_GetOwnerPlayer p{};
    if (!Runtime::Exec(self, "WidgetComponent", "GetOwnerPlayer", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FVector2D Call_WidgetComponent_GetPivot(void* self) {
    Params::WidgetComponent_GetPivot p{};
    if (!Runtime::Exec(self, "WidgetComponent", "GetPivot", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_WidgetComponent_GetRedrawTime(void* self) {
    Params::WidgetComponent_GetRedrawTime p{};
    if (!Runtime::Exec(self, "WidgetComponent", "GetRedrawTime", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct TextureRenderTarget2D* Call_WidgetComponent_GetRenderTarget(void* self) {
    Params::WidgetComponent_GetRenderTarget p{};
    if (!Runtime::Exec(self, "WidgetComponent", "GetRenderTarget", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

bool Call_WidgetComponent_GetScaleWithDistance(void* self) {
    Params::WidgetComponent_GetScaleWithDistance p{};
    if (!Runtime::Exec(self, "WidgetComponent", "GetScaleWithDistance", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_WidgetComponent_GetTickWhenOffscreen(void* self) {
    Params::WidgetComponent_GetTickWhenOffscreen p{};
    if (!Runtime::Exec(self, "WidgetComponent", "GetTickWhenOffscreen", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_WidgetComponent_GetTwoSided(void* self) {
    Params::WidgetComponent_GetTwoSided p{};
    if (!Runtime::Exec(self, "WidgetComponent", "GetTwoSided", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

struct UserWidget* Call_WidgetComponent_GetUserWidgetObject(void* self) {
    Params::WidgetComponent_GetUserWidgetObject p{};
    if (!Runtime::Exec(self, "WidgetComponent", "GetUserWidgetObject", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct UserWidget* Call_WidgetComponent_GetWidget(void* self) {
    Params::WidgetComponent_GetWidget p{};
    if (!Runtime::Exec(self, "WidgetComponent", "GetWidget", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

EWidgetSpace Call_WidgetComponent_GetWidgetSpace(void* self) {
    Params::WidgetComponent_GetWidgetSpace p{};
    if (!Runtime::Exec(self, "WidgetComponent", "GetWidgetSpace", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_WidgetComponent_GetWindowFocusable(void* self) {
    Params::WidgetComponent_GetWindowFocusable p{};
    if (!Runtime::Exec(self, "WidgetComponent", "GetWindowFocusable", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

EWindowVisibility Call_WidgetComponent_GetWindowVisiblility(void* self) {
    Params::WidgetComponent_GetWindowVisiblility p{};
    if (!Runtime::Exec(self, "WidgetComponent", "GetWindowVisiblility", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_WidgetComponent_IsWidgetVisible(void* self) {
    Params::WidgetComponent_IsWidgetVisible p{};
    if (!Runtime::Exec(self, "WidgetComponent", "IsWidgetVisible", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_WidgetComponent_SetBackgroundColor(void* self, FLinearColor NewBackgroundColor) {
    Params::WidgetComponent_SetBackgroundColor p{};
    p.NewBackgroundColor = NewBackgroundColor;
    if (!Runtime::Exec(self, "WidgetComponent", "SetBackgroundColor", &p, (unsigned)sizeof(p))) return;
}

void Call_WidgetComponent_SetCylinderArcAngle(void* self, float InCylinderArcAngle) {
    Params::WidgetComponent_SetCylinderArcAngle p{};
    p.InCylinderArcAngle = InCylinderArcAngle;
    if (!Runtime::Exec(self, "WidgetComponent", "SetCylinderArcAngle", &p, (unsigned)sizeof(p))) return;
}

void Call_WidgetComponent_SetDrawAtDesiredSize(void* self, bool bInDrawAtDesiredSize) {
    Params::WidgetComponent_SetDrawAtDesiredSize p{};
    p.bInDrawAtDesiredSize = bInDrawAtDesiredSize;
    if (!Runtime::Exec(self, "WidgetComponent", "SetDrawAtDesiredSize", &p, (unsigned)sizeof(p))) return;
}

void Call_WidgetComponent_SetDrawSize(void* self, FVector2D Size) {
    Params::WidgetComponent_SetDrawSize p{};
    p.Size = Size;
    if (!Runtime::Exec(self, "WidgetComponent", "SetDrawSize", &p, (unsigned)sizeof(p))) return;
}

void Call_WidgetComponent_SetGeometryMode(void* self, EWidgetGeometryMode InGeometryMode) {
    Params::WidgetComponent_SetGeometryMode p{};
    p.InGeometryMode = InGeometryMode;
    if (!Runtime::Exec(self, "WidgetComponent", "SetGeometryMode", &p, (unsigned)sizeof(p))) return;
}

void Call_WidgetComponent_SetManuallyRedraw(void* self, bool bUseManualRedraw) {
    Params::WidgetComponent_SetManuallyRedraw p{};
    p.bUseManualRedraw = bUseManualRedraw;
    if (!Runtime::Exec(self, "WidgetComponent", "SetManuallyRedraw", &p, (unsigned)sizeof(p))) return;
}

void Call_WidgetComponent_SetOwnerPlayer(void* self, struct LocalPlayer* LocalPlayer) {
    Params::WidgetComponent_SetOwnerPlayer p{};
    p.LocalPlayer_ = LocalPlayer;
    if (!Runtime::Exec(self, "WidgetComponent", "SetOwnerPlayer", &p, (unsigned)sizeof(p))) return;
}

void Call_WidgetComponent_SetPivot(void* self, FVector2D& InPivot) {
    Params::WidgetComponent_SetPivot p{};
    p.InPivot = InPivot;
    if (!Runtime::Exec(self, "WidgetComponent", "SetPivot", &p, (unsigned)sizeof(p))) return;
    InPivot = p.InPivot;
}

void Call_WidgetComponent_SetRedrawTime(void* self, float InRedrawTime) {
    Params::WidgetComponent_SetRedrawTime p{};
    p.InRedrawTime = InRedrawTime;
    if (!Runtime::Exec(self, "WidgetComponent", "SetRedrawTime", &p, (unsigned)sizeof(p))) return;
}

void Call_WidgetComponent_SetTickMode(void* self, ETickMode InTickMode) {
    Params::WidgetComponent_SetTickMode p{};
    p.InTickMode = InTickMode;
    if (!Runtime::Exec(self, "WidgetComponent", "SetTickMode", &p, (unsigned)sizeof(p))) return;
}

void Call_WidgetComponent_SetTickWhenOffscreen(void* self, bool bWantTickWhenOffscreen) {
    Params::WidgetComponent_SetTickWhenOffscreen p{};
    p.bWantTickWhenOffscreen = bWantTickWhenOffscreen;
    if (!Runtime::Exec(self, "WidgetComponent", "SetTickWhenOffscreen", &p, (unsigned)sizeof(p))) return;
}

void Call_WidgetComponent_SetTintColorAndOpacity(void* self, FLinearColor NewTintColorAndOpacity) {
    Params::WidgetComponent_SetTintColorAndOpacity p{};
    p.NewTintColorAndOpacity = NewTintColorAndOpacity;
    if (!Runtime::Exec(self, "WidgetComponent", "SetTintColorAndOpacity", &p, (unsigned)sizeof(p))) return;
}

void Call_WidgetComponent_SetTwoSided(void* self, bool bWantTwoSided) {
    Params::WidgetComponent_SetTwoSided p{};
    p.bWantTwoSided = bWantTwoSided;
    if (!Runtime::Exec(self, "WidgetComponent", "SetTwoSided", &p, (unsigned)sizeof(p))) return;
}

void Call_WidgetComponent_SetWidget(void* self, struct UserWidget* Widget) {
    Params::WidgetComponent_SetWidget p{};
    p.Widget = Widget;
    if (!Runtime::Exec(self, "WidgetComponent", "SetWidget", &p, (unsigned)sizeof(p))) return;
}

void Call_WidgetComponent_SetWidgetClass(void* self, struct UClass* InWidgetClass) {
    Params::WidgetComponent_SetWidgetClass p{};
    p.InWidgetClass = InWidgetClass;
    if (!Runtime::Exec(self, "WidgetComponent", "SetWidgetClass", &p, (unsigned)sizeof(p))) return;
}

void Call_WidgetComponent_SetWidgetSpace(void* self, EWidgetSpace NewSpace) {
    Params::WidgetComponent_SetWidgetSpace p{};
    p.NewSpace = NewSpace;
    if (!Runtime::Exec(self, "WidgetComponent", "SetWidgetSpace", &p, (unsigned)sizeof(p))) return;
}

void Call_WidgetComponent_SetWindowFocusable(void* self, bool bInWindowFocusable) {
    Params::WidgetComponent_SetWindowFocusable p{};
    p.bInWindowFocusable = bInWindowFocusable;
    if (!Runtime::Exec(self, "WidgetComponent", "SetWindowFocusable", &p, (unsigned)sizeof(p))) return;
}

void Call_WidgetComponent_SetWindowVisibility(void* self, EWindowVisibility InVisibility) {
    Params::WidgetComponent_SetWindowVisibility p{};
    p.InVisibility = InVisibility;
    if (!Runtime::Exec(self, "WidgetComponent", "SetWindowVisibility", &p, (unsigned)sizeof(p))) return;
}

FVector2D Call_WidgetInteractionComponent_Get2DHitLocation(void* self) {
    Params::WidgetInteractionComponent_Get2DHitLocation p{};
    if (!Runtime::Exec(self, "WidgetInteractionComponent", "Get2DHitLocation", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct WidgetComponent* Call_WidgetInteractionComponent_GetHoveredWidgetComponent(void* self) {
    Params::WidgetInteractionComponent_GetHoveredWidgetComponent p{};
    if (!Runtime::Exec(self, "WidgetInteractionComponent", "GetHoveredWidgetComponent", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FHitResult Call_WidgetInteractionComponent_GetLastHitResult(void* self) {
    Params::WidgetInteractionComponent_GetLastHitResult p{};
    if (!Runtime::Exec(self, "WidgetInteractionComponent", "GetLastHitResult", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_WidgetInteractionComponent_IsOverFocusableWidget(void* self) {
    Params::WidgetInteractionComponent_IsOverFocusableWidget p{};
    if (!Runtime::Exec(self, "WidgetInteractionComponent", "IsOverFocusableWidget", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_WidgetInteractionComponent_IsOverHitTestVisibleWidget(void* self) {
    Params::WidgetInteractionComponent_IsOverHitTestVisibleWidget p{};
    if (!Runtime::Exec(self, "WidgetInteractionComponent", "IsOverHitTestVisibleWidget", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_WidgetInteractionComponent_IsOverInteractableWidget(void* self) {
    Params::WidgetInteractionComponent_IsOverInteractableWidget p{};
    if (!Runtime::Exec(self, "WidgetInteractionComponent", "IsOverInteractableWidget", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_WidgetInteractionComponent_PressAndReleaseKey(void* self, FKey Key) {
    Params::WidgetInteractionComponent_PressAndReleaseKey p{};
    p.Key = Key;
    if (!Runtime::Exec(self, "WidgetInteractionComponent", "PressAndReleaseKey", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_WidgetInteractionComponent_PressKey(void* self, FKey Key, bool bRepeat) {
    Params::WidgetInteractionComponent_PressKey p{};
    p.Key = Key;
    p.bRepeat = bRepeat;
    if (!Runtime::Exec(self, "WidgetInteractionComponent", "PressKey", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_WidgetInteractionComponent_PressPointerKey(void* self, FKey Key) {
    Params::WidgetInteractionComponent_PressPointerKey p{};
    p.Key = Key;
    if (!Runtime::Exec(self, "WidgetInteractionComponent", "PressPointerKey", &p, (unsigned)sizeof(p))) return;
}

bool Call_WidgetInteractionComponent_ReleaseKey(void* self, FKey Key) {
    Params::WidgetInteractionComponent_ReleaseKey p{};
    p.Key = Key;
    if (!Runtime::Exec(self, "WidgetInteractionComponent", "ReleaseKey", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_WidgetInteractionComponent_ReleasePointerKey(void* self, FKey Key) {
    Params::WidgetInteractionComponent_ReleasePointerKey p{};
    p.Key = Key;
    if (!Runtime::Exec(self, "WidgetInteractionComponent", "ReleasePointerKey", &p, (unsigned)sizeof(p))) return;
}

void Call_WidgetInteractionComponent_ScrollWheel(void* self, float ScrollDelta) {
    Params::WidgetInteractionComponent_ScrollWheel p{};
    p.ScrollDelta = ScrollDelta;
    if (!Runtime::Exec(self, "WidgetInteractionComponent", "ScrollWheel", &p, (unsigned)sizeof(p))) return;
}

bool Call_WidgetInteractionComponent_SendKeyChar(void* self, FString Characters, bool bRepeat) {
    Params::WidgetInteractionComponent_SendKeyChar p{};
    p.Characters = Characters;
    p.bRepeat = bRepeat;
    if (!Runtime::Exec(self, "WidgetInteractionComponent", "SendKeyChar", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_WidgetInteractionComponent_SetCustomHitResult(void* self, FHitResult& HitResult) {
    Params::WidgetInteractionComponent_SetCustomHitResult p{};
    p.HitResult = HitResult;
    if (!Runtime::Exec(self, "WidgetInteractionComponent", "SetCustomHitResult", &p, (unsigned)sizeof(p))) return;
    HitResult = p.HitResult;
}

void Call_WidgetInteractionComponent_SetFocus(void* self, struct Widget* FocusWidget) {
    Params::WidgetInteractionComponent_SetFocus p{};
    p.FocusWidget = FocusWidget;
    if (!Runtime::Exec(self, "WidgetInteractionComponent", "SetFocus", &p, (unsigned)sizeof(p))) return;
}

FVector2D Call_WidgetLayoutLibrary_GetMousePositionOnPlatform(void* self) {
    Params::WidgetLayoutLibrary_GetMousePositionOnPlatform p{};
    if (!Runtime::Exec(self, "WidgetLayoutLibrary", "GetMousePositionOnPlatform", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FVector2D Call_WidgetLayoutLibrary_GetMousePositionOnViewport(void* self, struct Object* WorldContextObject) {
    Params::WidgetLayoutLibrary_GetMousePositionOnViewport p{};
    p.WorldContextObject = WorldContextObject;
    if (!Runtime::Exec(self, "WidgetLayoutLibrary", "GetMousePositionOnViewport", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_WidgetLayoutLibrary_GetMousePositionScaledByDPI(void* self, struct PlayerController* Player, float& LocationX, float& LocationY) {
    Params::WidgetLayoutLibrary_GetMousePositionScaledByDPI p{};
    p.Player = Player;
    p.LocationX = LocationX;
    p.LocationY = LocationY;
    if (!Runtime::Exec(self, "WidgetLayoutLibrary", "GetMousePositionScaledByDPI", &p, (unsigned)sizeof(p))) return false;
    LocationX = p.LocationX;
    LocationY = p.LocationY;
    return p.ReturnValue;
}

FGeometry Call_WidgetLayoutLibrary_GetPlayerScreenWidgetGeometry(void* self, struct PlayerController* PlayerController) {
    Params::WidgetLayoutLibrary_GetPlayerScreenWidgetGeometry p{};
    p.PlayerController_ = PlayerController;
    if (!Runtime::Exec(self, "WidgetLayoutLibrary", "GetPlayerScreenWidgetGeometry", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_WidgetLayoutLibrary_GetViewportScale(void* self, struct Object* WorldContextObject) {
    Params::WidgetLayoutLibrary_GetViewportScale p{};
    p.WorldContextObject = WorldContextObject;
    if (!Runtime::Exec(self, "WidgetLayoutLibrary", "GetViewportScale", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FVector2D Call_WidgetLayoutLibrary_GetViewportSize(void* self, struct Object* WorldContextObject) {
    Params::WidgetLayoutLibrary_GetViewportSize p{};
    p.WorldContextObject = WorldContextObject;
    if (!Runtime::Exec(self, "WidgetLayoutLibrary", "GetViewportSize", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FGeometry Call_WidgetLayoutLibrary_GetViewportWidgetGeometry(void* self, struct Object* WorldContextObject) {
    Params::WidgetLayoutLibrary_GetViewportWidgetGeometry p{};
    p.WorldContextObject = WorldContextObject;
    if (!Runtime::Exec(self, "WidgetLayoutLibrary", "GetViewportWidgetGeometry", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_WidgetLayoutLibrary_ProjectWorldLocationToWidgetPosition(void* self, struct PlayerController* PlayerController, FVector WorldLocation, FVector2D& ScreenPosition, bool bPlayerViewportRelative) {
    Params::WidgetLayoutLibrary_ProjectWorldLocationToWidgetPosition p{};
    p.PlayerController_ = PlayerController;
    p.WorldLocation = WorldLocation;
    p.ScreenPosition = ScreenPosition;
    p.bPlayerViewportRelative = bPlayerViewportRelative;
    if (!Runtime::Exec(self, "WidgetLayoutLibrary", "ProjectWorldLocationToWidgetPosition", &p, (unsigned)sizeof(p))) return false;
    ScreenPosition = p.ScreenPosition;
    return p.ReturnValue;
}

void Call_WidgetLayoutLibrary_RemoveAllWidgets(void* self, struct Object* WorldContextObject) {
    Params::WidgetLayoutLibrary_RemoveAllWidgets p{};
    p.WorldContextObject = WorldContextObject;
    if (!Runtime::Exec(self, "WidgetLayoutLibrary", "RemoveAllWidgets", &p, (unsigned)sizeof(p))) return;
}

struct BorderSlot* Call_WidgetLayoutLibrary_SlotAsBorderSlot(void* self, struct Widget* Widget) {
    Params::WidgetLayoutLibrary_SlotAsBorderSlot p{};
    p.Widget_ = Widget;
    if (!Runtime::Exec(self, "WidgetLayoutLibrary", "SlotAsBorderSlot", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct CanvasPanelSlot* Call_WidgetLayoutLibrary_SlotAsCanvasSlot(void* self, struct Widget* Widget) {
    Params::WidgetLayoutLibrary_SlotAsCanvasSlot p{};
    p.Widget_ = Widget;
    if (!Runtime::Exec(self, "WidgetLayoutLibrary", "SlotAsCanvasSlot", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct GridSlot* Call_WidgetLayoutLibrary_SlotAsGridSlot(void* self, struct Widget* Widget) {
    Params::WidgetLayoutLibrary_SlotAsGridSlot p{};
    p.Widget_ = Widget;
    if (!Runtime::Exec(self, "WidgetLayoutLibrary", "SlotAsGridSlot", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct HorizontalBoxSlot* Call_WidgetLayoutLibrary_SlotAsHorizontalBoxSlot(void* self, struct Widget* Widget) {
    Params::WidgetLayoutLibrary_SlotAsHorizontalBoxSlot p{};
    p.Widget_ = Widget;
    if (!Runtime::Exec(self, "WidgetLayoutLibrary", "SlotAsHorizontalBoxSlot", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct OverlaySlot* Call_WidgetLayoutLibrary_SlotAsOverlaySlot(void* self, struct Widget* Widget) {
    Params::WidgetLayoutLibrary_SlotAsOverlaySlot p{};
    p.Widget_ = Widget;
    if (!Runtime::Exec(self, "WidgetLayoutLibrary", "SlotAsOverlaySlot", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct SafeZoneSlot* Call_WidgetLayoutLibrary_SlotAsSafeBoxSlot(void* self, struct Widget* Widget) {
    Params::WidgetLayoutLibrary_SlotAsSafeBoxSlot p{};
    p.Widget_ = Widget;
    if (!Runtime::Exec(self, "WidgetLayoutLibrary", "SlotAsSafeBoxSlot", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct ScaleBoxSlot* Call_WidgetLayoutLibrary_SlotAsScaleBoxSlot(void* self, struct Widget* Widget) {
    Params::WidgetLayoutLibrary_SlotAsScaleBoxSlot p{};
    p.Widget_ = Widget;
    if (!Runtime::Exec(self, "WidgetLayoutLibrary", "SlotAsScaleBoxSlot", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct ScrollBoxSlot* Call_WidgetLayoutLibrary_SlotAsScrollBoxSlot(void* self, struct Widget* Widget) {
    Params::WidgetLayoutLibrary_SlotAsScrollBoxSlot p{};
    p.Widget_ = Widget;
    if (!Runtime::Exec(self, "WidgetLayoutLibrary", "SlotAsScrollBoxSlot", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct SizeBoxSlot* Call_WidgetLayoutLibrary_SlotAsSizeBoxSlot(void* self, struct Widget* Widget) {
    Params::WidgetLayoutLibrary_SlotAsSizeBoxSlot p{};
    p.Widget_ = Widget;
    if (!Runtime::Exec(self, "WidgetLayoutLibrary", "SlotAsSizeBoxSlot", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct UniformGridSlot* Call_WidgetLayoutLibrary_SlotAsUniformGridSlot(void* self, struct Widget* Widget) {
    Params::WidgetLayoutLibrary_SlotAsUniformGridSlot p{};
    p.Widget_ = Widget;
    if (!Runtime::Exec(self, "WidgetLayoutLibrary", "SlotAsUniformGridSlot", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct VerticalBoxSlot* Call_WidgetLayoutLibrary_SlotAsVerticalBoxSlot(void* self, struct Widget* Widget) {
    Params::WidgetLayoutLibrary_SlotAsVerticalBoxSlot p{};
    p.Widget_ = Widget;
    if (!Runtime::Exec(self, "WidgetLayoutLibrary", "SlotAsVerticalBoxSlot", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct WidgetSwitcherSlot* Call_WidgetLayoutLibrary_SlotAsWidgetSwitcherSlot(void* self, struct Widget* Widget) {
    Params::WidgetLayoutLibrary_SlotAsWidgetSwitcherSlot p{};
    p.Widget_ = Widget;
    if (!Runtime::Exec(self, "WidgetLayoutLibrary", "SlotAsWidgetSwitcherSlot", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct WrapBoxSlot* Call_WidgetLayoutLibrary_SlotAsWrapBoxSlot(void* self, struct Widget* Widget) {
    Params::WidgetLayoutLibrary_SlotAsWrapBoxSlot p{};
    p.Widget_ = Widget;
    if (!Runtime::Exec(self, "WidgetLayoutLibrary", "SlotAsWrapBoxSlot", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct Widget* Call_WidgetSwitcher_GetActiveWidget(void* self) {
    Params::WidgetSwitcher_GetActiveWidget p{};
    if (!Runtime::Exec(self, "WidgetSwitcher", "GetActiveWidget", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

int32 Call_WidgetSwitcher_GetActiveWidgetIndex(void* self) {
    Params::WidgetSwitcher_GetActiveWidgetIndex p{};
    if (!Runtime::Exec(self, "WidgetSwitcher", "GetActiveWidgetIndex", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_WidgetSwitcher_GetNumWidgets(void* self) {
    Params::WidgetSwitcher_GetNumWidgets p{};
    if (!Runtime::Exec(self, "WidgetSwitcher", "GetNumWidgets", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct Widget* Call_WidgetSwitcher_GetWidgetAtIndex(void* self, int32 Index) {
    Params::WidgetSwitcher_GetWidgetAtIndex p{};
    p.Index = Index;
    if (!Runtime::Exec(self, "WidgetSwitcher", "GetWidgetAtIndex", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_WidgetSwitcher_SetActiveWidget(void* self, struct Widget* Widget) {
    Params::WidgetSwitcher_SetActiveWidget p{};
    p.Widget_ = Widget;
    if (!Runtime::Exec(self, "WidgetSwitcher", "SetActiveWidget", &p, (unsigned)sizeof(p))) return;
}

void Call_WidgetSwitcher_SetActiveWidgetIndex(void* self, int32 Index) {
    Params::WidgetSwitcher_SetActiveWidgetIndex p{};
    p.Index = Index;
    if (!Runtime::Exec(self, "WidgetSwitcher", "SetActiveWidgetIndex", &p, (unsigned)sizeof(p))) return;
}

void Call_WidgetSwitcherSlot_SetHorizontalAlignment(void* self, TEnumAsByte<EHorizontalAlignment> InHorizontalAlignment) {
    Params::WidgetSwitcherSlot_SetHorizontalAlignment p{};
    p.InHorizontalAlignment = InHorizontalAlignment;
    if (!Runtime::Exec(self, "WidgetSwitcherSlot", "SetHorizontalAlignment", &p, (unsigned)sizeof(p))) return;
}

void Call_WidgetSwitcherSlot_SetPadding(void* self, FMargin InPadding) {
    Params::WidgetSwitcherSlot_SetPadding p{};
    p.InPadding = InPadding;
    if (!Runtime::Exec(self, "WidgetSwitcherSlot", "SetPadding", &p, (unsigned)sizeof(p))) return;
}

void Call_WidgetSwitcherSlot_SetVerticalAlignment(void* self, TEnumAsByte<EVerticalAlignment> InVerticalAlignment) {
    Params::WidgetSwitcherSlot_SetVerticalAlignment p{};
    p.InVerticalAlignment = InVerticalAlignment;
    if (!Runtime::Exec(self, "WidgetSwitcherSlot", "SetVerticalAlignment", &p, (unsigned)sizeof(p))) return;
}

void Call_WindowTitleBarArea_SetHorizontalAlignment(void* self, TEnumAsByte<EHorizontalAlignment> InHorizontalAlignment) {
    Params::WindowTitleBarArea_SetHorizontalAlignment p{};
    p.InHorizontalAlignment = InHorizontalAlignment;
    if (!Runtime::Exec(self, "WindowTitleBarArea", "SetHorizontalAlignment", &p, (unsigned)sizeof(p))) return;
}

void Call_WindowTitleBarArea_SetPadding(void* self, FMargin InPadding) {
    Params::WindowTitleBarArea_SetPadding p{};
    p.InPadding = InPadding;
    if (!Runtime::Exec(self, "WindowTitleBarArea", "SetPadding", &p, (unsigned)sizeof(p))) return;
}

void Call_WindowTitleBarArea_SetVerticalAlignment(void* self, TEnumAsByte<EVerticalAlignment> InVerticalAlignment) {
    Params::WindowTitleBarArea_SetVerticalAlignment p{};
    p.InVerticalAlignment = InVerticalAlignment;
    if (!Runtime::Exec(self, "WindowTitleBarArea", "SetVerticalAlignment", &p, (unsigned)sizeof(p))) return;
}

void Call_WindowTitleBarAreaSlot_SetHorizontalAlignment(void* self, TEnumAsByte<EHorizontalAlignment> InHorizontalAlignment) {
    Params::WindowTitleBarAreaSlot_SetHorizontalAlignment p{};
    p.InHorizontalAlignment = InHorizontalAlignment;
    if (!Runtime::Exec(self, "WindowTitleBarAreaSlot", "SetHorizontalAlignment", &p, (unsigned)sizeof(p))) return;
}

void Call_WindowTitleBarAreaSlot_SetPadding(void* self, FMargin InPadding) {
    Params::WindowTitleBarAreaSlot_SetPadding p{};
    p.InPadding = InPadding;
    if (!Runtime::Exec(self, "WindowTitleBarAreaSlot", "SetPadding", &p, (unsigned)sizeof(p))) return;
}

void Call_WindowTitleBarAreaSlot_SetVerticalAlignment(void* self, TEnumAsByte<EVerticalAlignment> InVerticalAlignment) {
    Params::WindowTitleBarAreaSlot_SetVerticalAlignment p{};
    p.InVerticalAlignment = InVerticalAlignment;
    if (!Runtime::Exec(self, "WindowTitleBarAreaSlot", "SetVerticalAlignment", &p, (unsigned)sizeof(p))) return;
}

struct WrapBoxSlot* Call_WrapBox_AddChildToWrapBox(void* self, struct Widget* Content) {
    Params::WrapBox_AddChildToWrapBox p{};
    p.Content = Content;
    if (!Runtime::Exec(self, "WrapBox", "AddChildToWrapBox", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_WrapBox_SetInnerSlotPadding(void* self, FVector2D InPadding) {
    Params::WrapBox_SetInnerSlotPadding p{};
    p.InPadding = InPadding;
    if (!Runtime::Exec(self, "WrapBox", "SetInnerSlotPadding", &p, (unsigned)sizeof(p))) return;
}

void Call_WrapBoxSlot_SetFillEmptySpace(void* self, bool InbFillEmptySpace) {
    Params::WrapBoxSlot_SetFillEmptySpace p{};
    p.InbFillEmptySpace = InbFillEmptySpace;
    if (!Runtime::Exec(self, "WrapBoxSlot", "SetFillEmptySpace", &p, (unsigned)sizeof(p))) return;
}

void Call_WrapBoxSlot_SetFillSpanWhenLessThan(void* self, float InFillSpanWhenLessThan) {
    Params::WrapBoxSlot_SetFillSpanWhenLessThan p{};
    p.InFillSpanWhenLessThan = InFillSpanWhenLessThan;
    if (!Runtime::Exec(self, "WrapBoxSlot", "SetFillSpanWhenLessThan", &p, (unsigned)sizeof(p))) return;
}

void Call_WrapBoxSlot_SetHorizontalAlignment(void* self, TEnumAsByte<EHorizontalAlignment> InHorizontalAlignment) {
    Params::WrapBoxSlot_SetHorizontalAlignment p{};
    p.InHorizontalAlignment = InHorizontalAlignment;
    if (!Runtime::Exec(self, "WrapBoxSlot", "SetHorizontalAlignment", &p, (unsigned)sizeof(p))) return;
}

void Call_WrapBoxSlot_SetPadding(void* self, FMargin InPadding) {
    Params::WrapBoxSlot_SetPadding p{};
    p.InPadding = InPadding;
    if (!Runtime::Exec(self, "WrapBoxSlot", "SetPadding", &p, (unsigned)sizeof(p))) return;
}

void Call_WrapBoxSlot_SetVerticalAlignment(void* self, TEnumAsByte<EVerticalAlignment> InVerticalAlignment) {
    Params::WrapBoxSlot_SetVerticalAlignment p{};
    p.InVerticalAlignment = InVerticalAlignment;
    if (!Runtime::Exec(self, "WrapBoxSlot", "SetVerticalAlignment", &p, (unsigned)sizeof(p))) return;
}

void Call_CheckBox_ToggleCheckedState(void* self) {
    Runtime::Exec(self, "CheckBox", "ToggleCheckedState", nullptr, 0);
}

void Call_ComboBoxString_ClearOptions(void* self) {
    Runtime::Exec(self, "ComboBoxString", "ClearOptions", nullptr, 0);
}

void Call_ComboBoxString_ClearSelection(void* self) {
    Runtime::Exec(self, "ComboBoxString", "ClearSelection", nullptr, 0);
}

void Call_ComboBoxString_RefreshOptions(void* self) {
    Runtime::Exec(self, "ComboBoxString", "RefreshOptions", nullptr, 0);
}

void Call_EditableTextBox_ClearError(void* self) {
    Runtime::Exec(self, "EditableTextBox", "ClearError", nullptr, 0);
}

void Call_InvalidationBox_InvalidateCache(void* self) {
    Runtime::Exec(self, "InvalidationBox", "InvalidateCache", nullptr, 0);
}

void Call_ListView_BP_CancelScrollIntoView(void* self) {
    Runtime::Exec(self, "ListView", "BP_CancelScrollIntoView", nullptr, 0);
}

void Call_ListView_BP_ClearSelection(void* self) {
    Runtime::Exec(self, "ListView", "BP_ClearSelection", nullptr, 0);
}

void Call_ListView_ClearListItems(void* self) {
    Runtime::Exec(self, "ListView", "ClearListItems", nullptr, 0);
}

void Call_ListViewBase_RegenerateAllEntries(void* self) {
    Runtime::Exec(self, "ListViewBase", "RegenerateAllEntries", nullptr, 0);
}

void Call_ListViewBase_RequestRefresh(void* self) {
    Runtime::Exec(self, "ListViewBase", "RequestRefresh", nullptr, 0);
}

void Call_ListViewBase_ScrollToBottom(void* self) {
    Runtime::Exec(self, "ListViewBase", "ScrollToBottom", nullptr, 0);
}

void Call_ListViewBase_ScrollToTop(void* self) {
    Runtime::Exec(self, "ListViewBase", "ScrollToTop", nullptr, 0);
}

void Call_MenuAnchor_Close(void* self) {
    Runtime::Exec(self, "MenuAnchor", "Close", nullptr, 0);
}

void Call_PanelWidget_ClearChildren(void* self) {
    Runtime::Exec(self, "PanelWidget", "ClearChildren", nullptr, 0);
}

void Call_RetainerBox_RequestRender(void* self) {
    Runtime::Exec(self, "RetainerBox", "RequestRender", nullptr, 0);
}

void Call_ScrollBox_EndInertialScrolling(void* self) {
    Runtime::Exec(self, "ScrollBox", "EndInertialScrolling", nullptr, 0);
}

void Call_ScrollBox_ScrollToEnd(void* self) {
    Runtime::Exec(self, "ScrollBox", "ScrollToEnd", nullptr, 0);
}

void Call_ScrollBox_ScrollToStart(void* self) {
    Runtime::Exec(self, "ScrollBox", "ScrollToStart", nullptr, 0);
}

void Call_SizeBox_ClearHeightOverride(void* self) {
    Runtime::Exec(self, "SizeBox", "ClearHeightOverride", nullptr, 0);
}

void Call_SizeBox_ClearMaxAspectRatio(void* self) {
    Runtime::Exec(self, "SizeBox", "ClearMaxAspectRatio", nullptr, 0);
}

void Call_SizeBox_ClearMaxDesiredHeight(void* self) {
    Runtime::Exec(self, "SizeBox", "ClearMaxDesiredHeight", nullptr, 0);
}

void Call_SizeBox_ClearMaxDesiredWidth(void* self) {
    Runtime::Exec(self, "SizeBox", "ClearMaxDesiredWidth", nullptr, 0);
}

void Call_SizeBox_ClearMinAspectRatio(void* self) {
    Runtime::Exec(self, "SizeBox", "ClearMinAspectRatio", nullptr, 0);
}

void Call_SizeBox_ClearMinDesiredHeight(void* self) {
    Runtime::Exec(self, "SizeBox", "ClearMinDesiredHeight", nullptr, 0);
}

void Call_SizeBox_ClearMinDesiredWidth(void* self) {
    Runtime::Exec(self, "SizeBox", "ClearMinDesiredWidth", nullptr, 0);
}

void Call_SizeBox_ClearWidthOverride(void* self) {
    Runtime::Exec(self, "SizeBox", "ClearWidthOverride", nullptr, 0);
}

void Call_SpinBox_ClearMaxSliderValue(void* self) {
    Runtime::Exec(self, "SpinBox", "ClearMaxSliderValue", nullptr, 0);
}

void Call_SpinBox_ClearMaxValue(void* self) {
    Runtime::Exec(self, "SpinBox", "ClearMaxValue", nullptr, 0);
}

void Call_SpinBox_ClearMinSliderValue(void* self) {
    Runtime::Exec(self, "SpinBox", "ClearMinSliderValue", nullptr, 0);
}

void Call_SpinBox_ClearMinValue(void* self) {
    Runtime::Exec(self, "SpinBox", "ClearMinValue", nullptr, 0);
}

void Call_TreeView_CollapseAll(void* self) {
    Runtime::Exec(self, "TreeView", "CollapseAll", nullptr, 0);
}

void Call_TreeView_ExpandAll(void* self) {
    Runtime::Exec(self, "TreeView", "ExpandAll", nullptr, 0);
}

void Call_UserWidget_CancelLatentActions(void* self) {
    Runtime::Exec(self, "UserWidget", "CancelLatentActions", nullptr, 0);
}

void Call_UserWidget_FlushAnimations(void* self) {
    Runtime::Exec(self, "UserWidget", "FlushAnimations", nullptr, 0);
}

void Call_UserWidget_RegisterInputComponent(void* self) {
    Runtime::Exec(self, "UserWidget", "RegisterInputComponent", nullptr, 0);
}

void Call_UserWidget_RemoveFromViewport(void* self) {
    Runtime::Exec(self, "UserWidget", "RemoveFromViewport", nullptr, 0);
}

void Call_UserWidget_StopAllAnimations(void* self) {
    Runtime::Exec(self, "UserWidget", "StopAllAnimations", nullptr, 0);
}

void Call_UserWidget_StopAnimationsAndLatentActions(void* self) {
    Runtime::Exec(self, "UserWidget", "StopAnimationsAndLatentActions", nullptr, 0);
}

void Call_UserWidget_StopListeningForAllInputActions(void* self) {
    Runtime::Exec(self, "UserWidget", "StopListeningForAllInputActions", nullptr, 0);
}

void Call_UserWidget_UnregisterInputComponent(void* self) {
    Runtime::Exec(self, "UserWidget", "UnregisterInputComponent", nullptr, 0);
}

void Call_Widget_ForceLayoutPrepass(void* self) {
    Runtime::Exec(self, "Widget", "ForceLayoutPrepass", nullptr, 0);
}

void Call_Widget_InvalidateLayoutAndVolatility(void* self) {
    Runtime::Exec(self, "Widget", "InvalidateLayoutAndVolatility", nullptr, 0);
}

void Call_Widget_RemoveFromParent(void* self) {
    Runtime::Exec(self, "Widget", "RemoveFromParent", nullptr, 0);
}

void Call_Widget_ResetCursor(void* self) {
    Runtime::Exec(self, "Widget", "ResetCursor", nullptr, 0);
}

void Call_Widget_SetFocus(void* self) {
    Runtime::Exec(self, "Widget", "SetFocus", nullptr, 0);
}

void Call_Widget_SetKeyboardFocus(void* self) {
    Runtime::Exec(self, "Widget", "SetKeyboardFocus", nullptr, 0);
}

void Call_WidgetBlueprintLibrary_CancelDragDrop(void* self) {
    Runtime::Exec(self, "WidgetBlueprintLibrary", "CancelDragDrop", nullptr, 0);
}

void Call_WidgetBlueprintLibrary_DismissAllMenus(void* self) {
    Runtime::Exec(self, "WidgetBlueprintLibrary", "DismissAllMenus", nullptr, 0);
}

void Call_WidgetBlueprintLibrary_RestorePreviousWindowTitleBarState(void* self) {
    Runtime::Exec(self, "WidgetBlueprintLibrary", "RestorePreviousWindowTitleBarState", nullptr, 0);
}

void Call_WidgetBlueprintLibrary_SetFocusToGameViewport(void* self) {
    Runtime::Exec(self, "WidgetBlueprintLibrary", "SetFocusToGameViewport", nullptr, 0);
}

void Call_WidgetComponent_RequestRedraw(void* self) {
    Runtime::Exec(self, "WidgetComponent", "RequestRedraw", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
