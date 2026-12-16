// Dauntless 1.14.7 — package radiant_escalation_bridge_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "radiant_escalation_bridge_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_radiant_escalation_bridge_bp_C_BndEvt__test_elevate_bridge_Interaction_Range_K2Node_ComponentBoundEvent_1_ComponentBeginOverlapSignature__DelegateSignature(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult) {
    Params::radiant_escalation_bridge_bp_C_BndEvt__test_elevate_bridge_Interaction_Range_K2Node_ComponentBoundEvent_1_ComponentBeginOverlapSignature__DelegateSignature p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    p.bFromSweep = bFromSweep;
    p.SweepResult = SweepResult;
    if (!Runtime::Exec(self, "radiant_escalation_bridge_bp_C", "BndEvt__test_elevate_bridge_Interaction Range_K2Node_ComponentBoundEvent_1_ComponentBeginOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    SweepResult = p.SweepResult;
}

void Call_radiant_escalation_bridge_bp_C_ExecuteUbergraph_radiant_escalation_bridge_bp(void* self, int32 EntryPoint) {
    Params::radiant_escalation_bridge_bp_C_ExecuteUbergraph_radiant_escalation_bridge_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "radiant_escalation_bridge_bp_C", "ExecuteUbergraph_radiant_escalation_bridge_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_radiant_escalation_bridge_bp_C_Staggered_Set_World_Location(void* self, struct SceneComponent* Scene, FVector World_Location, float Timeline, float Set, float Order) {
    Params::radiant_escalation_bridge_bp_C_Staggered_Set_World_Location p{};
    p.Scene = Scene;
    p.World_Location = World_Location;
    p.Timeline = Timeline;
    p.Set = Set;
    p.Order = Order;
    if (!Runtime::Exec(self, "radiant_escalation_bridge_bp_C", "Staggered Set World Location", &p, (unsigned)sizeof(p))) return;
}

void Call_radiant_escalation_bridge_bp_C_MOVE_THE_CUBE(void* self) {
    Runtime::Exec(self, "radiant_escalation_bridge_bp_C", "MOVE THE CUBE", nullptr, 0);
}

void Call_radiant_escalation_bridge_bp_C_OnRep_WorldLocation(void* self) {
    Runtime::Exec(self, "radiant_escalation_bridge_bp_C", "OnRep_WorldLocation", nullptr, 0);
}

void Call_radiant_escalation_bridge_bp_C_OnRep_WorldLocation_3(void* self) {
    Runtime::Exec(self, "radiant_escalation_bridge_bp_C", "OnRep_WorldLocation_3", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
