// Dauntless 1.14.7 — package moonface_normal_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "moonface_normal_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_moonface_normal_bp_C_RollLootIDsForPlayerController(void* self, struct PlayerController* PlayerController, TArray<FGiveItemInfo>& LootObtainedAtEndOfGame, TArray<FGiveItemInfo>& LootObtainedEarlierInHunt, TArray<FProgressTrackEvent>& ProgressionFromKill) {
    Params::moonface_normal_bp_C_RollLootIDsForPlayerController p{};
    p.PlayerController_ = PlayerController;
    p.LootObtainedAtEndOfGame = LootObtainedAtEndOfGame;
    p.LootObtainedEarlierInHunt = LootObtainedEarlierInHunt;
    p.ProgressionFromKill = ProgressionFromKill;
    if (!Runtime::Exec(self, "moonface_normal_bp_C", "RollLootIDsForPlayerController", &p, (unsigned)sizeof(p))) return;
    LootObtainedAtEndOfGame = p.LootObtainedAtEndOfGame;
    LootObtainedEarlierInHunt = p.LootObtainedEarlierInHunt;
    ProgressionFromKill = p.ProgressionFromKill;
}

} // namespace Call
} // namespace CndaunTless
