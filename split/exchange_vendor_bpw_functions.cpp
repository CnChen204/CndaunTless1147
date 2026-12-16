// Dauntless 1.14.7 — package exchange_vendor_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "exchange_vendor_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_exchange_vendor_bpw_C_AddRewardSplash(void* self, TArray<FString>& ItemID_RewardArray) {
    Params::exchange_vendor_bpw_C_AddRewardSplash p{};
    p.ItemID_RewardArray = ItemID_RewardArray;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "AddRewardSplash", &p, (unsigned)sizeof(p))) return;
    ItemID_RewardArray = p.ItemID_RewardArray;
}

void Call_exchange_vendor_bpw_C_AnyStoreRequestsActive(void* self, bool& Active) {
    Params::exchange_vendor_bpw_C_AnyStoreRequestsActive p{};
    p.Active = Active;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "AnyStoreRequestsActive", &p, (unsigned)sizeof(p))) return;
    Active = p.Active;
}

void Call_exchange_vendor_bpw_C_BndEvt__w_exchange_offering_Grid_K2Node_ComponentBoundEvent_3_OnStorePurchaseFinished__DelegateSignature(void* self, bool Success) {
    Params::exchange_vendor_bpw_C_BndEvt__w_exchange_offering_Grid_K2Node_ComponentBoundEvent_3_OnStorePurchaseFinished__DelegateSignature p{};
    p.Success = Success;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "BndEvt__w_exchange_offering_Grid_K2Node_ComponentBoundEvent_3_OnStorePurchaseFinished__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

bool Call_exchange_vendor_bpw_C_CanPurchaseLockedSlot(void* self, int32 SlotID) {
    Params::exchange_vendor_bpw_C_CanPurchaseLockedSlot p{};
    p.SlotID = SlotID;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "CanPurchaseLockedSlot", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_exchange_vendor_bpw_C_CanSpendSpeedupTickets(void* self, int32 SlotID) {
    Params::exchange_vendor_bpw_C_CanSpendSpeedupTickets p{};
    p.SlotID = SlotID;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "CanSpendSpeedupTickets", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_exchange_vendor_bpw_C_CheckToPlayAudioEvent(void* self, struct AkAudioEvent*& AudioEventToPlay) {
    Params::exchange_vendor_bpw_C_CheckToPlayAudioEvent p{};
    p.AudioEventToPlay = AudioEventToPlay;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "CheckToPlayAudioEvent", &p, (unsigned)sizeof(p))) return;
    AudioEventToPlay = p.AudioEventToPlay;
}

void Call_exchange_vendor_bpw_C_ChecktoPlayAudio(void* self, struct Actor* Actor) {
    Params::exchange_vendor_bpw_C_ChecktoPlayAudio p{};
    p.Actor_ = Actor;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "ChecktoPlayAudio", &p, (unsigned)sizeof(p))) return;
}

void Call_exchange_vendor_bpw_C_ConfirmPurchase(void* self, FString Instance_ID, FString Item_ID, int32 Parent_Index) {
    Params::exchange_vendor_bpw_C_ConfirmPurchase p{};
    p.Instance_ID = Instance_ID;
    p.Item_ID = Item_ID;
    p.Parent_Index = Parent_Index;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "ConfirmPurchase", &p, (unsigned)sizeof(p))) return;
}

bool Call_exchange_vendor_bpw_C_ExchangeRequiresAdditionalCurrency(void* self, TArray<FCellExchangeInfo>& Ingredients, int32& AdditionalCurrencyRequired, FString& CurrencyItemID) {
    Params::exchange_vendor_bpw_C_ExchangeRequiresAdditionalCurrency p{};
    p.Ingredients = Ingredients;
    p.AdditionalCurrencyRequired = AdditionalCurrencyRequired;
    p.CurrencyItemID = CurrencyItemID;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "ExchangeRequiresAdditionalCurrency", &p, (unsigned)sizeof(p))) return false;
    Ingredients = p.Ingredients;
    AdditionalCurrencyRequired = p.AdditionalCurrencyRequired;
    CurrencyItemID = p.CurrencyItemID;
    return p.ReturnValue;
}

void Call_exchange_vendor_bpw_C_ExchangeSlotClicked(void* self, int32 SlotID, TEnumAsByte<EEui_ExchangeSlot_State> State) {
    Params::exchange_vendor_bpw_C_ExchangeSlotClicked p{};
    p.SlotID = SlotID;
    p.State = State;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "ExchangeSlotClicked", &p, (unsigned)sizeof(p))) return;
}

void Call_exchange_vendor_bpw_C_ExecuteUbergraph_exchange_vendor_bpw(void* self, int32 EntryPoint) {
    Params::exchange_vendor_bpw_C_ExecuteUbergraph_exchange_vendor_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "ExecuteUbergraph_exchange_vendor_bpw", &p, (unsigned)sizeof(p))) return;
}

void Call_exchange_vendor_bpw_C_FinishExchange(void* self, bool& RequestSent) {
    Params::exchange_vendor_bpw_C_FinishExchange p{};
    p.RequestSent = RequestSent;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "FinishExchange", &p, (unsigned)sizeof(p))) return;
    RequestSent = p.RequestSent;
}

