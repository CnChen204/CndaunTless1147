// Dauntless 1.14.7 — package lantern_machine_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "lantern_machine_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_lantern_machine_bp_C_BndEvt__InteractionRange_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult) {
    Params::lantern_machine_bp_C_BndEvt__InteractionRange_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    p.bFromSweep = bFromSweep;
    p.SweepResult = SweepResult;
    if (!Runtime::Exec(self, "lantern_machine_bp_C", "BndEvt__InteractionRange_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    SweepResult = p.SweepResult;
}

void Call_lantern_machine_bp_C_ExecuteUbergraph_lantern_machine_bp(void* self, int32 EntryPoint) {
    Params::lantern_machine_bp_C_ExecuteUbergraph_lantern_machine_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "lantern_machine_bp_C", "ExecuteUbergraph_lantern_machine_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_lantern_machine_bp_C_RefreshMarker(void* self, struct PlayerEscalationComponent* PlayerEscalationComponent) {
    Params::lantern_machine_bp_C_RefreshMarker p{};
    p.PlayerEscalationComponent_ = PlayerEscalationComponent;
    if (!Runtime::Exec(self, "lantern_machine_bp_C", "RefreshMarker", &p, (unsigned)sizeof(p))) return;
}

void Call_lantern_machine_bp_C_OnHighlight(void* self) {
    Runtime::Exec(self, "lantern_machine_bp_C", "OnHighlight", nullptr, 0);
}

void Call_lantern_machine_bp_C_OnUnhighlight(void* self) {
    Runtime::Exec(self, "lantern_machine_bp_C", "OnUnhighlight", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
