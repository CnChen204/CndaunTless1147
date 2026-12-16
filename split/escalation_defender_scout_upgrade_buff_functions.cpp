// Dauntless 1.14.7 — package escalation_defender_scout_upgrade_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_defender_scout_upgrade_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_defender_scout_upgrade_buff_C_BehemothStaggered(void* self, struct Actor* Behemoth, struct Actor* PlayerState, bool WasInterrupt) {
    Params::escalation_defender_scout_upgrade_buff_C_BehemothStaggered p{};
    p.Behemoth = Behemoth;
    p.PlayerState = PlayerState;
    p.WasInterrupt = WasInterrupt;
    if (!Runtime::Exec(self, "escalation_defender_scout_upgrade_buff_C", "BehemothStaggered", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_defender_scout_upgrade_buff_C_ExecuteUbergraph_escalation_defender_scout_upgrade_buff(void* self, int32 EntryPoint) {
    Params::escalation_defender_scout_upgrade_buff_C_ExecuteUbergraph_escalation_defender_scout_upgrade_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_defender_scout_upgrade_buff_C", "ExecuteUbergraph_escalation_defender_scout_upgrade_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_defender_scout_upgrade_buff_C_EndSlow(void* self) {
    Runtime::Exec(self, "escalation_defender_scout_upgrade_buff_C", "EndSlow", nullptr, 0);
}

void Call_escalation_defender_scout_upgrade_buff_C_StaggerWatch(void* self) {
    Runtime::Exec(self, "escalation_defender_scout_upgrade_buff_C", "StaggerWatch", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
