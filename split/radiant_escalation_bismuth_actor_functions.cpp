// Dauntless 1.14.7 — package radiant_escalation_bismuth_actor 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "radiant_escalation_bismuth_actor_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_radiant_escalation_bismuth_actor_C_ExecuteUbergraph_radiant_escalation_bismuth_actor(void* self, int32 EntryPoint) {
    Params::radiant_escalation_bismuth_actor_C_ExecuteUbergraph_radiant_escalation_bismuth_actor p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "radiant_escalation_bismuth_actor_C", "ExecuteUbergraph_radiant_escalation_bismuth_actor", &p, (unsigned)sizeof(p))) return;
}

void Call_radiant_escalation_bismuth_actor_C_AudioMulti(void* self) {
    Runtime::Exec(self, "radiant_escalation_bismuth_actor_C", "AudioMulti", nullptr, 0);
}

void Call_radiant_escalation_bismuth_actor_C_LowerPillar(void* self) {
    Runtime::Exec(self, "radiant_escalation_bismuth_actor_C", "LowerPillar", nullptr, 0);
}

void Call_radiant_escalation_bismuth_actor_C_PillarArrival(void* self) {
    Runtime::Exec(self, "radiant_escalation_bismuth_actor_C", "PillarArrival", nullptr, 0);
}

void Call_radiant_escalation_bismuth_actor_C_PillarDebris(void* self) {
    Runtime::Exec(self, "radiant_escalation_bismuth_actor_C", "PillarDebris", nullptr, 0);
}

void Call_radiant_escalation_bismuth_actor_C_PillarDebrisMulticast(void* self) {
    Runtime::Exec(self, "radiant_escalation_bismuth_actor_C", "PillarDebrisMulticast", nullptr, 0);
}

void Call_radiant_escalation_bismuth_actor_C_Retreat(void* self) {
    Runtime::Exec(self, "radiant_escalation_bismuth_actor_C", "Retreat", nullptr, 0);
}

void Call_radiant_escalation_bismuth_actor_C_SpawnDome(void* self) {
    Runtime::Exec(self, "radiant_escalation_bismuth_actor_C", "SpawnDome", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
