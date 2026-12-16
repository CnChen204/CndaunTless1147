// Dauntless 1.14.7 — package crowbear_doomsday_explosion 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "crowbear_doomsday_explosion_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_crowbear_doomsday_explosion_C_BndEvt__MurderSphere_K2Node_ComponentBoundEvent_1_ComponentBeginOverlapSignature__DelegateSignature(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult) {
    Params::crowbear_doomsday_explosion_C_BndEvt__MurderSphere_K2Node_ComponentBoundEvent_1_ComponentBeginOverlapSignature__DelegateSignature p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    p.bFromSweep = bFromSweep;
    p.SweepResult = SweepResult;
    if (!Runtime::Exec(self, "crowbear_doomsday_explosion_C", "BndEvt__MurderSphere_K2Node_ComponentBoundEvent_1_ComponentBeginOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    SweepResult = p.SweepResult;
}

void Call_crowbear_doomsday_explosion_C_DoDetonateEffects(void* self, struct Pawn* Target) {
    Params::crowbear_doomsday_explosion_C_DoDetonateEffects p{};
    p.Target = Target;
    if (!Runtime::Exec(self, "crowbear_doomsday_explosion_C", "DoDetonateEffects", &p, (unsigned)sizeof(p))) return;
}

void Call_crowbear_doomsday_explosion_C_ExecuteUbergraph_crowbear_doomsday_explosion(void* self, int32 EntryPoint) {
    Params::crowbear_doomsday_explosion_C_ExecuteUbergraph_crowbear_doomsday_explosion p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "crowbear_doomsday_explosion_C", "ExecuteUbergraph_crowbear_doomsday_explosion", &p, (unsigned)sizeof(p))) return;
}

void Call_crowbear_doomsday_explosion_C_DeactivateParticle(void* self) {
    Runtime::Exec(self, "crowbear_doomsday_explosion_C", "DeactivateParticle", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