struct ArchonInventory* Call_exchange_vendor_bpw_C_Get_Inventory(void* self) {
    Params::exchange_vendor_bpw_C_Get_Inventory p{};
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "Get Inventory", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_exchange_vendor_bpw_C_GetActiveSlotIngredientItemIds(void* self, TArray<FString>& ActiveIngredients, TArray<FString>& UnavailableIngredients) {
    Params::exchange_vendor_bpw_C_GetActiveSlotIngredientItemIds p{};
    p.ActiveIngredients = ActiveIngredients;
    p.UnavailableIngredients = UnavailableIngredients;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "GetActiveSlotIngredientItemIds", &p, (unsigned)sizeof(p))) return;
    ActiveIngredients = p.ActiveIngredients;
    UnavailableIngredients = p.UnavailableIngredients;
}

int32 Call_exchange_vendor_bpw_C_GetCellDustBalance(void* self) {
    Params::exchange_vendor_bpw_C_GetCellDustBalance p{};
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "GetCellDustBalance", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FText Call_exchange_vendor_bpw_C_GetCellDustBalanceText(void* self) {
    Params::exchange_vendor_bpw_C_GetCellDustBalanceText p{};
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "GetCellDustBalanceText", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FText Call_exchange_vendor_bpw_C_GetCellListTitle(void* self, TArray<FCellExchangeInfo>& IngredientInfo) {
    Params::exchange_vendor_bpw_C_GetCellListTitle p{};
    p.IngredientInfo = IngredientInfo;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "GetCellListTitle", &p, (unsigned)sizeof(p))) return {};
    IngredientInfo = p.IngredientInfo;
    return p.ReturnValue;
}

void Call_exchange_vendor_bpw_C_GetCurrencyIngredient(void* self, EItemRarityLevelType ItemRarity, bool& HasCurrencyIngredient, FString& Currency_Item_ID, int32& Currency_Quantity) {
    Params::exchange_vendor_bpw_C_GetCurrencyIngredient p{};
    p.ItemRarity = ItemRarity;
    p.HasCurrencyIngredient = HasCurrencyIngredient;
    p.Currency_Item_ID = Currency_Item_ID;
    p.Currency_Quantity = Currency_Quantity;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "GetCurrencyIngredient", &p, (unsigned)sizeof(p))) return;
    HasCurrencyIngredient = p.HasCurrencyIngredient;
    Currency_Item_ID = p.Currency_Item_ID;
    Currency_Quantity = p.Currency_Quantity;
}

void Call_exchange_vendor_bpw_C_GetCurrentIngredients(void* self, TArray<FCellExchangeInfo>& Ingredients) {
    Params::exchange_vendor_bpw_C_GetCurrentIngredients p{};
    p.Ingredients = Ingredients;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "GetCurrentIngredients", &p, (unsigned)sizeof(p))) return;
    Ingredients = p.Ingredients;
}

void Call_exchange_vendor_bpw_C_GetDefaultFocusedCellIngredient(void* self, struct w_cell_list_exchange_entry_bpw_C*& Widget) {
    Params::exchange_vendor_bpw_C_GetDefaultFocusedCellIngredient p{};
    p.Widget = Widget;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "GetDefaultFocusedCellIngredient", &p, (unsigned)sizeof(p))) return;
    Widget = p.Widget;
}

struct Widget* Call_exchange_vendor_bpw_C_GetDefaultFocusedWidget(void* self) {
    Params::exchange_vendor_bpw_C_GetDefaultFocusedWidget p{};
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "GetDefaultFocusedWidget", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_exchange_vendor_bpw_C_GetEquippedSelectedCells(void* self, bool& bEquippedCellSelected, TArray<w_cell_list_exchange_entry_bpw_C*>& SelectedEquippedCells) {
    Params::exchange_vendor_bpw_C_GetEquippedSelectedCells p{};
    p.bEquippedCellSelected = bEquippedCellSelected;
    p.SelectedEquippedCells = SelectedEquippedCells;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "GetEquippedSelectedCells", &p, (unsigned)sizeof(p))) return;
    bEquippedCellSelected = p.bEquippedCellSelected;
    SelectedEquippedCells = p.SelectedEquippedCells;
}

void Call_exchange_vendor_bpw_C_GetInvalidIngredients(void* self, FString IngredientCellId, TArray<FString>& InvalidIngredients, bool& bSuccess) {
    Params::exchange_vendor_bpw_C_GetInvalidIngredients p{};
    p.IngredientCellId = IngredientCellId;
    p.InvalidIngredients = InvalidIngredients;
    p.bSuccess = bSuccess;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "GetInvalidIngredients", &p, (unsigned)sizeof(p))) return;
    InvalidIngredients = p.InvalidIngredients;
    bSuccess = p.bSuccess;
}

void Call_exchange_vendor_bpw_C_GetNotesBalance(void* self, int32& Notes) {
    Params::exchange_vendor_bpw_C_GetNotesBalance p{};
    p.Notes = Notes;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "GetNotesBalance", &p, (unsigned)sizeof(p))) return;
    Notes = p.Notes;
}

