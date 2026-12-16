// Dauntless 1.14.7 — package escalation_steady_crit_increase_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_steady_crit_increase_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_steady_crit_increase_buff_C_ExecuteUbergraph_escalation_steady_crit_increase_buff(void* self, int32 EntryPoint) {
    Params::escalation_steady_crit_increase_buff_C_ExecuteUbergraph_escalation_steady_crit_increase_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_steady_crit_increase_buff_C", "ExecuteUbergraph_escalation_steady_crit_increase_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_steady_crit_increase_buff_C_OnCrit(void* self, struct Actor* CritActor, float DamageDealt) {
    Params::escalation_steady_crit_increase_buff_C_OnCrit p{};
    p.CritActor = CritActor;
    p.DamageDealt = DamageDealt;
    if (!Runtime::Exec(self, "escalation_steady_crit_increase_buff_C", "OnCrit", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_steady_crit_increase_buff_C_GainCrit(void* self) {
    Runtime::Exec(self, "escalation_steady_crit_increase_buff_C", "GainCrit", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
