// Dauntless 1.14.7 — package OnlineSubsystem 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "OnlineSubsystem_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_TurnBasedMatchInterface_OnMatchEnded(void* self, FString Match) {
    Params::TurnBasedMatchInterface_OnMatchEnded p{};
    p.Match = Match;
    if (!Runtime::Exec(self, "TurnBasedMatchInterface", "OnMatchEnded", &p, (unsigned)sizeof(p))) return;
}

void Call_TurnBasedMatchInterface_OnMatchReceivedTurn(void* self, FString Match, bool bDidBecomeActive) {
    Params::TurnBasedMatchInterface_OnMatchReceivedTurn p{};
    p.Match = Match;
    p.bDidBecomeActive = bDidBecomeActive;
    if (!Runtime::Exec(self, "TurnBasedMatchInterface", "OnMatchReceivedTurn", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
