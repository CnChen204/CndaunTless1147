// Dauntless 1.14.7 — package host_archetype_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "host_archetype_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_host_archetype_bp_C_BehemothStateChanged(void* self, TEnumAsByte<Ebehemoth_states_enum> StateThatChanged, TEnumAsByte<Ebehemoth_state_event> WhatHappened) {
    Params::host_archetype_bp_C_BehemothStateChanged p{};
    p.StateThatChanged = StateThatChanged;
    p.WhatHappened = WhatHappened;
    if (!Runtime::Exec(self, "host_archetype_bp_C", "BehemothStateChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_host_archetype_bp_C_BndEvt__host_radiant_bp_Head_K2Node_ComponentBoundEvent_1_OnSevered__DelegateSignature(void* self, struct monsterpart_bpc_C* part) {
    Params::host_archetype_bp_C_BndEvt__host_radiant_bp_Head_K2Node_ComponentBoundEvent_1_OnSevered__DelegateSignature p{};
    p.part = part;
    if (!Runtime::Exec(self, "host_archetype_bp_C", "BndEvt__host_radiant_bp_Head_K2Node_ComponentBoundEvent_1_OnSevered__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_host_archetype_bp_C_CallBehemothSpecificFunction(void* self, FName FunctionName) {
    Params::host_archetype_bp_C_CallBehemothSpecificFunction p{};
    p.FunctionName = FunctionName;
    if (!Runtime::Exec(self, "host_archetype_bp_C", "CallBehemothSpecificFunction", &p, (unsigned)sizeof(p))) return;
}

void Call_host_archetype_bp_C_EQSActorSpawned(void* self, struct Actor* Actor, FGuid Guid) {
    Params::host_archetype_bp_C_EQSActorSpawned p{};
    p.Actor_ = Actor;
    p.Guid = Guid;
    if (!Runtime::Exec(self, "host_archetype_bp_C", "EQSActorSpawned", &p, (unsigned)sizeof(p))) return;
}

void Call_host_archetype_bp_C_ExecuteUbergraph_host_archetype_bp(void* self, int32 EntryPoint) {
    Params::host_archetype_bp_C_ExecuteUbergraph_host_archetype_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "host_archetype_bp_C", "ExecuteUbergraph_host_archetype_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_host_archetype_bp_C_MulticastAetherChange(void* self, bool StateActive) {
    Params::host_archetype_bp_C_MulticastAetherChange p{};
    p.StateActive = StateActive;
    if (!Runtime::Exec(self, "host_archetype_bp_C", "MulticastAetherChange", &p, (unsigned)sizeof(p))) return;
}

void Call_host_archetype_bp_C_OnMinionKilled(void* self, struct Actor* Killer, bool HasHitResult, FGameplayEffectContextHandle Context, FGameplayTagContainer KillReasonTags, FGameplayTagContainer DamageEventTags) {
    Params::host_archetype_bp_C_OnMinionKilled p{};
    p.Killer = Killer;
    p.HasHitResult = HasHitResult;
    p.Context = Context;
    p.KillReasonTags = KillReasonTags;
    p.DamageEventTags = DamageEventTags;
    if (!Runtime::Exec(self, "host_archetype_bp_C", "OnMinionKilled", &p, (unsigned)sizeof(p))) return;
}

void Call_host_archetype_bp_C_ReceiveEndPlay(void* self, TEnumAsByte<EEndPlayReason> EndPlayReason) {
    Params::host_archetype_bp_C_ReceiveEndPlay p{};
    p.EndPlayReason = EndPlayReason;
    if (!Runtime::Exec(self, "host_archetype_bp_C", "ReceiveEndPlay", &p, (unsigned)sizeof(p))) return;
}

void Call_host_archetype_bp_C_ReceivedArchonAbilityDamage(void* self, float DamageReceived, struct Controller* InstigatedBy, struct Actor* DamageCauser, FArchonAbilityDamageInfo& DamageInfo) {
    Params::host_archetype_bp_C_ReceivedArchonAbilityDamage p{};
    p.DamageReceived = DamageReceived;
    p.InstigatedBy = InstigatedBy;
    p.DamageCauser = DamageCauser;
    p.DamageInfo = DamageInfo;
    if (!Runtime::Exec(self, "host_archetype_bp_C", "ReceivedArchonAbilityDamage", &p, (unsigned)sizeof(p))) return;
    DamageInfo = p.DamageInfo;
}

void Call_host_archetype_bp_C_ShieldBroken(void* self, struct monsterpart_bpc_C* PartThatShieldWasBrokenBy) {
    Params::host_archetype_bp_C_ShieldBroken p{};
    p.PartThatShieldWasBrokenBy = PartThatShieldWasBrokenBy;
    if (!Runtime::Exec(self, "host_archetype_bp_C", "ShieldBroken", &p, (unsigned)sizeof(p))) return;
}

void Call_host_archetype_bp_C_AuthRemoveHostShield(void* self) {
    Runtime::Exec(self, "host_archetype_bp_C", "AuthRemoveHostShield", nullptr, 0);
}

void Call_host_archetype_bp_C_OnRep_ShieldActive(void* self) {
    Runtime::Exec(self, "host_archetype_bp_C", "OnRep_ShieldActive", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
