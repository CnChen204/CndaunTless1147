// Dauntless 1.14.7 — package w_cell_list 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_cell_list_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_cell_list_C_BndEvt__w_tabs_scaleable_bpw_K2Node_ComponentBoundEvent_1_TabSelected__DelegateSignature(void* self, int32 NewMode) {
    Params::w_cell_list_C_BndEvt__w_tabs_scaleable_bpw_K2Node_ComponentBoundEvent_1_TabSelected__DelegateSignature p{};
    p.NewMode = NewMode;
    if (!Runtime::Exec(self, "w_cell_list_C", "BndEvt__w_tabs_scaleable_bpw_K2Node_ComponentBoundEvent_1_TabSelected__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_list_C_BuildDustWarningMessage(void* self, TArray<FPlayFabCatalogItemQuantity>& Limited_Item, FText& Result) {
    Params::w_cell_list_C_BuildDustWarningMessage p{};
    p.Limited_Item = Limited_Item;
    p.Result = Result;
    if (!Runtime::Exec(self, "w_cell_list_C", "BuildDustWarningMessage", &p, (unsigned)sizeof(p))) return;
    Limited_Item = p.Limited_Item;
    Result = p.Result;
}

bool Call_w_cell_list_C_CanDustItem(void* self, FString ItemInstancID) {
    Params::w_cell_list_C_CanDustItem p{};
    p.ItemInstancID = ItemInstancID;
    if (!Runtime::Exec(self, "w_cell_list_C", "CanDustItem", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_w_cell_list_C_CellSalvaged__DelegateSignature(void* self, int32 DustGained) {
    Params::w_cell_list_C_CellSalvaged__DelegateSignature p{};
    p.DustGained = DustGained;
    if (!Runtime::Exec(self, "w_cell_list_C", "CellSalvaged__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_list_C_CellSelected__DelegateSignature(void* self, FString InstanceID, FString ItemId, int32 ParentIndex, struct w_cell_list_exchange_entry_bpw_C* SelectedCell) {
    Params::w_cell_list_C_CellSelected__DelegateSignature p{};
    p.InstanceID = InstanceID;
    p.ItemId = ItemId;
    p.ParentIndex = ParentIndex;
    p.SelectedCell = SelectedCell;
    if (!Runtime::Exec(self, "w_cell_list_C", "CellSelected__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_list_C_CheckCellSortingType(void* self, struct ArchonInventoryItem_Cell* Cell, bool& ValidItem) {
    Params::w_cell_list_C_CheckCellSortingType p{};
    p.Cell = Cell;
    p.ValidItem = ValidItem;
    if (!Runtime::Exec(self, "w_cell_list_C", "CheckCellSortingType", &p, (unsigned)sizeof(p))) return;
    ValidItem = p.ValidItem;
}

void Call_w_cell_list_C_CreateEquippedCells(void* self, FCellInfusionItemInfo& CellInfusionItemInfo, int32 EquippedIndex, bool bHasSelectedID, bool bIsUnavailable, struct ArchonInventoryItem_Cell* CellItem, struct w_cell_list_exchange_entry_bpw_C*& CellListExchangeEntry) {
    Params::w_cell_list_C_CreateEquippedCells p{};
    p.CellInfusionItemInfo = CellInfusionItemInfo;
    p.EquippedIndex = EquippedIndex;
    p.bHasSelectedID = bHasSelectedID;
    p.bIsUnavailable = bIsUnavailable;
    p.CellItem = CellItem;
    p.CellListExchangeEntry = CellListExchangeEntry;
    if (!Runtime::Exec(self, "w_cell_list_C", "CreateEquippedCells", &p, (unsigned)sizeof(p))) return;
    CellInfusionItemInfo = p.CellInfusionItemInfo;
    CellListExchangeEntry = p.CellListExchangeEntry;
}

void Call_w_cell_list_C_CreateUnequippedCell(void* self, int32 CellInventoryCount, struct ArchonInventoryItem_Cell* CellItem, bool bHasSelectedID, bool bIsUnavailable, TArray<FCellInfusionItemInfo>& CurrentLoadoutEquippedItemsWithCell, struct w_cell_list_exchange_entry_bpw_C*& CellListExchangeEntry) {
    Params::w_cell_list_C_CreateUnequippedCell p{};
    p.CellInventoryCount = CellInventoryCount;
    p.CellItem = CellItem;
    p.bHasSelectedID = bHasSelectedID;
    p.bIsUnavailable = bIsUnavailable;
    p.CurrentLoadoutEquippedItemsWithCell = CurrentLoadoutEquippedItemsWithCell;
    p.CellListExchangeEntry = CellListExchangeEntry;
    if (!Runtime::Exec(self, "w_cell_list_C", "CreateUnequippedCell", &p, (unsigned)sizeof(p))) return;
    CurrentLoadoutEquippedItemsWithCell = p.CurrentLoadoutEquippedItemsWithCell;
    CellListExchangeEntry = p.CellListExchangeEntry;
}

void Call_w_cell_list_C_ExecuteUbergraph_w_cell_list(void* self, int32 EntryPoint) {
    Params::w_cell_list_C_ExecuteUbergraph_w_cell_list p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_cell_list_C", "ExecuteUbergraph_w_cell_list", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_list_C_GetAllCellItems(void* self, bool IncludeHidden, TArray<ArchonInventoryItem_Cell*>& CellItems) {
    Params::w_cell_list_C_GetAllCellItems p{};
    p.IncludeHidden = IncludeHidden;
    p.CellItems = CellItems;
    if (!Runtime::Exec(self, "w_cell_list_C", "GetAllCellItems", &p, (unsigned)sizeof(p))) return;
    CellItems = p.CellItems;
}

void Call_w_cell_list_C_GetCellAmount(void* self, struct ArchonInventoryItem* Item, int32& Price) {
    Params::w_cell_list_C_GetCellAmount p{};
    p.Item = Item;
    p.Price = Price;
    if (!Runtime::Exec(self, "w_cell_list_C", "GetCellAmount", &p, (unsigned)sizeof(p))) return;
    Price = p.Price;
}

void Call_w_cell_list_C_GetCurrentCellInstanceId(void* self, FString& InstanceID) {
    Params::w_cell_list_C_GetCurrentCellInstanceId p{};
    p.InstanceID = InstanceID;
    if (!Runtime::Exec(self, "w_cell_list_C", "GetCurrentCellInstanceId", &p, (unsigned)sizeof(p))) return;
    InstanceID = p.InstanceID;
}

TArray<FCellInfusionItemInfo> Call_w_cell_list_C_GetCurrentLoadoutEquippedItemsWithCell(void* self, FString CellID) {
    Params::w_cell_list_C_GetCurrentLoadoutEquippedItemsWithCell p{};
    p.CellID = CellID;
    if (!Runtime::Exec(self, "w_cell_list_C", "GetCurrentLoadoutEquippedItemsWithCell", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct Widget* Call_w_cell_list_C_GetDefaultFocusedWidget(void* self) {
    Params::w_cell_list_C_GetDefaultFocusedWidget p{};
    if (!Runtime::Exec(self, "w_cell_list_C", "GetDefaultFocusedWidget", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_w_cell_list_C_InputSwap(void* self, bool UsingGamepad) {
    Params::w_cell_list_C_InputSwap p{};
    p.UsingGamepad = UsingGamepad;
    if (!Runtime::Exec(self, "w_cell_list_C", "InputSwap", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_list_C_OnCellButtonClicked(void* self, FString InstanceID, FString ItemId) {
    Params::w_cell_list_C_OnCellButtonClicked p{};
    p.InstanceID = InstanceID;
    p.ItemId = ItemId;
    if (!Runtime::Exec(self, "w_cell_list_C", "OnCellButtonClicked", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_list_C_OnCellButtonPressed(void* self, FString InstanceID, FString ItemId) {
    Params::w_cell_list_C_OnCellButtonPressed p{};
    p.InstanceID = InstanceID;
    p.ItemId = ItemId;
    if (!Runtime::Exec(self, "w_cell_list_C", "OnCellButtonPressed", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_list_C_OnCellClicked(void* self, FString InstanceID, FString ItemId, int32 EquippedIndex) {
    Params::w_cell_list_C_OnCellClicked p{};
    p.InstanceID = InstanceID;
    p.ItemId = ItemId;
    p.EquippedIndex = EquippedIndex;
    if (!Runtime::Exec(self, "w_cell_list_C", "OnCellClicked", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_list_C_OnCellWidgetAdded(void* self, struct ExchangeListEntry_CellSellable* CellWidget) {
    Params::w_cell_list_C_OnCellWidgetAdded p{};
    p.CellWidget = CellWidget;
    if (!Runtime::Exec(self, "w_cell_list_C", "OnCellWidgetAdded", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_list_C_OnDustResultsGranted(void* self, TArray<FGrantedItemNotification>& GrantedNotification) {
    Params::w_cell_list_C_OnDustResultsGranted p{};
    p.GrantedNotification = GrantedNotification;
    if (!Runtime::Exec(self, "w_cell_list_C", "OnDustResultsGranted", &p, (unsigned)sizeof(p))) return;
    GrantedNotification = p.GrantedNotification;
}

FEventReply Call_w_cell_list_C_OnKeyDown(void* self, FGeometry MyGeometry, FKeyEvent InKeyEvent) {
    Params::w_cell_list_C_OnKeyDown p{};
    p.MyGeometry = MyGeometry;
    p.InKeyEvent = InKeyEvent;
    if (!Runtime::Exec(self, "w_cell_list_C", "OnKeyDown", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FEventReply Call_w_cell_list_C_OnKeyUp(void* self, FGeometry MyGeometry, FKeyEvent InKeyEvent) {
    Params::w_cell_list_C_OnKeyUp p{};
    p.MyGeometry = MyGeometry;
    p.InKeyEvent = InKeyEvent;
    if (!Runtime::Exec(self, "w_cell_list_C", "OnKeyUp", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_w_cell_list_C_OnNonEquippedCellClicked(void* self, FString InstanceID, FString ItemId, int32 EquippedIndex) {
    Params::w_cell_list_C_OnNonEquippedCellClicked p{};
    p.InstanceID = InstanceID;
    p.ItemId = ItemId;
    p.EquippedIndex = EquippedIndex;
    if (!Runtime::Exec(self, "w_cell_list_C", "OnNonEquippedCellClicked", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_list_C_RefreshSelectedCells(void* self, TArray<FString>& SelectedCellIds, int32 Index, TArray<Fexchange_vendor_store_ingredient_data>& SelectedCells) {
    Params::w_cell_list_C_RefreshSelectedCells p{};
    p.SelectedCellIds = SelectedCellIds;
    p.Index = Index;
    p.SelectedCells = SelectedCells;
    if (!Runtime::Exec(self, "w_cell_list_C", "RefreshSelectedCells", &p, (unsigned)sizeof(p))) return;
    SelectedCellIds = p.SelectedCellIds;
    SelectedCells = p.SelectedCells;
}

void Call_w_cell_list_C_RefreshUnavailableCells(void* self, TArray<FString>& UnavailableCellIds) {
    Params::w_cell_list_C_RefreshUnavailableCells p{};
    p.UnavailableCellIds = UnavailableCellIds;
    if (!Runtime::Exec(self, "w_cell_list_C", "RefreshUnavailableCells", &p, (unsigned)sizeof(p))) return;
    UnavailableCellIds = p.UnavailableCellIds;
}

void Call_w_cell_list_C_SetListTitle(void* self, FText Title) {
    Params::w_cell_list_C_SetListTitle p{};
    p.Title = Title;
    if (!Runtime::Exec(self, "w_cell_list_C", "SetListTitle", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_list_C_Tick(void* self, FGeometry MyGeometry, float InDeltaTime) {
    Params::w_cell_list_C_Tick p{};
    p.MyGeometry = MyGeometry;
    p.InDeltaTime = InDeltaTime;
    if (!Runtime::Exec(self, "w_cell_list_C", "Tick", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_list_C_UpdateCellSelected(void* self, int32 Selection) {
    Params::w_cell_list_C_UpdateCellSelected p{};
    p.Selection = Selection;
    if (!Runtime::Exec(self, "w_cell_list_C", "UpdateCellSelected", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_list_C_UpdateCurrentFocusItem(void* self, FString InstanceID, FString ItemId, struct w_cell_list_exchange_entry_tempsellable_bpw_C* WidgetRef) {
    Params::w_cell_list_C_UpdateCurrentFocusItem p{};
    p.InstanceID = InstanceID;
    p.ItemId = ItemId;
    p.WidgetRef = WidgetRef;
    if (!Runtime::Exec(self, "w_cell_list_C", "UpdateCurrentFocusItem", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_list_C_UpdateCurrentFocusItemNew(void* self, FString InstanceID, FString ItemId, struct ExchangeListEntry_CellSellable* WidgetRef) {
    Params::w_cell_list_C_UpdateCurrentFocusItemNew p{};
    p.InstanceID = InstanceID;
    p.ItemId = ItemId;
    p.WidgetRef = WidgetRef;
    if (!Runtime::Exec(self, "w_cell_list_C", "UpdateCurrentFocusItemNew", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_list_C_UpdateListText(void* self, struct ExchangeListEntry_CellSellable* WidgetRef) {
    Params::w_cell_list_C_UpdateListText p{};
    p.WidgetRef = WidgetRef;
    if (!Runtime::Exec(self, "w_cell_list_C", "UpdateListText", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_list_C_Canceled(void* self) {
    Runtime::Exec(self, "w_cell_list_C", "Canceled", nullptr, 0);
}

void Call_w_cell_list_C_Close_screen(void* self) {
    Runtime::Exec(self, "w_cell_list_C", "Close screen", nullptr, 0);
}

void Call_w_cell_list_C_DustItems(void* self) {
    Runtime::Exec(self, "w_cell_list_C", "DustItems", nullptr, 0);
}

void Call_w_cell_list_C_FirstButtonCliked(void* self) {
    Runtime::Exec(self, "w_cell_list_C", "FirstButtonCliked", nullptr, 0);
}

void Call_w_cell_list_C_OnCellButtonFirstReleased(void* self) {
    Runtime::Exec(self, "w_cell_list_C", "OnCellButtonFirstReleased", nullptr, 0);
}

void Call_w_cell_list_C_OnCellButtonReleased(void* self) {
    Runtime::Exec(self, "w_cell_list_C", "OnCellButtonReleased", nullptr, 0);
}

void Call_w_cell_list_C_OnCellButtonSecondReleased(void* self) {
    Runtime::Exec(self, "w_cell_list_C", "OnCellButtonSecondReleased", nullptr, 0);
}

void Call_w_cell_list_C_OnCellClearFocus(void* self) {
    Runtime::Exec(self, "w_cell_list_C", "OnCellClearFocus", nullptr, 0);
}

void Call_w_cell_list_C_OnCellClearFocusNew(void* self) {
    Runtime::Exec(self, "w_cell_list_C", "OnCellClearFocusNew", nullptr, 0);
}

void Call_w_cell_list_C_OnCloseCellList__DelegateSignature(void* self) {
    Runtime::Exec(self, "w_cell_list_C", "OnCloseCellList__DelegateSignature", nullptr, 0);
}

void Call_w_cell_list_C_OnDustConfirmed(void* self) {
    Runtime::Exec(self, "w_cell_list_C", "OnDustConfirmed", nullptr, 0);
}

void Call_w_cell_list_C_Refresh_Cell_Inventory(void* self) {
    Runtime::Exec(self, "w_cell_list_C", "Refresh Cell Inventory", nullptr, 0);
}

void Call_w_cell_list_C_SecondButtonClicked(void* self) {
    Runtime::Exec(self, "w_cell_list_C", "SecondButtonClicked", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
