// Dauntless 1.14.7 — package escalation_damage_per_low_health_behemoth_talent_1 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_damage_per_low_health_behemoth_talent_1_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_damage_per_low_health_behemoth_talent_1_C_ExecuteUbergraph_escalation_damage_per_low_health_behemoth_talent_1(void* self, int32 EntryPoint) {
    Params::escalation_damage_per_low_health_behemoth_talent_1_C_ExecuteUbergraph_escalation_damage_per_low_health_behemoth_talent_1 p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_damage_per_low_health_behemoth_talent_1_C", "ExecuteUbergraph_escalation_damage_per_low_health_behemoth_talent_1", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_damage_per_low_health_behemoth_talent_1_C_FindLowHealthBehemoths(void* self) {
    Runtime::Exec(self, "escalation_damage_per_low_health_behemoth_talent_1_C", "FindLowHealthBehemoths", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
