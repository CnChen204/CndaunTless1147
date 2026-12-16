// Dauntless 1.14.7 — package w_ChargeButton 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_ChargeButton_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_ChargeButton_C_ExecuteUbergraph_w_ChargeButton(void* self, int32 EntryPoint) {
    Params::w_ChargeButton_C_ExecuteUbergraph_w_ChargeButton p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_ChargeButton_C", "ExecuteUbergraph_w_ChargeButton", &p, (unsigned)sizeof(p))) return;
}

struct ArchonInventory* Call_w_ChargeButton_C_Get_Player_Inventory(void* self) {
    Params::w_ChargeButton_C_Get_Player_Inventory p{};
    if (!Runtime::Exec(self, "w_ChargeButton_C", "Get Player Inventory", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_w_ChargeButton_C_Input_Swap(void* self, bool Using_Gamepad) {
    Params::w_ChargeButton_C_Input_Swap p{};
    p.Using_Gamepad = Using_Gamepad;
    if (!Runtime::Exec(self, "w_ChargeButton_C", "Input Swap", &p, (unsigned)sizeof(p))) return;
}

void Call_w_ChargeButton_C_OnAnimationFinished(void* self, struct WidgetAnimation* Animation) {
    Params::w_ChargeButton_C_OnAnimationFinished p{};
    p.Animation = Animation;
    if (!Runtime::Exec(self, "w_ChargeButton_C", "OnAnimationFinished", &p, (unsigned)sizeof(p))) return;
}

FEventReply Call_w_ChargeButton_C_OnKeyUp(void* self, FGeometry MyGeometry, FKeyEvent InKeyEvent) {
    Params::w_ChargeButton_C_OnKeyUp p{};
    p.MyGeometry = MyGeometry;
    p.InKeyEvent = InKeyEvent;
    if (!Runtime::Exec(self, "w_ChargeButton_C", "OnKeyUp", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_w_ChargeButton_C_Refresh_Gamepad_Hint(void* self, bool Show) {
    Params::w_ChargeButton_C_Refresh_Gamepad_Hint p{};
    p.Show = Show;
    if (!Runtime::Exec(self, "w_ChargeButton_C", "Refresh Gamepad Hint", &p, (unsigned)sizeof(p))) return;
}

void Call_w_ChargeButton_C_Set_Energy_Wave_Intensity(void* self, float Alpha) {
    Params::w_ChargeButton_C_Set_Energy_Wave_Intensity p{};
    p.Alpha = Alpha;
    if (!Runtime::Exec(self, "w_ChargeButton_C", "Set Energy Wave Intensity", &p, (unsigned)sizeof(p))) return;
}

void Call_w_ChargeButton_C_Set_Progress_Visible(void* self, bool Is_Visible) {
    Params::w_ChargeButton_C_Set_Progress_Visible p{};
    p.Is_Visible = Is_Visible;
    if (!Runtime::Exec(self, "w_ChargeButton_C", "Set Progress Visible", &p, (unsigned)sizeof(p))) return;
}

void Call_w_ChargeButton_C_Setup_Equipment(void* self, struct EquipmentItem* Equipment) {
    Params::w_ChargeButton_C_Setup_Equipment p{};
    p.Equipment = Equipment;
    if (!Runtime::Exec(self, "w_ChargeButton_C", "Setup Equipment", &p, (unsigned)sizeof(p))) return;
}

void Call_w_ChargeButton_C_ShowMessage(void* self, FText Message) {
    Params::w_ChargeButton_C_ShowMessage p{};
    p.Message = Message;
    if (!Runtime::Exec(self, "w_ChargeButton_C", "ShowMessage", &p, (unsigned)sizeof(p))) return;
}

void Call_w_ChargeButton_C_Tick(void* self, FGeometry MyGeometry, float InDeltaTime) {
    Params::w_ChargeButton_C_Tick p{};
    p.MyGeometry = MyGeometry;
    p.InDeltaTime = InDeltaTime;
    if (!Runtime::Exec(self, "w_ChargeButton_C", "Tick", &p, (unsigned)sizeof(p))) return;
}

void Call_w_ChargeButton_C_TryStartCraftingButton(void* self, bool CanCraftCurrentItem) {
    Params::w_ChargeButton_C_TryStartCraftingButton p{};
    p.CanCraftCurrentItem = CanCraftCurrentItem;
    if (!Runtime::Exec(self, "w_ChargeButton_C", "TryStartCraftingButton", &p, (unsigned)sizeof(p))) return;
}

void Call_w_ChargeButton_C_Update_Appearance(void* self, FText Label, bool Enabled) {
    Params::w_ChargeButton_C_Update_Appearance p{};
    p.Label = Label;
    p.Enabled = Enabled;
    if (!Runtime::Exec(self, "w_ChargeButton_C", "Update Appearance", &p, (unsigned)sizeof(p))) return;
}

void Call_w_ChargeButton_C_CancelCraftInProgress(void* self) {
    Runtime::Exec(self, "w_ChargeButton_C", "CancelCraftInProgress", nullptr, 0);
}

void Call_w_ChargeButton_C_Clear_Components(void* self) {
    Runtime::Exec(self, "w_ChargeButton_C", "Clear Components", nullptr, 0);
}

void Call_w_ChargeButton_C_HideMessage(void* self) {
    Runtime::Exec(self, "w_ChargeButton_C", "HideMessage", nullptr, 0);
}

void Call_w_ChargeButton_C_Key_Hold_Complete(void* self) {
    Runtime::Exec(self, "w_ChargeButton_C", "Key Hold Complete", nullptr, 0);
}

void Call_w_ChargeButton_C_On_Key_Hold_Complete__DelegateSignature(void* self) {
    Runtime::Exec(self, "w_ChargeButton_C", "On Key Hold Complete__DelegateSignature", nullptr, 0);
}

void Call_w_ChargeButton_C_On_Key_Hold_Ended(void* self) {
    Runtime::Exec(self, "w_ChargeButton_C", "On Key Hold Ended", nullptr, 0);
}

void Call_w_ChargeButton_C_On_Key_Hold_Started(void* self) {
    Runtime::Exec(self, "w_ChargeButton_C", "On Key Hold Started", nullptr, 0);
}

void Call_w_ChargeButton_C_On_Mouse_Down__DelegateSignature(void* self) {
    Runtime::Exec(self, "w_ChargeButton_C", "On Mouse Down__DelegateSignature", nullptr, 0);
}

void Call_w_ChargeButton_C_On_Mouse_Up__DelegateSignature(void* self) {
    Runtime::Exec(self, "w_ChargeButton_C", "On Mouse Up__DelegateSignature", nullptr, 0);
}

void Call_w_ChargeButton_C_On_Vendor_Refresh__DelegateSignature(void* self) {
    Runtime::Exec(self, "w_ChargeButton_C", "On Vendor Refresh__DelegateSignature", nullptr, 0);
}

void Call_w_ChargeButton_C_RefreshButtonIcon(void* self) {
    Runtime::Exec(self, "w_ChargeButton_C", "RefreshButtonIcon", nullptr, 0);
}

void Call_w_ChargeButton_C_RefreshButtonLabel(void* self) {
    Runtime::Exec(self, "w_ChargeButton_C", "RefreshButtonLabel", nullptr, 0);
}

void Call_w_ChargeButton_C_StartCraftingButton(void* self) {
    Runtime::Exec(self, "w_ChargeButton_C", "StartCraftingButton", nullptr, 0);
}

void Call_w_ChargeButton_C_Stop_Crafting_Animation(void* self) {
    Runtime::Exec(self, "w_ChargeButton_C", "Stop Crafting Animation", nullptr, 0);
}

void Call_w_ChargeButton_C_Vendor_Refresh(void* self) {
    Runtime::Exec(self, "w_ChargeButton_C", "Vendor Refresh", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
