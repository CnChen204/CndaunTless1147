// Dauntless 1.14.7 — package core_opener_rewards_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "core_opener_rewards_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_core_opener_rewards_bpw_C_Add_New_CORE_ITEM(void* self, FGrantedItemNotification GrantedItem, int32 ArrayIndex) {
    Params::core_opener_rewards_bpw_C_Add_New_CORE_ITEM p{};
    p.GrantedItem = GrantedItem;
    p.ArrayIndex = ArrayIndex;
    if (!Runtime::Exec(self, "core_opener_rewards_bpw_C", "Add New CORE ITEM", &p, (unsigned)sizeof(p))) return;
}

void Call_core_opener_rewards_bpw_C_CoreItem_Clicked(void* self, FString ItemId) {
    Params::core_opener_rewards_bpw_C_CoreItem_Clicked p{};
    p.ItemId = ItemId;
    if (!Runtime::Exec(self, "core_opener_rewards_bpw_C", "CoreItem_Clicked", &p, (unsigned)sizeof(p))) return;
}

void Call_core_opener_rewards_bpw_C_ExecuteUbergraph_core_opener_rewards_bpw(void* self, int32 EntryPoint) {
    Params::core_opener_rewards_bpw_C_ExecuteUbergraph_core_opener_rewards_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "core_opener_rewards_bpw_C", "ExecuteUbergraph_core_opener_rewards_bpw", &p, (unsigned)sizeof(p))) return;
}

void Call_core_opener_rewards_bpw_C_Find_Empty_Slot(void* self, bool& Slot_Found, int32& Empty_Slot_ID) {
    Params::core_opener_rewards_bpw_C_Find_Empty_Slot p{};
    p.Slot_Found = Slot_Found;
    p.Empty_Slot_ID = Empty_Slot_ID;
    if (!Runtime::Exec(self, "core_opener_rewards_bpw_C", "Find Empty Slot", &p, (unsigned)sizeof(p))) return;
    Slot_Found = p.Slot_Found;
    Empty_Slot_ID = p.Empty_Slot_ID;
}

