// Dauntless 1.14.7 — package darkness_gatherable_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "darkness_gatherable_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_darkness_gatherable_bp_C_Can_Actor_Collect_Gatherable(void* self, struct Actor* Actor, bool& Can_Collect) {
    Params::darkness_gatherable_bp_C_Can_Actor_Collect_Gatherable p{};
    p.Actor_ = Actor;
    p.Can_Collect = Can_Collect;
    if (!Runtime::Exec(self, "darkness_gatherable_bp_C", "Can Actor Collect Gatherable", &p, (unsigned)sizeof(p))) return;
    Can_Collect = p.Can_Collect;
}

void Call_darkness_gatherable_bp_C_ExecuteUbergraph_darkness_gatherable_bp(void* self, int32 EntryPoint) {
    Params::darkness_gatherable_bp_C_ExecuteUbergraph_darkness_gatherable_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "darkness_gatherable_bp_C", "ExecuteUbergraph_darkness_gatherable_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_darkness_gatherable_bp_C_OnPickupPayload(void* self, struct ArchonCharacter* PlayerPickingUp) {
    Params::darkness_gatherable_bp_C_OnPickupPayload p{};
    p.PlayerPickingUp = PlayerPickingUp;
    if (!Runtime::Exec(self, "darkness_gatherable_bp_C", "OnPickupPayload", &p, (unsigned)sizeof(p))) return;
}

void Call_darkness_gatherable_bp_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::darkness_gatherable_bp_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "darkness_gatherable_bp_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_darkness_gatherable_bp_C_Event_StartSeeking(void* self) {
    Runtime::Exec(self, "darkness_gatherable_bp_C", "Event_StartSeeking", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
