// Dauntless 1.14.7 — package radiant_escalation_bismuth_spawner_actor 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "radiant_escalation_bismuth_spawner_actor_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_radiant_escalation_bismuth_spawner_actor_C_ExecuteUbergraph_radiant_escalation_bismuth_spawner_actor(void* self, int32 EntryPoint) {
    Params::radiant_escalation_bismuth_spawner_actor_C_ExecuteUbergraph_radiant_escalation_bismuth_spawner_actor p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "radiant_escalation_bismuth_spawner_actor_C", "ExecuteUbergraph_radiant_escalation_bismuth_spawner_actor", &p, (unsigned)sizeof(p))) return;
}

void Call_radiant_escalation_bismuth_spawner_actor_C_SpawnLocationFound(void* self, struct EnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus> QueryStatus) {
    Params::radiant_escalation_bismuth_spawner_actor_C_SpawnLocationFound p{};
    p.QueryInstance = QueryInstance;
    p.QueryStatus = QueryStatus;
    if (!Runtime::Exec(self, "radiant_escalation_bismuth_spawner_actor_C", "SpawnLocationFound", &p, (unsigned)sizeof(p))) return;
}

void Call_radiant_escalation_bismuth_spawner_actor_C_Spawn(void* self) {
    Runtime::Exec(self, "radiant_escalation_bismuth_spawner_actor_C", "Spawn", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
