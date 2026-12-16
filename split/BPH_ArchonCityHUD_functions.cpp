// Dauntless 1.14.7 — package BPH_ArchonCityHUD 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "BPH_ArchonCityHUD_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_BPH_ArchonCityHUD_C_AddTutorialPopup(void* self, struct Widget* Tutorial) {
    Params::BPH_ArchonCityHUD_C_AddTutorialPopup p{};
    p.Tutorial = Tutorial;
    if (!Runtime::Exec(self, "BPH_ArchonCityHUD_C", "AddTutorialPopup", &p, (unsigned)sizeof(p))) return;
}

void Call_BPH_ArchonCityHUD_C_ClientOnStoreQueryResult_Event(void* self, bool Success, FString Message, TArray<FOnlineStorePhoenixOffer>& OnlineStoreOffers) {
    Params::BPH_ArchonCityHUD_C_ClientOnStoreQueryResult_Event p{};
    p.Success = Success;
    p.Message = Message;
    p.OnlineStoreOffers = OnlineStoreOffers;
    if (!Runtime::Exec(self, "BPH_ArchonCityHUD_C", "ClientOnStoreQueryResult_Event", &p, (unsigned)sizeof(p))) return;
    OnlineStoreOffers = p.OnlineStoreOffers;
}

void Call_BPH_ArchonCityHUD_C_ExecuteUbergraph_BPH_ArchonCityHUD(void* self, int32 EntryPoint) {
    Params::BPH_ArchonCityHUD_C_ExecuteUbergraph_BPH_ArchonCityHUD p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "BPH_ArchonCityHUD_C", "ExecuteUbergraph_BPH_ArchonCityHUD", &p, (unsigned)sizeof(p))) return;
}

