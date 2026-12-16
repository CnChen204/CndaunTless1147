// Dauntless 1.14.7 — package mcr_ae_tailslam_projectile_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "mcr_ae_tailslam_projectile_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_mcr_ae_tailslam_projectile_bp_C_BndEvt__Damage_Volume_K2Node_ComponentBoundEvent_276_ComponentBeginOverlapSignature__DelegateSignature(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult) {
    Params::mcr_ae_tailslam_projectile_bp_C_BndEvt__Damage_Volume_K2Node_ComponentBoundEvent_276_ComponentBeginOverlapSignature__DelegateSignature p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    p.bFromSweep = bFromSweep;
    p.SweepResult = SweepResult;
    if (!Runtime::Exec(self, "mcr_ae_tailslam_projectile_bp_C", "BndEvt__Damage Volume_K2Node_ComponentBoundEvent_276_ComponentBeginOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    SweepResult = p.SweepResult;
}

void Call_mcr_ae_tailslam_projectile_bp_C_BndEvt__ProjectileMovement_K2Node_ComponentBoundEvent_0_OnProjectileStopDelegate__DelegateSignature(void* self, FHitResult& ImpactResult) {
    Params::mcr_ae_tailslam_projectile_bp_C_BndEvt__ProjectileMovement_K2Node_ComponentBoundEvent_0_OnProjectileStopDelegate__DelegateSignature p{};
    p.ImpactResult = ImpactResult;
    if (!Runtime::Exec(self, "mcr_ae_tailslam_projectile_bp_C", "BndEvt__ProjectileMovement_K2Node_ComponentBoundEvent_0_OnProjectileStopDelegate__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    ImpactResult = p.ImpactResult;
}

void Call_mcr_ae_tailslam_projectile_bp_C_ExecuteUbergraph_mcr_ae_tailslam_projectile_bp(void* self, int32 EntryPoint) {
    Params::mcr_ae_tailslam_projectile_bp_C_ExecuteUbergraph_mcr_ae_tailslam_projectile_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "mcr_ae_tailslam_projectile_bp_C", "ExecuteUbergraph_mcr_ae_tailslam_projectile_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_mcr_ae_tailslam_projectile_bp_C_Explode_On_Hit(void* self, FVector Explosion_Location) {
    Params::mcr_ae_tailslam_projectile_bp_C_Explode_On_Hit p{};
    p.Explosion_Location = Explosion_Location;
    if (!Runtime::Exec(self, "mcr_ae_tailslam_projectile_bp_C", "Explode On Hit", &p, (unsigned)sizeof(p))) return;
}

void Call_mcr_ae_tailslam_projectile_bp_C_MulticastSetVelocity(void* self, FVector Velocity) {
    Params::mcr_ae_tailslam_projectile_bp_C_MulticastSetVelocity p{};
    p.Velocity = Velocity;
    if (!Runtime::Exec(self, "mcr_ae_tailslam_projectile_bp_C", "MulticastSetVelocity", &p, (unsigned)sizeof(p))) return;
}

void Call_mcr_ae_tailslam_projectile_bp_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::mcr_ae_tailslam_projectile_bp_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "mcr_ae_tailslam_projectile_bp_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_mcr_ae_tailslam_projectile_bp_C_AuthSweepHitEvent(void* self) {
    Runtime::Exec(self, "mcr_ae_tailslam_projectile_bp_C", "AuthSweepHitEvent", nullptr, 0);
}

void Call_mcr_ae_tailslam_projectile_bp_C_ForceExplode(void* self) {
    Runtime::Exec(self, "mcr_ae_tailslam_projectile_bp_C", "ForceExplode", nullptr, 0);
}

void Call_mcr_ae_tailslam_projectile_bp_C_UserConstructionScript(void* self) {
    Runtime::Exec(self, "mcr_ae_tailslam_projectile_bp_C", "UserConstructionScript", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
