// Dauntless 1.14.7 — package Lobby 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "Lobby_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_LobbyBeaconClient_ClientLoginComplete(void* self, FUniqueNetIdRepl InUniqueId, bool bWasSuccessful) {
    Params::LobbyBeaconClient_ClientLoginComplete p{};
    p.InUniqueId = InUniqueId;
    p.bWasSuccessful = bWasSuccessful;
    if (!Runtime::Exec(self, "LobbyBeaconClient", "ClientLoginComplete", &p, (unsigned)sizeof(p))) return;
}

void Call_LobbyBeaconClient_ClientPlayerJoined(void* self, FText NewPlayerName, FUniqueNetIdRepl InUniqueId) {
    Params::LobbyBeaconClient_ClientPlayerJoined p{};
    p.NewPlayerName = NewPlayerName;
    p.InUniqueId = InUniqueId;
    if (!Runtime::Exec(self, "LobbyBeaconClient", "ClientPlayerJoined", &p, (unsigned)sizeof(p))) return;
}

void Call_LobbyBeaconClient_ClientPlayerLeft(void* self, FUniqueNetIdRepl InUniqueId) {
    Params::LobbyBeaconClient_ClientPlayerLeft p{};
    p.InUniqueId = InUniqueId;
    if (!Runtime::Exec(self, "LobbyBeaconClient", "ClientPlayerLeft", &p, (unsigned)sizeof(p))) return;
}

void Call_LobbyBeaconClient_ClientSetInviteFlags(void* self, FJoinabilitySettings Settings) {
    Params::LobbyBeaconClient_ClientSetInviteFlags p{};
    p.Settings = Settings;
    if (!Runtime::Exec(self, "LobbyBeaconClient", "ClientSetInviteFlags", &p, (unsigned)sizeof(p))) return;
}

void Call_LobbyBeaconClient_ClientWasKicked(void* self, FText KickReason) {
    Params::LobbyBeaconClient_ClientWasKicked p{};
    p.KickReason = KickReason;
    if (!Runtime::Exec(self, "LobbyBeaconClient", "ClientWasKicked", &p, (unsigned)sizeof(p))) return;
}

void Call_LobbyBeaconClient_ServerCheat(void* self, FString Msg) {
    Params::LobbyBeaconClient_ServerCheat p{};
    p.Msg = Msg;
    if (!Runtime::Exec(self, "LobbyBeaconClient", "ServerCheat", &p, (unsigned)sizeof(p))) return;
}

void Call_LobbyBeaconClient_ServerKickPlayer(void* self, FUniqueNetIdRepl PlayerToKick, FText Reason) {
    Params::LobbyBeaconClient_ServerKickPlayer p{};
    p.PlayerToKick = PlayerToKick;
    p.Reason = Reason;
    if (!Runtime::Exec(self, "LobbyBeaconClient", "ServerKickPlayer", &p, (unsigned)sizeof(p))) return;
}

void Call_LobbyBeaconClient_ServerLoginPlayer(void* self, FString InSessionId, FUniqueNetIdRepl InUniqueId, FString UrlString) {
    Params::LobbyBeaconClient_ServerLoginPlayer p{};
    p.InSessionId = InSessionId;
    p.InUniqueId = InUniqueId;
    p.UrlString = UrlString;
    if (!Runtime::Exec(self, "LobbyBeaconClient", "ServerLoginPlayer", &p, (unsigned)sizeof(p))) return;
}

void Call_LobbyBeaconClient_ServerSetPartyOwner(void* self, FUniqueNetIdRepl InUniqueId, FUniqueNetIdRepl InPartyOwnerId) {
    Params::LobbyBeaconClient_ServerSetPartyOwner p{};
    p.InUniqueId = InUniqueId;
    p.InPartyOwnerId = InPartyOwnerId;
    if (!Runtime::Exec(self, "LobbyBeaconClient", "ServerSetPartyOwner", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
