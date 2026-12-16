// Dauntless 1.14.7 — package w_cell_list_exchange_entry_tempsellable_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_cell_list_exchange_entry_tempsellable_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_cell_list_exchange_entry_tempsellable_bpw_C_BndEvt__NewActualButton_K2Node_ComponentBoundEvent_0_OnArchonUserButtonAction__DelegateSignature(void* self, struct ArchonUserButton* Button) {
    Params::w_cell_list_exchange_entry_tempsellable_bpw_C_BndEvt__NewActualButton_K2Node_ComponentBoundEvent_0_OnArchonUserButtonAction__DelegateSignature p{};
    p.Button = Button;
    if (!Runtime::Exec(self, "w_cell_list_exchange_entry_tempsellable_bpw_C", "BndEvt__NewActualButton_K2Node_ComponentBoundEvent_0_OnArchonUserButtonAction__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_list_exchange_entry_tempsellable_bpw_C_BndEvt__NewActualButton_K2Node_ComponentBoundEvent_1_OnArchonUserButtonAction__DelegateSignature(void* self, struct ArchonUserButton* Button) {
    Params::w_cell_list_exchange_entry_tempsellable_bpw_C_BndEvt__NewActualButton_K2Node_ComponentBoundEvent_1_OnArchonUserButtonAction__DelegateSignature p{};
    p.Button = Button;
    if (!Runtime::Exec(self, "w_cell_list_exchange_entry_tempsellable_bpw_C", "BndEvt__NewActualButton_K2Node_ComponentBoundEvent_1_OnArchonUserButtonAction__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_list_exchange_entry_tempsellable_bpw_C_BndEvt__NewActualButton_K2Node_ComponentBoundEvent_3_OnArchonUserButtonAction__DelegateSignature(void* self, struct ArchonUserButton* Button) {
    Params::w_cell_list_exchange_entry_tempsellable_bpw_C_BndEvt__NewActualButton_K2Node_ComponentBoundEvent_3_OnArchonUserButtonAction__DelegateSignature p{};
    p.Button = Button;
    if (!Runtime::Exec(self, "w_cell_list_exchange_entry_tempsellable_bpw_C", "BndEvt__NewActualButton_K2Node_ComponentBoundEvent_3_OnArchonUserButtonAction__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_list_exchange_entry_tempsellable_bpw_C_BndEvt__NewActualButton_K2Node_ComponentBoundEvent_7_OnArchonUserButtonAction__DelegateSignature(void* self, struct ArchonUserButton* Button) {
    Params::w_cell_list_exchange_entry_tempsellable_bpw_C_BndEvt__NewActualButton_K2Node_ComponentBoundEvent_7_OnArchonUserButtonAction__DelegateSignature p{};
    p.Button = Button;
    if (!Runtime::Exec(self, "w_cell_list_exchange_entry_tempsellable_bpw_C", "BndEvt__NewActualButton_K2Node_ComponentBoundEvent_7_OnArchonUserButtonAction__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_list_exchange_entry_tempsellable_bpw_C_CellButtonClickedBP__DelegateSignature(void* self, FString InstanceID, FString ItemId) {
    Params::w_cell_list_exchange_entry_tempsellable_bpw_C_CellButtonClickedBP__DelegateSignature p{};
    p.InstanceID = InstanceID;
    p.ItemId = ItemId;
    if (!Runtime::Exec(self, "w_cell_list_exchange_entry_tempsellable_bpw_C", "CellButtonClickedBP__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_list_exchange_entry_tempsellable_bpw_C_ExecuteUbergraph_w_cell_list_exchange_entry_tempsellable_bpw(void* self, int32 EntryPoint) {
    Params::w_cell_list_exchange_entry_tempsellable_bpw_C_ExecuteUbergraph_w_cell_list_exchange_entry_tempsellable_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_cell_list_exchange_entry_tempsellable_bpw_C", "ExecuteUbergraph_w_cell_list_exchange_entry_tempsellable_bpw", &p, (unsigned)sizeof(p))) return;
}

bool Call_w_cell_list_exchange_entry_tempsellable_bpw_C_Is_AvailableBP(void* self) {
    Params::w_cell_list_exchange_entry_tempsellable_bpw_C_Is_AvailableBP p{};
    if (!Runtime::Exec(self, "w_cell_list_exchange_entry_tempsellable_bpw_C", "Is AvailableBP", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_w_cell_list_exchange_entry_tempsellable_bpw_C_ItemInstanceIdTooltipBP__DelegateSignature(void* self, FString InstanceID, FString ItemId, struct w_cell_list_exchange_entry_tempsellable_bpw_C* WidgetRef) {
    Params::w_cell_list_exchange_entry_tempsellable_bpw_C_ItemInstanceIdTooltipBP__DelegateSignature p{};
    p.InstanceID = InstanceID;
    p.ItemId = ItemId;
    p.WidgetRef = WidgetRef;
    if (!Runtime::Exec(self, "w_cell_list_exchange_entry_tempsellable_bpw_C", "ItemInstanceIdTooltipBP__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_list_exchange_entry_tempsellable_bpw_C_OnCellUpdated(void* self, FArchonCatalogItem& CellItemData) {
    Params::w_cell_list_exchange_entry_tempsellable_bpw_C_OnCellUpdated p{};
    p.CellItemData = CellItemData;
    if (!Runtime::Exec(self, "w_cell_list_exchange_entry_tempsellable_bpw_C", "OnCellUpdated", &p, (unsigned)sizeof(p))) return;
    CellItemData = p.CellItemData;
}

FEventReply Call_w_cell_list_exchange_entry_tempsellable_bpw_C_OnFocusReceived(void* self, FGeometry MyGeometry, FFocusEvent InFocusEvent) {
    Params::w_cell_list_exchange_entry_tempsellable_bpw_C_OnFocusReceived p{};
    p.MyGeometry = MyGeometry;
    p.InFocusEvent = InFocusEvent;
    if (!Runtime::Exec(self, "w_cell_list_exchange_entry_tempsellable_bpw_C", "OnFocusReceived", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_w_cell_list_exchange_entry_tempsellable_bpw_C_OnLoaded_267A00A8405FB467C655939BD873BE5E(void* self, struct Object* Loaded) {
    Params::w_cell_list_exchange_entry_tempsellable_bpw_C_OnLoaded_267A00A8405FB467C655939BD873BE5E p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "w_cell_list_exchange_entry_tempsellable_bpw_C", "OnLoaded_267A00A8405FB467C655939BD873BE5E", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_list_exchange_entry_tempsellable_bpw_C_OnMouseEnter(void* self, FGeometry MyGeometry, FPointerEvent& MouseEvent) {
    Params::w_cell_list_exchange_entry_tempsellable_bpw_C_OnMouseEnter p{};
    p.MyGeometry = MyGeometry;
    p.MouseEvent = MouseEvent;
    if (!Runtime::Exec(self, "w_cell_list_exchange_entry_tempsellable_bpw_C", "OnMouseEnter", &p, (unsigned)sizeof(p))) return;
    MouseEvent = p.MouseEvent;
}

void Call_w_cell_list_exchange_entry_tempsellable_bpw_C_OnMouseLeave(void* self, FPointerEvent& MouseEvent) {
    Params::w_cell_list_exchange_entry_tempsellable_bpw_C_OnMouseLeave p{};
    p.MouseEvent = MouseEvent;
    if (!Runtime::Exec(self, "w_cell_list_exchange_entry_tempsellable_bpw_C", "OnMouseLeave", &p, (unsigned)sizeof(p))) return;
    MouseEvent = p.MouseEvent;
}

void Call_w_cell_list_exchange_entry_tempsellable_bpw_C_SetCellSelected(void* self, bool IsSelected) {
    Params::w_cell_list_exchange_entry_tempsellable_bpw_C_SetCellSelected p{};
    p.IsSelected = IsSelected;
    if (!Runtime::Exec(self, "w_cell_list_exchange_entry_tempsellable_bpw_C", "SetCellSelected", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_list_exchange_entry_tempsellable_bpw_C_SetCellUnavailable(void* self, bool IsUnavailable) {
    Params::w_cell_list_exchange_entry_tempsellable_bpw_C_SetCellUnavailable p{};
    p.IsUnavailable = IsUnavailable;
    if (!Runtime::Exec(self, "w_cell_list_exchange_entry_tempsellable_bpw_C", "SetCellUnavailable", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_list_exchange_entry_tempsellable_bpw_C_Tick(void* self, FGeometry MyGeometry, float InDeltaTime) {
    Params::w_cell_list_exchange_entry_tempsellable_bpw_C_Tick p{};
    p.MyGeometry = MyGeometry;
    p.InDeltaTime = InDeltaTime;
    if (!Runtime::Exec(self, "w_cell_list_exchange_entry_tempsellable_bpw_C", "Tick", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_list_exchange_entry_tempsellable_bpw_C_CellButtonReleasedBP__DelegateSignature(void* self) {
    Runtime::Exec(self, "w_cell_list_exchange_entry_tempsellable_bpw_C", "CellButtonReleasedBP__DelegateSignature", nullptr, 0);
}

void Call_w_cell_list_exchange_entry_tempsellable_bpw_C_ClearTooltipBP__DelegateSignature(void* self) {
    Runtime::Exec(self, "w_cell_list_exchange_entry_tempsellable_bpw_C", "ClearTooltipBP__DelegateSignature", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
