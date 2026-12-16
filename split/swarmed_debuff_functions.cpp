// Dauntless 1.14.7 — package swarmed_debuff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "swarmed_debuff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_swarmed_debuff_C_ExecuteUbergraph_swarmed_debuff(void* self, int32 EntryPoint) {
    Params::swarmed_debuff_C_ExecuteUbergraph_swarmed_debuff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "swarmed_debuff_C", "ExecuteUbergraph_swarmed_debuff", &p, (unsigned)sizeof(p))) return;
}

void Call_swarmed_debuff_C_GetHitActorLocation(void* self, FVector& Location) {
    Params::swarmed_debuff_C_GetHitActorLocation p{};
    p.Location = Location;
    if (!Runtime::Exec(self, "swarmed_debuff_C", "GetHitActorLocation", &p, (unsigned)sizeof(p))) return;
    Location = p.Location;
}

void Call_swarmed_debuff_C_IsImmune(void* self, bool& Immune) {
    Params::swarmed_debuff_C_IsImmune p{};
    p.Immune_ = Immune;
    if (!Runtime::Exec(self, "swarmed_debuff_C", "IsImmune", &p, (unsigned)sizeof(p))) return;
    Immune = p.Immune_;
}

void Call_swarmed_debuff_C_OnAboutToDieBP(void* self, bool PreventDeath) {
    Params::swarmed_debuff_C_OnAboutToDieBP p{};
    p.PreventDeath = PreventDeath;
    if (!Runtime::Exec(self, "swarmed_debuff_C", "OnAboutToDieBP", &p, (unsigned)sizeof(p))) return;
}

void Call_swarmed_debuff_C_OnDamageReceivedBP(void* self, float DamageReceived, struct Actor* DamageSource, FArchonAbilityDamageInfo& DamageInfo) {
    Params::swarmed_debuff_C_OnDamageReceivedBP p{};
    p.DamageReceived = DamageReceived;
    p.DamageSource = DamageSource;
    p.DamageInfo = DamageInfo;
    if (!Runtime::Exec(self, "swarmed_debuff_C", "OnDamageReceivedBP", &p, (unsigned)sizeof(p))) return;
    DamageInfo = p.DamageInfo;
}

void Call_swarmed_debuff_C_OnDodgeRollEnd_Event(void* self, struct ArchonCharacter* Character, struct AnimMontage* Montage, bool Interrupted) {
    Params::swarmed_debuff_C_OnDodgeRollEnd_Event p{};
    p.Character = Character;
    p.Montage = Montage;
    p.Interrupted = Interrupted;
    if (!Runtime::Exec(self, "swarmed_debuff_C", "OnDodgeRollEnd_Event", &p, (unsigned)sizeof(p))) return;
}

void Call_swarmed_debuff_C_OnPostMitigationReceivedDamage(void* self, struct Actor* DamageGiver, struct Controller* DamageInstigator, FPostMitigationDamageSummary& DamageEventData, FGameplayTagContainer& DamageTags, FGameplayEffectContextHandle& Context) {
    Params::swarmed_debuff_C_OnPostMitigationReceivedDamage p{};
    p.DamageGiver = DamageGiver;
    p.DamageInstigator = DamageInstigator;
    p.DamageEventData = DamageEventData;
    p.DamageTags = DamageTags;
    p.Context = Context;
    if (!Runtime::Exec(self, "swarmed_debuff_C", "OnPostMitigationReceivedDamage", &p, (unsigned)sizeof(p))) return;
    DamageEventData = p.DamageEventData;
    DamageTags = p.DamageTags;
    Context = p.Context;
}

FDamageEventData Call_swarmed_debuff_C_OnPremitigateDamageNonNative(void* self, struct Actor* DamageGiver, FDamageEventData& DamageEventData, FGameplayTagContainer& DamageEventTags, bool bHasHitResult, FHitResult& HitResult, bool& bOverrideDamageData, FGameplayTagContainer& OutDamageEventTags) {
    Params::swarmed_debuff_C_OnPremitigateDamageNonNative p{};
    p.DamageGiver = DamageGiver;
    p.DamageEventData = DamageEventData;
    p.DamageEventTags = DamageEventTags;
    p.bHasHitResult = bHasHitResult;
    p.HitResult = HitResult;
    p.bOverrideDamageData = bOverrideDamageData;
    p.OutDamageEventTags = OutDamageEventTags;
    if (!Runtime::Exec(self, "swarmed_debuff_C", "OnPremitigateDamageNonNative", &p, (unsigned)sizeof(p))) return {};
    DamageEventData = p.DamageEventData;
    DamageEventTags = p.DamageEventTags;
    HitResult = p.HitResult;
    bOverrideDamageData = p.bOverrideDamageData;
    OutDamageEventTags = p.OutDamageEventTags;
    return p.ReturnValue;
}

bool Call_swarmed_debuff_C_OnSweepHit(void* self, struct Actor* DamageGiver, FGameplayTagContainer& DamageEventTags, bool bHasHitResult, FHitResult& HitResult) {
    Params::swarmed_debuff_C_OnSweepHit p{};
    p.DamageGiver = DamageGiver;
    p.DamageEventTags = DamageEventTags;
    p.bHasHitResult = bHasHitResult;
    p.HitResult = HitResult;
    if (!Runtime::Exec(self, "swarmed_debuff_C", "OnSweepHit", &p, (unsigned)sizeof(p))) return false;
    DamageEventTags = p.DamageEventTags;
    HitResult = p.HitResult;
    return p.ReturnValue;
}

void Call_swarmed_debuff_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::swarmed_debuff_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "swarmed_debuff_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_swarmed_debuff_C_RegisterIncomingDamageModifier(void* self, TScriptInterface<IInterface>& Modifier) {
    Params::swarmed_debuff_C_RegisterIncomingDamageModifier p{};
    p.Modifier = Modifier;
    if (!Runtime::Exec(self, "swarmed_debuff_C", "RegisterIncomingDamageModifier", &p, (unsigned)sizeof(p))) return;
    Modifier = p.Modifier;
}

void Call_swarmed_debuff_C_UnregisterIncomingDamageModifier(void* self, TScriptInterface<IInterface>& Modifier) {
    Params::swarmed_debuff_C_UnregisterIncomingDamageModifier p{};
    p.Modifier = Modifier;
    if (!Runtime::Exec(self, "swarmed_debuff_C", "UnregisterIncomingDamageModifier", &p, (unsigned)sizeof(p))) return;
    Modifier = p.Modifier;
}

void Call_swarmed_debuff_C_AuthAttemptCustomStatusEffectAnim(void* self) {
    Runtime::Exec(self, "swarmed_debuff_C", "AuthAttemptCustomStatusEffectAnim", nullptr, 0);
}

void Call_swarmed_debuff_C_AuthDoDamage(void* self) {
    Runtime::Exec(self, "swarmed_debuff_C", "AuthDoDamage", nullptr, 0);
}

void Call_swarmed_debuff_C_ManualRemove(void* self) {
    Runtime::Exec(self, "swarmed_debuff_C", "ManualRemove", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
