// Dauntless 1.14.7 — package sq_rock_normal_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "sq_rock_normal_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_sq_rock_normal_bp_C_BehemothStateChanged(void* self, TEnumAsByte<Ebehemoth_states_enum> StateThatChanged, TEnumAsByte<Ebehemoth_state_event> WhatHappened) {
    Params::sq_rock_normal_bp_C_BehemothStateChanged p{};
    p.StateThatChanged = StateThatChanged;
    p.WhatHappened = WhatHappened;
    if (!Runtime::Exec(self, "sq_rock_normal_bp_C", "BehemothStateChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_sq_rock_normal_bp_C_ExecuteUbergraph_sq_rock_normal_bp(void* self, int32 EntryPoint) {
    Params::sq_rock_normal_bp_C_ExecuteUbergraph_sq_rock_normal_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "sq_rock_normal_bp_C", "ExecuteUbergraph_sq_rock_normal_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_sq_rock_normal_bp_C_RollLootIDsForPlayerController(void* self, struct PlayerController* PlayerController, TArray<FGiveItemInfo>& LootObtainedAtEndOfGame, TArray<FGiveItemInfo>& LootObtainedEarlierInHunt, TArray<FProgressTrackEvent>& ProgressionFromKill) {
    Params::sq_rock_normal_bp_C_RollLootIDsForPlayerController p{};
    p.PlayerController_ = PlayerController;
    p.LootObtainedAtEndOfGame = LootObtainedAtEndOfGame;
    p.LootObtainedEarlierInHunt = LootObtainedEarlierInHunt;
    p.ProgressionFromKill = ProgressionFromKill;
    if (!Runtime::Exec(self, "sq_rock_normal_bp_C", "RollLootIDsForPlayerController", &p, (unsigned)sizeof(p))) return;
    LootObtainedAtEndOfGame = p.LootObtainedAtEndOfGame;
    LootObtainedEarlierInHunt = p.LootObtainedEarlierInHunt;
    ProgressionFromKill = p.ProgressionFromKill;
}

} // namespace Call
} // namespace CndaunTless