FText Call_exchange_vendor_bpw_C_GetNotesBalanceText(void* self) {
    Params::exchange_vendor_bpw_C_GetNotesBalanceText p{};
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "GetNotesBalanceText", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_exchange_vendor_bpw_C_GetPlatinumBalance(void* self, int32& Platinum) {
    Params::exchange_vendor_bpw_C_GetPlatinumBalance p{};
    p.Platinum = Platinum;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "GetPlatinumBalance", &p, (unsigned)sizeof(p))) return;
    Platinum = p.Platinum;
}

void Call_exchange_vendor_bpw_C_GetPlayerTicketBalance(void* self, int32& RemainingUses) {
    Params::exchange_vendor_bpw_C_GetPlayerTicketBalance p{};
    p.RemainingUses = RemainingUses;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "GetPlayerTicketBalance", &p, (unsigned)sizeof(p))) return;
    RemainingUses = p.RemainingUses;
}

FText Call_exchange_vendor_bpw_C_GetPlayerTicketBalanceText(void* self) {
    Params::exchange_vendor_bpw_C_GetPlayerTicketBalanceText p{};
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "GetPlayerTicketBalanceText", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_exchange_vendor_bpw_C_GetPlayerTicketCellDustBalance(void* self, int32& RemainingUses) {
    Params::exchange_vendor_bpw_C_GetPlayerTicketCellDustBalance p{};
    p.RemainingUses = RemainingUses;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "GetPlayerTicketCellDustBalance", &p, (unsigned)sizeof(p))) return;
    RemainingUses = p.RemainingUses;
}

FText Call_exchange_vendor_bpw_C_GetPlayerTicketCellDustBalanceText(void* self) {
    Params::exchange_vendor_bpw_C_GetPlayerTicketCellDustBalanceText p{};
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "GetPlayerTicketCellDustBalanceText", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_exchange_vendor_bpw_C_GetSelectedCellIngredient(void* self, struct w_cell_list_exchange_entry_bpw_C* SelectedCell, int32& SelectedIngredient, bool& ShouldRemove) {
    Params::exchange_vendor_bpw_C_GetSelectedCellIngredient p{};
    p.SelectedCell = SelectedCell;
    p.SelectedIngredient = SelectedIngredient;
    p.ShouldRemove = ShouldRemove;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "GetSelectedCellIngredient", &p, (unsigned)sizeof(p))) return;
    SelectedIngredient = p.SelectedIngredient;
    ShouldRemove = p.ShouldRemove;
}

void Call_exchange_vendor_bpw_C_GetSelectedCellsEquipmentMessage(void* self, TArray<w_cell_list_exchange_entry_bpw_C*>& EquippedCellWidgets, FText& EquippedCellMessage) {
    Params::exchange_vendor_bpw_C_GetSelectedCellsEquipmentMessage p{};
    p.EquippedCellWidgets = EquippedCellWidgets;
    p.EquippedCellMessage = EquippedCellMessage;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "GetSelectedCellsEquipmentMessage", &p, (unsigned)sizeof(p))) return;
    EquippedCellWidgets = p.EquippedCellWidgets;
    EquippedCellMessage = p.EquippedCellMessage;
}

void Call_exchange_vendor_bpw_C_GetSlotWidgetForID(void* self, int32 SlotID, struct w_cell_exchange_slot_C*& SlotWidget) {
    Params::exchange_vendor_bpw_C_GetSlotWidgetForID p{};
    p.SlotID = SlotID;
    p.SlotWidget = SlotWidget;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "GetSlotWidgetForID", &p, (unsigned)sizeof(p))) return;
    SlotWidget = p.SlotWidget;
}

FText Call_exchange_vendor_bpw_C_GetText_ExchangeInvalidDescription(void* self) {
    Params::exchange_vendor_bpw_C_GetText_ExchangeInvalidDescription p{};
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "GetText_ExchangeInvalidDescription", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

ESlateVisibility Call_exchange_vendor_bpw_C_GetVisibility_0(void* self) {
    Params::exchange_vendor_bpw_C_GetVisibility_0 p{};
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "GetVisibility_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

ESlateVisibility Call_exchange_vendor_bpw_C_Get_AceChipButton_Visibility_0(void* self) {
    Params::exchange_vendor_bpw_C_Get_AceChipButton_Visibility_0 p{};
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "Get_AceChipButton_Visibility_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FLinearColor Call_exchange_vendor_bpw_C_Get_ExchangeButton_ColorAndOpacity_0(void* self) {
    Params::exchange_vendor_bpw_C_Get_ExchangeButton_ColorAndOpacity_0 p{};
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "Get_ExchangeButton_ColorAndOpacity_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

ESlateVisibility Call_exchange_vendor_bpw_C_Get_Fixed_TooltipPanel_Visibility_0(void* self) {
    Params::exchange_vendor_bpw_C_Get_Fixed_TooltipPanel_Visibility_0 p{};
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "Get_Fixed_TooltipPanel_Visibility_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

ESlateVisibility Call_exchange_vendor_bpw_C_Get_UnableToExchangeMessage_Visibility_0(void* self) {
    Params::exchange_vendor_bpw_C_Get_UnableToExchangeMessage_Visibility_0 p{};
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "Get_UnableToExchangeMessage_Visibility_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FText Call_exchange_vendor_bpw_C_Get_txt_exchange_tip_Text_0(void* self) {
    Params::exchange_vendor_bpw_C_Get_txt_exchange_tip_Text_0 p{};
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "Get_txt_exchange_tip_Text_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_exchange_vendor_bpw_C_HideIngredientPanel(void* self, bool ReturnIngredientsToList) {
    Params::exchange_vendor_bpw_C_HideIngredientPanel p{};
    p.ReturnIngredientsToList = ReturnIngredientsToList;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "HideIngredientPanel", &p, (unsigned)sizeof(p))) return;
}

void Call_exchange_vendor_bpw_C_MakeCellIngredient(void* self, FString ItemId, FString InstanceID, FCellExchangeInfo& CellExchangeInfo) {
    Params::exchange_vendor_bpw_C_MakeCellIngredient p{};
    p.ItemId = ItemId;
    p.InstanceID = InstanceID;
    p.CellExchangeInfo = CellExchangeInfo;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "MakeCellIngredient", &p, (unsigned)sizeof(p))) return;
    CellExchangeInfo = p.CellExchangeInfo;
}

