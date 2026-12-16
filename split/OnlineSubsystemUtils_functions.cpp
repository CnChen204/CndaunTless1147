// Dauntless 1.14.7 — package OnlineSubsystemUtils 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "OnlineSubsystemUtils_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_AchievementBlueprintLibrary_GetCachedAchievementDescription(void* self, struct Object* WorldContextObject, struct PlayerController* PlayerController, FName AchievementID, bool& bFoundID, FText& Title, FText& LockedDescription, FText& UnlockedDescription, bool& bHidden) {
    Params::AchievementBlueprintLibrary_GetCachedAchievementDescription p{};
    p.WorldContextObject = WorldContextObject;
    p.PlayerController_ = PlayerController;
    p.AchievementID = AchievementID;
    p.bFoundID = bFoundID;
    p.Title = Title;
    p.LockedDescription = LockedDescription;
    p.UnlockedDescription = UnlockedDescription;
    p.bHidden = bHidden;
    if (!Runtime::Exec(self, "AchievementBlueprintLibrary", "GetCachedAchievementDescription", &p, (unsigned)sizeof(p))) return;
    bFoundID = p.bFoundID;
    Title = p.Title;
    LockedDescription = p.LockedDescription;
    UnlockedDescription = p.UnlockedDescription;
    bHidden = p.bHidden;
}

void Call_AchievementBlueprintLibrary_GetCachedAchievementProgress(void* self, struct Object* WorldContextObject, struct PlayerController* PlayerController, FName AchievementID, bool& bFoundID, float& Progress) {
    Params::AchievementBlueprintLibrary_GetCachedAchievementProgress p{};
    p.WorldContextObject = WorldContextObject;
    p.PlayerController_ = PlayerController;
    p.AchievementID = AchievementID;
    p.bFoundID = bFoundID;
    p.Progress = Progress;
    if (!Runtime::Exec(self, "AchievementBlueprintLibrary", "GetCachedAchievementProgress", &p, (unsigned)sizeof(p))) return;
    bFoundID = p.bFoundID;
    Progress = p.Progress;
}

