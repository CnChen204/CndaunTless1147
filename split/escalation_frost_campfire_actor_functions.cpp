// Dauntless 1.14.7 — package escalation_frost_campfire_actor 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_frost_campfire_actor_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_frost_campfire_actor_C_ExecuteUbergraph_escalation_frost_campfire_actor(void* self, int32 EntryPoint) {
    Params::escalation_frost_campfire_actor_C_ExecuteUbergraph_escalation_frost_campfire_actor p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_frost_campfire_actor_C", "ExecuteUbergraph_escalation_frost_campfire_actor", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_frost_campfire_actor_C_ReceiveEndPlay(void* self, TEnumAsByte<EEndPlayReason> EndPlayReason) {
    Params::escalation_frost_campfire_actor_C_ReceiveEndPlay p{};
    p.EndPlayReason = EndPlayReason;
    if (!Runtime::Exec(self, "escalation_frost_campfire_actor_C", "ReceiveEndPlay", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_frost_campfire_actor_C_ApplyBuff(void* self) {
    Runtime::Exec(self, "escalation_frost_campfire_actor_C", "ApplyBuff", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