void Call_exchange_vendor_bpw_C_NpcInteractInitialize(void* self, struct vendor_interactive_bp_C* Vendor, EScreenAccessButtonSubType SubType) {
    Params::exchange_vendor_bpw_C_NpcInteractInitialize p{};
    p.Vendor = Vendor;
    p.SubType = SubType;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "NpcInteractInitialize", &p, (unsigned)sizeof(p))) return;
}

void Call_exchange_vendor_bpw_C_OnBalanceReceived(void* self, TMap<FString, int32>& Balances) {
    Params::exchange_vendor_bpw_C_OnBalanceReceived p{};
    p.Balances = Balances;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "OnBalanceReceived", &p, (unsigned)sizeof(p))) return;
    Balances = p.Balances;
}

void Call_exchange_vendor_bpw_C_OnCellSelected(void* self, FString InstanceID, FString ItemId, int32 ParentIndex, struct w_cell_list_exchange_entry_bpw_C* SelectedCell) {
    Params::exchange_vendor_bpw_C_OnCellSelected p{};
    p.InstanceID = InstanceID;
    p.ItemId = ItemId;
    p.ParentIndex = ParentIndex;
    p.SelectedCell = SelectedCell;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "OnCellSelected", &p, (unsigned)sizeof(p))) return;
}

void Call_exchange_vendor_bpw_C_OnClientExchangeFinished(void* self, TArray<FString>& NewItems, int32 SlotID) {
    Params::exchange_vendor_bpw_C_OnClientExchangeFinished p{};
    p.NewItems = NewItems;
    p.SlotID = SlotID;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "OnClientExchangeFinished", &p, (unsigned)sizeof(p))) return;
    NewItems = p.NewItems;
}

void Call_exchange_vendor_bpw_C_OnClientExchangeStarted(void* self, int32 SlotID) {
    Params::exchange_vendor_bpw_C_OnClientExchangeStarted p{};
    p.SlotID = SlotID;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "OnClientExchangeStarted", &p, (unsigned)sizeof(p))) return;
}

void Call_exchange_vendor_bpw_C_OnDustResultsGranted(void* self, TArray<FGrantedItemNotification>& GrantedNotification) {
    Params::exchange_vendor_bpw_C_OnDustResultsGranted p{};
    p.GrantedNotification = GrantedNotification;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "OnDustResultsGranted", &p, (unsigned)sizeof(p))) return;
    GrantedNotification = p.GrantedNotification;
}

void Call_exchange_vendor_bpw_C_OnExchangeSlotClicked(void* self, int32 SlotID, TEnumAsByte<EEui_ExchangeSlot_State> State) {
    Params::exchange_vendor_bpw_C_OnExchangeSlotClicked p{};
    p.SlotID = SlotID;
    p.State = State;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "OnExchangeSlotClicked", &p, (unsigned)sizeof(p))) return;
}

void Call_exchange_vendor_bpw_C_OnExchangeSpedUp(void* self, int32 SlotID) {
    Params::exchange_vendor_bpw_C_OnExchangeSpedUp p{};
    p.SlotID = SlotID;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "OnExchangeSpedUp", &p, (unsigned)sizeof(p))) return;
}

void Call_exchange_vendor_bpw_C_OnFinishExchangeCompleted(void* self, int32 SlotID) {
    Params::exchange_vendor_bpw_C_OnFinishExchangeCompleted p{};
    p.SlotID = SlotID;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "OnFinishExchangeCompleted", &p, (unsigned)sizeof(p))) return;
}

void Call_exchange_vendor_bpw_C_OnIngredientChosen(void* self, FString InstanceID, FString ItemId, struct w_cell_list_exchange_entry_bpw_C* SelectedCell) {
    Params::exchange_vendor_bpw_C_OnIngredientChosen p{};
    p.InstanceID = InstanceID;
    p.ItemId = ItemId;
    p.SelectedCell = SelectedCell;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "OnIngredientChosen", &p, (unsigned)sizeof(p))) return;
}

