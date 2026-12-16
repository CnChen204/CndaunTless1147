// Dauntless 1.14.7 — package temp_rock_rockspire_b 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "temp_rock_rockspire_b_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_temp_rock_rockspire_b_C_BndEvt__DamageVolume_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult) {
    Params::temp_rock_rockspire_b_C_BndEvt__DamageVolume_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    p.bFromSweep = bFromSweep;
    p.SweepResult = SweepResult;
    if (!Runtime::Exec(self, "temp_rock_rockspire_b_C", "BndEvt__DamageVolume_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    SweepResult = p.SweepResult;
}

void Call_temp_rock_rockspire_b_C_ExecuteUbergraph_temp_rock_rockspire_b(void* self, int32 EntryPoint) {
    Params::temp_rock_rockspire_b_C_ExecuteUbergraph_temp_rock_rockspire_b p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "temp_rock_rockspire_b_C", "ExecuteUbergraph_temp_rock_rockspire_b", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
