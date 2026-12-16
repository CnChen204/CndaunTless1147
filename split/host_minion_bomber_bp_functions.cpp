// Dauntless 1.14.7 — package host_minion_bomber_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "host_minion_bomber_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_host_minion_bomber_bp_C_BndEvt__BehemothAutoDetonateRadius_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult) {
    Params::host_minion_bomber_bp_C_BndEvt__BehemothAutoDetonateRadius_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    p.bFromSweep = bFromSweep;
    p.SweepResult = SweepResult;
    if (!Runtime::Exec(self, "host_minion_bomber_bp_C", "BndEvt__BehemothAutoDetonateRadius_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    SweepResult = p.SweepResult;
}

void Call_host_minion_bomber_bp_C_ExecuteUbergraph_host_minion_bomber_bp(void* self, int32 EntryPoint) {
    Params::host_minion_bomber_bp_C_ExecuteUbergraph_host_minion_bomber_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "host_minion_bomber_bp_C", "ExecuteUbergraph_host_minion_bomber_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_host_minion_bomber_bp_C_GenericEvent(void* self, FGameplayTag EventTag) {
    Params::host_minion_bomber_bp_C_GenericEvent p{};
    p.EventTag = EventTag;
    if (!Runtime::Exec(self, "host_minion_bomber_bp_C", "GenericEvent", &p, (unsigned)sizeof(p))) return;
}

void Call_host_minion_bomber_bp_C_ModifyDeathLaunchTarget(void* self, FVector DeathLaunchTarget, float ForcePercent, FVector& ModifiedDeathLaunchTarget) {
    Params::host_minion_bomber_bp_C_ModifyDeathLaunchTarget p{};
    p.DeathLaunchTarget = DeathLaunchTarget;
    p.ForcePercent = ForcePercent;
    p.ModifiedDeathLaunchTarget = ModifiedDeathLaunchTarget;
    if (!Runtime::Exec(self, "host_minion_bomber_bp_C", "ModifyDeathLaunchTarget", &p, (unsigned)sizeof(p))) return;
    ModifiedDeathLaunchTarget = p.ModifiedDeathLaunchTarget;
}

void Call_host_minion_bomber_bp_C_OnPreKilled(void* self, struct Actor* Killer, FGameplayTagContainer DamageEventTags) {
    Params::host_minion_bomber_bp_C_OnPreKilled p{};
    p.Killer = Killer;
    p.DamageEventTags = DamageEventTags;
    if (!Runtime::Exec(self, "host_minion_bomber_bp_C", "OnPreKilled", &p, (unsigned)sizeof(p))) return;
}

void Call_host_minion_bomber_bp_C_PrepApproachLocation(void* self, bool& Result) {
    Params::host_minion_bomber_bp_C_PrepApproachLocation p{};
    p.Result = Result;
    if (!Runtime::Exec(self, "host_minion_bomber_bp_C", "PrepApproachLocation", &p, (unsigned)sizeof(p))) return;
    Result = p.Result;
}

void Call_host_minion_bomber_bp_C_Explode(void* self) {
    Runtime::Exec(self, "host_minion_bomber_bp_C", "Explode", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
