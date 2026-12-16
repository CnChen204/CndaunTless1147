// Dauntless 1.14.7 — package mcr_icezone_Actor 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "mcr_icezone_Actor_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_mcr_icezone_Actor_C_BndEvt__Capsule_K2Node_ComponentBoundEvent_1_ComponentBeginOverlapSignature__DelegateSignature(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult) {
    Params::mcr_icezone_Actor_C_BndEvt__Capsule_K2Node_ComponentBoundEvent_1_ComponentBeginOverlapSignature__DelegateSignature p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    p.bFromSweep = bFromSweep;
    p.SweepResult = SweepResult;
    if (!Runtime::Exec(self, "mcr_icezone_Actor_C", "BndEvt__Capsule_K2Node_ComponentBoundEvent_1_ComponentBeginOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    SweepResult = p.SweepResult;
}

void Call_mcr_icezone_Actor_C_ExecuteUbergraph_mcr_icezone_Actor(void* self, int32 EntryPoint) {
    Params::mcr_icezone_Actor_C_ExecuteUbergraph_mcr_icezone_Actor p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "mcr_icezone_Actor_C", "ExecuteUbergraph_mcr_icezone_Actor", &p, (unsigned)sizeof(p))) return;
}

void Call_mcr_icezone_Actor_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::mcr_icezone_Actor_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "mcr_icezone_Actor_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
