// Dauntless 1.14.7 — package radiant_escalation_rings_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "radiant_escalation_rings_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_radiant_escalation_rings_bp_C_ExecuteUbergraph_radiant_escalation_rings_bp(void* self, int32 EntryPoint) {
    Params::radiant_escalation_rings_bp_C_ExecuteUbergraph_radiant_escalation_rings_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "radiant_escalation_rings_bp_C", "ExecuteUbergraph_radiant_escalation_rings_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_radiant_escalation_rings_bp_C_OnUserCompletedInteraction(void* self, struct ArchonInteractionUserComponent* User) {
    Params::radiant_escalation_rings_bp_C_OnUserCompletedInteraction p{};
    p.User = User;
    if (!Runtime::Exec(self, "radiant_escalation_rings_bp_C", "OnUserCompletedInteraction", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