FJsonBPValue Call_BPH_ArchonCityHUD_C_GetCurrentHuntingPassProgressJSON(void* self) {
    Params::BPH_ArchonCityHUD_C_GetCurrentHuntingPassProgressJSON p{};
    if (!Runtime::Exec(self, "BPH_ArchonCityHUD_C", "GetCurrentHuntingPassProgressJSON", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_BPH_ArchonCityHUD_C_Handle_Command(void* self, FString Command) {
    Params::BPH_ArchonCityHUD_C_Handle_Command p{};
    p.Command = Command;
    if (!Runtime::Exec(self, "BPH_ArchonCityHUD_C", "Handle Command", &p, (unsigned)sizeof(p))) return;
}

void Call_BPH_ArchonCityHUD_C_OnExchangeSlotInfoReceived(void* self, TArray<FCellExchangeSlotInfo>& Slots) {
    Params::BPH_ArchonCityHUD_C_OnExchangeSlotInfoReceived p{};
    p.Slots = Slots;
    if (!Runtime::Exec(self, "BPH_ArchonCityHUD_C", "OnExchangeSlotInfoReceived", &p, (unsigned)sizeof(p))) return;
    Slots = p.Slots;
}

void Call_BPH_ArchonCityHUD_C_OnPartyInviteResponse(void* self, EArchonPartyRequestResult RequestResult, FUniqueNetIdRepl& ReceiverId, FString ReceiverDisplayName) {
    Params::BPH_ArchonCityHUD_C_OnPartyInviteResponse p{};
    p.RequestResult = RequestResult;
    p.ReceiverId = ReceiverId;
    p.ReceiverDisplayName = ReceiverDisplayName;
    if (!Runtime::Exec(self, "BPH_ArchonCityHUD_C", "OnPartyInviteResponse", &p, (unsigned)sizeof(p))) return;
    ReceiverId = p.ReceiverId;
}

void Call_BPH_ArchonCityHUD_C_OpenStore(void* self, bool ShouldReturnToGameplay, FString Path, FString Source, FString SourceItem, FString PlatinumAmount) {
    Params::BPH_ArchonCityHUD_C_OpenStore p{};
    p.ShouldReturnToGameplay = ShouldReturnToGameplay;
    p.Path = Path;
    p.Source = Source;
    p.SourceItem = SourceItem;
    p.PlatinumAmount = PlatinumAmount;
    if (!Runtime::Exec(self, "BPH_ArchonCityHUD_C", "OpenStore", &p, (unsigned)sizeof(p))) return;
}

void Call_BPH_ArchonCityHUD_C_ReceiveDrawHUD(void* self, int32 SizeX, int32 SizeY) {
    Params::BPH_ArchonCityHUD_C_ReceiveDrawHUD p{};
    p.SizeX = SizeX;
    p.SizeY = SizeY;
    if (!Runtime::Exec(self, "BPH_ArchonCityHUD_C", "ReceiveDrawHUD", &p, (unsigned)sizeof(p))) return;
}

void Call_BPH_ArchonCityHUD_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::BPH_ArchonCityHUD_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "BPH_ArchonCityHUD_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_BPH_ArchonCityHUD_C_Return_to_Game(void* self, TEnumAsByte<EEui_character_screen_mode> Previous_Screen) {
    Params::BPH_ArchonCityHUD_C_Return_to_Game p{};
    p.Previous_Screen = Previous_Screen;
    if (!Runtime::Exec(self, "BPH_ArchonCityHUD_C", "Return to Game", &p, (unsigned)sizeof(p))) return;
}

void Call_BPH_ArchonCityHUD_C_SKUOfferReceived(void* self, bool bSuccess, FOnlineStorePhoenixOffer Offer, FString Context) {
    Params::BPH_ArchonCityHUD_C_SKUOfferReceived p{};
    p.bSuccess = bSuccess;
    p.Offer = Offer;
    p.Context = Context;
    if (!Runtime::Exec(self, "BPH_ArchonCityHUD_C", "SKUOfferReceived", &p, (unsigned)sizeof(p))) return;
}

void Call_BPH_ArchonCityHUD_C_SendStoreTelemetry(void* self, FString Source, FString SourceItem, FString PlatAmount) {
    Params::BPH_ArchonCityHUD_C_SendStoreTelemetry p{};
    p.Source = Source;
    p.SourceItem = SourceItem;
    p.PlatAmount = PlatAmount;
    if (!Runtime::Exec(self, "BPH_ArchonCityHUD_C", "SendStoreTelemetry", &p, (unsigned)sizeof(p))) return;
}

void Call_BPH_ArchonCityHUD_C_Show_HUD(void* self, bool Game_Input) {
    Params::BPH_ArchonCityHUD_C_Show_HUD p{};
    p.Game_Input = Game_Input;
    if (!Runtime::Exec(self, "BPH_ArchonCityHUD_C", "Show HUD", &p, (unsigned)sizeof(p))) return;
}

void Call_BPH_ArchonCityHUD_C_Show_Store(void* self, FString Path, FString Source, bool ReturntoGameplay_OnClose, FString SourceItem, FString PlatAmount) {
    Params::BPH_ArchonCityHUD_C_Show_Store p{};
    p.Path = Path;
    p.Source = Source;
    p.ReturntoGameplay_OnClose = ReturntoGameplay_OnClose;
    p.SourceItem = SourceItem;
    p.PlatAmount = PlatAmount;
    if (!Runtime::Exec(self, "BPH_ArchonCityHUD_C", "Show Store", &p, (unsigned)sizeof(p))) return;
}

void Call_BPH_ArchonCityHUD_C_EscapeMenuClosed_1(void* self) {
    Runtime::Exec(self, "BPH_ArchonCityHUD_C", "EscapeMenuClosed_1", nullptr, 0);
}

void Call_BPH_ArchonCityHUD_C_Hide_Mission_Timer(void* self) {
    Runtime::Exec(self, "BPH_ArchonCityHUD_C", "Hide Mission Timer", nullptr, 0);
}

void Call_BPH_ArchonCityHUD_C_Player_HUD_Ready(void* self) {
    Runtime::Exec(self, "BPH_ArchonCityHUD_C", "Player HUD Ready", nullptr, 0);
}

void Call_BPH_ArchonCityHUD_C_QuestTrackerNext(void* self) {
    Runtime::Exec(self, "BPH_ArchonCityHUD_C", "QuestTrackerNext", nullptr, 0);
}

void Call_BPH_ArchonCityHUD_C_QuestTrackerPrevious(void* self) {
    Runtime::Exec(self, "BPH_ArchonCityHUD_C", "QuestTrackerPrevious", nullptr, 0);
}

void Call_BPH_ArchonCityHUD_C_Refresh_HUD_Widget_Visibility(void* self) {
    Runtime::Exec(self, "BPH_ArchonCityHUD_C", "Refresh HUD Widget Visibility", nullptr, 0);
}

void Call_BPH_ArchonCityHUD_C_RefreshHuntPassVendorQuestState(void* self) {
    Runtime::Exec(self, "BPH_ArchonCityHUD_C", "RefreshHuntPassVendorQuestState", nullptr, 0);
}

void Call_BPH_ArchonCityHUD_C_Register_Exchange_Notifications(void* self) {
    Runtime::Exec(self, "BPH_ArchonCityHUD_C", "Register Exchange Notifications", nullptr, 0);
}

void Call_BPH_ArchonCityHUD_C_Register_Party_Notifications(void* self) {
    Runtime::Exec(self, "BPH_ArchonCityHUD_C", "Register Party Notifications", nullptr, 0);
}

void Call_BPH_ArchonCityHUD_C_ReturnFocustoMenu__DelegateSignature(void* self) {
    Runtime::Exec(self, "BPH_ArchonCityHUD_C", "ReturnFocustoMenu__DelegateSignature", nullptr, 0);
}

void Call_BPH_ArchonCityHUD_C_Show_Mission_Timer(void* self) {
    Runtime::Exec(self, "BPH_ArchonCityHUD_C", "Show Mission Timer", nullptr, 0);
}

void Call_BPH_ArchonCityHUD_C_UpdatePlayerHUDDetails(void* self) {
    Runtime::Exec(self, "BPH_ArchonCityHUD_C", "UpdatePlayerHUDDetails", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
