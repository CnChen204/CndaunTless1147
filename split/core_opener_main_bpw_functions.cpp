// Dauntless 1.14.7 — package core_opener_main_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "core_opener_main_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_core_opener_main_bpw_C_Audio_GetCoreInfo(void* self, struct ArchonInventoryItem* self2) {
    Params::core_opener_main_bpw_C_Audio_GetCoreInfo p{};
    p.self2 = self2;
    if (!Runtime::Exec(self, "core_opener_main_bpw_C", "Audio_GetCoreInfo", &p, (unsigned)sizeof(p))) return;
}

void Call_core_opener_main_bpw_C_CanGoToNextCore(void* self, bool& CanGo) {
    Params::core_opener_main_bpw_C_CanGoToNextCore p{};
    p.CanGo = CanGo;
    if (!Runtime::Exec(self, "core_opener_main_bpw_C", "CanGoToNextCore", &p, (unsigned)sizeof(p))) return;
    CanGo = p.CanGo;
}

void Call_core_opener_main_bpw_C_CanGoToPreviousCore(void* self, bool& CanGo) {
    Params::core_opener_main_bpw_C_CanGoToPreviousCore p{};
    p.CanGo = CanGo;
    if (!Runtime::Exec(self, "core_opener_main_bpw_C", "CanGoToPreviousCore", &p, (unsigned)sizeof(p))) return;
    CanGo = p.CanGo;
}

void Call_core_opener_main_bpw_C_CanSpendDust(void* self, bool& CanRedeem) {
    Params::core_opener_main_bpw_C_CanSpendDust p{};
    p.CanRedeem = CanRedeem;
    if (!Runtime::Exec(self, "core_opener_main_bpw_C", "CanSpendDust", &p, (unsigned)sizeof(p))) return;
    CanRedeem = p.CanRedeem;
}

void Call_core_opener_main_bpw_C_CurrentSelectedCore__DelegateSignature(void* self, struct ArchonInventoryItem* SelectedCore) {
    Params::core_opener_main_bpw_C_CurrentSelectedCore__DelegateSignature p{};
    p.SelectedCore = SelectedCore;
    if (!Runtime::Exec(self, "core_opener_main_bpw_C", "CurrentSelectedCore__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_core_opener_main_bpw_C_ExecuteUbergraph_core_opener_main_bpw(void* self, int32 EntryPoint) {
    Params::core_opener_main_bpw_C_ExecuteUbergraph_core_opener_main_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "core_opener_main_bpw_C", "ExecuteUbergraph_core_opener_main_bpw", &p, (unsigned)sizeof(p))) return;
}

void Call_core_opener_main_bpw_C_GetCurrentCore(void* self, struct ArchonInventoryItem*& CurrentCore) {
    Params::core_opener_main_bpw_C_GetCurrentCore p{};
    p.CurrentCore = CurrentCore;
    if (!Runtime::Exec(self, "core_opener_main_bpw_C", "GetCurrentCore", &p, (unsigned)sizeof(p))) return;
    CurrentCore = p.CurrentCore;
}

