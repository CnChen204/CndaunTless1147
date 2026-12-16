// Dauntless 1.14.7 — package dark_harvest_gatherable_voyage_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "dark_harvest_gatherable_voyage_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_dark_harvest_gatherable_voyage_bp_C_Can_Actor_Collect_Gatherable(void* self, struct Actor* Actor, bool& Can_Collect) {
    Params::dark_harvest_gatherable_voyage_bp_C_Can_Actor_Collect_Gatherable p{};
    p.Actor_ = Actor;
    p.Can_Collect = Can_Collect;
    if (!Runtime::Exec(self, "dark_harvest_gatherable_voyage_bp_C", "Can Actor Collect Gatherable", &p, (unsigned)sizeof(p))) return;
    Can_Collect = p.Can_Collect;
}

void Call_dark_harvest_gatherable_voyage_bp_C_ExecuteUbergraph_dark_harvest_gatherable_voyage_bp(void* self, int32 EntryPoint) {
    Params::dark_harvest_gatherable_voyage_bp_C_ExecuteUbergraph_dark_harvest_gatherable_voyage_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "dark_harvest_gatherable_voyage_bp_C", "ExecuteUbergraph_dark_harvest_gatherable_voyage_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_dark_harvest_gatherable_voyage_bp_C_OnPickupPayload(void* self, struct ArchonCharacter* PlayerPickingUp) {
    Params::dark_harvest_gatherable_voyage_bp_C_OnPickupPayload p{};
    p.PlayerPickingUp = PlayerPickingUp;
    if (!Runtime::Exec(self, "dark_harvest_gatherable_voyage_bp_C", "OnPickupPayload", &p, (unsigned)sizeof(p))) return;
}

void Call_dark_harvest_gatherable_voyage_bp_C_SetBuffOwner(void* self, struct Actor* BuffOwner) {
    Params::dark_harvest_gatherable_voyage_bp_C_SetBuffOwner p{};
    p.BuffOwner = BuffOwner;
    if (!Runtime::Exec(self, "dark_harvest_gatherable_voyage_bp_C", "SetBuffOwner", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
