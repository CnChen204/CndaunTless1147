// Dauntless 1.14.7 — package amber_radiant_projectile 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "amber_radiant_projectile_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_amber_radiant_projectile_C_BndEvt__Sphere_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult) {
    Params::amber_radiant_projectile_C_BndEvt__Sphere_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    p.bFromSweep = bFromSweep;
    p.SweepResult = SweepResult;
    if (!Runtime::Exec(self, "amber_radiant_projectile_C", "BndEvt__Sphere_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    SweepResult = p.SweepResult;
}

void Call_amber_radiant_projectile_C_ExecuteUbergraph_amber_radiant_projectile(void* self, int32 EntryPoint) {
    Params::amber_radiant_projectile_C_ExecuteUbergraph_amber_radiant_projectile p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "amber_radiant_projectile_C", "ExecuteUbergraph_amber_radiant_projectile", &p, (unsigned)sizeof(p))) return;
}

void Call_amber_radiant_projectile_C_ReceiveEndPlay(void* self, TEnumAsByte<EEndPlayReason> EndPlayReason) {
    Params::amber_radiant_projectile_C_ReceiveEndPlay p{};
    p.EndPlayReason = EndPlayReason;
    if (!Runtime::Exec(self, "amber_radiant_projectile_C", "ReceiveEndPlay", &p, (unsigned)sizeof(p))) return;
}

void Call_amber_radiant_projectile_C_Homing_Update(void* self) {
    Runtime::Exec(self, "amber_radiant_projectile_C", "Homing Update", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
