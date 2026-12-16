// Dauntless 1.14.7 — package radiant_escalation_laser_actor 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "radiant_escalation_laser_actor_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_radiant_escalation_laser_actor_C_ExecuteUbergraph_radiant_escalation_laser_actor(void* self, int32 EntryPoint) {
    Params::radiant_escalation_laser_actor_C_ExecuteUbergraph_radiant_escalation_laser_actor p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "radiant_escalation_laser_actor_C", "ExecuteUbergraph_radiant_escalation_laser_actor", &p, (unsigned)sizeof(p))) return;
}

void Call_radiant_escalation_laser_actor_C_OnUserCompletedInteraction(void* self, struct ArchonInteractionUserComponent* User) {
    Params::radiant_escalation_laser_actor_C_OnUserCompletedInteraction p{};
    p.User = User;
    if (!Runtime::Exec(self, "radiant_escalation_laser_actor_C", "OnUserCompletedInteraction", &p, (unsigned)sizeof(p))) return;
}

void Call_radiant_escalation_laser_actor_C_ResetLaser(void* self) {
    Runtime::Exec(self, "radiant_escalation_laser_actor_C", "ResetLaser", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
