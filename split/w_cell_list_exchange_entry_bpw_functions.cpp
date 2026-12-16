// Dauntless 1.14.7 — package w_cell_list_exchange_entry_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_cell_list_exchange_entry_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_cell_list_exchange_entry_bpw_C_BndEvt__ActualButton_K2Node_ComponentBoundEvent_0_OnArchonUserButtonAction__DelegateSignature(void* self, struct ArchonUserButton* Button) {
    Params::w_cell_list_exchange_entry_bpw_C_BndEvt__ActualButton_K2Node_ComponentBoundEvent_0_OnArchonUserButtonAction__DelegateSignature p{};
    p.Button = Button;
    if (!Runtime::Exec(self, "w_cell_list_exchange_entry_bpw_C", "BndEvt__ActualButton_K2Node_ComponentBoundEvent_0_OnArchonUserButtonAction__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_list_exchange_entry_bpw_C_BndEvt__ActualButton_K2Node_ComponentBoundEvent_1_OnArchonUserButtonAction__DelegateSignature(void* self, struct ArchonUserButton* Button) {
    Params::w_cell_list_exchange_entry_bpw_C_BndEvt__ActualButton_K2Node_ComponentBoundEvent_1_OnArchonUserButtonAction__DelegateSignature p{};
    p.Button = Button;
    if (!Runtime::Exec(self, "w_cell_list_exchange_entry_bpw_C", "BndEvt__ActualButton_K2Node_ComponentBoundEvent_1_OnArchonUserButtonAction__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_list_exchange_entry_bpw_C_BndEvt__ActualButton_K2Node_ComponentBoundEvent_88_OnArchonUserButtonAction__DelegateSignature(void* self, struct ArchonUserButton* Button) {
    Params::w_cell_list_exchange_entry_bpw_C_BndEvt__ActualButton_K2Node_ComponentBoundEvent_88_OnArchonUserButtonAction__DelegateSignature p{};
    p.Button = Button;
    if (!Runtime::Exec(self, "w_cell_list_exchange_entry_bpw_C", "BndEvt__ActualButton_K2Node_ComponentBoundEvent_88_OnArchonUserButtonAction__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_list_exchange_entry_bpw_C_CellButtonClicked__DelegateSignature(void* self, FString InstanceID, FString ItemId, int32 EquippedIndex) {
    Params::w_cell_list_exchange_entry_bpw_C_CellButtonClicked__DelegateSignature p{};
    p.InstanceID = InstanceID;
    p.ItemId = ItemId;
    p.EquippedIndex = EquippedIndex;
    if (!Runtime::Exec(self, "w_cell_list_exchange_entry_bpw_C", "CellButtonClicked__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_list_exchange_entry_bpw_C_ExecuteUbergraph_w_cell_list_exchange_entry_bpw(void* self, int32 EntryPoint) {
    Params::w_cell_list_exchange_entry_bpw_C_ExecuteUbergraph_w_cell_list_exchange_entry_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_cell_list_exchange_entry_bpw_C", "ExecuteUbergraph_w_cell_list_exchange_entry_bpw", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_list_exchange_entry_bpw_C_InputSwap(void* self, bool UsingGamepad) {
    Params::w_cell_list_exchange_entry_bpw_C_InputSwap p{};
    p.UsingGamepad = UsingGamepad;
    if (!Runtime::Exec(self, "w_cell_list_exchange_entry_bpw_C", "InputSwap", &p, (unsigned)sizeof(p))) return;
}

bool Call_w_cell_list_exchange_entry_bpw_C_IsAvailable(void* self) {
    Params::w_cell_list_exchange_entry_bpw_C_IsAvailable p{};
    if (!Runtime::Exec(self, "w_cell_list_exchange_entry_bpw_C", "IsAvailable", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_w_cell_list_exchange_entry_bpw_C_ItemInstanceIdTooltip__DelegateSignature(void* self, FString InstanceID, FString ItemId) {
    Params::w_cell_list_exchange_entry_bpw_C_ItemInstanceIdTooltip__DelegateSignature p{};
    p.InstanceID = InstanceID;
    p.ItemId = ItemId;
    if (!Runtime::Exec(self, "w_cell_list_exchange_entry_bpw_C", "ItemInstanceIdTooltip__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

FEventReply Call_w_cell_list_exchange_entry_bpw_C_OnFocusReceived(void* self, FGeometry MyGeometry, FFocusEvent InFocusEvent) {
    Params::w_cell_list_exchange_entry_bpw_C_OnFocusReceived p{};
    p.MyGeometry = MyGeometry;
    p.InFocusEvent = InFocusEvent;
    if (!Runtime::Exec(self, "w_cell_list_exchange_entry_bpw_C", "OnFocusReceived", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_w_cell_list_exchange_entry_bpw_C_OnLoaded_267A00A8405FB467C655939B8F02D399(void* self, struct Object* Loaded) {
    Params::w_cell_list_exchange_entry_bpw_C_OnLoaded_267A00A8405FB467C655939B8F02D399 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "w_cell_list_exchange_entry_bpw_C", "OnLoaded_267A00A8405FB467C655939B8F02D399", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_list_exchange_entry_bpw_C_OnMouseEnter(void* self, FGeometry MyGeometry, FPointerEvent& MouseEvent) {
    Params::w_cell_list_exchange_entry_bpw_C_OnMouseEnter p{};
    p.MyGeometry = MyGeometry;
    p.MouseEvent = MouseEvent;
    if (!Runtime::Exec(self, "w_cell_list_exchange_entry_bpw_C", "OnMouseEnter", &p, (unsigned)sizeof(p))) return;
    MouseEvent = p.MouseEvent;
}

void Call_w_cell_list_exchange_entry_bpw_C_OnMouseLeave(void* self, FPointerEvent& MouseEvent) {
    Params::w_cell_list_exchange_entry_bpw_C_OnMouseLeave p{};
    p.MouseEvent = MouseEvent;
    if (!Runtime::Exec(self, "w_cell_list_exchange_entry_bpw_C", "OnMouseLeave", &p, (unsigned)sizeof(p))) return;
    MouseEvent = p.MouseEvent;
}

void Call_w_cell_list_exchange_entry_bpw_C_SetCellSelected(void* self, bool IsSelected) {
    Params::w_cell_list_exchange_entry_bpw_C_SetCellSelected p{};
    p.IsSelected = IsSelected;
    if (!Runtime::Exec(self, "w_cell_list_exchange_entry_bpw_C", "SetCellSelected", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_list_exchange_entry_bpw_C_SetCellUnavailable(void* self, bool IsUnavailable) {
    Params::w_cell_list_exchange_entry_bpw_C_SetCellUnavailable p{};
    p.IsUnavailable = IsUnavailable;
    if (!Runtime::Exec(self, "w_cell_list_exchange_entry_bpw_C", "SetCellUnavailable", &p, (unsigned)sizeof(p))) return;
}

void Call_w_cell_list_exchange_entry_bpw_C_ClearTooltip__DelegateSignature(void* self) {
    Runtime::Exec(self, "w_cell_list_exchange_entry_bpw_C", "ClearTooltip__DelegateSignature", nullptr, 0);
}

void Call_w_cell_list_exchange_entry_bpw_C_SetupCellIcon(void* self) {
    Runtime::Exec(self, "w_cell_list_exchange_entry_bpw_C", "SetupCellIcon", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