void Call_exchange_vendor_bpw_C_OnIngredientSlotClicked(void* self, int32 SlotIndex) {
    Params::exchange_vendor_bpw_C_OnIngredientSlotClicked p{};
    p.SlotIndex = SlotIndex;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "OnIngredientSlotClicked", &p, (unsigned)sizeof(p))) return;
}

void Call_exchange_vendor_bpw_C_OnInstanceItemsDataUpdated(void* self, TArray<ArchonInventoryItem*>& UpdatedItems) {
    Params::exchange_vendor_bpw_C_OnInstanceItemsDataUpdated p{};
    p.UpdatedItems = UpdatedItems;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "OnInstanceItemsDataUpdated", &p, (unsigned)sizeof(p))) return;
    UpdatedItems = p.UpdatedItems;
}

FEventReply Call_exchange_vendor_bpw_C_OnKeyDown(void* self, FGeometry MyGeometry, FKeyEvent InKeyEvent) {
    Params::exchange_vendor_bpw_C_OnKeyDown p{};
    p.MyGeometry = MyGeometry;
    p.InKeyEvent = InKeyEvent;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "OnKeyDown", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FEventReply Call_exchange_vendor_bpw_C_OnKeyUp(void* self, FGeometry MyGeometry, FKeyEvent InKeyEvent) {
    Params::exchange_vendor_bpw_C_OnKeyUp p{};
    p.MyGeometry = MyGeometry;
    p.InKeyEvent = InKeyEvent;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "OnKeyUp", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_exchange_vendor_bpw_C_OnSlotDataUpdated(void* self, int32 SlotID, Fcell_exchange_slot_data UpdatedData) {
    Params::exchange_vendor_bpw_C_OnSlotDataUpdated p{};
    p.SlotID = SlotID;
    p.UpdatedData = UpdatedData;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "OnSlotDataUpdated", &p, (unsigned)sizeof(p))) return;
}

void Call_exchange_vendor_bpw_C_OnSlotInfoReceived(void* self, TArray<FCellExchangeSlotInfo>& SlotInfo) {
    Params::exchange_vendor_bpw_C_OnSlotInfoReceived p{};
    p.SlotInfo = SlotInfo;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "OnSlotInfoReceived", &p, (unsigned)sizeof(p))) return;
    SlotInfo = p.SlotInfo;
}

void Call_exchange_vendor_bpw_C_OnSlotPurchaseFinished(void* self, bool Success) {
    Params::exchange_vendor_bpw_C_OnSlotPurchaseFinished p{};
    p.Success = Success;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "OnSlotPurchaseFinished", &p, (unsigned)sizeof(p))) return;
}

void Call_exchange_vendor_bpw_C_OnSlotStoreDataReceived(void* self, bool RequestSucceeded, bool SKUAvailable) {
    Params::exchange_vendor_bpw_C_OnSlotStoreDataReceived p{};
    p.RequestSucceeded = RequestSucceeded;
    p.SKUAvailable = SKUAvailable;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "OnSlotStoreDataReceived", &p, (unsigned)sizeof(p))) return;
}

void Call_exchange_vendor_bpw_C_OnTabSelected(void* self, int32 NewMode) {
    Params::exchange_vendor_bpw_C_OnTabSelected p{};
    p.NewMode = NewMode;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "OnTabSelected", &p, (unsigned)sizeof(p))) return;
}

void Call_exchange_vendor_bpw_C_OnWeeklyOffersReceived(void* self, bool Success) {
    Params::exchange_vendor_bpw_C_OnWeeklyOffersReceived p{};
    p.Success = Success;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "OnWeeklyOffersReceived", &p, (unsigned)sizeof(p))) return;
}

void Call_exchange_vendor_bpw_C_PresentNotification(void* self, FText TimeRemaining) {
    Params::exchange_vendor_bpw_C_PresentNotification p{};
    p.TimeRemaining = TimeRemaining;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "PresentNotification", &p, (unsigned)sizeof(p))) return;
}

void Call_exchange_vendor_bpw_C_PresentTooltip(void* self, FString InstanceID, FString ItemId, int32 PlatCost, int32 DustCost) {
    Params::exchange_vendor_bpw_C_PresentTooltip p{};
    p.InstanceID = InstanceID;
    p.ItemId = ItemId;
    p.PlatCost = PlatCost;
    p.DustCost = DustCost;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "PresentTooltip", &p, (unsigned)sizeof(p))) return;
}

void Call_exchange_vendor_bpw_C_RefreshSlot(void* self, int32& SlotID) {
    Params::exchange_vendor_bpw_C_RefreshSlot p{};
    p.SlotID = SlotID;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "RefreshSlot", &p, (unsigned)sizeof(p))) return;
    SlotID = p.SlotID;
}

