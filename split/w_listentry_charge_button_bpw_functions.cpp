// Dauntless 1.14.7 — package w_listentry_charge_button_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_listentry_charge_button_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_listentry_charge_button_bpw_C_ExecuteUbergraph_w_listentry_charge_button_bpw(void* self, int32 EntryPoint) {
    Params::w_listentry_charge_button_bpw_C_ExecuteUbergraph_w_listentry_charge_button_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_listentry_charge_button_bpw_C", "ExecuteUbergraph_w_listentry_charge_button_bpw", &p, (unsigned)sizeof(p))) return;
}

struct ArchonInventory* Call_w_listentry_charge_button_bpw_C_Get_Player_Inventory(void* self) {
    Params::w_listentry_charge_button_bpw_C_Get_Player_Inventory p{};
    if (!Runtime::Exec(self, "w_listentry_charge_button_bpw_C", "Get Player Inventory", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_w_listentry_charge_button_bpw_C_Input_Swap(void* self, bool Using_Gamepad) {
    Params::w_listentry_charge_button_bpw_C_Input_Swap p{};
    p.Using_Gamepad = Using_Gamepad;
    if (!Runtime::Exec(self, "w_listentry_charge_button_bpw_C", "Input Swap", &p, (unsigned)sizeof(p))) return;
}

void Call_w_listentry_charge_button_bpw_C_OnAnimationFinished(void* self, struct WidgetAnimation* Animation) {
    Params::w_listentry_charge_button_bpw_C_OnAnimationFinished p{};
    p.Animation = Animation;
    if (!Runtime::Exec(self, "w_listentry_charge_button_bpw_C", "OnAnimationFinished", &p, (unsigned)sizeof(p))) return;
}

FEventReply Call_w_listentry_charge_button_bpw_C_OnFocusReceived(void* self, FGeometry MyGeometry, FFocusEvent InFocusEvent) {
    Params::w_listentry_charge_button_bpw_C_OnFocusReceived p{};
    p.MyGeometry = MyGeometry;
    p.InFocusEvent = InFocusEvent;
    if (!Runtime::Exec(self, "w_listentry_charge_button_bpw_C", "OnFocusReceived", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_w_listentry_charge_button_bpw_C_OnLoaded_6FCA1BA344BCD80C2E6017B0B4A98467(void* self, struct Object* Loaded) {
    Params::w_listentry_charge_button_bpw_C_OnLoaded_6FCA1BA344BCD80C2E6017B0B4A98467 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "w_listentry_charge_button_bpw_C", "OnLoaded_6FCA1BA344BCD80C2E6017B0B4A98467", &p, (unsigned)sizeof(p))) return;
}

void Call_w_listentry_charge_button_bpw_C_OnMouseEnter(void* self, FGeometry MyGeometry, FPointerEvent& MouseEvent) {
    Params::w_listentry_charge_button_bpw_C_OnMouseEnter p{};
    p.MyGeometry = MyGeometry;
    p.MouseEvent = MouseEvent;
    if (!Runtime::Exec(self, "w_listentry_charge_button_bpw_C", "OnMouseEnter", &p, (unsigned)sizeof(p))) return;
    MouseEvent = p.MouseEvent;
}

void Call_w_listentry_charge_button_bpw_C_OnMouseLeave(void* self, FPointerEvent& MouseEvent) {
    Params::w_listentry_charge_button_bpw_C_OnMouseLeave p{};
    p.MouseEvent = MouseEvent;
    if (!Runtime::Exec(self, "w_listentry_charge_button_bpw_C", "OnMouseLeave", &p, (unsigned)sizeof(p))) return;
    MouseEvent = p.MouseEvent;
}

void Call_w_listentry_charge_button_bpw_C_Refresh_Gamepad_Hint(void* self, bool Show) {
    Params::w_listentry_charge_button_bpw_C_Refresh_Gamepad_Hint p{};
    p.Show = Show;
    if (!Runtime::Exec(self, "w_listentry_charge_button_bpw_C", "Refresh Gamepad Hint", &p, (unsigned)sizeof(p))) return;
}

void Call_w_listentry_charge_button_bpw_C_Set_Progress_Visible(void* self, bool Is_Visible) {
    Params::w_listentry_charge_button_bpw_C_Set_Progress_Visible p{};
    p.Is_Visible = Is_Visible;
    if (!Runtime::Exec(self, "w_listentry_charge_button_bpw_C", "Set Progress Visible", &p, (unsigned)sizeof(p))) return;
}

void Call_w_listentry_charge_button_bpw_C_SetDustResult(void* self, FString DustResult) {
    Params::w_listentry_charge_button_bpw_C_SetDustResult p{};
    p.DustResult = DustResult;
    if (!Runtime::Exec(self, "w_listentry_charge_button_bpw_C", "SetDustResult", &p, (unsigned)sizeof(p))) return;
}

void Call_w_listentry_charge_button_bpw_C_SetupSalvageIcon(void* self, TSoftObjectPtr<Object> Icon, int32 Amount) {
    Params::w_listentry_charge_button_bpw_C_SetupSalvageIcon p{};
    p.Icon = Icon;
    p.Amount = Amount;
    if (!Runtime::Exec(self, "w_listentry_charge_button_bpw_C", "SetupSalvageIcon", &p, (unsigned)sizeof(p))) return;
}

void Call_w_listentry_charge_button_bpw_C_Tick(void* self, FGeometry MyGeometry, float InDeltaTime) {
    Params::w_listentry_charge_button_bpw_C_Tick p{};
    p.MyGeometry = MyGeometry;
    p.InDeltaTime = InDeltaTime;
    if (!Runtime::Exec(self, "w_listentry_charge_button_bpw_C", "Tick", &p, (unsigned)sizeof(p))) return;
}

void Call_w_listentry_charge_button_bpw_C_TryStartCraftingButton(void* self, bool CanCraftCurrentItem) {
    Params::w_listentry_charge_button_bpw_C_TryStartCraftingButton p{};
    p.CanCraftCurrentItem = CanCraftCurrentItem;
    if (!Runtime::Exec(self, "w_listentry_charge_button_bpw_C", "TryStartCraftingButton", &p, (unsigned)sizeof(p))) return;
}

void Call_w_listentry_charge_button_bpw_C_Update_Appearance(void* self, FText Label, bool Enabled) {
    Params::w_listentry_charge_button_bpw_C_Update_Appearance p{};
    p.Label = Label;
    p.Enabled = Enabled;
    if (!Runtime::Exec(self, "w_listentry_charge_button_bpw_C", "Update Appearance", &p, (unsigned)sizeof(p))) return;
}

void Call_w_listentry_charge_button_bpw_C_CancelCraftInProgress(void* self) {
    Runtime::Exec(self, "w_listentry_charge_button_bpw_C", "CancelCraftInProgress", nullptr, 0);
}

void Call_w_listentry_charge_button_bpw_C_Key_Hold_Complete(void* self) {
    Runtime::Exec(self, "w_listentry_charge_button_bpw_C", "Key Hold Complete", nullptr, 0);
}

void Call_w_listentry_charge_button_bpw_C_Key_Hold_Ended(void* self) {
    Runtime::Exec(self, "w_listentry_charge_button_bpw_C", "Key Hold Ended", nullptr, 0);
}

void Call_w_listentry_charge_button_bpw_C_Key_Hold_Started(void* self) {
    Runtime::Exec(self, "w_listentry_charge_button_bpw_C", "Key Hold Started", nullptr, 0);
}

void Call_w_listentry_charge_button_bpw_C_On_Key_Hold_Complete__DelegateSignature(void* self) {
    Runtime::Exec(self, "w_listentry_charge_button_bpw_C", "On Key Hold Complete__DelegateSignature", nullptr, 0);
}

void Call_w_listentry_charge_button_bpw_C_On_Key_Hold_Ended(void* self) {
    Runtime::Exec(self, "w_listentry_charge_button_bpw_C", "On Key Hold Ended", nullptr, 0);
}

void Call_w_listentry_charge_button_bpw_C_On_Key_Hold_Started(void* self) {
    Runtime::Exec(self, "w_listentry_charge_button_bpw_C", "On Key Hold Started", nullptr, 0);
}

void Call_w_listentry_charge_button_bpw_C_On_Mouse_Down__DelegateSignature(void* self) {
    Runtime::Exec(self, "w_listentry_charge_button_bpw_C", "On Mouse Down__DelegateSignature", nullptr, 0);
}

void Call_w_listentry_charge_button_bpw_C_On_Mouse_Up__DelegateSignature(void* self) {
    Runtime::Exec(self, "w_listentry_charge_button_bpw_C", "On Mouse Up__DelegateSignature", nullptr, 0);
}

void Call_w_listentry_charge_button_bpw_C_OnMouseHover__DelegateSignature(void* self) {
    Runtime::Exec(self, "w_listentry_charge_button_bpw_C", "OnMouseHover__DelegateSignature", nullptr, 0);
}

void Call_w_listentry_charge_button_bpw_C_RefreshButtonIcon(void* self) {
    Runtime::Exec(self, "w_listentry_charge_button_bpw_C", "RefreshButtonIcon", nullptr, 0);
}

void Call_w_listentry_charge_button_bpw_C_RefreshButtonLabel(void* self) {
    Runtime::Exec(self, "w_listentry_charge_button_bpw_C", "RefreshButtonLabel", nullptr, 0);
}

void Call_w_listentry_charge_button_bpw_C_RefreshIconVisibility(void* self) {
    Runtime::Exec(self, "w_listentry_charge_button_bpw_C", "RefreshIconVisibility", nullptr, 0);
}

void Call_w_listentry_charge_button_bpw_C_RefreshParent__DelegateSignature(void* self) {
    Runtime::Exec(self, "w_listentry_charge_button_bpw_C", "RefreshParent__DelegateSignature", nullptr, 0);
}

void Call_w_listentry_charge_button_bpw_C_Refresh_ParentWidget(void* self) {
    Runtime::Exec(self, "w_listentry_charge_button_bpw_C", "Refresh_ParentWidget", nullptr, 0);
}

void Call_w_listentry_charge_button_bpw_C_ResetButton(void* self) {
    Runtime::Exec(self, "w_listentry_charge_button_bpw_C", "ResetButton", nullptr, 0);
}

void Call_w_listentry_charge_button_bpw_C_StartCraftingButton(void* self) {
    Runtime::Exec(self, "w_listentry_charge_button_bpw_C", "StartCraftingButton", nullptr, 0);
}

void Call_w_listentry_charge_button_bpw_C_Stop_Crafting_Animation(void* self) {
    Runtime::Exec(self, "w_listentry_charge_button_bpw_C", "Stop Crafting Animation", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
