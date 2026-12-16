// Dauntless 1.14.7 — package host_spitter_radiant_proj 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "host_spitter_radiant_proj_functions.hpp"

namespace CndaunTless {
namespace Call {

uint8_t Call_host_spitter_radiant_proj_C_CanHitThisTarget(void* self, struct Actor* TargetActor) {
    Params::host_spitter_radiant_proj_C_CanHitThisTarget p{};
    p.TargetActor = TargetActor;
    if (!Runtime::Exec(self, "host_spitter_radiant_proj_C", "CanHitThisTarget", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_host_spitter_radiant_proj_C_ExecuteUbergraph_host_spitter_radiant_proj(void* self, int32 EntryPoint) {
    Params::host_spitter_radiant_proj_C_ExecuteUbergraph_host_spitter_radiant_proj p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "host_spitter_radiant_proj_C", "ExecuteUbergraph_host_spitter_radiant_proj", &p, (unsigned)sizeof(p))) return;
}

void Call_host_spitter_radiant_proj_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::host_spitter_radiant_proj_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "host_spitter_radiant_proj_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_host_spitter_radiant_proj_C_AuthSweepHitEvent(void* self) {
    Runtime::Exec(self, "host_spitter_radiant_proj_C", "AuthSweepHitEvent", nullptr, 0);
}

void Call_host_spitter_radiant_proj_C_UserConstructionScript(void* self) {
    Runtime::Exec(self, "host_spitter_radiant_proj_C", "UserConstructionScript", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