void Call_exchange_vendor_bpw_C_RemoveEquippedCellsFromEquipment(void* self, TArray<w_cell_list_exchange_entry_bpw_C*>& EquippedCellsThatAreSelected) {
    Params::exchange_vendor_bpw_C_RemoveEquippedCellsFromEquipment p{};
    p.EquippedCellsThatAreSelected = EquippedCellsThatAreSelected;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "RemoveEquippedCellsFromEquipment", &p, (unsigned)sizeof(p))) return;
    EquippedCellsThatAreSelected = p.EquippedCellsThatAreSelected;
}

void Call_exchange_vendor_bpw_C_SelectIngredient(void* self, int32 ActiveSlot) {
    Params::exchange_vendor_bpw_C_SelectIngredient p{};
    p.ActiveSlot = ActiveSlot;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "SelectIngredient", &p, (unsigned)sizeof(p))) return;
}

void Call_exchange_vendor_bpw_C_SetStoreState(void* self, TEnumAsByte<Eexchange_vendor_store_state> NewStoreState) {
    Params::exchange_vendor_bpw_C_SetStoreState p{};
    p.NewStoreState = NewStoreState;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "SetStoreState", &p, (unsigned)sizeof(p))) return;
}

void Call_exchange_vendor_bpw_C_Setup_Vendor(void* self, TScriptInterface<IInterface> Vendor_NPC) {
    Params::exchange_vendor_bpw_C_Setup_Vendor p{};
    p.Vendor_NPC = Vendor_NPC;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "Setup Vendor", &p, (unsigned)sizeof(p))) return;
}

void Call_exchange_vendor_bpw_C_SetupInProgressDetails(void* self, int32 SlotID) {
    Params::exchange_vendor_bpw_C_SetupInProgressDetails p{};
    p.SlotID = SlotID;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "SetupInProgressDetails", &p, (unsigned)sizeof(p))) return;
}

void Call_exchange_vendor_bpw_C_ShowInfoPanel(void* self, bool bShowPanel) {
    Params::exchange_vendor_bpw_C_ShowInfoPanel p{};
    p.bShowPanel = bShowPanel;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "ShowInfoPanel", &p, (unsigned)sizeof(p))) return;
}

void Call_exchange_vendor_bpw_C_ShowStoreButton(void* self, bool bShouldShow, FText Label) {
    Params::exchange_vendor_bpw_C_ShowStoreButton p{};
    p.bShouldShow = bShouldShow;
    p.Label = Label;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "ShowStoreButton", &p, (unsigned)sizeof(p))) return;
}

void Call_exchange_vendor_bpw_C_Start_Exchange(void* self, bool& Request_Sent) {
    Params::exchange_vendor_bpw_C_Start_Exchange p{};
    p.Request_Sent = Request_Sent;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "Start Exchange", &p, (unsigned)sizeof(p))) return;
    Request_Sent = p.Request_Sent;
}

void Call_exchange_vendor_bpw_C_StopCookingAudioEvents(void* self, struct Actor* Actor) {
    Params::exchange_vendor_bpw_C_StopCookingAudioEvents p{};
    p.Actor_ = Actor;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "StopCookingAudioEvents", &p, (unsigned)sizeof(p))) return;
}

void Call_exchange_vendor_bpw_C_Tick(void* self, FGeometry MyGeometry, float InDeltaTime) {
    Params::exchange_vendor_bpw_C_Tick p{};
    p.MyGeometry = MyGeometry;
    p.InDeltaTime = InDeltaTime;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "Tick", &p, (unsigned)sizeof(p))) return;
}

void Call_exchange_vendor_bpw_C_ToggleTempCellDustingScreen(void* self, bool Visible) {
    Params::exchange_vendor_bpw_C_ToggleTempCellDustingScreen p{};
    p.Visible = Visible;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "ToggleTempCellDustingScreen", &p, (unsigned)sizeof(p))) return;
}

void Call_exchange_vendor_bpw_C_TryAddIngredient(void* self, FCellExchangeInfo& IngredientSlot, FString ItemId, FString InstanceID, FCellExchangeInfo& OtherIngredientSlot, struct UserWidget* TargetSlot, struct w_catalog_GridCellItem_C* TargetIcon, struct UserWidget* OtherSlot, struct w_catalog_GridCellItem_C* OtherIcon, struct w_cell_list_exchange_entry_bpw_C* SelectedCell) {
    Params::exchange_vendor_bpw_C_TryAddIngredient p{};
    p.IngredientSlot = IngredientSlot;
    p.ItemId = ItemId;
    p.InstanceID = InstanceID;
    p.OtherIngredientSlot = OtherIngredientSlot;
    p.TargetSlot = TargetSlot;
    p.TargetIcon = TargetIcon;
    p.OtherSlot = OtherSlot;
    p.OtherIcon = OtherIcon;
    p.SelectedCell = SelectedCell;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "TryAddIngredient", &p, (unsigned)sizeof(p))) return;
    IngredientSlot = p.IngredientSlot;
    OtherIngredientSlot = p.OtherIngredientSlot;
}

void Call_exchange_vendor_bpw_C_UpdateAllSlotData(void* self, TArray<FCellExchangeSlotInfo>& SlotInfo) {
    Params::exchange_vendor_bpw_C_UpdateAllSlotData p{};
    p.SlotInfo = SlotInfo;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "UpdateAllSlotData", &p, (unsigned)sizeof(p))) return;
    SlotInfo = p.SlotInfo;
}

