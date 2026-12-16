// Dauntless 1.14.7 — package mcbeaver_frost_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "mcbeaver_frost_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_mcbeaver_frost_bp_C_AuthOnStateChanged_Event_0(void* self, TEnumAsByte<Ebehemoth_states_enum> State, TEnumAsByte<Ebehemoth_state_event> What_Happened) {
    Params::mcbeaver_frost_bp_C_AuthOnStateChanged_Event_0 p{};
    p.State = State;
    p.What_Happened = What_Happened;
    if (!Runtime::Exec(self, "mcbeaver_frost_bp_C", "AuthOnStateChanged_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_mcbeaver_frost_bp_C_ExecuteUbergraph_mcbeaver_frost_bp(void* self, int32 EntryPoint) {
    Params::mcbeaver_frost_bp_C_ExecuteUbergraph_mcbeaver_frost_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "mcbeaver_frost_bp_C", "ExecuteUbergraph_mcbeaver_frost_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_mcbeaver_frost_bp_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::mcbeaver_frost_bp_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "mcbeaver_frost_bp_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_mcbeaver_frost_bp_C_RollLootIDsForPlayerController(void* self, struct PlayerController* PlayerController, TArray<FGiveItemInfo>& LootObtainedAtEndOfGame, TArray<FGiveItemInfo>& LootObtainedEarlierInHunt, TArray<FProgressTrackEvent>& ProgressionFromKill) {
    Params::mcbeaver_frost_bp_C_RollLootIDsForPlayerController p{};
    p.PlayerController_ = PlayerController;
    p.LootObtainedAtEndOfGame = LootObtainedAtEndOfGame;
    p.LootObtainedEarlierInHunt = LootObtainedEarlierInHunt;
    p.ProgressionFromKill = ProgressionFromKill;
    if (!Runtime::Exec(self, "mcbeaver_frost_bp_C", "RollLootIDsForPlayerController", &p, (unsigned)sizeof(p))) return;
    LootObtainedAtEndOfGame = p.LootObtainedAtEndOfGame;
    LootObtainedEarlierInHunt = p.LootObtainedEarlierInHunt;
    ProgressionFromKill = p.ProgressionFromKill;
}

} // namespace Call
} // namespace CndaunTless
