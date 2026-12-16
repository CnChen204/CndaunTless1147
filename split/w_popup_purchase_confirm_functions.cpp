// Dauntless 1.14.7 — package w_popup_purchase_confirm 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_popup_purchase_confirm_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_popup_purchase_confirm_C_CheckInventoryBalance(void* self, FString ItemId, int32& Balance) {
    Params::w_popup_purchase_confirm_C_CheckInventoryBalance p{};
    p.ItemId = ItemId;
    p.Balance = Balance;
    if (!Runtime::Exec(self, "w_popup_purchase_confirm_C", "CheckInventoryBalance", &p, (unsigned)sizeof(p))) return;
    Balance = p.Balance;
}

void Call_w_popup_purchase_confirm_C_ConfirmCurrencyPurchase(void* self, struct ArchonUserButton* ConfirmButton) {
    Params::w_popup_purchase_confirm_C_ConfirmCurrencyPurchase p{};
    p.ConfirmButton = ConfirmButton;
    if (!Runtime::Exec(self, "w_popup_purchase_confirm_C", "ConfirmCurrencyPurchase", &p, (unsigned)sizeof(p))) return;
}

void Call_w_popup_purchase_confirm_C_Confirm__DelegateSignature(void* self, FString SKU, FString CurrencyId, int32 Quantity) {
    Params::w_popup_purchase_confirm_C_Confirm__DelegateSignature p{};
    p.SKU = SKU;
    p.CurrencyId = CurrencyId;
    p.Quantity = Quantity;
    if (!Runtime::Exec(self, "w_popup_purchase_confirm_C", "Confirm__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_w_popup_purchase_confirm_C_DismissCurrencyBuyPurchase(void* self, struct ArchonUserButton* DismissButton) {
    Params::w_popup_purchase_confirm_C_DismissCurrencyBuyPurchase p{};
    p.DismissButton = DismissButton;
    if (!Runtime::Exec(self, "w_popup_purchase_confirm_C", "DismissCurrencyBuyPurchase", &p, (unsigned)sizeof(p))) return;
}

void Call_w_popup_purchase_confirm_C_ExecuteUbergraph_w_popup_purchase_confirm(void* self, int32 EntryPoint) {
    Params::w_popup_purchase_confirm_C_ExecuteUbergraph_w_popup_purchase_confirm p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_popup_purchase_confirm_C", "ExecuteUbergraph_w_popup_purchase_confirm", &p, (unsigned)sizeof(p))) return;
}

void Call_w_popup_purchase_confirm_C_FormatButtonText(void* self, FArchonCatalogItem& ArchonCatalogItem, int32 Currency, FText& Result) {
    Params::w_popup_purchase_confirm_C_FormatButtonText p{};
    p.ArchonCatalogItem = ArchonCatalogItem;
    p.Currency = Currency;
    p.Result = Result;
    if (!Runtime::Exec(self, "w_popup_purchase_confirm_C", "FormatButtonText", &p, (unsigned)sizeof(p))) return;
    ArchonCatalogItem = p.ArchonCatalogItem;
    Result = p.Result;
}

FString Call_w_popup_purchase_confirm_C_GetCurrencyID(void* self) {
    Params::w_popup_purchase_confirm_C_GetCurrencyID p{};
    if (!Runtime::Exec(self, "w_popup_purchase_confirm_C", "GetCurrencyID", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct Widget* Call_w_popup_purchase_confirm_C_GetDefaultFocusedWidget(void* self) {
    Params::w_popup_purchase_confirm_C_GetDefaultFocusedWidget p{};
    if (!Runtime::Exec(self, "w_popup_purchase_confirm_C", "GetDefaultFocusedWidget", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

ESlateVisibility Call_w_popup_purchase_confirm_C_GetVisibilityCellDust(void* self) {
    Params::w_popup_purchase_confirm_C_GetVisibilityCellDust p{};
    if (!Runtime::Exec(self, "w_popup_purchase_confirm_C", "GetVisibilityCellDust", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

ESlateVisibility Call_w_popup_purchase_confirm_C_GetVisibility_0(void* self) {
    Params::w_popup_purchase_confirm_C_GetVisibility_0 p{};
    if (!Runtime::Exec(self, "w_popup_purchase_confirm_C", "GetVisibility_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSlateColor Call_w_popup_purchase_confirm_C_Get_txt_value0_ColorAndOpacity_0(void* self) {
    Params::w_popup_purchase_confirm_C_Get_txt_value0_ColorAndOpacity_0 p{};
    if (!Runtime::Exec(self, "w_popup_purchase_confirm_C", "Get_txt_value0_ColorAndOpacity_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

ESlateVisibility Call_w_popup_purchase_confirm_C_Get_txt_value0_Visibility_0(void* self) {
    Params::w_popup_purchase_confirm_C_Get_txt_value0_Visibility_0 p{};
    if (!Runtime::Exec(self, "w_popup_purchase_confirm_C", "Get_txt_value0_Visibility_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSlateColor Call_w_popup_purchase_confirm_C_Get_txt_value1_ColorAndOpacity_0(void* self) {
    Params::w_popup_purchase_confirm_C_Get_txt_value1_ColorAndOpacity_0 p{};
    if (!Runtime::Exec(self, "w_popup_purchase_confirm_C", "Get_txt_value1_ColorAndOpacity_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_w_popup_purchase_confirm_C_HasEnoughCurrency(void* self, int32 CurrencyIndex) {
    Params::w_popup_purchase_confirm_C_HasEnoughCurrency p{};
    p.CurrencyIndex = CurrencyIndex;
    if (!Runtime::Exec(self, "w_popup_purchase_confirm_C", "HasEnoughCurrency", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_w_popup_purchase_confirm_C_InputSwap(void* self, bool UsingGamepad) {
    Params::w_popup_purchase_confirm_C_InputSwap p{};
    p.UsingGamepad = UsingGamepad;
    if (!Runtime::Exec(self, "w_popup_purchase_confirm_C", "InputSwap", &p, (unsigned)sizeof(p))) return;
}

void Call_w_popup_purchase_confirm_C_OnAnimationFinished(void* self, struct WidgetAnimation* Animation) {
    Params::w_popup_purchase_confirm_C_OnAnimationFinished p{};
    p.Animation = Animation;
    if (!Runtime::Exec(self, "w_popup_purchase_confirm_C", "OnAnimationFinished", &p, (unsigned)sizeof(p))) return;
}

FEventReply Call_w_popup_purchase_confirm_C_OnKeyDown(void* self, FGeometry MyGeometry, FKeyEvent InKeyEvent) {
    Params::w_popup_purchase_confirm_C_OnKeyDown p{};
    p.MyGeometry = MyGeometry;
    p.InKeyEvent = InKeyEvent;
    if (!Runtime::Exec(self, "w_popup_purchase_confirm_C", "OnKeyDown", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FEventReply Call_w_popup_purchase_confirm_C_OnKeyUp(void* self, FGeometry MyGeometry, FKeyEvent InKeyEvent) {
    Params::w_popup_purchase_confirm_C_OnKeyUp p{};
    p.MyGeometry = MyGeometry;
    p.InKeyEvent = InKeyEvent;
    if (!Runtime::Exec(self, "w_popup_purchase_confirm_C", "OnKeyUp", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_w_popup_purchase_confirm_C_OnLoaded_15DF23F74C2D3B108DBF2BA92848EE20(void* self, struct Object* Loaded) {
    Params::w_popup_purchase_confirm_C_OnLoaded_15DF23F74C2D3B108DBF2BA92848EE20 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "w_popup_purchase_confirm_C", "OnLoaded_15DF23F74C2D3B108DBF2BA92848EE20", &p, (unsigned)sizeof(p))) return;
}

void Call_w_popup_purchase_confirm_C_OnLoaded_A058EA6248D678A919D5DF91AD8DF9F2(void* self, struct Object* Loaded) {
    Params::w_popup_purchase_confirm_C_OnLoaded_A058EA6248D678A919D5DF91AD8DF9F2 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "w_popup_purchase_confirm_C", "OnLoaded_A058EA6248D678A919D5DF91AD8DF9F2", &p, (unsigned)sizeof(p))) return;
}

FEventReply Call_w_popup_purchase_confirm_C_OnMouseButtonDown_0(void* self, FGeometry MyGeometry, FPointerEvent& MouseEvent) {
    Params::w_popup_purchase_confirm_C_OnMouseButtonDown_0 p{};
    p.MyGeometry = MyGeometry;
    p.MouseEvent = MouseEvent;
    if (!Runtime::Exec(self, "w_popup_purchase_confirm_C", "OnMouseButtonDown_0", &p, (unsigned)sizeof(p))) return {};
    MouseEvent = p.MouseEvent;
    return p.ReturnValue;
}

FEventReply Call_w_popup_purchase_confirm_C_OnPreviewKeyDown(void* self, FGeometry MyGeometry, FKeyEvent InKeyEvent) {
    Params::w_popup_purchase_confirm_C_OnPreviewKeyDown p{};
    p.MyGeometry = MyGeometry;
    p.InKeyEvent = InKeyEvent;
    if (!Runtime::Exec(self, "w_popup_purchase_confirm_C", "OnPreviewKeyDown", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_w_popup_purchase_confirm_C_OnSecondaryConfirmationResponse(void* self, bool Confirmed) {
    Params::w_popup_purchase_confirm_C_OnSecondaryConfirmationResponse p{};
    p.Confirmed = Confirmed;
    if (!Runtime::Exec(self, "w_popup_purchase_confirm_C", "OnSecondaryConfirmationResponse", &p, (unsigned)sizeof(p))) return;
}

void Call_w_popup_purchase_confirm_C_UpdateConfirmationText(void* self, int32 Index) {
    Params::w_popup_purchase_confirm_C_UpdateConfirmationText p{};
    p.Index = Index;
    if (!Runtime::Exec(self, "w_popup_purchase_confirm_C", "UpdateConfirmationText", &p, (unsigned)sizeof(p))) return;
}

void Call_w_popup_purchase_confirm_C_UpdateCurrencyText(void* self, int32 ActiveCurrencyIndex) {
    Params::w_popup_purchase_confirm_C_UpdateCurrencyText p{};
    p.ActiveCurrencyIndex = ActiveCurrencyIndex;
    if (!Runtime::Exec(self, "w_popup_purchase_confirm_C", "UpdateCurrencyText", &p, (unsigned)sizeof(p))) return;
}

void Call_w_popup_purchase_confirm_C_Cancel__DelegateSignature(void* self) {
    Runtime::Exec(self, "w_popup_purchase_confirm_C", "Cancel__DelegateSignature", nullptr, 0);
}

void Call_w_popup_purchase_confirm_C_Hide_Buttons(void* self) {
    Runtime::Exec(self, "w_popup_purchase_confirm_C", "Hide Buttons", nullptr, 0);
}

void Call_w_popup_purchase_confirm_C_PressedAetherdustButton(void* self) {
    Runtime::Exec(self, "w_popup_purchase_confirm_C", "PressedAetherdustButton", nullptr, 0);
}

void Call_w_popup_purchase_confirm_C_PressedClose(void* self) {
    Runtime::Exec(self, "w_popup_purchase_confirm_C", "PressedClose", nullptr, 0);
}

void Call_w_popup_purchase_confirm_C_PressedConfirm(void* self) {
    Runtime::Exec(self, "w_popup_purchase_confirm_C", "PressedConfirm", nullptr, 0);
}

void Call_w_popup_purchase_confirm_C_PressedPlatinumButton(void* self) {
    Runtime::Exec(self, "w_popup_purchase_confirm_C", "PressedPlatinumButton", nullptr, 0);
}

void Call_w_popup_purchase_confirm_C_Refresh(void* self) {
    Runtime::Exec(self, "w_popup_purchase_confirm_C", "Refresh", nullptr, 0);
}

void Call_w_popup_purchase_confirm_C_Show_Buttons(void* self) {
    Runtime::Exec(self, "w_popup_purchase_confirm_C", "Show Buttons", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