void Call_exchange_vendor_bpw_C_UpdateExIcons(void* self, Fcell_exchange_slot_data& cell_exchange_slot_data, int32 Value) {
    Params::exchange_vendor_bpw_C_UpdateExIcons p{};
    p.cell_exchange_slot_data = cell_exchange_slot_data;
    p.Value = Value;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "UpdateExIcons", &p, (unsigned)sizeof(p))) return;
    cell_exchange_slot_data = p.cell_exchange_slot_data;
}

void Call_exchange_vendor_bpw_C_UpdateGridItem(void* self, FCellExchangeInfo Info, struct w_catalog_GridCellItem_C* Widget_Ref) {
    Params::exchange_vendor_bpw_C_UpdateGridItem p{};
    p.Info = Info;
    p.Widget_Ref = Widget_Ref;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "UpdateGridItem", &p, (unsigned)sizeof(p))) return;
}

void Call_exchange_vendor_bpw_C_UpdateNotification(void* self, FString InstanceID, FString ItemId, int32 PlatCost, int32 DustCost, FText TimeRemaining, bool IsAvailableForPurchase) {
    Params::exchange_vendor_bpw_C_UpdateNotification p{};
    p.InstanceID = InstanceID;
    p.ItemId = ItemId;
    p.PlatCost = PlatCost;
    p.DustCost = DustCost;
    p.TimeRemaining = TimeRemaining;
    p.IsAvailableForPurchase = IsAvailableForPurchase;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "UpdateNotification", &p, (unsigned)sizeof(p))) return;
}

void Call_exchange_vendor_bpw_C_UpdateTooltip(void* self, FString InstanceID, FString ItemId, int32 PlatCost, int32 DustCost, bool IsAvailableForPurchase) {
    Params::exchange_vendor_bpw_C_UpdateTooltip p{};
    p.InstanceID = InstanceID;
    p.ItemId = ItemId;
    p.PlatCost = PlatCost;
    p.DustCost = DustCost;
    p.IsAvailableForPurchase = IsAvailableForPurchase;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "UpdateTooltip", &p, (unsigned)sizeof(p))) return;
}

void Call_exchange_vendor_bpw_C_ValidateSlotData(void* self, Fcell_exchange_slot_data& cell_exchange_slot_data) {
    Params::exchange_vendor_bpw_C_ValidateSlotData p{};
    p.cell_exchange_slot_data = cell_exchange_slot_data;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "ValidateSlotData", &p, (unsigned)sizeof(p))) return;
    cell_exchange_slot_data = p.cell_exchange_slot_data;
}

void Call_exchange_vendor_bpw_C_WeeklyOfferPurchaseFinished(void* self, bool Success) {
    Params::exchange_vendor_bpw_C_WeeklyOfferPurchaseFinished p{};
    p.Success = Success;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "WeeklyOfferPurchaseFinished", &p, (unsigned)sizeof(p))) return;
}

void Call_exchange_vendor_bpw_C_WeeklyOfferPurchaseRequested(void* self, FString ItemId, FString SKU, int32 PlatValue, FName PlatCurrencyId, int32 SecondaryValue, FName SecondaryCurrencyId) {
    Params::exchange_vendor_bpw_C_WeeklyOfferPurchaseRequested p{};
    p.ItemId = ItemId;
    p.SKU = SKU;
    p.PlatValue = PlatValue;
    p.PlatCurrencyId = PlatCurrencyId;
    p.SecondaryValue = SecondaryValue;
    p.SecondaryCurrencyId = SecondaryCurrencyId;
    if (!Runtime::Exec(self, "exchange_vendor_bpw_C", "WeeklyOfferPurchaseRequested", &p, (unsigned)sizeof(p))) return;
}

void Call_exchange_vendor_bpw_C_CameraToCraftTarget__DelegateSignature(void* self) {
    Runtime::Exec(self, "exchange_vendor_bpw_C", "CameraToCraftTarget__DelegateSignature", nullptr, 0);
}

void Call_exchange_vendor_bpw_C_CameraToNPC__DelegateSignature(void* self) {
    Runtime::Exec(self, "exchange_vendor_bpw_C", "CameraToNPC__DelegateSignature", nullptr, 0);
}

void Call_exchange_vendor_bpw_C_CancelClicked(void* self) {
    Runtime::Exec(self, "exchange_vendor_bpw_C", "CancelClicked", nullptr, 0);
}

void Call_exchange_vendor_bpw_C_ClearTooltips(void* self) {
    Runtime::Exec(self, "exchange_vendor_bpw_C", "ClearTooltips", nullptr, 0);
}

void Call_exchange_vendor_bpw_C_CloseExchangeMenu(void* self) {
    Runtime::Exec(self, "exchange_vendor_bpw_C", "CloseExchangeMenu", nullptr, 0);
}

void Call_exchange_vendor_bpw_C_ConfirmationPopUpAccepted(void* self) {
    Runtime::Exec(self, "exchange_vendor_bpw_C", "ConfirmationPopUpAccepted", nullptr, 0);
}

