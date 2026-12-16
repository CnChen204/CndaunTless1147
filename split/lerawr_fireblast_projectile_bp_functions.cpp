// Dauntless 1.14.7 — package lerawr_fireblast_projectile_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "lerawr_fireblast_projectile_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_lerawr_fireblast_projectile_bp_C_BndEvt__Damage_Volume_K2Node_ComponentBoundEvent_276_ComponentBeginOverlapSignature__DelegateSignature(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult) {
    Params::lerawr_fireblast_projectile_bp_C_BndEvt__Damage_Volume_K2Node_ComponentBoundEvent_276_ComponentBeginOverlapSignature__DelegateSignature p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    p.bFromSweep = bFromSweep;
    p.SweepResult = SweepResult;
    if (!Runtime::Exec(self, "lerawr_fireblast_projectile_bp_C", "BndEvt__Damage Volume_K2Node_ComponentBoundEvent_276_ComponentBeginOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    SweepResult = p.SweepResult;
}

void Call_lerawr_fireblast_projectile_bp_C_ExecuteUbergraph_lerawr_fireblast_projectile_bp(void* self, int32 EntryPoint) {
    Params::lerawr_fireblast_projectile_bp_C_ExecuteUbergraph_lerawr_fireblast_projectile_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "lerawr_fireblast_projectile_bp_C", "ExecuteUbergraph_lerawr_fireblast_projectile_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_lerawr_fireblast_projectile_bp_C_Explode_On_Hit(void* self, FVector Explosion_Location) {
    Params::lerawr_fireblast_projectile_bp_C_Explode_On_Hit p{};
    p.Explosion_Location = Explosion_Location;
    if (!Runtime::Exec(self, "lerawr_fireblast_projectile_bp_C", "Explode On Hit", &p, (unsigned)sizeof(p))) return;
}

void Call_lerawr_fireblast_projectile_bp_C_ProjectileExploded(void* self, FVector ExplosionLocation, EProjectileExplodeType ExplodeType) {
    Params::lerawr_fireblast_projectile_bp_C_ProjectileExploded p{};
    p.ExplosionLocation = ExplosionLocation;
    p.ExplodeType = ExplodeType;
    if (!Runtime::Exec(self, "lerawr_fireblast_projectile_bp_C", "ProjectileExploded", &p, (unsigned)sizeof(p))) return;
}

void Call_lerawr_fireblast_projectile_bp_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::lerawr_fireblast_projectile_bp_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "lerawr_fireblast_projectile_bp_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_lerawr_fireblast_projectile_bp_C_AuthSweepHitEvent(void* self) {
    Runtime::Exec(self, "lerawr_fireblast_projectile_bp_C", "AuthSweepHitEvent", nullptr, 0);
}

void Call_lerawr_fireblast_projectile_bp_C_ForceExplode(void* self) {
    Runtime::Exec(self, "lerawr_fireblast_projectile_bp_C", "ForceExplode", nullptr, 0);
}

void Call_lerawr_fireblast_projectile_bp_C_UserConstructionScript(void* self) {
    Runtime::Exec(self, "lerawr_fireblast_projectile_bp_C", "UserConstructionScript", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
