// Dauntless 1.14.7 — package w_exchange_offering_Grid 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_exchange_offering_Grid_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_exchange_offering_Grid_C_ClearItemPreview(void* self, FString InstanceID, FString ItemId, int32 Index) {
    Params::w_exchange_offering_Grid_C_ClearItemPreview p{};
    p.InstanceID = InstanceID;
    p.ItemId = ItemId;
    p.Index = Index;
    if (!Runtime::Exec(self, "w_exchange_offering_Grid_C", "ClearItemPreview", &p, (unsigned)sizeof(p))) return;
}

void Call_w_exchange_offering_Grid_C_ClearNotificationPreview(void* self, FString InstanceID, FString ItemId, int32 Index) {
    Params::w_exchange_offering_Grid_C_ClearNotificationPreview p{};
    p.InstanceID = InstanceID;
    p.ItemId = ItemId;
    p.Index = Index;
    if (!Runtime::Exec(self, "w_exchange_offering_Grid_C", "ClearNotificationPreview", &p, (unsigned)sizeof(p))) return;
}

void Call_w_exchange_offering_Grid_C_ConfirmPurchase(void* self, FString SKU_ID, FString CurrencyId, int32 Quantity) {
    Params::w_exchange_offering_Grid_C_ConfirmPurchase p{};
    p.SKU_ID = SKU_ID;
    p.CurrencyId = CurrencyId;
    p.Quantity = Quantity;
    if (!Runtime::Exec(self, "w_exchange_offering_Grid_C", "ConfirmPurchase", &p, (unsigned)sizeof(p))) return;
}

void Call_w_exchange_offering_Grid_C_CreatePopup(void* self, FString ItemId, FString SKU, int32 PlatValue, FName PlatCurrencyId, int32 SecondaryValue, FName SecondaryCurrencyId) {
    Params::w_exchange_offering_Grid_C_CreatePopup p{};
    p.ItemId = ItemId;
    p.SKU = SKU;
    p.PlatValue = PlatValue;
    p.PlatCurrencyId = PlatCurrencyId;
    p.SecondaryValue = SecondaryValue;
    p.SecondaryCurrencyId = SecondaryCurrencyId;
    if (!Runtime::Exec(self, "w_exchange_offering_Grid_C", "CreatePopup", &p, (unsigned)sizeof(p))) return;
}

void Call_w_exchange_offering_Grid_C_EnableOffer(void* self, FString SkuId) {
    Params::w_exchange_offering_Grid_C_EnableOffer p{};
    p.SkuId = SkuId;
    if (!Runtime::Exec(self, "w_exchange_offering_Grid_C", "EnableOffer", &p, (unsigned)sizeof(p))) return;
}

void Call_w_exchange_offering_Grid_C_ExecuteUbergraph_w_exchange_offering_Grid(void* self, int32 EntryPoint) {
    Params::w_exchange_offering_Grid_C_ExecuteUbergraph_w_exchange_offering_Grid p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_exchange_offering_Grid_C", "ExecuteUbergraph_w_exchange_offering_Grid", &p, (unsigned)sizeof(p))) return;
}

void Call_w_exchange_offering_Grid_C_ItemPreview(void* self, FString InstanceID, FString ItemId, int32 Index, int32 PlatCost, int32 DustCost, FText TimeRemaining, bool IsAvailableForPurchase) {
    Params::w_exchange_offering_Grid_C_ItemPreview p{};
    p.InstanceID = InstanceID;
    p.ItemId = ItemId;
    p.Index = Index;
    p.PlatCost = PlatCost;
    p.DustCost = DustCost;
    p.TimeRemaining = TimeRemaining;
    p.IsAvailableForPurchase = IsAvailableForPurchase;
    if (!Runtime::Exec(self, "w_exchange_offering_Grid_C", "ItemPreview", &p, (unsigned)sizeof(p))) return;
}

void Call_w_exchange_offering_Grid_C_NotificationPreview(void* self, FString InstanceID, FString ItemId, int32 Index, int32 PlatCost, int32 DustCost, FText TimeRemaining, bool IsAvailableForPurchase) {
    Params::w_exchange_offering_Grid_C_NotificationPreview p{};
    p.InstanceID = InstanceID;
    p.ItemId = ItemId;
    p.Index = Index;
    p.PlatCost = PlatCost;
    p.DustCost = DustCost;
    p.TimeRemaining = TimeRemaining;
    p.IsAvailableForPurchase = IsAvailableForPurchase;
    if (!Runtime::Exec(self, "w_exchange_offering_Grid_C", "NotificationPreview", &p, (unsigned)sizeof(p))) return;
}

