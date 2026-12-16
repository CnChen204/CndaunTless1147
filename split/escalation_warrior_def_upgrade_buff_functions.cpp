// Dauntless 1.14.7 — package escalation_warrior_def_upgrade_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_warrior_def_upgrade_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_warrior_def_upgrade_buff_C_ExecuteUbergraph_escalation_warrior_def_upgrade_buff(void* self, int32 EntryPoint) {
    Params::escalation_warrior_def_upgrade_buff_C_ExecuteUbergraph_escalation_warrior_def_upgrade_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_warrior_def_upgrade_buff_C", "ExecuteUbergraph_escalation_warrior_def_upgrade_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_warrior_def_upgrade_buff_C_PlayerState(void* self, TEnumAsByte<EPlayerStatesDefault> NewPlayerState, TEnumAsByte<EPlayerStatesDefault> PreviousPlayerState) {
    Params::escalation_warrior_def_upgrade_buff_C_PlayerState p{};
    p.NewPlayerState = NewPlayerState;
    p.PreviousPlayerState = PreviousPlayerState;
    if (!Runtime::Exec(self, "escalation_warrior_def_upgrade_buff_C", "PlayerState", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_warrior_def_upgrade_buff_C_FinishCooldown(void* self) {
    Runtime::Exec(self, "escalation_warrior_def_upgrade_buff_C", "FinishCooldown", nullptr, 0);
}

void Call_escalation_warrior_def_upgrade_buff_C_ListenToMovement(void* self) {
    Runtime::Exec(self, "escalation_warrior_def_upgrade_buff_C", "ListenToMovement", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