void Call_exchange_vendor_bpw_C_CreateTempCellDustingScreen(void* self) {
    Runtime::Exec(self, "exchange_vendor_bpw_C", "CreateTempCellDustingScreen", nullptr, 0);
}

void Call_exchange_vendor_bpw_C_DisableAllResultCells(void* self) {
    Runtime::Exec(self, "exchange_vendor_bpw_C", "DisableAllResultCells", nullptr, 0);
}

void Call_exchange_vendor_bpw_C_EnableAllResultsSlots(void* self) {
    Runtime::Exec(self, "exchange_vendor_bpw_C", "EnableAllResultsSlots", nullptr, 0);
}

void Call_exchange_vendor_bpw_C_GTFO(void* self) {
    Runtime::Exec(self, "exchange_vendor_bpw_C", "GTFO", nullptr, 0);
}

void Call_exchange_vendor_bpw_C_GetAndStore_NPCCamera(void* self) {
    Runtime::Exec(self, "exchange_vendor_bpw_C", "GetAndStore_NPCCamera", nullptr, 0);
}

void Call_exchange_vendor_bpw_C_HideNotification(void* self) {
    Runtime::Exec(self, "exchange_vendor_bpw_C", "HideNotification", nullptr, 0);
}

void Call_exchange_vendor_bpw_C_HideTooltip(void* self) {
    Runtime::Exec(self, "exchange_vendor_bpw_C", "HideTooltip", nullptr, 0);
}

void Call_exchange_vendor_bpw_C_InitializeExistingCellList(void* self) {
    Runtime::Exec(self, "exchange_vendor_bpw_C", "InitializeExistingCellList", nullptr, 0);
}

void Call_exchange_vendor_bpw_C_OnClientInventoryChanged(void* self) {
    Runtime::Exec(self, "exchange_vendor_bpw_C", "OnClientInventoryChanged", nullptr, 0);
}

void Call_exchange_vendor_bpw_C_OnExistingCellListClosed(void* self) {
    Runtime::Exec(self, "exchange_vendor_bpw_C", "OnExistingCellListClosed", nullptr, 0);
}

void Call_exchange_vendor_bpw_C_OpenAceStore(void* self) {
    Runtime::Exec(self, "exchange_vendor_bpw_C", "OpenAceStore", nullptr, 0);
}

void Call_exchange_vendor_bpw_C_OpenPlatinumStore(void* self) {
    Runtime::Exec(self, "exchange_vendor_bpw_C", "OpenPlatinumStore", nullptr, 0);
}

void Call_exchange_vendor_bpw_C_Refresh_Selected_Cells(void* self) {
    Runtime::Exec(self, "exchange_vendor_bpw_C", "Refresh Selected Cells", nullptr, 0);
}

void Call_exchange_vendor_bpw_C_RefreshCellInventory(void* self) {
    Runtime::Exec(self, "exchange_vendor_bpw_C", "RefreshCellInventory", nullptr, 0);
}

void Call_exchange_vendor_bpw_C_ResetIngredientIcons(void* self) {
    Runtime::Exec(self, "exchange_vendor_bpw_C", "ResetIngredientIcons", nullptr, 0);
}

void Call_exchange_vendor_bpw_C_RetryStoreRequest(void* self) {
    Runtime::Exec(self, "exchange_vendor_bpw_C", "RetryStoreRequest", nullptr, 0);
}

void Call_exchange_vendor_bpw_C_ReturnToRoot(void* self) {
    Runtime::Exec(self, "exchange_vendor_bpw_C", "ReturnToRoot", nullptr, 0);
}

void Call_exchange_vendor_bpw_C_RevealCellSlot(void* self) {
    Runtime::Exec(self, "exchange_vendor_bpw_C", "RevealCellSlot", nullptr, 0);
}

void Call_exchange_vendor_bpw_C_RewardSplashDismissed(void* self) {
    Runtime::Exec(self, "exchange_vendor_bpw_C", "RewardSplashDismissed", nullptr, 0);
}

void Call_exchange_vendor_bpw_C_ShowIncubatorPanel(void* self) {
    Runtime::Exec(self, "exchange_vendor_bpw_C", "ShowIncubatorPanel", nullptr, 0);
}

void Call_exchange_vendor_bpw_C_SwapSelectedIngredientSlot(void* self) {
    Runtime::Exec(self, "exchange_vendor_bpw_C", "SwapSelectedIngredientSlot", nullptr, 0);
}

void Call_exchange_vendor_bpw_C_Update3dItem__DelegateSignature(void* self) {
    Runtime::Exec(self, "exchange_vendor_bpw_C", "Update3dItem__DelegateSignature", nullptr, 0);
}

void Call_exchange_vendor_bpw_C_UpdateExchangeStateText_wip(void* self) {
    Runtime::Exec(self, "exchange_vendor_bpw_C", "UpdateExchangeStateText_wip", nullptr, 0);
}

void Call_exchange_vendor_bpw_C_UpdateTickets(void* self) {
    Runtime::Exec(self, "exchange_vendor_bpw_C", "UpdateTickets", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
