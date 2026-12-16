// Dauntless 1.14.7 — package vfx_dustfall_trigger_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "vfx_dustfall_trigger_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_vfx_dustfall_trigger_bp_C_BndEvt__Sphere_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult) {
    Params::vfx_dustfall_trigger_bp_C_BndEvt__Sphere_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    p.bFromSweep = bFromSweep;
    p.SweepResult = SweepResult;
    if (!Runtime::Exec(self, "vfx_dustfall_trigger_bp_C", "BndEvt__Sphere_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    SweepResult = p.SweepResult;
}

void Call_vfx_dustfall_trigger_bp_C_ExecuteUbergraph_vfx_dustfall_trigger_bp(void* self, int32 EntryPoint) {
    Params::vfx_dustfall_trigger_bp_C_ExecuteUbergraph_vfx_dustfall_trigger_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "vfx_dustfall_trigger_bp_C", "ExecuteUbergraph_vfx_dustfall_trigger_bp", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