struct AchievementQueryCallbackProxy* Call_AchievementQueryCallbackProxy_CacheAchievementDescriptions(void* self, struct Object* WorldContextObject, struct PlayerController* PlayerController) {
    Params::AchievementQueryCallbackProxy_CacheAchievementDescriptions p{};
    p.WorldContextObject = WorldContextObject;
    p.PlayerController_ = PlayerController;
    if (!Runtime::Exec(self, "AchievementQueryCallbackProxy", "CacheAchievementDescriptions", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct AchievementQueryCallbackProxy* Call_AchievementQueryCallbackProxy_CacheAchievements(void* self, struct Object* WorldContextObject, struct PlayerController* PlayerController) {
    Params::AchievementQueryCallbackProxy_CacheAchievements p{};
    p.WorldContextObject = WorldContextObject;
    p.PlayerController_ = PlayerController;
    if (!Runtime::Exec(self, "AchievementQueryCallbackProxy", "CacheAchievements", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct AchievementWriteCallbackProxy* Call_AchievementWriteCallbackProxy_WriteAchievementProgress(void* self, struct Object* WorldContextObject, struct PlayerController* PlayerController, FName AchievementName, float Progress, int32 UserTag) {
    Params::AchievementWriteCallbackProxy_WriteAchievementProgress p{};
    p.WorldContextObject = WorldContextObject;
    p.PlayerController_ = PlayerController;
    p.AchievementName = AchievementName;
    p.Progress = Progress;
    p.UserTag = UserTag;
    if (!Runtime::Exec(self, "AchievementWriteCallbackProxy", "WriteAchievementProgress", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct ConnectionCallbackProxy* Call_ConnectionCallbackProxy_ConnectToService(void* self, struct Object* WorldContextObject, struct PlayerController* PlayerController) {
    Params::ConnectionCallbackProxy_ConnectToService p{};
    p.WorldContextObject = WorldContextObject;
    p.PlayerController_ = PlayerController;
    if (!Runtime::Exec(self, "ConnectionCallbackProxy", "ConnectToService", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct CreateSessionCallbackProxy* Call_CreateSessionCallbackProxy_CreateSession(void* self, struct Object* WorldContextObject, struct PlayerController* PlayerController, int32 PublicConnections, bool bUseLAN) {
    Params::CreateSessionCallbackProxy_CreateSession p{};
    p.WorldContextObject = WorldContextObject;
    p.PlayerController_ = PlayerController;
    p.PublicConnections = PublicConnections;
    p.bUseLAN = bUseLAN;
    if (!Runtime::Exec(self, "CreateSessionCallbackProxy", "CreateSession", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct DestroySessionCallbackProxy* Call_DestroySessionCallbackProxy_DestroySession(void* self, struct Object* WorldContextObject, struct PlayerController* PlayerController) {
    Params::DestroySessionCallbackProxy_DestroySession p{};
    p.WorldContextObject = WorldContextObject;
    p.PlayerController_ = PlayerController;
    if (!Runtime::Exec(self, "DestroySessionCallbackProxy", "DestroySession", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct EndMatchCallbackProxy* Call_EndMatchCallbackProxy_EndMatch(void* self, struct Object* WorldContextObject, struct PlayerController* PlayerController, TScriptInterface<IInterface> MatchActor, FString MatchID, TEnumAsByte<EMPMatchOutcome> LocalPlayerOutcome, TEnumAsByte<EMPMatchOutcome> OtherPlayersOutcome) {
    Params::EndMatchCallbackProxy_EndMatch p{};
    p.WorldContextObject = WorldContextObject;
    p.PlayerController_ = PlayerController;
    p.MatchActor = MatchActor;
    p.MatchID = MatchID;
    p.LocalPlayerOutcome = LocalPlayerOutcome;
    p.OtherPlayersOutcome = OtherPlayersOutcome;
    if (!Runtime::Exec(self, "EndMatchCallbackProxy", "EndMatch", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct EndTurnCallbackProxy* Call_EndTurnCallbackProxy_EndTurn(void* self, struct Object* WorldContextObject, struct PlayerController* PlayerController, FString MatchID, TScriptInterface<IInterface> TurnBasedMatchInterface) {
    Params::EndTurnCallbackProxy_EndTurn p{};
    p.WorldContextObject = WorldContextObject;
    p.PlayerController_ = PlayerController;
    p.MatchID = MatchID;
    p.TurnBasedMatchInterface = TurnBasedMatchInterface;
    if (!Runtime::Exec(self, "EndTurnCallbackProxy", "EndTurn", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct FindSessionsCallbackProxy* Call_FindSessionsCallbackProxy_FindSessions(void* self, struct Object* WorldContextObject, struct PlayerController* PlayerController, int32 MaxResults, bool bUseLAN) {
    Params::FindSessionsCallbackProxy_FindSessions p{};
    p.WorldContextObject = WorldContextObject;
    p.PlayerController_ = PlayerController;
    p.MaxResults = MaxResults;
    p.bUseLAN = bUseLAN;
    if (!Runtime::Exec(self, "FindSessionsCallbackProxy", "FindSessions", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

int32 Call_FindSessionsCallbackProxy_GetCurrentPlayers(void* self, FBlueprintSessionResult& Result) {
    Params::FindSessionsCallbackProxy_GetCurrentPlayers p{};
    p.Result = Result;
    if (!Runtime::Exec(self, "FindSessionsCallbackProxy", "GetCurrentPlayers", &p, (unsigned)sizeof(p))) return {};
    Result = p.Result;
    return p.ReturnValue;
}

int32 Call_FindSessionsCallbackProxy_GetMaxPlayers(void* self, FBlueprintSessionResult& Result) {
    Params::FindSessionsCallbackProxy_GetMaxPlayers p{};
    p.Result = Result;
    if (!Runtime::Exec(self, "FindSessionsCallbackProxy", "GetMaxPlayers", &p, (unsigned)sizeof(p))) return {};
    Result = p.Result;
    return p.ReturnValue;
}

int32 Call_FindSessionsCallbackProxy_GetPingInMs(void* self, FBlueprintSessionResult& Result) {
    Params::FindSessionsCallbackProxy_GetPingInMs p{};
    p.Result = Result;
    if (!Runtime::Exec(self, "FindSessionsCallbackProxy", "GetPingInMs", &p, (unsigned)sizeof(p))) return {};
    Result = p.Result;
    return p.ReturnValue;
}

FString Call_FindSessionsCallbackProxy_GetServerName(void* self, FBlueprintSessionResult& Result) {
    Params::FindSessionsCallbackProxy_GetServerName p{};
    p.Result = Result;
    if (!Runtime::Exec(self, "FindSessionsCallbackProxy", "GetServerName", &p, (unsigned)sizeof(p))) return {};
    Result = p.Result;
    return p.ReturnValue;
}

struct FindTurnBasedMatchCallbackProxy* Call_FindTurnBasedMatchCallbackProxy_FindTurnBasedMatch(void* self, struct Object* WorldContextObject, struct PlayerController* PlayerController, TScriptInterface<IInterface> MatchActor, int32 MinPlayers, int32 MaxPlayers, int32 PlayerGroup, bool ShowExistingMatches) {
    Params::FindTurnBasedMatchCallbackProxy_FindTurnBasedMatch p{};
    p.WorldContextObject = WorldContextObject;
    p.PlayerController_ = PlayerController;
    p.MatchActor = MatchActor;
    p.MinPlayers = MinPlayers;
    p.MaxPlayers = MaxPlayers;
    p.PlayerGroup = PlayerGroup;
    p.ShowExistingMatches = ShowExistingMatches;
    if (!Runtime::Exec(self, "FindTurnBasedMatchCallbackProxy", "FindTurnBasedMatch", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct InAppPurchaseCallbackProxy* Call_InAppPurchaseCallbackProxy_CreateProxyObjectForInAppPurchase(void* self, struct PlayerController* PlayerController, FInAppPurchaseProductRequest& ProductRequest) {
    Params::InAppPurchaseCallbackProxy_CreateProxyObjectForInAppPurchase p{};
    p.PlayerController_ = PlayerController;
    p.ProductRequest = ProductRequest;
    if (!Runtime::Exec(self, "InAppPurchaseCallbackProxy", "CreateProxyObjectForInAppPurchase", &p, (unsigned)sizeof(p))) return nullptr;
    ProductRequest = p.ProductRequest;
    return p.ReturnValue;
}

struct InAppPurchaseCallbackProxy2* Call_InAppPurchaseCallbackProxy2_CreateProxyObjectForInAppPurchase(void* self, struct PlayerController* PlayerController, FInAppPurchaseProductRequest2& ProductRequest) {
    Params::InAppPurchaseCallbackProxy2_CreateProxyObjectForInAppPurchase p{};
    p.PlayerController_ = PlayerController;
    p.ProductRequest = ProductRequest;
    if (!Runtime::Exec(self, "InAppPurchaseCallbackProxy2", "CreateProxyObjectForInAppPurchase", &p, (unsigned)sizeof(p))) return nullptr;
    ProductRequest = p.ProductRequest;
    return p.ReturnValue;
}

struct InAppPurchaseCallbackProxy2* Call_InAppPurchaseCallbackProxy2_CreateProxyObjectForInAppPurchaseQueryOwned(void* self, struct PlayerController* PlayerController) {
    Params::InAppPurchaseCallbackProxy2_CreateProxyObjectForInAppPurchaseQueryOwned p{};
    p.PlayerController_ = PlayerController;
    if (!Runtime::Exec(self, "InAppPurchaseCallbackProxy2", "CreateProxyObjectForInAppPurchaseQueryOwned", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct InAppPurchaseCallbackProxy2* Call_InAppPurchaseCallbackProxy2_CreateProxyObjectForInAppPurchaseUnprocessedPurchases(void* self, struct PlayerController* PlayerController) {
    Params::InAppPurchaseCallbackProxy2_CreateProxyObjectForInAppPurchaseUnprocessedPurchases p{};
    p.PlayerController_ = PlayerController;
    if (!Runtime::Exec(self, "InAppPurchaseCallbackProxy2", "CreateProxyObjectForInAppPurchaseUnprocessedPurchases", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct InAppPurchaseQueryCallbackProxy* Call_InAppPurchaseQueryCallbackProxy_CreateProxyObjectForInAppPurchaseQuery(void* self, struct PlayerController* PlayerController, TArray<FString>& ProductIdentifiers) {
    Params::InAppPurchaseQueryCallbackProxy_CreateProxyObjectForInAppPurchaseQuery p{};
    p.PlayerController_ = PlayerController;
    p.ProductIdentifiers = ProductIdentifiers;
    if (!Runtime::Exec(self, "InAppPurchaseQueryCallbackProxy", "CreateProxyObjectForInAppPurchaseQuery", &p, (unsigned)sizeof(p))) return nullptr;
    ProductIdentifiers = p.ProductIdentifiers;
    return p.ReturnValue;
}

struct InAppPurchaseQueryCallbackProxy2* Call_InAppPurchaseQueryCallbackProxy2_CreateProxyObjectForInAppPurchaseQuery(void* self, struct PlayerController* PlayerController, TArray<FString>& ProductIdentifiers) {
    Params::InAppPurchaseQueryCallbackProxy2_CreateProxyObjectForInAppPurchaseQuery p{};
    p.PlayerController_ = PlayerController;
    p.ProductIdentifiers = ProductIdentifiers;
    if (!Runtime::Exec(self, "InAppPurchaseQueryCallbackProxy2", "CreateProxyObjectForInAppPurchaseQuery", &p, (unsigned)sizeof(p))) return nullptr;
    ProductIdentifiers = p.ProductIdentifiers;
    return p.ReturnValue;
}

struct InAppPurchaseRestoreCallbackProxy* Call_InAppPurchaseRestoreCallbackProxy_CreateProxyObjectForInAppPurchaseRestore(void* self, TArray<FInAppPurchaseProductRequest>& ConsumableProductFlags, struct PlayerController* PlayerController) {
    Params::InAppPurchaseRestoreCallbackProxy_CreateProxyObjectForInAppPurchaseRestore p{};
    p.ConsumableProductFlags = ConsumableProductFlags;
    p.PlayerController_ = PlayerController;
    if (!Runtime::Exec(self, "InAppPurchaseRestoreCallbackProxy", "CreateProxyObjectForInAppPurchaseRestore", &p, (unsigned)sizeof(p))) return nullptr;
    ConsumableProductFlags = p.ConsumableProductFlags;
    return p.ReturnValue;
}

struct InAppPurchaseRestoreCallbackProxy2* Call_InAppPurchaseRestoreCallbackProxy2_CreateProxyObjectForInAppPurchaseRestore(void* self, TArray<FInAppPurchaseProductRequest2>& ConsumableProductFlags, struct PlayerController* PlayerController) {
    Params::InAppPurchaseRestoreCallbackProxy2_CreateProxyObjectForInAppPurchaseRestore p{};
    p.ConsumableProductFlags = ConsumableProductFlags;
    p.PlayerController_ = PlayerController;
    if (!Runtime::Exec(self, "InAppPurchaseRestoreCallbackProxy2", "CreateProxyObjectForInAppPurchaseRestore", &p, (unsigned)sizeof(p))) return nullptr;
    ConsumableProductFlags = p.ConsumableProductFlags;
    return p.ReturnValue;
}

struct JoinSessionCallbackProxy* Call_JoinSessionCallbackProxy_JoinSession(void* self, struct Object* WorldContextObject, struct PlayerController* PlayerController, FBlueprintSessionResult& SearchResult) {
    Params::JoinSessionCallbackProxy_JoinSession p{};
    p.WorldContextObject = WorldContextObject;
    p.PlayerController_ = PlayerController;
    p.SearchResult = SearchResult;
    if (!Runtime::Exec(self, "JoinSessionCallbackProxy", "JoinSession", &p, (unsigned)sizeof(p))) return nullptr;
    SearchResult = p.SearchResult;
    return p.ReturnValue;
}

bool Call_LeaderboardBlueprintLibrary_WriteLeaderboardInteger(void* self, struct PlayerController* PlayerController, FName StatName, int32 StatValue) {
    Params::LeaderboardBlueprintLibrary_WriteLeaderboardInteger p{};
    p.PlayerController_ = PlayerController;
    p.StatName = StatName;
    p.StatValue = StatValue;
    if (!Runtime::Exec(self, "LeaderboardBlueprintLibrary", "WriteLeaderboardInteger", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

struct LeaderboardFlushCallbackProxy* Call_LeaderboardFlushCallbackProxy_CreateProxyObjectForFlush(void* self, struct PlayerController* PlayerController, FName SessionName) {
    Params::LeaderboardFlushCallbackProxy_CreateProxyObjectForFlush p{};
    p.PlayerController_ = PlayerController;
    p.SessionName = SessionName;
    if (!Runtime::Exec(self, "LeaderboardFlushCallbackProxy", "CreateProxyObjectForFlush", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct LeaderboardQueryCallbackProxy* Call_LeaderboardQueryCallbackProxy_CreateProxyObjectForIntQuery(void* self, struct PlayerController* PlayerController, FName StatName) {
    Params::LeaderboardQueryCallbackProxy_CreateProxyObjectForIntQuery p{};
    p.PlayerController_ = PlayerController;
    p.StatName = StatName;
    if (!Runtime::Exec(self, "LeaderboardQueryCallbackProxy", "CreateProxyObjectForIntQuery", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct LogoutCallbackProxy* Call_LogoutCallbackProxy_Logout(void* self, struct Object* WorldContextObject, struct PlayerController* PlayerController) {
    Params::LogoutCallbackProxy_Logout p{};
    p.WorldContextObject = WorldContextObject;
    p.PlayerController_ = PlayerController;
    if (!Runtime::Exec(self, "LogoutCallbackProxy", "Logout", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_PartyBeaconClient_ClientCancelReservationResponse(void* self, TEnumAsByte<EPartyReservationResult> ReservationResponse) {
    Params::PartyBeaconClient_ClientCancelReservationResponse p{};
    p.ReservationResponse = ReservationResponse;
    if (!Runtime::Exec(self, "PartyBeaconClient", "ClientCancelReservationResponse", &p, (unsigned)sizeof(p))) return;
}

void Call_PartyBeaconClient_ClientReservationResponse(void* self, TEnumAsByte<EPartyReservationResult> ReservationResponse) {
    Params::PartyBeaconClient_ClientReservationResponse p{};
    p.ReservationResponse = ReservationResponse;
    if (!Runtime::Exec(self, "PartyBeaconClient", "ClientReservationResponse", &p, (unsigned)sizeof(p))) return;
}

void Call_PartyBeaconClient_ClientSendReservationUpdates(void* self, int32 NumRemainingReservations) {
    Params::PartyBeaconClient_ClientSendReservationUpdates p{};
    p.NumRemainingReservations = NumRemainingReservations;
    if (!Runtime::Exec(self, "PartyBeaconClient", "ClientSendReservationUpdates", &p, (unsigned)sizeof(p))) return;
}

void Call_PartyBeaconClient_ServerCancelReservationRequest(void* self, FUniqueNetIdRepl PartyLeader) {
    Params::PartyBeaconClient_ServerCancelReservationRequest p{};
    p.PartyLeader = PartyLeader;
    if (!Runtime::Exec(self, "PartyBeaconClient", "ServerCancelReservationRequest", &p, (unsigned)sizeof(p))) return;
}

void Call_PartyBeaconClient_ServerRemoveMemberFromReservationRequest(void* self, FString SessionId, FPartyReservation ReservationUpdate) {
    Params::PartyBeaconClient_ServerRemoveMemberFromReservationRequest p{};
    p.SessionId = SessionId;
    p.ReservationUpdate = ReservationUpdate;
    if (!Runtime::Exec(self, "PartyBeaconClient", "ServerRemoveMemberFromReservationRequest", &p, (unsigned)sizeof(p))) return;
}

void Call_PartyBeaconClient_ServerReservationRequest(void* self, FString SessionId, FPartyReservation Reservation) {
    Params::PartyBeaconClient_ServerReservationRequest p{};
    p.SessionId = SessionId;
    p.Reservation = Reservation;
    if (!Runtime::Exec(self, "PartyBeaconClient", "ServerReservationRequest", &p, (unsigned)sizeof(p))) return;
}

void Call_PartyBeaconClient_ServerUpdateReservationRequest(void* self, FString SessionId, FPartyReservation ReservationUpdate) {
    Params::PartyBeaconClient_ServerUpdateReservationRequest p{};
    p.SessionId = SessionId;
    p.ReservationUpdate = ReservationUpdate;
    if (!Runtime::Exec(self, "PartyBeaconClient", "ServerUpdateReservationRequest", &p, (unsigned)sizeof(p))) return;
}

struct QuitMatchCallbackProxy* Call_QuitMatchCallbackProxy_QuitMatch(void* self, struct Object* WorldContextObject, struct PlayerController* PlayerController, FString MatchID, TEnumAsByte<EMPMatchOutcome> Outcome, int32 TurnTimeoutInSeconds) {
    Params::QuitMatchCallbackProxy_QuitMatch p{};
    p.WorldContextObject = WorldContextObject;
    p.PlayerController_ = PlayerController;
    p.MatchID = MatchID;
    p.Outcome = Outcome;
    p.TurnTimeoutInSeconds = TurnTimeoutInSeconds;
    if (!Runtime::Exec(self, "QuitMatchCallbackProxy", "QuitMatch", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct ShowLoginUICallbackProxy* Call_ShowLoginUICallbackProxy_ShowExternalLoginUI(void* self, struct Object* WorldContextObject, struct PlayerController* InPlayerController) {
    Params::ShowLoginUICallbackProxy_ShowExternalLoginUI p{};
    p.WorldContextObject = WorldContextObject;
    p.InPlayerController = InPlayerController;
    if (!Runtime::Exec(self, "ShowLoginUICallbackProxy", "ShowExternalLoginUI", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_SpectatorBeaconClient_ClientCancelReservationResponse(void* self, TEnumAsByte<ESpectatorReservationResult> ReservationResponse) {
    Params::SpectatorBeaconClient_ClientCancelReservationResponse p{};
    p.ReservationResponse = ReservationResponse;
    if (!Runtime::Exec(self, "SpectatorBeaconClient", "ClientCancelReservationResponse", &p, (unsigned)sizeof(p))) return;
}

void Call_SpectatorBeaconClient_ClientReservationResponse(void* self, TEnumAsByte<ESpectatorReservationResult> ReservationResponse) {
    Params::SpectatorBeaconClient_ClientReservationResponse p{};
    p.ReservationResponse = ReservationResponse;
    if (!Runtime::Exec(self, "SpectatorBeaconClient", "ClientReservationResponse", &p, (unsigned)sizeof(p))) return;
}

void Call_SpectatorBeaconClient_ClientSendReservationUpdates(void* self, int32 NumRemainingReservations) {
    Params::SpectatorBeaconClient_ClientSendReservationUpdates p{};
    p.NumRemainingReservations = NumRemainingReservations;
    if (!Runtime::Exec(self, "SpectatorBeaconClient", "ClientSendReservationUpdates", &p, (unsigned)sizeof(p))) return;
}

void Call_SpectatorBeaconClient_ServerCancelReservationRequest(void* self, FUniqueNetIdRepl Spectator) {
    Params::SpectatorBeaconClient_ServerCancelReservationRequest p{};
    p.Spectator = Spectator;
    if (!Runtime::Exec(self, "SpectatorBeaconClient", "ServerCancelReservationRequest", &p, (unsigned)sizeof(p))) return;
}

void Call_SpectatorBeaconClient_ServerReservationRequest(void* self, FString SessionId, FSpectatorReservation Reservation) {
    Params::SpectatorBeaconClient_ServerReservationRequest p{};
    p.SessionId = SessionId;
    p.Reservation = Reservation;
    if (!Runtime::Exec(self, "SpectatorBeaconClient", "ServerReservationRequest", &p, (unsigned)sizeof(p))) return;
}

void Call_TurnBasedBlueprintLibrary_GetIsMyTurn(void* self, struct Object* WorldContextObject, struct PlayerController* PlayerController, FString MatchID, bool& bIsMyTurn) {
    Params::TurnBasedBlueprintLibrary_GetIsMyTurn p{};
    p.WorldContextObject = WorldContextObject;
    p.PlayerController_ = PlayerController;
    p.MatchID = MatchID;
    p.bIsMyTurn = bIsMyTurn;
    if (!Runtime::Exec(self, "TurnBasedBlueprintLibrary", "GetIsMyTurn", &p, (unsigned)sizeof(p))) return;
    bIsMyTurn = p.bIsMyTurn;
}

void Call_TurnBasedBlueprintLibrary_GetMyPlayerIndex(void* self, struct Object* WorldContextObject, struct PlayerController* PlayerController, FString MatchID, int32& PlayerIndex) {
    Params::TurnBasedBlueprintLibrary_GetMyPlayerIndex p{};
    p.WorldContextObject = WorldContextObject;
    p.PlayerController_ = PlayerController;
    p.MatchID = MatchID;
    p.PlayerIndex = PlayerIndex;
    if (!Runtime::Exec(self, "TurnBasedBlueprintLibrary", "GetMyPlayerIndex", &p, (unsigned)sizeof(p))) return;
    PlayerIndex = p.PlayerIndex;
}

void Call_TurnBasedBlueprintLibrary_GetPlayerDisplayName(void* self, struct Object* WorldContextObject, struct PlayerController* PlayerController, FString MatchID, int32 PlayerIndex, FString& PlayerDisplayName) {
    Params::TurnBasedBlueprintLibrary_GetPlayerDisplayName p{};
    p.WorldContextObject = WorldContextObject;
    p.PlayerController_ = PlayerController;
    p.MatchID = MatchID;
    p.PlayerIndex = PlayerIndex;
    p.PlayerDisplayName = PlayerDisplayName;
    if (!Runtime::Exec(self, "TurnBasedBlueprintLibrary", "GetPlayerDisplayName", &p, (unsigned)sizeof(p))) return;
    PlayerDisplayName = p.PlayerDisplayName;
}

void Call_TurnBasedBlueprintLibrary_RegisterTurnBasedMatchInterfaceObject(void* self, struct Object* WorldContextObject, struct PlayerController* PlayerController, struct Object* Object) {
    Params::TurnBasedBlueprintLibrary_RegisterTurnBasedMatchInterfaceObject p{};
    p.WorldContextObject = WorldContextObject;
    p.PlayerController_ = PlayerController;
    p.Object_ = Object;
    if (!Runtime::Exec(self, "TurnBasedBlueprintLibrary", "RegisterTurnBasedMatchInterfaceObject", &p, (unsigned)sizeof(p))) return;
}

bool Call_VoipListenerSynthComponent_IsIdling(void* self) {
    Params::VoipListenerSynthComponent_IsIdling p{};
    if (!Runtime::Exec(self, "VoipListenerSynthComponent", "IsIdling", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
