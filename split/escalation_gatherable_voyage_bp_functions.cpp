// Dauntless 1.14.7 — package escalation_gatherable_voyage_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_gatherable_voyage_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_gatherable_voyage_bp_C_ExecuteUbergraph_escalation_gatherable_voyage_bp(void* self, int32 EntryPoint) {
    Params::escalation_gatherable_voyage_bp_C_ExecuteUbergraph_escalation_gatherable_voyage_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_gatherable_voyage_bp_C", "ExecuteUbergraph_escalation_gatherable_voyage_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_gatherable_voyage_bp_C_OnPickupPayload(void* self, struct ArchonCharacter* PlayerPickingUp) {
    Params::escalation_gatherable_voyage_bp_C_OnPickupPayload p{};
    p.PlayerPickingUp = PlayerPickingUp;
    if (!Runtime::Exec(self, "escalation_gatherable_voyage_bp_C", "OnPickupPayload", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_gatherable_voyage_bp_C_CollectionVFX(void* self) {
    Runtime::Exec(self, "escalation_gatherable_voyage_bp_C", "CollectionVFX", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
