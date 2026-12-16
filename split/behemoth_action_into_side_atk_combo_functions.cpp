// Dauntless 1.14.7 — package behemoth_action_into_side_atk_combo 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "behemoth_action_into_side_atk_combo_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_behemoth_action_into_side_atk_combo_C_AngleMeetsThreshold(void* self, float Angle, float ThresholdMin, float ThresholdMax, bool CompareAbsoluteValues, bool& ThresholdMet) {
    Params::behemoth_action_into_side_atk_combo_C_AngleMeetsThreshold p{};
    p.Angle = Angle;
    p.ThresholdMin = ThresholdMin;
    p.ThresholdMax = ThresholdMax;
    p.CompareAbsoluteValues = CompareAbsoluteValues;
    p.ThresholdMet = ThresholdMet;
    if (!Runtime::Exec(self, "behemoth_action_into_side_atk_combo_C", "AngleMeetsThreshold", &p, (unsigned)sizeof(p))) return;
    ThresholdMet = p.ThresholdMet;
}

void Call_behemoth_action_into_side_atk_combo_C_CanContinueCombo(void* self, bool& Can_Continue) {
    Params::behemoth_action_into_side_atk_combo_C_CanContinueCombo p{};
    p.Can_Continue = Can_Continue;
    if (!Runtime::Exec(self, "behemoth_action_into_side_atk_combo_C", "CanContinueCombo", &p, (unsigned)sizeof(p))) return;
    Can_Continue = p.Can_Continue;
}

bool Call_behemoth_action_into_side_atk_combo_C_CanRepeatCombo(void* self) {
    Params::behemoth_action_into_side_atk_combo_C_CanRepeatCombo p{};
    if (!Runtime::Exec(self, "behemoth_action_into_side_atk_combo_C", "CanRepeatCombo", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_behemoth_action_into_side_atk_combo_C_ExecuteUbergraph_behemoth_action_into_side_atk_combo(void* self, int32 EntryPoint) {
    Params::behemoth_action_into_side_atk_combo_C_ExecuteUbergraph_behemoth_action_into_side_atk_combo p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "behemoth_action_into_side_atk_combo_C", "ExecuteUbergraph_behemoth_action_into_side_atk_combo", &p, (unsigned)sizeof(p))) return;
}

void Call_behemoth_action_into_side_atk_combo_C_GetPlayersWithinArea(void* self, TArray<ArchonCharacter*>& PlayersFound, bool& FoundPlayers) {
    Params::behemoth_action_into_side_atk_combo_C_GetPlayersWithinArea p{};
    p.PlayersFound = PlayersFound;
    p.FoundPlayers = FoundPlayers;
    if (!Runtime::Exec(self, "behemoth_action_into_side_atk_combo_C", "GetPlayersWithinArea", &p, (unsigned)sizeof(p))) return;
    PlayersFound = p.PlayersFound;
    FoundPlayers = p.FoundPlayers;
}

void Call_behemoth_action_into_side_atk_combo_C_QueueMontageGameplayAction(void* self, FPhxAnimMontageSelection Montage, bool& WasQueued) {
    Params::behemoth_action_into_side_atk_combo_C_QueueMontageGameplayAction p{};
    p.Montage = Montage;
    p.WasQueued = WasQueued;
    if (!Runtime::Exec(self, "behemoth_action_into_side_atk_combo_C", "QueueMontageGameplayAction", &p, (unsigned)sizeof(p))) return;
    WasQueued = p.WasQueued;
}

void Call_behemoth_action_into_side_atk_combo_C_UpdateScores(void* self, struct ArchonCharacter* Player) {
    Params::behemoth_action_into_side_atk_combo_C_UpdateScores p{};
    p.Player = Player;
    if (!Runtime::Exec(self, "behemoth_action_into_side_atk_combo_C", "UpdateScores", &p, (unsigned)sizeof(p))) return;
}

void Call_behemoth_action_into_side_atk_combo_C_ClearScores(void* self) {
    Runtime::Exec(self, "behemoth_action_into_side_atk_combo_C", "ClearScores", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
