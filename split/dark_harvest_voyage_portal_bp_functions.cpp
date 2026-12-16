// Dauntless 1.14.7 — package dark_harvest_voyage_portal_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "dark_harvest_voyage_portal_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_dark_harvest_voyage_portal_bp_C_ExecuteUbergraph_dark_harvest_voyage_portal_bp(void* self, int32 EntryPoint) {
    Params::dark_harvest_voyage_portal_bp_C_ExecuteUbergraph_dark_harvest_voyage_portal_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "dark_harvest_voyage_portal_bp_C", "ExecuteUbergraph_dark_harvest_voyage_portal_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_dark_harvest_voyage_portal_bp_C_OnPickupPayload(void* self, struct ArchonCharacter* PlayerPickingUp) {
    Params::dark_harvest_voyage_portal_bp_C_OnPickupPayload p{};
    p.PlayerPickingUp = PlayerPickingUp;
    if (!Runtime::Exec(self, "dark_harvest_voyage_portal_bp_C", "OnPickupPayload", &p, (unsigned)sizeof(p))) return;
}

void Call_dark_harvest_voyage_portal_bp_C_OnPickupPayload_Client(void* self, struct ArchonCharacter* PlayerPickingUp) {
    Params::dark_harvest_voyage_portal_bp_C_OnPickupPayload_Client p{};
    p.PlayerPickingUp = PlayerPickingUp;
    if (!Runtime::Exec(self, "dark_harvest_voyage_portal_bp_C", "OnPickupPayload_Client", &p, (unsigned)sizeof(p))) return;
}

void Call_dark_harvest_voyage_portal_bp_C_PlayUnseenVFX(void* self) {
    Runtime::Exec(self, "dark_harvest_voyage_portal_bp_C", "PlayUnseenVFX", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
