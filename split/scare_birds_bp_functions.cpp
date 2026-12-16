// Dauntless 1.14.7 — package scare_birds_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "scare_birds_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_scare_birds_bp_C_BndEvt__actor_collision_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult) {
    Params::scare_birds_bp_C_BndEvt__actor_collision_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    p.bFromSweep = bFromSweep;
    p.SweepResult = SweepResult;
    if (!Runtime::Exec(self, "scare_birds_bp_C", "BndEvt__actor_collision_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    SweepResult = p.SweepResult;
}

void Call_scare_birds_bp_C_ExecuteUbergraph_scare_birds_bp(void* self, int32 EntryPoint) {
    Params::scare_birds_bp_C_ExecuteUbergraph_scare_birds_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "scare_birds_bp_C", "ExecuteUbergraph_scare_birds_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_scare_birds_bp_C_ReBird(void* self) {
    Runtime::Exec(self, "scare_birds_bp_C", "ReBird", nullptr, 0);
}

void Call_scare_birds_bp_C_UserConstructionScript(void* self) {
    Runtime::Exec(self, "scare_birds_bp_C", "UserConstructionScript", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