FText Call_core_opener_rewards_bpw_C_GetText_0(void* self) {
    Params::core_opener_rewards_bpw_C_GetText_0 p{};
    if (!Runtime::Exec(self, "core_opener_rewards_bpw_C", "GetText_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FText Call_core_opener_rewards_bpw_C_Get_TextBlock_264_Text_0(void* self) {
    Params::core_opener_rewards_bpw_C_Get_TextBlock_264_Text_0 p{};
    if (!Runtime::Exec(self, "core_opener_rewards_bpw_C", "Get_TextBlock_264_Text_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

ESlateVisibility Call_core_opener_rewards_bpw_C_Get_w_BU_Close_Visibility_0(void* self) {
    Params::core_opener_rewards_bpw_C_Get_w_BU_Close_Visibility_0 p{};
    if (!Runtime::Exec(self, "core_opener_rewards_bpw_C", "Get_w_BU_Close_Visibility_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_core_opener_rewards_bpw_C_Get_w_BU_Close_bIsEnabled_0(void* self) {
    Params::core_opener_rewards_bpw_C_Get_w_BU_Close_bIsEnabled_0 p{};
    if (!Runtime::Exec(self, "core_opener_rewards_bpw_C", "Get_w_BU_Close_bIsEnabled_0", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

FLinearColor Call_core_opener_rewards_bpw_C_Get_w_BU_OpenAll_ColorAndOpacity_0(void* self) {
    Params::core_opener_rewards_bpw_C_Get_w_BU_OpenAll_ColorAndOpacity_0 p{};
    if (!Runtime::Exec(self, "core_opener_rewards_bpw_C", "Get_w_BU_OpenAll_ColorAndOpacity_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

ESlateVisibility Call_core_opener_rewards_bpw_C_Get_w_BU_OpenAll_Visibility_0(void* self) {
    Params::core_opener_rewards_bpw_C_Get_w_BU_OpenAll_Visibility_0 p{};
    if (!Runtime::Exec(self, "core_opener_rewards_bpw_C", "Get_w_BU_OpenAll_Visibility_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_core_opener_rewards_bpw_C_IsRewardPanelClosing(void* self, bool& IsClosing) {
    Params::core_opener_rewards_bpw_C_IsRewardPanelClosing p{};
    p.IsClosing = IsClosing;
    if (!Runtime::Exec(self, "core_opener_rewards_bpw_C", "IsRewardPanelClosing", &p, (unsigned)sizeof(p))) return;
    IsClosing = p.IsClosing;
}

void Call_core_opener_rewards_bpw_C_OnAnimationFinished(void* self, struct WidgetAnimation* Animation) {
    Params::core_opener_rewards_bpw_C_OnAnimationFinished p{};
    p.Animation = Animation;
    if (!Runtime::Exec(self, "core_opener_rewards_bpw_C", "OnAnimationFinished", &p, (unsigned)sizeof(p))) return;
}

void Call_core_opener_rewards_bpw_C_OnContainerUnlocked(void* self, TArray<FGrantedItemNotification>& Items) {
    Params::core_opener_rewards_bpw_C_OnContainerUnlocked p{};
    p.Items = Items;
    if (!Runtime::Exec(self, "core_opener_rewards_bpw_C", "OnContainerUnlocked", &p, (unsigned)sizeof(p))) return;
    Items = p.Items;
}

void Call_core_opener_rewards_bpw_C_OpenBit(void* self, int32 InputPin) {
    Params::core_opener_rewards_bpw_C_OpenBit p{};
    p.InputPin = InputPin;
    if (!Runtime::Exec(self, "core_opener_rewards_bpw_C", "OpenBit", &p, (unsigned)sizeof(p))) return;
}

void Call_core_opener_rewards_bpw_C_Set_Stage(void* self, int32 Selection) {
    Params::core_opener_rewards_bpw_C_Set_Stage p{};
    p.Selection = Selection;
    if (!Runtime::Exec(self, "core_opener_rewards_bpw_C", "Set Stage", &p, (unsigned)sizeof(p))) return;
}

void Call_core_opener_rewards_bpw_C_Tick(void* self, FGeometry MyGeometry, float InDeltaTime) {
    Params::core_opener_rewards_bpw_C_Tick p{};
    p.MyGeometry = MyGeometry;
    p.InDeltaTime = InDeltaTime;
    if (!Runtime::Exec(self, "core_opener_rewards_bpw_C", "Tick", &p, (unsigned)sizeof(p))) return;
}

void Call_core_opener_rewards_bpw_C_ClearSlots(void* self) {
    Runtime::Exec(self, "core_opener_rewards_bpw_C", "ClearSlots", nullptr, 0);
}

void Call_core_opener_rewards_bpw_C_CloseRewardWindow__DelegateSignature(void* self) {
    Runtime::Exec(self, "core_opener_rewards_bpw_C", "CloseRewardWindow__DelegateSignature", nullptr, 0);
}

void Call_core_opener_rewards_bpw_C_CloseRewardsUI(void* self) {
    Runtime::Exec(self, "core_opener_rewards_bpw_C", "CloseRewardsUI", nullptr, 0);
}

void Call_core_opener_rewards_bpw_C_OpenAll(void* self) {
    Runtime::Exec(self, "core_opener_rewards_bpw_C", "OpenAll", nullptr, 0);
}

void Call_core_opener_rewards_bpw_C_OpenedAll__DelegateSignature(void* self) {
    Runtime::Exec(self, "core_opener_rewards_bpw_C", "OpenedAll__DelegateSignature", nullptr, 0);
}

void Call_core_opener_rewards_bpw_C_PlayButtonIntroAnim(void* self) {
    Runtime::Exec(self, "core_opener_rewards_bpw_C", "PlayButtonIntroAnim", nullptr, 0);
}

void Call_core_opener_rewards_bpw_C_SetFocusOnBit(void* self) {
    Runtime::Exec(self, "core_opener_rewards_bpw_C", "SetFocusOnBit", nullptr, 0);
}

void Call_core_opener_rewards_bpw_C_UpdateChromaDustBar__DelegateSignature(void* self) {
    Runtime::Exec(self, "core_opener_rewards_bpw_C", "UpdateChromaDustBar__DelegateSignature", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
