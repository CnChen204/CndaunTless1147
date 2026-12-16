// Dauntless 1.14.7 — package behemoth_death_powerup_talent_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "behemoth_death_powerup_talent_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_behemoth_death_powerup_talent_buff_C_BehemothDied(void* self, struct ArchonBehemoth* Behemoth) {
    Params::behemoth_death_powerup_talent_buff_C_BehemothDied p{};
    p.Behemoth = Behemoth;
    if (!Runtime::Exec(self, "behemoth_death_powerup_talent_buff_C", "BehemothDied", &p, (unsigned)sizeof(p))) return;
}

void Call_behemoth_death_powerup_talent_buff_C_ExecuteUbergraph_behemoth_death_powerup_talent_buff(void* self, int32 EntryPoint) {
    Params::behemoth_death_powerup_talent_buff_C_ExecuteUbergraph_behemoth_death_powerup_talent_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "behemoth_death_powerup_talent_buff_C", "ExecuteUbergraph_behemoth_death_powerup_talent_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_behemoth_death_powerup_talent_buff_C_RoundEnded(void* self, EEscalationGameModeState NewState, EStateTransitionType StateTransitionType) {
    Params::behemoth_death_powerup_talent_buff_C_RoundEnded p{};
    p.NewState = NewState;
    p.StateTransitionType = StateTransitionType;
    if (!Runtime::Exec(self, "behemoth_death_powerup_talent_buff_C", "RoundEnded", &p, (unsigned)sizeof(p))) return;
}

void Call_behemoth_death_powerup_talent_buff_C_FindBehemoths(void* self) {
    Runtime::Exec(self, "behemoth_death_powerup_talent_buff_C", "FindBehemoths", nullptr, 0);
}

void Call_behemoth_death_powerup_talent_buff_C_RefreshFoundBehemoths(void* self) {
    Runtime::Exec(self, "behemoth_death_powerup_talent_buff_C", "RefreshFoundBehemoths", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
