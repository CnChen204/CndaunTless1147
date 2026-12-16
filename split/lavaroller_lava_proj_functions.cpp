// Dauntless 1.14.7 — package lavaroller_lava_proj 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "lavaroller_lava_proj_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_lavaroller_lava_proj_C_BndEvt__Damage_Volume_K2Node_ComponentBoundEvent_276_ComponentBeginOverlapSignature__DelegateSignature(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult) {
    Params::lavaroller_lava_proj_C_BndEvt__Damage_Volume_K2Node_ComponentBoundEvent_276_ComponentBeginOverlapSignature__DelegateSignature p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    p.bFromSweep = bFromSweep;
    p.SweepResult = SweepResult;
    if (!Runtime::Exec(self, "lavaroller_lava_proj_C", "BndEvt__Damage Volume_K2Node_ComponentBoundEvent_276_ComponentBeginOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    SweepResult = p.SweepResult;
}

void Call_lavaroller_lava_proj_C_BndEvt__ProjectileMovement_K2Node_ComponentBoundEvent_0_OnProjectileStopDelegate__DelegateSignature(void* self, FHitResult& ImpactResult) {
    Params::lavaroller_lava_proj_C_BndEvt__ProjectileMovement_K2Node_ComponentBoundEvent_0_OnProjectileStopDelegate__DelegateSignature p{};
    p.ImpactResult = ImpactResult;
    if (!Runtime::Exec(self, "lavaroller_lava_proj_C", "BndEvt__ProjectileMovement_K2Node_ComponentBoundEvent_0_OnProjectileStopDelegate__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    ImpactResult = p.ImpactResult;
}

void Call_lavaroller_lava_proj_C_EndPlayFromPool(void* self, TEnumAsByte<EEndPlayReason> EndPlayReason) {
    Params::lavaroller_lava_proj_C_EndPlayFromPool p{};
    p.EndPlayReason = EndPlayReason;
    if (!Runtime::Exec(self, "lavaroller_lava_proj_C", "EndPlayFromPool", &p, (unsigned)sizeof(p))) return;
}

void Call_lavaroller_lava_proj_C_ExecuteUbergraph_lavaroller_lava_proj(void* self, int32 EntryPoint) {
    Params::lavaroller_lava_proj_C_ExecuteUbergraph_lavaroller_lava_proj p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "lavaroller_lava_proj_C", "ExecuteUbergraph_lavaroller_lava_proj", &p, (unsigned)sizeof(p))) return;
}

void Call_lavaroller_lava_proj_C_Explode_On_Hit(void* self, FVector Explosion_Location) {
    Params::lavaroller_lava_proj_C_Explode_On_Hit p{};
    p.Explosion_Location = Explosion_Location;
    if (!Runtime::Exec(self, "lavaroller_lava_proj_C", "Explode On Hit", &p, (unsigned)sizeof(p))) return;
}

void Call_lavaroller_lava_proj_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::lavaroller_lava_proj_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "lavaroller_lava_proj_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_lavaroller_lava_proj_C_AuthSweepHitEvent(void* self) {
    Runtime::Exec(self, "lavaroller_lava_proj_C", "AuthSweepHitEvent", nullptr, 0);
}

void Call_lavaroller_lava_proj_C_ForceExplode(void* self) {
    Runtime::Exec(self, "lavaroller_lava_proj_C", "ForceExplode", nullptr, 0);
}

void Call_lavaroller_lava_proj_C_UserConstructionScript(void* self) {
    Runtime::Exec(self, "lavaroller_lava_proj_C", "UserConstructionScript", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
