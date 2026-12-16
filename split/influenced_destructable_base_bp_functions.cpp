// Dauntless 1.14.7 — package influenced_destructable_base_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "influenced_destructable_base_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_influenced_destructable_base_bp_C_BndEvt__InfluenceTester_K2Node_ComponentBoundEvent_4_ComponentBeginOverlapSignature__DelegateSignature(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult) {
    Params::influenced_destructable_base_bp_C_BndEvt__InfluenceTester_K2Node_ComponentBoundEvent_4_ComponentBeginOverlapSignature__DelegateSignature p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    p.bFromSweep = bFromSweep;
    p.SweepResult = SweepResult;
    if (!Runtime::Exec(self, "influenced_destructable_base_bp_C", "BndEvt__InfluenceTester_K2Node_ComponentBoundEvent_4_ComponentBeginOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    SweepResult = p.SweepResult;
}

void Call_influenced_destructable_base_bp_C_BndEvt__InfluenceTester_K2Node_ComponentBoundEvent_5_ComponentEndOverlapSignature__DelegateSignature(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex) {
    Params::influenced_destructable_base_bp_C_BndEvt__InfluenceTester_K2Node_ComponentBoundEvent_5_ComponentEndOverlapSignature__DelegateSignature p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    if (!Runtime::Exec(self, "influenced_destructable_base_bp_C", "BndEvt__InfluenceTester_K2Node_ComponentBoundEvent_5_ComponentEndOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_influenced_destructable_base_bp_C_ExecuteUbergraph_influenced_destructable_base_bp(void* self, int32 EntryPoint) {
    Params::influenced_destructable_base_bp_C_ExecuteUbergraph_influenced_destructable_base_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "influenced_destructable_base_bp_C", "ExecuteUbergraph_influenced_destructable_base_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_influenced_destructable_base_bp_C_OnInfluencerAdded(void* self, struct PrimitiveComponent*& InfluencerComponent, struct Actor* InfluencerActor) {
    Params::influenced_destructable_base_bp_C_OnInfluencerAdded p{};
    p.InfluencerComponent = InfluencerComponent;
    p.InfluencerActor = InfluencerActor;
    if (!Runtime::Exec(self, "influenced_destructable_base_bp_C", "OnInfluencerAdded", &p, (unsigned)sizeof(p))) return;
    InfluencerComponent = p.InfluencerComponent;
}

void Call_influenced_destructable_base_bp_C_OnInfluencerRemoved(void* self, struct PrimitiveComponent*& InfluencerComponent, struct Actor* InfluencerActor) {
    Params::influenced_destructable_base_bp_C_OnInfluencerRemoved p{};
    p.InfluencerComponent = InfluencerComponent;
    p.InfluencerActor = InfluencerActor;
    if (!Runtime::Exec(self, "influenced_destructable_base_bp_C", "OnInfluencerRemoved", &p, (unsigned)sizeof(p))) return;
    InfluencerComponent = p.InfluencerComponent;
}

void Call_influenced_destructable_base_bp_C_Evaluate(void* self) {
    Runtime::Exec(self, "influenced_destructable_base_bp_C", "Evaluate", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
