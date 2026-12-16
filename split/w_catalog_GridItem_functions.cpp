// Dauntless 1.14.7 — package w_catalog_GridItem 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_catalog_GridItem_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_catalog_GridItem_C_ExecuteUbergraph_w_catalog_GridItem(void* self, int32 EntryPoint) {
    Params::w_catalog_GridItem_C_ExecuteUbergraph_w_catalog_GridItem p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_catalog_GridItem_C", "ExecuteUbergraph_w_catalog_GridItem", &p, (unsigned)sizeof(p))) return;
}

struct Widget* Call_w_catalog_GridItem_C_Get_Tooltip_Widget(void* self) {
    Params::w_catalog_GridItem_C_Get_Tooltip_Widget p{};
    if (!Runtime::Exec(self, "w_catalog_GridItem_C", "Get Tooltip Widget", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FLinearColor Call_w_catalog_GridItem_C_GetBrushColor_0(void* self) {
    Params::w_catalog_GridItem_C_GetBrushColor_0 p{};
    if (!Runtime::Exec(self, "w_catalog_GridItem_C", "GetBrushColor_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FLinearColor Call_w_catalog_GridItem_C_GetContentBGOpacity(void* self) {
    Params::w_catalog_GridItem_C_GetContentBGOpacity p{};
    if (!Runtime::Exec(self, "w_catalog_GridItem_C", "GetContentBGOpacity", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FLinearColor Call_w_catalog_GridItem_C_GetContentColorAndOpacity_0(void* self) {
    Params::w_catalog_GridItem_C_GetContentColorAndOpacity_0 p{};
    if (!Runtime::Exec(self, "w_catalog_GridItem_C", "GetContentColorAndOpacity_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct Widget* Call_w_catalog_GridItem_C_GetToolTipWidget_0(void* self) {
    Params::w_catalog_GridItem_C_GetToolTipWidget_0 p{};
    if (!Runtime::Exec(self, "w_catalog_GridItem_C", "GetToolTipWidget_0", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

ESlateVisibility Call_w_catalog_GridItem_C_GetVisibility_Equipped(void* self) {
    Params::w_catalog_GridItem_C_GetVisibility_Equipped p{};
    if (!Runtime::Exec(self, "w_catalog_GridItem_C", "GetVisibility_Equipped", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FLinearColor Call_w_catalog_GridItem_C_Get_RarityBG_Color(void* self) {
    Params::w_catalog_GridItem_C_Get_RarityBG_Color p{};
    if (!Runtime::Exec(self, "w_catalog_GridItem_C", "Get_RarityBG_Color", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

ESlateVisibility Call_w_catalog_GridItem_C_Get_StrokeHover_Visibility_0(void* self) {
    Params::w_catalog_GridItem_C_Get_StrokeHover_Visibility_0 p{};
    if (!Runtime::Exec(self, "w_catalog_GridItem_C", "Get_StrokeHover_Visibility_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FText Call_w_catalog_GridItem_C_Get_TextBlock_1_Text_0(void* self) {
    Params::w_catalog_GridItem_C_Get_TextBlock_1_Text_0 p{};
    if (!Runtime::Exec(self, "w_catalog_GridItem_C", "Get_TextBlock_1_Text_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

ESlateVisibility Call_w_catalog_GridItem_C_Get_ValueBox_Visibility_0(void* self) {
    Params::w_catalog_GridItem_C_Get_ValueBox_Visibility_0 p{};
    if (!Runtime::Exec(self, "w_catalog_GridItem_C", "Get_ValueBox_Visibility_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

ESlateVisibility Call_w_catalog_GridItem_C_Get_icon_mid_Visibility_0(void* self) {
    Params::w_catalog_GridItem_C_Get_icon_mid_Visibility_0 p{};
    if (!Runtime::Exec(self, "w_catalog_GridItem_C", "Get_icon_mid_Visibility_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FText Call_w_catalog_GridItem_C_Get_txt_value0_Text_0(void* self) {
    Params::w_catalog_GridItem_C_Get_txt_value0_Text_0 p{};
    if (!Runtime::Exec(self, "w_catalog_GridItem_C", "Get_txt_value0_Text_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_w_catalog_GridItem_C_GridItemClicked_Equip__DelegateSignature(void* self, FString ItemInstance, FString ItemId, int32 GridIndex, bool Owns) {
    Params::w_catalog_GridItem_C_GridItemClicked_Equip__DelegateSignature p{};
    p.ItemInstance = ItemInstance;
    p.ItemId = ItemId;
    p.GridIndex = GridIndex;
    p.Owns = Owns;
    if (!Runtime::Exec(self, "w_catalog_GridItem_C", "GridItemClicked_Equip__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_w_catalog_GridItem_C_GridItemClicked_Purchase__DelegateSignature(void* self, FString ItemId, FString SkuId, int32 PlatValue, int32 SecondaryValue) {
    Params::w_catalog_GridItem_C_GridItemClicked_Purchase__DelegateSignature p{};
    p.ItemId = ItemId;
    p.SkuId = SkuId;
    p.PlatValue = PlatValue;
    p.SecondaryValue = SecondaryValue;
    if (!Runtime::Exec(self, "w_catalog_GridItem_C", "GridItemClicked_Purchase__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_w_catalog_GridItem_C_GridItemFocused__DelegateSignature(void* self, FString ItemInstanceID, FString ItemId, int32 Index) {
    Params::w_catalog_GridItem_C_GridItemFocused__DelegateSignature p{};
    p.ItemInstanceID = ItemInstanceID;
    p.ItemId = ItemId;
    p.Index = Index;
    if (!Runtime::Exec(self, "w_catalog_GridItem_C", "GridItemFocused__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_w_catalog_GridItem_C_GridItemHovered__DelegateSignature(void* self, FString ItemInstanceID, FString ItemId, int32 Index) {
    Params::w_catalog_GridItem_C_GridItemHovered__DelegateSignature p{};
    p.ItemInstanceID = ItemInstanceID;
    p.ItemId = ItemId;
    p.Index = Index;
    if (!Runtime::Exec(self, "w_catalog_GridItem_C", "GridItemHovered__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_w_catalog_GridItem_C_GridItemSecondaryClicked__DelegateSignature(void* self, FString InstanceID, FString ItemId, int32 Index, bool OwnsItem) {
    Params::w_catalog_GridItem_C_GridItemSecondaryClicked__DelegateSignature p{};
    p.InstanceID = InstanceID;
    p.ItemId = ItemId;
    p.Index = Index;
    p.OwnsItem = OwnsItem;
    if (!Runtime::Exec(self, "w_catalog_GridItem_C", "GridItemSecondaryClicked__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_w_catalog_GridItem_C_GridItemUnHovered__DelegateSignature(void* self, FString InstanceID, FString ItemId, int32 Index) {
    Params::w_catalog_GridItem_C_GridItemUnHovered__DelegateSignature p{};
    p.InstanceID = InstanceID;
    p.ItemId = ItemId;
    p.Index = Index;
    if (!Runtime::Exec(self, "w_catalog_GridItem_C", "GridItemUnHovered__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

FEventReply Call_w_catalog_GridItem_C_OnFocusReceived(void* self, FGeometry MyGeometry, FFocusEvent InFocusEvent) {
    Params::w_catalog_GridItem_C_OnFocusReceived p{};
    p.MyGeometry = MyGeometry;
    p.InFocusEvent = InFocusEvent;
    if (!Runtime::Exec(self, "w_catalog_GridItem_C", "OnFocusReceived", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FEventReply Call_w_catalog_GridItem_C_OnKeyDown(void* self, FGeometry MyGeometry, FKeyEvent InKeyEvent) {
    Params::w_catalog_GridItem_C_OnKeyDown p{};
    p.MyGeometry = MyGeometry;
    p.InKeyEvent = InKeyEvent;
    if (!Runtime::Exec(self, "w_catalog_GridItem_C", "OnKeyDown", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_w_catalog_GridItem_C_OnLoaded_A058EA6248D678A919D5DF9143DF6E2B(void* self, struct Object* Loaded) {
    Params::w_catalog_GridItem_C_OnLoaded_A058EA6248D678A919D5DF9143DF6E2B p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "w_catalog_GridItem_C", "OnLoaded_A058EA6248D678A919D5DF9143DF6E2B", &p, (unsigned)sizeof(p))) return;
}

void Call_w_catalog_GridItem_C_OnLoaded_A058EA6248D678A919D5DF91EB36C842(void* self, struct Object* Loaded) {
    Params::w_catalog_GridItem_C_OnLoaded_A058EA6248D678A919D5DF91EB36C842 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "w_catalog_GridItem_C", "OnLoaded_A058EA6248D678A919D5DF91EB36C842", &p, (unsigned)sizeof(p))) return;
}

FEventReply Call_w_catalog_GridItem_C_OnMouseButtonDown(void* self, FGeometry MyGeometry, FPointerEvent& MouseEvent) {
    Params::w_catalog_GridItem_C_OnMouseButtonDown p{};
    p.MyGeometry = MyGeometry;
    p.MouseEvent = MouseEvent;
    if (!Runtime::Exec(self, "w_catalog_GridItem_C", "OnMouseButtonDown", &p, (unsigned)sizeof(p))) return {};
    MouseEvent = p.MouseEvent;
    return p.ReturnValue;
}

void Call_w_catalog_GridItem_C_OnRemovedFromFocusPath(void* self, FFocusEvent InFocusEvent) {
    Params::w_catalog_GridItem_C_OnRemovedFromFocusPath p{};
    p.InFocusEvent = InFocusEvent;
    if (!Runtime::Exec(self, "w_catalog_GridItem_C", "OnRemovedFromFocusPath", &p, (unsigned)sizeof(p))) return;
}

void Call_w_catalog_GridItem_C_SetEmptyIconBrokenIcon(void* self, struct Image* InputPin, EItemGroupType Index) {
    Params::w_catalog_GridItem_C_SetEmptyIconBrokenIcon p{};
    p.InputPin = InputPin;
    p.Index = Index;
    if (!Runtime::Exec(self, "w_catalog_GridItem_C", "SetEmptyIconBrokenIcon", &p, (unsigned)sizeof(p))) return;
}

void Call_w_catalog_GridItem_C_Tick(void* self, FGeometry MyGeometry, float InDeltaTime) {
    Params::w_catalog_GridItem_C_Tick p{};
    p.MyGeometry = MyGeometry;
    p.InDeltaTime = InDeltaTime;
    if (!Runtime::Exec(self, "w_catalog_GridItem_C", "Tick", &p, (unsigned)sizeof(p))) return;
}

void Call_w_catalog_GridItem_C_DisableItem(void* self) {
    Runtime::Exec(self, "w_catalog_GridItem_C", "DisableItem", nullptr, 0);
}

void Call_w_catalog_GridItem_C_GridItemUnFocused__DelegateSignature(void* self) {
    Runtime::Exec(self, "w_catalog_GridItem_C", "GridItemUnFocused__DelegateSignature", nullptr, 0);
}

void Call_w_catalog_GridItem_C_Hover_Hide(void* self) {
    Runtime::Exec(self, "w_catalog_GridItem_C", "Hover_Hide", nullptr, 0);
}

void Call_w_catalog_GridItem_C_Hover_Show(void* self) {
    Runtime::Exec(self, "w_catalog_GridItem_C", "Hover_Show", nullptr, 0);
}

void Call_w_catalog_GridItem_C_Refresh(void* self) {
    Runtime::Exec(self, "w_catalog_GridItem_C", "Refresh", nullptr, 0);
}

void Call_w_catalog_GridItem_C_Secondary_Click(void* self) {
    Runtime::Exec(self, "w_catalog_GridItem_C", "Secondary Click", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
