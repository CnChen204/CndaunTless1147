// Dauntless 1.14.7 — package paper_radiant_lobbed_projectile 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "paper_radiant_lobbed_projectile_functions.hpp"

namespace CndaunTless {
namespace Call {

uint8_t Call_paper_radiant_lobbed_projectile_C_CanHitThisTarget(void* self, struct Actor* TargetActor) {
    Params::paper_radiant_lobbed_projectile_C_CanHitThisTarget p{};
    p.TargetActor = TargetActor;
    if (!Runtime::Exec(self, "paper_radiant_lobbed_projectile_C", "CanHitThisTarget", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_paper_radiant_lobbed_projectile_C_ExecuteUbergraph_paper_radiant_lobbed_projectile(void* self, int32 EntryPoint) {
    Params::paper_radiant_lobbed_projectile_C_ExecuteUbergraph_paper_radiant_lobbed_projectile p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "paper_radiant_lobbed_projectile_C", "ExecuteUbergraph_paper_radiant_lobbed_projectile", &p, (unsigned)sizeof(p))) return;
}

void Call_paper_radiant_lobbed_projectile_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::paper_radiant_lobbed_projectile_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "paper_radiant_lobbed_projectile_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_paper_radiant_lobbed_projectile_C_AuthSweepHitEvent(void* self) {
    Runtime::Exec(self, "paper_radiant_lobbed_projectile_C", "AuthSweepHitEvent", nullptr, 0);
}

void Call_paper_radiant_lobbed_projectile_C_OnProjectileStopped(void* self) {
    Runtime::Exec(self, "paper_radiant_lobbed_projectile_C", "OnProjectileStopped", nullptr, 0);
}

void Call_paper_radiant_lobbed_projectile_C_UserConstructionScript(void* self) {
    Runtime::Exec(self, "paper_radiant_lobbed_projectile_C", "UserConstructionScript", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