void Call_w_exchange_offering_Grid_C_OnOfferPurchased(void* self, bool Success, bool PurchaseMade, FString Message) {
    Params::w_exchange_offering_Grid_C_OnOfferPurchased p{};
    p.Success = Success;
    p.PurchaseMade = PurchaseMade;
    p.Message = Message;
    if (!Runtime::Exec(self, "w_exchange_offering_Grid_C", "OnOfferPurchased", &p, (unsigned)sizeof(p))) return;
}

void Call_w_exchange_offering_Grid_C_OnOfferingPurchasedWithDust(void* self, struct w_exchange_offering_listitem_C* ListItem) {
    Params::w_exchange_offering_Grid_C_OnOfferingPurchasedWithDust p{};
    p.ListItem = ListItem;
    if (!Runtime::Exec(self, "w_exchange_offering_Grid_C", "OnOfferingPurchasedWithDust", &p, (unsigned)sizeof(p))) return;
}

void Call_w_exchange_offering_Grid_C_OnOfferingPurchasedWithPlat(void* self, struct w_exchange_offering_listitem_C* ListItem) {
    Params::w_exchange_offering_Grid_C_OnOfferingPurchasedWithPlat p{};
    p.ListItem = ListItem;
    if (!Runtime::Exec(self, "w_exchange_offering_Grid_C", "OnOfferingPurchasedWithPlat", &p, (unsigned)sizeof(p))) return;
}

