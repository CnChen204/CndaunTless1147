// Dauntless 1.14.7 — package darkness_gatherable_projectile 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "darkness_gatherable_projectile_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_darkness_gatherable_projectile_C_BndEvt__ProjectileMovement_K2Node_ComponentBoundEvent_0_OnProjectileStopDelegate__DelegateSignature(void* self, FHitResult& ImpactResult) {
    Params::darkness_gatherable_projectile_C_BndEvt__ProjectileMovement_K2Node_ComponentBoundEvent_0_OnProjectileStopDelegate__DelegateSignature p{};
    p.ImpactResult = ImpactResult;
    if (!Runtime::Exec(self, "darkness_gatherable_projectile_C", "BndEvt__ProjectileMovement_K2Node_ComponentBoundEvent_0_OnProjectileStopDelegate__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    ImpactResult = p.ImpactResult;
}

void Call_darkness_gatherable_projectile_C_EndPlayFromPool(void* self, TEnumAsByte<EEndPlayReason> EndPlayReason) {
    Params::darkness_gatherable_projectile_C_EndPlayFromPool p{};
    p.EndPlayReason = EndPlayReason;
    if (!Runtime::Exec(self, "darkness_gatherable_projectile_C", "EndPlayFromPool", &p, (unsigned)sizeof(p))) return;
}

void Call_darkness_gatherable_projectile_C_ExecuteUbergraph_darkness_gatherable_projectile(void* self, int32 EntryPoint) {
    Params::darkness_gatherable_projectile_C_ExecuteUbergraph_darkness_gatherable_projectile p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "darkness_gatherable_projectile_C", "ExecuteUbergraph_darkness_gatherable_projectile", &p, (unsigned)sizeof(p))) return;
}

void Call_darkness_gatherable_projectile_C_MulticastVelocityAndGravityChanges(void* self, FVector NewVel, float NewGravity) {
    Params::darkness_gatherable_projectile_C_MulticastVelocityAndGravityChanges p{};
    p.NewVel = NewVel;
    p.NewGravity = NewGravity;
    if (!Runtime::Exec(self, "darkness_gatherable_projectile_C", "MulticastVelocityAndGravityChanges", &p, (unsigned)sizeof(p))) return;
}

void Call_darkness_gatherable_projectile_C_ReceiveEndPlay(void* self, TEnumAsByte<EEndPlayReason> EndPlayReason) {
    Params::darkness_gatherable_projectile_C_ReceiveEndPlay p{};
    p.EndPlayReason = EndPlayReason;
    if (!Runtime::Exec(self, "darkness_gatherable_projectile_C", "ReceiveEndPlay", &p, (unsigned)sizeof(p))) return;
}

void Call_darkness_gatherable_projectile_C_DoExplode(void* self) {
    Runtime::Exec(self, "darkness_gatherable_projectile_C", "DoExplode", nullptr, 0);
}

void Call_darkness_gatherable_projectile_C_ForceExplode(void* self) {
    Runtime::Exec(self, "darkness_gatherable_projectile_C", "ForceExplode", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
