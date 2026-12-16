// Dauntless 1.14.7 — package escalation_summoner_explosive_actor 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_summoner_explosive_actor_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_summoner_explosive_actor_C_ExecuteUbergraph_escalation_summoner_explosive_actor(void* self, int32 EntryPoint) {
    Params::escalation_summoner_explosive_actor_C_ExecuteUbergraph_escalation_summoner_explosive_actor p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_summoner_explosive_actor_C", "ExecuteUbergraph_escalation_summoner_explosive_actor", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_summoner_explosive_actor_C_ChargingVFX(void* self) {
    Runtime::Exec(self, "escalation_summoner_explosive_actor_C", "ChargingVFX", nullptr, 0);
}

void Call_escalation_summoner_explosive_actor_C_Explode(void* self) {
    Runtime::Exec(self, "escalation_summoner_explosive_actor_C", "Explode", nullptr, 0);
}

void Call_escalation_summoner_explosive_actor_C_StartChargingVFX(void* self) {
    Runtime::Exec(self, "escalation_summoner_explosive_actor_C", "StartChargingVFX", nullptr, 0);
}

void Call_escalation_summoner_explosive_actor_C_VFXExpiration(void* self) {
    Runtime::Exec(self, "escalation_summoner_explosive_actor_C", "VFXExpiration", nullptr, 0);
}

void Call_escalation_summoner_explosive_actor_C_VFXExpireMulticast(void* self) {
    Runtime::Exec(self, "escalation_summoner_explosive_actor_C", "VFXExpireMulticast", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
