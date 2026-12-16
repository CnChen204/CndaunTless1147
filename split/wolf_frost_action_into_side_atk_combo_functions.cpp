// Dauntless 1.14.7 — package wolf_frost_action_into_side_atk_combo 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "wolf_frost_action_into_side_atk_combo_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_wolf_frost_action_into_side_atk_combo_C_AngleMeetsThreshold(void* self, float Angle, float ThresholdMin, float ThresholdMax, bool CompareAbsoluteValues, bool& ThresholdMet) {
    Params::wolf_frost_action_into_side_atk_combo_C_AngleMeetsThreshold p{};
    p.Angle = Angle;
    p.ThresholdMin = ThresholdMin;
    p.ThresholdMax = ThresholdMax;
    p.CompareAbsoluteValues = CompareAbsoluteValues;
    p.ThresholdMet = ThresholdMet;
    if (!Runtime::Exec(self, "wolf_frost_action_into_side_atk_combo_C", "AngleMeetsThreshold", &p, (unsigned)sizeof(p))) return;
    ThresholdMet = p.ThresholdMet;
}

void Call_wolf_frost_action_into_side_atk_combo_C_ExecuteUbergraph_wolf_frost_action_into_side_atk_combo(void* self, int32 EntryPoint) {
    Params::wolf_frost_action_into_side_atk_combo_C_ExecuteUbergraph_wolf_frost_action_into_side_atk_combo p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "wolf_frost_action_into_side_atk_combo_C", "ExecuteUbergraph_wolf_frost_action_into_side_atk_combo", &p, (unsigned)sizeof(p))) return;
}

void Call_wolf_frost_action_into_side_atk_combo_C_GetPlayersWithinArea(void* self, TArray<ArchonCharacter*>& PlayersFound, bool& FoundPlayers) {
    Params::wolf_frost_action_into_side_atk_combo_C_GetPlayersWithinArea p{};
    p.PlayersFound = PlayersFound;
    p.FoundPlayers = FoundPlayers;
    if (!Runtime::Exec(self, "wolf_frost_action_into_side_atk_combo_C", "GetPlayersWithinArea", &p, (unsigned)sizeof(p))) return;
    PlayersFound = p.PlayersFound;
    FoundPlayers = p.FoundPlayers;
}

void Call_wolf_frost_action_into_side_atk_combo_C_QueueMontageGameplayAction(void* self, FPhxAnimMontageSelection Montage, bool& WasQueued) {
    Params::wolf_frost_action_into_side_atk_combo_C_QueueMontageGameplayAction p{};
    p.Montage = Montage;
    p.WasQueued = WasQueued;
    if (!Runtime::Exec(self, "wolf_frost_action_into_side_atk_combo_C", "QueueMontageGameplayAction", &p, (unsigned)sizeof(p))) return;
    WasQueued = p.WasQueued;
}

void Call_wolf_frost_action_into_side_atk_combo_C_UpdateScores(void* self, struct ArchonCharacter* Player) {
    Params::wolf_frost_action_into_side_atk_combo_C_UpdateScores p{};
    p.Player = Player;
    if (!Runtime::Exec(self, "wolf_frost_action_into_side_atk_combo_C", "UpdateScores", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
