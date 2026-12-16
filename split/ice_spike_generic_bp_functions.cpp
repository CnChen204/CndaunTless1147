// Dauntless 1.14.7 — package ice_spike_generic_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "ice_spike_generic_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_ice_spike_generic_bp_C_BndEvt__DamageVolume_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult) {
    Params::ice_spike_generic_bp_C_BndEvt__DamageVolume_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    p.bFromSweep = bFromSweep;
    p.SweepResult = SweepResult;
    if (!Runtime::Exec(self, "ice_spike_generic_bp_C", "BndEvt__DamageVolume_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    SweepResult = p.SweepResult;
}

void Call_ice_spike_generic_bp_C_ExecuteUbergraph_ice_spike_generic_bp(void* self, int32 EntryPoint) {
    Params::ice_spike_generic_bp_C_ExecuteUbergraph_ice_spike_generic_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "ice_spike_generic_bp_C", "ExecuteUbergraph_ice_spike_generic_bp", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