struct Widget* Call_core_opener_main_bpw_C_GetDefaultFocusedWidget(void* self) {
    Params::core_opener_main_bpw_C_GetDefaultFocusedWidget p{};
    if (!Runtime::Exec(self, "core_opener_main_bpw_C", "GetDefaultFocusedWidget", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FText Call_core_opener_main_bpw_C_GetText_0(void* self) {
    Params::core_opener_main_bpw_C_GetText_0 p{};
    if (!Runtime::Exec(self, "core_opener_main_bpw_C", "GetText_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

ESlateVisibility Call_core_opener_main_bpw_C_GetVisibility_GamePadHints(void* self) {
    Params::core_opener_main_bpw_C_GetVisibility_GamePadHints p{};
    if (!Runtime::Exec(self, "core_opener_main_bpw_C", "GetVisibility_GamePadHints", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSlateBrush Call_core_opener_main_bpw_C_Get_FullScreen_RarityColour_Brush_0(void* self) {
    Params::core_opener_main_bpw_C_Get_FullScreen_RarityColour_Brush_0 p{};
    if (!Runtime::Exec(self, "core_opener_main_bpw_C", "Get_FullScreen_RarityColour_Brush_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FText Call_core_opener_main_bpw_C_Get_TextBlock_55_Text_0(void* self) {
    Params::core_opener_main_bpw_C_Get_TextBlock_55_Text_0 p{};
    if (!Runtime::Exec(self, "core_opener_main_bpw_C", "Get_TextBlock_55_Text_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_core_opener_main_bpw_C_GrantChromaCore(void* self, FString GrantChromaCore) {
    Params::core_opener_main_bpw_C_GrantChromaCore p{};
    p.GrantChromaCore = GrantChromaCore;
    if (!Runtime::Exec(self, "core_opener_main_bpw_C", "GrantChromaCore", &p, (unsigned)sizeof(p))) return;
}

void Call_core_opener_main_bpw_C_HasCoresToOpen(void* self, bool& HasCores) {
    Params::core_opener_main_bpw_C_HasCoresToOpen p{};
    p.HasCores = HasCores;
    if (!Runtime::Exec(self, "core_opener_main_bpw_C", "HasCoresToOpen", &p, (unsigned)sizeof(p))) return;
    HasCores = p.HasCores;
}

void Call_core_opener_main_bpw_C_InputSwap(void* self, bool UsingGamepad) {
    Params::core_opener_main_bpw_C_InputSwap p{};
    p.UsingGamepad = UsingGamepad;
    if (!Runtime::Exec(self, "core_opener_main_bpw_C", "InputSwap", &p, (unsigned)sizeof(p))) return;
}

bool Call_core_opener_main_bpw_C_Is_Crafting_Button_Key(void* self, FKey Key) {
    Params::core_opener_main_bpw_C_Is_Crafting_Button_Key p{};
    p.Key = Key;
    if (!Runtime::Exec(self, "core_opener_main_bpw_C", "Is Crafting Button Key", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_core_opener_main_bpw_C_Is_Holding_Crafting_Key(void* self) {
    Params::core_opener_main_bpw_C_Is_Holding_Crafting_Key p{};
    if (!Runtime::Exec(self, "core_opener_main_bpw_C", "Is Holding Crafting Key", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_core_opener_main_bpw_C_IsCoreOpenRequestTimeout(void* self, bool& Timeout) {
    Params::core_opener_main_bpw_C_IsCoreOpenRequestTimeout p{};
    p.Timeout = Timeout;
    if (!Runtime::Exec(self, "core_opener_main_bpw_C", "IsCoreOpenRequestTimeout", &p, (unsigned)sizeof(p))) return;
    Timeout = p.Timeout;
}

void Call_core_opener_main_bpw_C_IsCurrentCoreBoostable(void* self, bool& IsBoostable) {
    Params::core_opener_main_bpw_C_IsCurrentCoreBoostable p{};
    p.IsBoostable = IsBoostable;
    if (!Runtime::Exec(self, "core_opener_main_bpw_C", "IsCurrentCoreBoostable", &p, (unsigned)sizeof(p))) return;
    IsBoostable = p.IsBoostable;
}

void Call_core_opener_main_bpw_C_IsRewardPanelClosed(void* self, bool& RewardOpened) {
    Params::core_opener_main_bpw_C_IsRewardPanelClosed p{};
    p.RewardOpened = RewardOpened;
    if (!Runtime::Exec(self, "core_opener_main_bpw_C", "IsRewardPanelClosed", &p, (unsigned)sizeof(p))) return;
    RewardOpened = p.RewardOpened;
}

bool Call_core_opener_main_bpw_C_MatchesLocalCore(void* self, FString InstanceID) {
    Params::core_opener_main_bpw_C_MatchesLocalCore p{};
    p.InstanceID = InstanceID;
    if (!Runtime::Exec(self, "core_opener_main_bpw_C", "MatchesLocalCore", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_core_opener_main_bpw_C_OnAnimationFinished(void* self, struct WidgetAnimation* Animation) {
    Params::core_opener_main_bpw_C_OnAnimationFinished p{};
    p.Animation = Animation;
    if (!Runtime::Exec(self, "core_opener_main_bpw_C", "OnAnimationFinished", &p, (unsigned)sizeof(p))) return;
}

void Call_core_opener_main_bpw_C_OnGetContainerDataComplete(void* self, FString InstanceID, bool DoesContainerHaveChampionBoost, TArray<FString>& PatronBoostPlayers) {
    Params::core_opener_main_bpw_C_OnGetContainerDataComplete p{};
    p.InstanceID = InstanceID;
    p.DoesContainerHaveChampionBoost = DoesContainerHaveChampionBoost;
    p.PatronBoostPlayers = PatronBoostPlayers;
    if (!Runtime::Exec(self, "core_opener_main_bpw_C", "OnGetContainerDataComplete", &p, (unsigned)sizeof(p))) return;
    PatronBoostPlayers = p.PatronBoostPlayers;
}

FEventReply Call_core_opener_main_bpw_C_OnKeyDown(void* self, FGeometry MyGeometry, FKeyEvent InKeyEvent) {
    Params::core_opener_main_bpw_C_OnKeyDown p{};
    p.MyGeometry = MyGeometry;
    p.InKeyEvent = InKeyEvent;
    if (!Runtime::Exec(self, "core_opener_main_bpw_C", "OnKeyDown", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FEventReply Call_core_opener_main_bpw_C_OnKeyUp(void* self, FGeometry MyGeometry, FKeyEvent InKeyEvent) {
    Params::core_opener_main_bpw_C_OnKeyUp p{};
    p.MyGeometry = MyGeometry;
    p.InKeyEvent = InKeyEvent;
    if (!Runtime::Exec(self, "core_opener_main_bpw_C", "OnKeyUp", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FEventReply Call_core_opener_main_bpw_C_OnPreviewKeyDown(void* self, FGeometry MyGeometry, FKeyEvent InKeyEvent) {
    Params::core_opener_main_bpw_C_OnPreviewKeyDown p{};
    p.MyGeometry = MyGeometry;
    p.InKeyEvent = InKeyEvent;
    if (!Runtime::Exec(self, "core_opener_main_bpw_C", "OnPreviewKeyDown", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_core_opener_main_bpw_C_SetupDetailsDustbarShowHide(void* self, FString ItemId) {
    Params::core_opener_main_bpw_C_SetupDetailsDustbarShowHide p{};
    p.ItemId = ItemId;
    if (!Runtime::Exec(self, "core_opener_main_bpw_C", "SetupDetailsDustbarShowHide", &p, (unsigned)sizeof(p))) return;
}

ESlateVisibility Call_core_opener_main_bpw_C_ShowHide_Details(void* self) {
    Params::core_opener_main_bpw_C_ShowHide_Details p{};
    if (!Runtime::Exec(self, "core_opener_main_bpw_C", "ShowHide_Details", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

ESlateVisibility Call_core_opener_main_bpw_C_ShowHide_DustBar(void* self) {
    Params::core_opener_main_bpw_C_ShowHide_DustBar p{};
    if (!Runtime::Exec(self, "core_opener_main_bpw_C", "ShowHide_DustBar", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_core_opener_main_bpw_C_Tick(void* self, FGeometry MyGeometry, float InDeltaTime) {
    Params::core_opener_main_bpw_C_Tick p{};
    p.MyGeometry = MyGeometry;
    p.InDeltaTime = InDeltaTime;
    if (!Runtime::Exec(self, "core_opener_main_bpw_C", "Tick", &p, (unsigned)sizeof(p))) return;
}

void Call_core_opener_main_bpw_C_UnlockedContainer(void* self, TArray<FGrantedItemNotification>& GrantedNotification) {
    Params::core_opener_main_bpw_C_UnlockedContainer p{};
    p.GrantedNotification = GrantedNotification;
    if (!Runtime::Exec(self, "core_opener_main_bpw_C", "UnlockedContainer", &p, (unsigned)sizeof(p))) return;
    GrantedNotification = p.GrantedNotification;
}

void Call_core_opener_main_bpw_C_UpdateCoreDecals__DelegateSignature(void* self, bool ShowPlayer1, bool Player1Champion, bool ShowPlayer2, bool ShowBoost3, bool ShowBoost4) {
    Params::core_opener_main_bpw_C_UpdateCoreDecals__DelegateSignature p{};
    p.ShowPlayer1 = ShowPlayer1;
    p.Player1Champion = Player1Champion;
    p.ShowPlayer2 = ShowPlayer2;
    p.ShowBoost3 = ShowBoost3;
    p.ShowBoost4 = ShowBoost4;
    if (!Runtime::Exec(self, "core_opener_main_bpw_C", "UpdateCoreDecals__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_core_opener_main_bpw_C_UpdateFXColour__DelegateSignature(void* self, FLinearColor Tint) {
    Params::core_opener_main_bpw_C_UpdateFXColour__DelegateSignature p{};
    p.Tint = Tint;
    if (!Runtime::Exec(self, "core_opener_main_bpw_C", "UpdateFXColour__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_core_opener_main_bpw_C_Update_ProgressComplete__DelegateSignature(void* self, float Percent) {
    Params::core_opener_main_bpw_C_Update_ProgressComplete__DelegateSignature p{};
    p.Percent = Percent;
    if (!Runtime::Exec(self, "core_opener_main_bpw_C", "Update_ProgressComplete__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_core_opener_main_bpw_C_BackOut(void* self) {
    Runtime::Exec(self, "core_opener_main_bpw_C", "BackOut", nullptr, 0);
}

void Call_core_opener_main_bpw_C_Camera_ResetToCoreOpener__DelegateSignature(void* self) {
    Runtime::Exec(self, "core_opener_main_bpw_C", "Camera_ResetToCoreOpener__DelegateSignature", nullptr, 0);
}

void Call_core_opener_main_bpw_C_CoreOpenTransition__DelegateSignature(void* self) {
    Runtime::Exec(self, "core_opener_main_bpw_C", "CoreOpenTransition__DelegateSignature", nullptr, 0);
}

void Call_core_opener_main_bpw_C_HasNoCores__DelegateSignature(void* self) {
    Runtime::Exec(self, "core_opener_main_bpw_C", "HasNoCores__DelegateSignature", nullptr, 0);
}

void Call_core_opener_main_bpw_C_HideRewardBitsWindow(void* self) {
    Runtime::Exec(self, "core_opener_main_bpw_C", "HideRewardBitsWindow", nullptr, 0);
}

void Call_core_opener_main_bpw_C_NextCore(void* self) {
    Runtime::Exec(self, "core_opener_main_bpw_C", "NextCore", nullptr, 0);
}

void Call_core_opener_main_bpw_C_OnMenuClosed_Camera__DelegateSignature(void* self) {
    Runtime::Exec(self, "core_opener_main_bpw_C", "OnMenuClosed_Camera__DelegateSignature", nullptr, 0);
}

void Call_core_opener_main_bpw_C_OpenAllBits(void* self) {
    Runtime::Exec(self, "core_opener_main_bpw_C", "OpenAllBits", nullptr, 0);
}

void Call_core_opener_main_bpw_C_OpenedAllRewards(void* self) {
    Runtime::Exec(self, "core_opener_main_bpw_C", "OpenedAllRewards", nullptr, 0);
}

void Call_core_opener_main_bpw_C_PrevCore(void* self) {
    Runtime::Exec(self, "core_opener_main_bpw_C", "PrevCore", nullptr, 0);
}

void Call_core_opener_main_bpw_C_RemovePersistantCore__DelegateSignature(void* self) {
    Runtime::Exec(self, "core_opener_main_bpw_C", "RemovePersistantCore__DelegateSignature", nullptr, 0);
}

void Call_core_opener_main_bpw_C_ResetCoreAfterOpening(void* self) {
    Runtime::Exec(self, "core_opener_main_bpw_C", "ResetCoreAfterOpening", nullptr, 0);
}

void Call_core_opener_main_bpw_C_ResetCoreContainer(void* self) {
    Runtime::Exec(self, "core_opener_main_bpw_C", "ResetCoreContainer", nullptr, 0);
}

void Call_core_opener_main_bpw_C_SetCurrentCoreDetails(void* self) {
    Runtime::Exec(self, "core_opener_main_bpw_C", "SetCurrentCoreDetails", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