void Call_w_exchange_offering_Grid_C_OnStoreDataReceived__DelegateSignature(void* self, bool Success) {
    Params::w_exchange_offering_Grid_C_OnStoreDataReceived__DelegateSignature p{};
    p.Success = Success;
    if (!Runtime::Exec(self, "w_exchange_offering_Grid_C", "OnStoreDataReceived__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_w_exchange_offering_Grid_C_OnStoreOffersReceived(void* self, bool Success, FString Message, TArray<FOnlineStorePhoenixOffer>& OnlineOffers) {
    Params::w_exchange_offering_Grid_C_OnStoreOffersReceived p{};
    p.Success = Success;
    p.Message = Message;
    p.OnlineOffers = OnlineOffers;
    if (!Runtime::Exec(self, "w_exchange_offering_Grid_C", "OnStoreOffersReceived", &p, (unsigned)sizeof(p))) return;
    OnlineOffers = p.OnlineOffers;
}

void Call_w_exchange_offering_Grid_C_OnStorePurchaseFinished__DelegateSignature(void* self, bool Success) {
    Params::w_exchange_offering_Grid_C_OnStorePurchaseFinished__DelegateSignature p{};
    p.Success = Success;
    if (!Runtime::Exec(self, "w_exchange_offering_Grid_C", "OnStorePurchaseFinished__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_w_exchange_offering_Grid_C_OnStorePurchaseRequested__DelegateSignature(void* self, FString ItemId, FString SKU, int32 PlatValue, FName PlatCurrencyId, int32 SecondaryValue, FName SecondaryCurrencyId) {
    Params::w_exchange_offering_Grid_C_OnStorePurchaseRequested__DelegateSignature p{};
    p.ItemId = ItemId;
    p.SKU = SKU;
    p.PlatValue = PlatValue;
    p.PlatCurrencyId = PlatCurrencyId;
    p.SecondaryValue = SecondaryValue;
    p.SecondaryCurrencyId = SecondaryCurrencyId;
    if (!Runtime::Exec(self, "w_exchange_offering_Grid_C", "OnStorePurchaseRequested__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_w_exchange_offering_Grid_C_PurchaseOffer(void* self, FString SKU_ID, FString Currency_ID, int32 Quantity) {
    Params::w_exchange_offering_Grid_C_PurchaseOffer p{};
    p.SKU_ID = SKU_ID;
    p.Currency_ID = Currency_ID;
    p.Quantity = Quantity;
    if (!Runtime::Exec(self, "w_exchange_offering_Grid_C", "PurchaseOffer", &p, (unsigned)sizeof(p))) return;
}

void Call_w_exchange_offering_Grid_C_ReadyForStorePurchase(void* self, FString ItemId, FString SKU, int32 PlatValue, FName PlatCurrencyId, int32 SecondaryValue, FName SecondaryCurrencyId, int32 UserPlatAmount) {
    Params::w_exchange_offering_Grid_C_ReadyForStorePurchase p{};
    p.ItemId = ItemId;
    p.SKU = SKU;
    p.PlatValue = PlatValue;
    p.PlatCurrencyId = PlatCurrencyId;
    p.SecondaryValue = SecondaryValue;
    p.SecondaryCurrencyId = SecondaryCurrencyId;
    p.UserPlatAmount = UserPlatAmount;
    if (!Runtime::Exec(self, "w_exchange_offering_Grid_C", "ReadyForStorePurchase", &p, (unsigned)sizeof(p))) return;
}

void Call_w_exchange_offering_Grid_C_SetupWeeklyOffers(void* self, TArray<FOnlineStorePhoenixOffer>& OnlineStoreOffers) {
    Params::w_exchange_offering_Grid_C_SetupWeeklyOffers p{};
    p.OnlineStoreOffers = OnlineStoreOffers;
    if (!Runtime::Exec(self, "w_exchange_offering_Grid_C", "SetupWeeklyOffers", &p, (unsigned)sizeof(p))) return;
    OnlineStoreOffers = p.OnlineStoreOffers;
}

void Call_w_exchange_offering_Grid_C_ShowMessage(void* self, FText MessageText, bool ShowThrobber) {
    Params::w_exchange_offering_Grid_C_ShowMessage p{};
    p.MessageText = MessageText;
    p.ShowThrobber = ShowThrobber;
    if (!Runtime::Exec(self, "w_exchange_offering_Grid_C", "ShowMessage", &p, (unsigned)sizeof(p))) return;
}

void Call_w_exchange_offering_Grid_C_TryDisableOffer(void* self, FCellOfferViewModel CellOffer) {
    Params::w_exchange_offering_Grid_C_TryDisableOffer p{};
    p.CellOffer = CellOffer;
    if (!Runtime::Exec(self, "w_exchange_offering_Grid_C", "TryDisableOffer", &p, (unsigned)sizeof(p))) return;
}

void Call_w_exchange_offering_Grid_C_TryDisableOfferBySku(void* self, FString SkuId) {
    Params::w_exchange_offering_Grid_C_TryDisableOfferBySku p{};
    p.SkuId = SkuId;
    if (!Runtime::Exec(self, "w_exchange_offering_Grid_C", "TryDisableOfferBySku", &p, (unsigned)sizeof(p))) return;
}

void Call_w_exchange_offering_Grid_C_UpdateNotification__DelegateSignature(void* self, FString InstanceID, FString ItemId, int32 PlatCost, int32 DustCost, FText TimeRemaining, bool IsAvailableForPurchase) {
    Params::w_exchange_offering_Grid_C_UpdateNotification__DelegateSignature p{};
    p.InstanceID = InstanceID;
    p.ItemId = ItemId;
    p.PlatCost = PlatCost;
    p.DustCost = DustCost;
    p.TimeRemaining = TimeRemaining;
    p.IsAvailableForPurchase = IsAvailableForPurchase;
    if (!Runtime::Exec(self, "w_exchange_offering_Grid_C", "UpdateNotification__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_w_exchange_offering_Grid_C_UpdateTooltip__DelegateSignature(void* self, FString InstanceID, FString ItemId, int32 PlatCost, int32 DustCost, bool IsAvailableForPurchase) {
    Params::w_exchange_offering_Grid_C_UpdateTooltip__DelegateSignature p{};
    p.InstanceID = InstanceID;
    p.ItemId = ItemId;
    p.PlatCost = PlatCost;
    p.DustCost = DustCost;
    p.IsAvailableForPurchase = IsAvailableForPurchase;
    if (!Runtime::Exec(self, "w_exchange_offering_Grid_C", "UpdateTooltip__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_w_exchange_offering_Grid_C_CancelClicked(void* self) {
    Runtime::Exec(self, "w_exchange_offering_Grid_C", "CancelClicked", nullptr, 0);
}

void Call_w_exchange_offering_Grid_C_ClearTooltip(void* self) {
    Runtime::Exec(self, "w_exchange_offering_Grid_C", "ClearTooltip", nullptr, 0);
}

void Call_w_exchange_offering_Grid_C_HideMessage(void* self) {
    Runtime::Exec(self, "w_exchange_offering_Grid_C", "HideMessage", nullptr, 0);
}

void Call_w_exchange_offering_Grid_C_OnNeedMoreAetherDust__DelegateSignature(void* self) {
    Runtime::Exec(self, "w_exchange_offering_Grid_C", "OnNeedMoreAetherDust__DelegateSignature", nullptr, 0);
}

void Call_w_exchange_offering_Grid_C_OnStorePurchaseStarted__DelegateSignature(void* self) {
    Runtime::Exec(self, "w_exchange_offering_Grid_C", "OnStorePurchaseStarted__DelegateSignature", nullptr, 0);
}

void Call_w_exchange_offering_Grid_C_PlayVO__DelegateSignature(void* self) {
    Runtime::Exec(self, "w_exchange_offering_Grid_C", "PlayVO__DelegateSignature", nullptr, 0);
}

void Call_w_exchange_offering_Grid_C_RefreshItems(void* self) {
    Runtime::Exec(self, "w_exchange_offering_Grid_C", "RefreshItems", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
