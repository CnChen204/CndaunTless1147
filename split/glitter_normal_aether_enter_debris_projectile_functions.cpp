// Dauntless 1.14.7 — package glitter_normal_aether_enter_debris_projectile 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "glitter_normal_aether_enter_debris_projectile_functions.hpp"

namespace CndaunTless {
namespace Call {

uint8_t Call_glitter_normal_aether_enter_debris_projectile_C_CanHitThisTarget(void* self, struct Actor* TargetActor) {
    Params::glitter_normal_aether_enter_debris_projectile_C_CanHitThisTarget p{};
    p.TargetActor = TargetActor;
    if (!Runtime::Exec(self, "glitter_normal_aether_enter_debris_projectile_C", "CanHitThisTarget", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_glitter_normal_aether_enter_debris_projectile_C_ExecuteUbergraph_glitter_normal_aether_enter_debris_projectile(void* self, int32 EntryPoint) {
    Params::glitter_normal_aether_enter_debris_projectile_C_ExecuteUbergraph_glitter_normal_aether_enter_debris_projectile p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "glitter_normal_aether_enter_debris_projectile_C", "ExecuteUbergraph_glitter_normal_aether_enter_debris_projectile", &p, (unsigned)sizeof(p))) return;
}

void Call_glitter_normal_aether_enter_debris_projectile_C_ProjectileExploded(void* self, FVector ExplosionLocation, EProjectileExplodeType ExplodeType) {
    Params::glitter_normal_aether_enter_debris_projectile_C_ProjectileExploded p{};
    p.ExplosionLocation = ExplosionLocation;
    p.ExplodeType = ExplodeType;
    if (!Runtime::Exec(self, "glitter_normal_aether_enter_debris_projectile_C", "ProjectileExploded", &p, (unsigned)sizeof(p))) return;
}

void Call_glitter_normal_aether_enter_debris_projectile_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::glitter_normal_aether_enter_debris_projectile_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "glitter_normal_aether_enter_debris_projectile_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_glitter_normal_aether_enter_debris_projectile_C_AuthSweepHitEvent(void* self) {
    Runtime::Exec(self, "glitter_normal_aether_enter_debris_projectile_C", "AuthSweepHitEvent", nullptr, 0);
}

void Call_glitter_normal_aether_enter_debris_projectile_C_SFX_OnExploded(void* self) {
    Runtime::Exec(self, "glitter_normal_aether_enter_debris_projectile_C", "SFX_OnExploded", nullptr, 0);
}

void Call_glitter_normal_aether_enter_debris_projectile_C_UserConstructionScript(void* self) {
    Runtime::Exec(self, "glitter_normal_aether_enter_debris_projectile_C", "UserConstructionScript", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
