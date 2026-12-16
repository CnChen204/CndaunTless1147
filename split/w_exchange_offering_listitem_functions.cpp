// Dauntless 1.14.7 — package w_exchange_offering_listitem 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_exchange_offering_listitem_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_exchange_offering_listitem_C_CanPurchaseItemWithDust(void* self, bool& CanPurchase) {
    Params::w_exchange_offering_listitem_C_CanPurchaseItemWithDust p{};
    p.CanPurchase = CanPurchase;
    if (!Runtime::Exec(self, "w_exchange_offering_listitem_C", "CanPurchaseItemWithDust", &p, (unsigned)sizeof(p))) return;
    CanPurchase = p.CanPurchase;
}

void Call_w_exchange_offering_listitem_C_CanPurchaseItemWithPlat(void* self, bool& CanPurchase) {
    Params::w_exchange_offering_listitem_C_CanPurchaseItemWithPlat p{};
    p.CanPurchase = CanPurchase;
    if (!Runtime::Exec(self, "w_exchange_offering_listitem_C", "CanPurchaseItemWithPlat", &p, (unsigned)sizeof(p))) return;
    CanPurchase = p.CanPurchase;
}

void Call_w_exchange_offering_listitem_C_DustPurchaseButtonClicked__DelegateSignature(void* self, struct w_exchange_offering_listitem_C* ListItem) {
    Params::w_exchange_offering_listitem_C_DustPurchaseButtonClicked__DelegateSignature p{};
    p.ListItem = ListItem;
    if (!Runtime::Exec(self, "w_exchange_offering_listitem_C", "DustPurchaseButtonClicked__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_w_exchange_offering_listitem_C_ExecuteUbergraph_w_exchange_offering_listitem(void* self, int32 EntryPoint) {
    Params::w_exchange_offering_listitem_C_ExecuteUbergraph_w_exchange_offering_listitem p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_exchange_offering_listitem_C", "ExecuteUbergraph_w_exchange_offering_listitem", &p, (unsigned)sizeof(p))) return;
}

void Call_w_exchange_offering_listitem_C_ItemButtonClicked__DelegateSignature(void* self, FString ItemId) {
    Params::w_exchange_offering_listitem_C_ItemButtonClicked__DelegateSignature p{};
    p.ItemId = ItemId;
    if (!Runtime::Exec(self, "w_exchange_offering_listitem_C", "ItemButtonClicked__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_w_exchange_offering_listitem_C_ItemHovered__DelegateSignature(void* self, FString ItemId, struct Widget* Widget) {
    Params::w_exchange_offering_listitem_C_ItemHovered__DelegateSignature p{};
    p.ItemId = ItemId;
    p.Widget_ = Widget;
    if (!Runtime::Exec(self, "w_exchange_offering_listitem_C", "ItemHovered__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_w_exchange_offering_listitem_C_ItemSecondaryClicked__DelegateSignature(void* self, FString ItemId) {
    Params::w_exchange_offering_listitem_C_ItemSecondaryClicked__DelegateSignature p{};
    p.ItemId = ItemId;
    if (!Runtime::Exec(self, "w_exchange_offering_listitem_C", "ItemSecondaryClicked__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_w_exchange_offering_listitem_C_ItemUnHovered__DelegateSignature(void* self, FString ItemId, struct Widget* Widget) {
    Params::w_exchange_offering_listitem_C_ItemUnHovered__DelegateSignature p{};
    p.ItemId = ItemId;
    p.Widget_ = Widget;
    if (!Runtime::Exec(self, "w_exchange_offering_listitem_C", "ItemUnHovered__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_w_exchange_offering_listitem_C_On_User_Button_Clicked(void* self, struct ArchonUserButton* Button) {
    Params::w_exchange_offering_listitem_C_On_User_Button_Clicked p{};
    p.Button = Button;
    if (!Runtime::Exec(self, "w_exchange_offering_listitem_C", "On User Button Clicked", &p, (unsigned)sizeof(p))) return;
}

void Call_w_exchange_offering_listitem_C_On_User_Button_Focus_Lost(void* self, struct ArchonUserButton* Button) {
    Params::w_exchange_offering_listitem_C_On_User_Button_Focus_Lost p{};
    p.Button = Button;
    if (!Runtime::Exec(self, "w_exchange_offering_listitem_C", "On User Button Focus Lost", &p, (unsigned)sizeof(p))) return;
}

void Call_w_exchange_offering_listitem_C_On_User_Button_Focused(void* self, struct ArchonUserButton* Button) {
    Params::w_exchange_offering_listitem_C_On_User_Button_Focused p{};
    p.Button = Button;
    if (!Runtime::Exec(self, "w_exchange_offering_listitem_C", "On User Button Focused", &p, (unsigned)sizeof(p))) return;
}

FEventReply Call_w_exchange_offering_listitem_C_OnFocusReceived(void* self, FGeometry MyGeometry, FFocusEvent InFocusEvent) {
    Params::w_exchange_offering_listitem_C_OnFocusReceived p{};
    p.MyGeometry = MyGeometry;
    p.InFocusEvent = InFocusEvent;
    if (!Runtime::Exec(self, "w_exchange_offering_listitem_C", "OnFocusReceived", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FEventReply Call_w_exchange_offering_listitem_C_OnKeyDown(void* self, FGeometry MyGeometry, FKeyEvent InKeyEvent) {
    Params::w_exchange_offering_listitem_C_OnKeyDown p{};
    p.MyGeometry = MyGeometry;
    p.InKeyEvent = InKeyEvent;
    if (!Runtime::Exec(self, "w_exchange_offering_listitem_C", "OnKeyDown", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FEventReply Call_w_exchange_offering_listitem_C_OnKeyUp(void* self, FGeometry MyGeometry, FKeyEvent InKeyEvent) {
    Params::w_exchange_offering_listitem_C_OnKeyUp p{};
    p.MyGeometry = MyGeometry;
    p.InKeyEvent = InKeyEvent;
    if (!Runtime::Exec(self, "w_exchange_offering_listitem_C", "OnKeyUp", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_w_exchange_offering_listitem_C_OnLoaded_08CB40B34EA6B611754308BE87EA8A07(void* self, struct Object* Loaded) {
    Params::w_exchange_offering_listitem_C_OnLoaded_08CB40B34EA6B611754308BE87EA8A07 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "w_exchange_offering_listitem_C", "OnLoaded_08CB40B34EA6B611754308BE87EA8A07", &p, (unsigned)sizeof(p))) return;
}

FEventReply Call_w_exchange_offering_listitem_C_OnMouseButtonDown(void* self, FGeometry MyGeometry, FPointerEvent& MouseEvent) {
    Params::w_exchange_offering_listitem_C_OnMouseButtonDown p{};
    p.MyGeometry = MyGeometry;
    p.MouseEvent = MouseEvent;
    if (!Runtime::Exec(self, "w_exchange_offering_listitem_C", "OnMouseButtonDown", &p, (unsigned)sizeof(p))) return {};
    MouseEvent = p.MouseEvent;
    return p.ReturnValue;
}

void Call_w_exchange_offering_listitem_C_OnMouseEnter(void* self, FGeometry MyGeometry, FPointerEvent& MouseEvent) {
    Params::w_exchange_offering_listitem_C_OnMouseEnter p{};
    p.MyGeometry = MyGeometry;
    p.MouseEvent = MouseEvent;
    if (!Runtime::Exec(self, "w_exchange_offering_listitem_C", "OnMouseEnter", &p, (unsigned)sizeof(p))) return;
    MouseEvent = p.MouseEvent;
}

void Call_w_exchange_offering_listitem_C_OnMouseLeave(void* self, FPointerEvent& MouseEvent) {
    Params::w_exchange_offering_listitem_C_OnMouseLeave p{};
    p.MouseEvent = MouseEvent;
    if (!Runtime::Exec(self, "w_exchange_offering_listitem_C", "OnMouseLeave", &p, (unsigned)sizeof(p))) return;
    MouseEvent = p.MouseEvent;
}

void Call_w_exchange_offering_listitem_C_PlatPurchaseButtonClicked__DelegateSignature(void* self, struct w_exchange_offering_listitem_C* ListItem) {
    Params::w_exchange_offering_listitem_C_PlatPurchaseButtonClicked__DelegateSignature p{};
    p.ListItem = ListItem;
    if (!Runtime::Exec(self, "w_exchange_offering_listitem_C", "PlatPurchaseButtonClicked__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_w_exchange_offering_listitem_C_SetAmountAndType(void* self, FArchonCatalogItem CatalogItem) {
    Params::w_exchange_offering_listitem_C_SetAmountAndType p{};
    p.CatalogItem = CatalogItem;
    if (!Runtime::Exec(self, "w_exchange_offering_listitem_C", "SetAmountAndType", &p, (unsigned)sizeof(p))) return;
}

void Call_w_exchange_offering_listitem_C_SetDisplayName(void* self, FArchonCatalogItem CatalogItem) {
    Params::w_exchange_offering_listitem_C_SetDisplayName p{};
    p.CatalogItem = CatalogItem;
    if (!Runtime::Exec(self, "w_exchange_offering_listitem_C", "SetDisplayName", &p, (unsigned)sizeof(p))) return;
}

void Call_w_exchange_offering_listitem_C_Gamepad_DustPurchasePressed(void* self) {
    Runtime::Exec(self, "w_exchange_offering_listitem_C", "Gamepad_DustPurchasePressed", nullptr, 0);
}

void Call_w_exchange_offering_listitem_C_Gamepad_DustPurchaseReleased(void* self) {
    Runtime::Exec(self, "w_exchange_offering_listitem_C", "Gamepad_DustPurchaseReleased", nullptr, 0);
}

void Call_w_exchange_offering_listitem_C_Gamepad_PlatPurchasePressed(void* self) {
    Runtime::Exec(self, "w_exchange_offering_listitem_C", "Gamepad_PlatPurchasePressed", nullptr, 0);
}

void Call_w_exchange_offering_listitem_C_Gamepad_PlatPurchaseReleased(void* self) {
    Runtime::Exec(self, "w_exchange_offering_listitem_C", "Gamepad_PlatPurchaseReleased", nullptr, 0);
}

void Call_w_exchange_offering_listitem_C_OnSecondaryClick(void* self) {
    Runtime::Exec(self, "w_exchange_offering_listitem_C", "OnSecondaryClick", nullptr, 0);
}

void Call_w_exchange_offering_listitem_C_RefreshItem(void* self) {
    Runtime::Exec(self, "w_exchange_offering_listitem_C", "RefreshItem", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
