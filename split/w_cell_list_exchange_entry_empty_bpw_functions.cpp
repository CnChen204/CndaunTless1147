// Dauntless 1.14.7 — package w_cell_list_exchange_entry_empty_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_cell_list_exchange_entry_empty_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_cell_list_exchange_entry_empty_bpw_C_CellButtonClicked__DelegateSignature(void* self, FString InstanceID, FString ItemId) {
    Params::w_cell_list_exchange_entry_empty_bpw_C_CellButtonClicked__DelegateSignature p{};
    p.InstanceID = InstanceID;
    p.ItemId = ItemId;
    if (!Runtime::Exec(self, "w_cell_list_exchange_entry_empty_bpw_C", "CellButtonClicked__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_list_exchange_entry_empty_bpw_C_ExecuteUbergraph_w_cell_list_exchange_entry_empty_bpw(void* self, int32 EntryPoint) {
    Params::w_cell_list_exchange_entry_empty_bpw_C_ExecuteUbergraph_w_cell_list_exchange_entry_empty_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_cell_list_exchange_entry_empty_bpw_C", "ExecuteUbergraph_w_cell_list_exchange_entry_empty_bpw", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_list_exchange_entry_empty_bpw_C_Input_Swap(void* self, bool UsingGamepad) {
    Params::w_cell_list_exchange_entry_empty_bpw_C_Input_Swap p{};
    p.UsingGamepad = UsingGamepad;
    if (!Runtime::Exec(self, "w_cell_list_exchange_entry_empty_bpw_C", "Input Swap", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_list_exchange_entry_empty_bpw_C_ItemInstanceIdTooltip__DelegateSignature(void* self, FString InstanceID, FString ItemId, struct w_cell_list_exchange_entry_tempsellable_bpw_C* WidgetRef) {
    Params::w_cell_list_exchange_entry_empty_bpw_C_ItemInstanceIdTooltip__DelegateSignature p{};
    p.InstanceID = InstanceID;
    p.ItemId = ItemId;
    p.WidgetRef = WidgetRef;
    if (!Runtime::Exec(self, "w_cell_list_exchange_entry_empty_bpw_C", "ItemInstanceIdTooltip__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

FEventReply Call_w_cell_list_exchange_entry_empty_bpw_C_OnFocusReceived(void* self, FGeometry MyGeometry, FFocusEvent InFocusEvent) {
    Params::w_cell_list_exchange_entry_empty_bpw_C_OnFocusReceived p{};
    p.MyGeometry = MyGeometry;
    p.InFocusEvent = InFocusEvent;
    if (!Runtime::Exec(self, "w_cell_list_exchange_entry_empty_bpw_C", "OnFocusReceived", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_w_cell_list_exchange_entry_empty_bpw_C_SetCellSelected(void* self, bool IsSelected) {
    Params::w_cell_list_exchange_entry_empty_bpw_C_SetCellSelected p{};
    p.IsSelected = IsSelected;
    if (!Runtime::Exec(self, "w_cell_list_exchange_entry_empty_bpw_C", "SetCellSelected", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_list_exchange_entry_empty_bpw_C_CellButtonReleased__DelegateSignature(void* self) {
    Runtime::Exec(self, "w_cell_list_exchange_entry_empty_bpw_C", "CellButtonReleased__DelegateSignature", nullptr, 0);
}

void Call_w_cell_list_exchange_entry_empty_bpw_C_ClearTooltip__DelegateSignature(void* self) {
    Runtime::Exec(self, "w_cell_list_exchange_entry_empty_bpw_C", "ClearTooltip__DelegateSignature", nullptr, 0);
}

void Call_w_cell_list_exchange_entry_empty_bpw_C_SetCellUnavailable(void* self) {
    Runtime::Exec(self, "w_cell_list_exchange_entry_empty_bpw_C", "SetCellUnavailable", nullptr, 0);
}

void Call_w_cell_list_exchange_entry_empty_bpw_C_SetupCellIcon(void* self) {
    Runtime::Exec(self, "w_cell_list_exchange_entry_empty_bpw_C", "SetupCellIcon", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
