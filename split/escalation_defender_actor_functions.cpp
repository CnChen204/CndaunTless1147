// Dauntless 1.14.7 — package escalation_defender_actor 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_defender_actor_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_defender_actor_C_ExecuteUbergraph_escalation_defender_actor(void* self, int32 EntryPoint) {
    Params::escalation_defender_actor_C_ExecuteUbergraph_escalation_defender_actor p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_defender_actor_C", "ExecuteUbergraph_escalation_defender_actor", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_defender_actor_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::escalation_defender_actor_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "escalation_defender_actor_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
