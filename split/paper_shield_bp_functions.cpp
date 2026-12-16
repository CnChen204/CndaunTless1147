// Dauntless 1.14.7 — package paper_shield_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "paper_shield_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_paper_shield_bp_C_BndEvt__CollisionObject_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult) {
    Params::paper_shield_bp_C_BndEvt__CollisionObject_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    p.bFromSweep = bFromSweep;
    p.SweepResult = SweepResult;
    if (!Runtime::Exec(self, "paper_shield_bp_C", "BndEvt__CollisionObject_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    SweepResult = p.SweepResult;
}

void Call_paper_shield_bp_C_BndEvt__CollisionObject_K2Node_ComponentBoundEvent_1_ComponentEndOverlapSignature__DelegateSignature(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex) {
    Params::paper_shield_bp_C_BndEvt__CollisionObject_K2Node_ComponentBoundEvent_1_ComponentEndOverlapSignature__DelegateSignature p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    if (!Runtime::Exec(self, "paper_shield_bp_C", "BndEvt__CollisionObject_K2Node_ComponentBoundEvent_1_ComponentEndOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_paper_shield_bp_C_CanHitCBPushPullTarget(void* self, struct PrimitiveComponent* ComponentHit, bool& Hits) {
    Params::paper_shield_bp_C_CanHitCBPushPullTarget p{};
    p.ComponentHit = ComponentHit;
    p.Hits_ = Hits;
    if (!Runtime::Exec(self, "paper_shield_bp_C", "CanHitCBPushPullTarget", &p, (unsigned)sizeof(p))) return;
    Hits = p.Hits_;
}

void Call_paper_shield_bp_C_ExecuteUbergraph_paper_shield_bp(void* self, int32 EntryPoint) {
    Params::paper_shield_bp_C_ExecuteUbergraph_paper_shield_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "paper_shield_bp_C", "ExecuteUbergraph_paper_shield_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_paper_shield_bp_C_GameplayCue_Combat_OnDamageReceived(void* self, TEnumAsByte<EGameplayCueEvent> EventType, FGameplayCueParameters Parameters) {
    Params::paper_shield_bp_C_GameplayCue_Combat_OnDamageReceived p{};
    p.EventType = EventType;
    p.Parameters = Parameters;
    if (!Runtime::Exec(self, "paper_shield_bp_C", "GameplayCue.Combat.OnDamageReceived", &p, (unsigned)sizeof(p))) return;
}

FDamageEventData Call_paper_shield_bp_C_OnPremitigateDamageNonNative(void* self, struct Actor* DamageGiver, FDamageEventData& DamageEventData, FGameplayTagContainer& DamageEventTags, bool bHasHitResult, FHitResult& HitResult, bool& bOverrideDamageData, FGameplayTagContainer& OutDamageEventTags) {
    Params::paper_shield_bp_C_OnPremitigateDamageNonNative p{};
    p.DamageGiver = DamageGiver;
    p.DamageEventData = DamageEventData;
    p.DamageEventTags = DamageEventTags;
    p.bHasHitResult = bHasHitResult;
    p.HitResult = HitResult;
    p.bOverrideDamageData = bOverrideDamageData;
    p.OutDamageEventTags = OutDamageEventTags;
    if (!Runtime::Exec(self, "paper_shield_bp_C", "OnPremitigateDamageNonNative", &p, (unsigned)sizeof(p))) return {};
    DamageEventData = p.DamageEventData;
    DamageEventTags = p.DamageEventTags;
    HitResult = p.HitResult;
    bOverrideDamageData = p.bOverrideDamageData;
    OutDamageEventTags = p.OutDamageEventTags;
    return p.ReturnValue;
}

bool Call_paper_shield_bp_C_OnSweepHit(void* self, struct Actor* DamageGiver, FGameplayTagContainer& DamageEventTags, bool bHasHitResult, FHitResult& HitResult) {
    Params::paper_shield_bp_C_OnSweepHit p{};
    p.DamageGiver = DamageGiver;
    p.DamageEventTags = DamageEventTags;
    p.bHasHitResult = bHasHitResult;
    p.HitResult = HitResult;
    if (!Runtime::Exec(self, "paper_shield_bp_C", "OnSweepHit", &p, (unsigned)sizeof(p))) return false;
    DamageEventTags = p.DamageEventTags;
    HitResult = p.HitResult;
    return p.ReturnValue;
}

void Call_paper_shield_bp_C_AuthDebuffTick(void* self) {
    Runtime::Exec(self, "paper_shield_bp_C", "AuthDebuffTick", nullptr, 0);
}

void Call_paper_shield_bp_C_EventExpire(void* self) {
    Runtime::Exec(self, "paper_shield_bp_C", "EventExpire", nullptr, 0);
}

void Call_paper_shield_bp_C_MulticastOnDeath(void* self) {
    Runtime::Exec(self, "paper_shield_bp_C", "MulticastOnDeath", nullptr, 0);
}

void Call_paper_shield_bp_C_UpdateOverlaps(void* self) {
    Runtime::Exec(self, "paper_shield_bp_C", "UpdateOverlaps", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
