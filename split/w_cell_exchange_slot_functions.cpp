// Dauntless 1.14.7 — package w_cell_exchange_slot 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_cell_exchange_slot_functions.hpp"

namespace CndaunTless {
namespace Call {

bool Call_w_cell_exchange_slot_C_CanStateShowIngredients(void* self) {
    Params::w_cell_exchange_slot_C_CanStateShowIngredients p{};
    if (!Runtime::Exec(self, "w_cell_exchange_slot_C", "CanStateShowIngredients", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_w_cell_exchange_slot_C_CheckInventoryBalance(void* self, FString ItemId, int32& Quantity) {
    Params::w_cell_exchange_slot_C_CheckInventoryBalance p{};
    p.ItemId = ItemId;
    p.Quantity = Quantity;
    if (!Runtime::Exec(self, "w_cell_exchange_slot_C", "CheckInventoryBalance", &p, (unsigned)sizeof(p))) return;
    Quantity = p.Quantity;
}

void Call_w_cell_exchange_slot_C_ExecuteUbergraph_w_cell_exchange_slot(void* self, int32 EntryPoint) {
    Params::w_cell_exchange_slot_C_ExecuteUbergraph_w_cell_exchange_slot p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_cell_exchange_slot_C", "ExecuteUbergraph_w_cell_exchange_slot", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_exchange_slot_C_GetActiveWidgetToShow(void* self, int32& Int) {
    Params::w_cell_exchange_slot_C_GetActiveWidgetToShow p{};
    p.Int = Int;
    if (!Runtime::Exec(self, "w_cell_exchange_slot_C", "GetActiveWidgetToShow", &p, (unsigned)sizeof(p))) return;
    Int = p.Int;
}

void Call_w_cell_exchange_slot_C_GetIngredientInfo(void* self, FCellExchangeInfo& Ingredient, bool& bHasIngredient, FText& DisplayName, EItemRarityLevelType& RarityLevel, TSoftObjectPtr<Texture2D>& Icon, FSlateColor& TextColour, FLinearColor& AttentionGrabber) {
    Params::w_cell_exchange_slot_C_GetIngredientInfo p{};
    p.Ingredient = Ingredient;
    p.bHasIngredient = bHasIngredient;
    p.DisplayName = DisplayName;
    p.RarityLevel = RarityLevel;
    p.Icon = Icon;
    p.TextColour = TextColour;
    p.AttentionGrabber = AttentionGrabber;
    if (!Runtime::Exec(self, "w_cell_exchange_slot_C", "GetIngredientInfo", &p, (unsigned)sizeof(p))) return;
    Ingredient = p.Ingredient;
    bHasIngredient = p.bHasIngredient;
    DisplayName = p.DisplayName;
    RarityLevel = p.RarityLevel;
    Icon = p.Icon;
    TextColour = p.TextColour;
    AttentionGrabber = p.AttentionGrabber;
}

void Call_w_cell_exchange_slot_C_GetIngredientItemId_0(void* self, FString& Item_ID) {
    Params::w_cell_exchange_slot_C_GetIngredientItemId_0 p{};
    p.Item_ID = Item_ID;
    if (!Runtime::Exec(self, "w_cell_exchange_slot_C", "GetIngredientItemId_0", &p, (unsigned)sizeof(p))) return;
    Item_ID = p.Item_ID;
}

void Call_w_cell_exchange_slot_C_GetIngredientItemId_1(void* self, FString& Item_ID) {
    Params::w_cell_exchange_slot_C_GetIngredientItemId_1 p{};
    p.Item_ID = Item_ID;
    if (!Runtime::Exec(self, "w_cell_exchange_slot_C", "GetIngredientItemId_1", &p, (unsigned)sizeof(p))) return;
    Item_ID = p.Item_ID;
}

void Call_w_cell_exchange_slot_C_GetResultCellInfo(void* self, Fcell_exchange_slot_data& cell_exchange_slot_data, TSoftObjectPtr<Texture2D>& Icon, EItemRarityLevelType& RarityLevel, bool& bShowSlotLabel) {
    Params::w_cell_exchange_slot_C_GetResultCellInfo p{};
    p.cell_exchange_slot_data = cell_exchange_slot_data;
    p.Icon = Icon;
    p.RarityLevel = RarityLevel;
    p.bShowSlotLabel = bShowSlotLabel;
    if (!Runtime::Exec(self, "w_cell_exchange_slot_C", "GetResultCellInfo", &p, (unsigned)sizeof(p))) return;
    cell_exchange_slot_data = p.cell_exchange_slot_data;
    Icon = p.Icon;
    RarityLevel = p.RarityLevel;
    bShowSlotLabel = p.bShowSlotLabel;
}

void Call_w_cell_exchange_slot_C_GetSlotState(void* self, TEnumAsByte<EEui_ExchangeSlot_State>& State) {
    Params::w_cell_exchange_slot_C_GetSlotState p{};
    p.State = State;
    if (!Runtime::Exec(self, "w_cell_exchange_slot_C", "GetSlotState", &p, (unsigned)sizeof(p))) return;
    State = p.State;
}

void Call_w_cell_exchange_slot_C_GetTimeRemaining(void* self, FText& Time_Remaining) {
    Params::w_cell_exchange_slot_C_GetTimeRemaining p{};
    p.Time_Remaining = Time_Remaining;
    if (!Runtime::Exec(self, "w_cell_exchange_slot_C", "GetTimeRemaining", &p, (unsigned)sizeof(p))) return;
    Time_Remaining = p.Time_Remaining;
}

struct Widget* Call_w_cell_exchange_slot_C_GetToolTipWidget_0(void* self) {
    Params::w_cell_exchange_slot_C_GetToolTipWidget_0 p{};
    if (!Runtime::Exec(self, "w_cell_exchange_slot_C", "GetToolTipWidget_0", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

ESlateVisibility Call_w_cell_exchange_slot_C_GetVisibility_0(void* self) {
    Params::w_cell_exchange_slot_C_GetVisibility_0 p{};
    if (!Runtime::Exec(self, "w_cell_exchange_slot_C", "GetVisibility_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct Widget* Call_w_cell_exchange_slot_C_Get_Ingredient0_TooltipWidget(void* self) {
    Params::w_cell_exchange_slot_C_Get_Ingredient0_TooltipWidget p{};
    if (!Runtime::Exec(self, "w_cell_exchange_slot_C", "Get_Ingredient0_TooltipWidget", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct Widget* Call_w_cell_exchange_slot_C_Get_Ingredient1_TooltipWidget(void* self) {
    Params::w_cell_exchange_slot_C_Get_Ingredient1_TooltipWidget p{};
    if (!Runtime::Exec(self, "w_cell_exchange_slot_C", "Get_Ingredient1_TooltipWidget", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FLinearColor Call_w_cell_exchange_slot_C_Get_IngredientSelection1_BrushColor_0(void* self) {
    Params::w_cell_exchange_slot_C_Get_IngredientSelection1_BrushColor_0 p{};
    if (!Runtime::Exec(self, "w_cell_exchange_slot_C", "Get_IngredientSelection1_BrushColor_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FLinearColor Call_w_cell_exchange_slot_C_Get_IngredientSelection2_BrushColor_0(void* self) {
    Params::w_cell_exchange_slot_C_Get_IngredientSelection2_BrushColor_0 p{};
    if (!Runtime::Exec(self, "w_cell_exchange_slot_C", "Get_IngredientSelection2_BrushColor_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

ESlateVisibility Call_w_cell_exchange_slot_C_Get_InputHint_Visibility_0(void* self) {
    Params::w_cell_exchange_slot_C_Get_InputHint_Visibility_0 p{};
    if (!Runtime::Exec(self, "w_cell_exchange_slot_C", "Get_InputHint_Visibility_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FText Call_w_cell_exchange_slot_C_Get_SlotId_Text(void* self) {
    Params::w_cell_exchange_slot_C_Get_SlotId_Text p{};
    if (!Runtime::Exec(self, "w_cell_exchange_slot_C", "Get_SlotId_Text", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

ESlateVisibility Call_w_cell_exchange_slot_C_Get_img_GamePadKey_Visibility_0(void* self) {
    Params::w_cell_exchange_slot_C_Get_img_GamePadKey_Visibility_0 p{};
    if (!Runtime::Exec(self, "w_cell_exchange_slot_C", "Get_img_GamePadKey_Visibility_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FText Call_w_cell_exchange_slot_C_Get_txt_inputLabel_Text_0(void* self) {
    Params::w_cell_exchange_slot_C_Get_txt_inputLabel_Text_0 p{};
    if (!Runtime::Exec(self, "w_cell_exchange_slot_C", "Get_txt_inputLabel_Text_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FText Call_w_cell_exchange_slot_C_Get_txt_slotPlatValue_Text_0(void* self) {
    Params::w_cell_exchange_slot_C_Get_txt_slotPlatValue_Text_0 p{};
    if (!Runtime::Exec(self, "w_cell_exchange_slot_C", "Get_txt_slotPlatValue_Text_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_w_cell_exchange_slot_C_HasBothIngredientsSet(void* self, Fcell_exchange_slot_data& cell_exchange_slot_data) {
    Params::w_cell_exchange_slot_C_HasBothIngredientsSet p{};
    p.cell_exchange_slot_data = cell_exchange_slot_data;
    if (!Runtime::Exec(self, "w_cell_exchange_slot_C", "HasBothIngredientsSet", &p, (unsigned)sizeof(p))) return false;
    cell_exchange_slot_data = p.cell_exchange_slot_data;
    return p.ReturnValue;
}

void Call_w_cell_exchange_slot_C_InputSwap(void* self, bool UsingGamepad) {
    Params::w_cell_exchange_slot_C_InputSwap p{};
    p.UsingGamepad = UsingGamepad;
    if (!Runtime::Exec(self, "w_cell_exchange_slot_C", "InputSwap", &p, (unsigned)sizeof(p))) return;
}

bool Call_w_cell_exchange_slot_C_IsCookingOrReady(void* self) {
    Params::w_cell_exchange_slot_C_IsCookingOrReady p{};
    if (!Runtime::Exec(self, "w_cell_exchange_slot_C", "IsCookingOrReady", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_w_cell_exchange_slot_C_OnAnimationFinished(void* self, struct WidgetAnimation* Animation) {
    Params::w_cell_exchange_slot_C_OnAnimationFinished p{};
    p.Animation = Animation;
    if (!Runtime::Exec(self, "w_cell_exchange_slot_C", "OnAnimationFinished", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_exchange_slot_C_OnClicked__DelegateSignature(void* self, int32 SlotID, TEnumAsByte<EEui_ExchangeSlot_State> State) {
    Params::w_cell_exchange_slot_C_OnClicked__DelegateSignature p{};
    p.SlotID = SlotID;
    p.State = State;
    if (!Runtime::Exec(self, "w_cell_exchange_slot_C", "OnClicked__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

FEventReply Call_w_cell_exchange_slot_C_OnFocusReceived(void* self, FGeometry MyGeometry, FFocusEvent InFocusEvent) {
    Params::w_cell_exchange_slot_C_OnFocusReceived p{};
    p.MyGeometry = MyGeometry;
    p.InFocusEvent = InFocusEvent;
    if (!Runtime::Exec(self, "w_cell_exchange_slot_C", "OnFocusReceived", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FEventReply Call_w_cell_exchange_slot_C_OnKeyDown(void* self, FGeometry MyGeometry, FKeyEvent InKeyEvent) {
    Params::w_cell_exchange_slot_C_OnKeyDown p{};
    p.MyGeometry = MyGeometry;
    p.InKeyEvent = InKeyEvent;
    if (!Runtime::Exec(self, "w_cell_exchange_slot_C", "OnKeyDown", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_w_cell_exchange_slot_C_OnLoaded_A058EA6248D678A919D5DF91A70932FA(void* self, struct Object* Loaded) {
    Params::w_cell_exchange_slot_C_OnLoaded_A058EA6248D678A919D5DF91A70932FA p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "w_cell_exchange_slot_C", "OnLoaded_A058EA6248D678A919D5DF91A70932FA", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_exchange_slot_C_OnSlotDataUpdated__DelegateSignature(void* self, int32 SlotID, Fcell_exchange_slot_data UpdatedData) {
    Params::w_cell_exchange_slot_C_OnSlotDataUpdated__DelegateSignature p{};
    p.SlotID = SlotID;
    p.UpdatedData = UpdatedData;
    if (!Runtime::Exec(self, "w_cell_exchange_slot_C", "OnSlotDataUpdated__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_exchange_slot_C_OnSlotPurchaseFinished__DelegateSignature(void* self, bool Success) {
    Params::w_cell_exchange_slot_C_OnSlotPurchaseFinished__DelegateSignature p{};
    p.Success = Success;
    if (!Runtime::Exec(self, "w_cell_exchange_slot_C", "OnSlotPurchaseFinished__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_exchange_slot_C_OnSlotPurchased(void* self, bool Success, bool PurchaseMade, FString Message) {
    Params::w_cell_exchange_slot_C_OnSlotPurchased p{};
    p.Success = Success;
    p.PurchaseMade = PurchaseMade;
    p.Message = Message;
    if (!Runtime::Exec(self, "w_cell_exchange_slot_C", "OnSlotPurchased", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_exchange_slot_C_OnSlotStoreDataReceived__DelegateSignature(void* self, bool RequestSucceeded, bool SKUAvailable) {
    Params::w_cell_exchange_slot_C_OnSlotStoreDataReceived__DelegateSignature p{};
    p.RequestSucceeded = RequestSucceeded;
    p.SKUAvailable = SKUAvailable;
    if (!Runtime::Exec(self, "w_cell_exchange_slot_C", "OnSlotStoreDataReceived__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_exchange_slot_C_OnStoreSKUReceived(void* self, bool Success, FString Message, TArray<FOnlineStorePhoenixOffer>& OnlineStoreOffers) {
    Params::w_cell_exchange_slot_C_OnStoreSKUReceived p{};
    p.Success = Success;
    p.Message = Message;
    p.OnlineStoreOffers = OnlineStoreOffers;
    if (!Runtime::Exec(self, "w_cell_exchange_slot_C", "OnStoreSKUReceived", &p, (unsigned)sizeof(p))) return;
    OnlineStoreOffers = p.OnlineStoreOffers;
}

void Call_w_cell_exchange_slot_C_Set_Result_Icon(void* self, TSoftObjectPtr<Object> ResultIcon) {
    Params::w_cell_exchange_slot_C_Set_Result_Icon p{};
    p.ResultIcon = ResultIcon;
    if (!Runtime::Exec(self, "w_cell_exchange_slot_C", "Set Result Icon", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_exchange_slot_C_SetHoverLabel(void* self, FText HoverLabel) {
    Params::w_cell_exchange_slot_C_SetHoverLabel p{};
    p.HoverLabel = HoverLabel;
    if (!Runtime::Exec(self, "w_cell_exchange_slot_C", "SetHoverLabel", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_exchange_slot_C_SetIconColor(void* self, FLinearColor Color) {
    Params::w_cell_exchange_slot_C_SetIconColor p{};
    p.Color = Color;
    if (!Runtime::Exec(self, "w_cell_exchange_slot_C", "SetIconColor", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_exchange_slot_C_SetLabel(void* self, FText Label) {
    Params::w_cell_exchange_slot_C_SetLabel p{};
    p.Label = Label;
    if (!Runtime::Exec(self, "w_cell_exchange_slot_C", "SetLabel", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_exchange_slot_C_SetSlotData(void* self, Fcell_exchange_slot_data InData) {
    Params::w_cell_exchange_slot_C_SetSlotData p{};
    p.InData = InData;
    if (!Runtime::Exec(self, "w_cell_exchange_slot_C", "SetSlotData", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_exchange_slot_C_SetStoreData(void* self, FOnlineStorePhoenixOffer StoreData) {
    Params::w_cell_exchange_slot_C_SetStoreData p{};
    p.StoreData = StoreData;
    if (!Runtime::Exec(self, "w_cell_exchange_slot_C", "SetStoreData", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_exchange_slot_C_SetWaitingForCallback(void* self, bool bIsWaiting) {
    Params::w_cell_exchange_slot_C_SetWaitingForCallback p{};
    p.bIsWaiting = bIsWaiting;
    if (!Runtime::Exec(self, "w_cell_exchange_slot_C", "SetWaitingForCallback", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_exchange_slot_C_SubSlotClicked__DelegateSignature(void* self, int32 SubSlotIndex) {
    Params::w_cell_exchange_slot_C_SubSlotClicked__DelegateSignature p{};
    p.SubSlotIndex = SubSlotIndex;
    if (!Runtime::Exec(self, "w_cell_exchange_slot_C", "SubSlotClicked__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_exchange_slot_C_Disable(void* self) {
    Runtime::Exec(self, "w_cell_exchange_slot_C", "Disable", nullptr, 0);
}

void Call_w_cell_exchange_slot_C_Hide_Hover(void* self) {
    Runtime::Exec(self, "w_cell_exchange_slot_C", "Hide Hover", nullptr, 0);
}

void Call_w_cell_exchange_slot_C_OnSlotPurchaseStarted__DelegateSignature(void* self) {
    Runtime::Exec(self, "w_cell_exchange_slot_C", "OnSlotPurchaseStarted__DelegateSignature", nullptr, 0);
}

void Call_w_cell_exchange_slot_C_RefreshIngredientInfo(void* self) {
    Runtime::Exec(self, "w_cell_exchange_slot_C", "RefreshIngredientInfo", nullptr, 0);
}

void Call_w_cell_exchange_slot_C_RefreshStatusAnim(void* self) {
    Runtime::Exec(self, "w_cell_exchange_slot_C", "RefreshStatusAnim", nullptr, 0);
}

void Call_w_cell_exchange_slot_C_SelectIng1(void* self) {
    Runtime::Exec(self, "w_cell_exchange_slot_C", "SelectIng1", nullptr, 0);
}

void Call_w_cell_exchange_slot_C_SelectIng2(void* self) {
    Runtime::Exec(self, "w_cell_exchange_slot_C", "SelectIng2", nullptr, 0);
}

void Call_w_cell_exchange_slot_C_Show_Hover(void* self) {
    Runtime::Exec(self, "w_cell_exchange_slot_C", "Show Hover", nullptr, 0);
}

void Call_w_cell_exchange_slot_C_SwapTimerText(void* self) {
    Runtime::Exec(self, "w_cell_exchange_slot_C", "SwapTimerText", nullptr, 0);
}

void Call_w_cell_exchange_slot_C_SwapTimerTextBack(void* self) {
    Runtime::Exec(self, "w_cell_exchange_slot_C", "SwapTimerTextBack", nullptr, 0);
}

void Call_w_cell_exchange_slot_C_UpdateSlot_Unlock(void* self) {
    Runtime::Exec(self, "w_cell_exchange_slot_C", "UpdateSlot_Unlock", nullptr, 0);
}

void Call_w_cell_exchange_slot_C_enable(void* self) {
    Runtime::Exec(self, "w_cell_exchange_slot_C", "enable", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
