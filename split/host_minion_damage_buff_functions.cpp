// Dauntless 1.14.7 — package host_minion_damage_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "host_minion_damage_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_host_minion_damage_buff_C_ClientShowHUDStatusEffect(void* self, int32 NumStacks) {
    Params::host_minion_damage_buff_C_ClientShowHUDStatusEffect p{};
    p.NumStacks = NumStacks;
    if (!Runtime::Exec(self, "host_minion_damage_buff_C", "ClientShowHUDStatusEffect", &p, (unsigned)sizeof(p))) return;
}

void Call_host_minion_damage_buff_C_CustomModifyDamageEventData(void* self, FDamageEventData DamageEventData, struct Actor* DamagedActor, FGameplayTagContainer DamageTags, bool HasHitResult, FHitResult HitResult, bool& ModifiedDamageEventData, FDamageEventData& OverriddenDamageEventData, bool& ShouldOverrideDamageTags, FGameplayTagContainer& OverriddenDamageTags) {
    Params::host_minion_damage_buff_C_CustomModifyDamageEventData p{};
    p.DamageEventData = DamageEventData;
    p.DamagedActor = DamagedActor;
    p.DamageTags = DamageTags;
    p.HasHitResult = HasHitResult;
    p.HitResult = HitResult;
    p.ModifiedDamageEventData = ModifiedDamageEventData;
    p.OverriddenDamageEventData = OverriddenDamageEventData;
    p.ShouldOverrideDamageTags = ShouldOverrideDamageTags;
    p.OverriddenDamageTags = OverriddenDamageTags;
    if (!Runtime::Exec(self, "host_minion_damage_buff_C", "CustomModifyDamageEventData", &p, (unsigned)sizeof(p))) return;
    ModifiedDamageEventData = p.ModifiedDamageEventData;
    OverriddenDamageEventData = p.OverriddenDamageEventData;
    ShouldOverrideDamageTags = p.ShouldOverrideDamageTags;
    OverriddenDamageTags = p.OverriddenDamageTags;
}

void Call_host_minion_damage_buff_C_ExecuteUbergraph_host_minion_damage_buff(void* self, int32 EntryPoint) {
    Params::host_minion_damage_buff_C_ExecuteUbergraph_host_minion_damage_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "host_minion_damage_buff_C", "ExecuteUbergraph_host_minion_damage_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_host_minion_damage_buff_C_MulticastFX(void* self, bool Activated) {
    Params::host_minion_damage_buff_C_MulticastFX p{};
    p.Activated = Activated;
    if (!Runtime::Exec(self, "host_minion_damage_buff_C", "MulticastFX", &p, (unsigned)sizeof(p))) return;
}

void Call_host_minion_damage_buff_C_MulticastHit(void* self, FVector HitLocation) {
    Params::host_minion_damage_buff_C_MulticastHit p{};
    p.HitLocation = HitLocation;
    if (!Runtime::Exec(self, "host_minion_damage_buff_C", "MulticastHit", &p, (unsigned)sizeof(p))) return;
}

void Call_host_minion_damage_buff_C_OnPostMitHitWithWeapon(void* self, struct Actor* DamagedActor, FPostMitigationDamageSummary DamageSummary, FGameplayTagContainer DamageTags, FGameplayEffectContextHandle Context) {
    Params::host_minion_damage_buff_C_OnPostMitHitWithWeapon p{};
    p.DamagedActor = DamagedActor;
    p.DamageSummary = DamageSummary;
    p.DamageTags = DamageTags;
    p.Context = Context;
    if (!Runtime::Exec(self, "host_minion_damage_buff_C", "OnPostMitHitWithWeapon", &p, (unsigned)sizeof(p))) return;
}

void Call_host_minion_damage_buff_C_AuthAddStack(void* self) {
    Runtime::Exec(self, "host_minion_damage_buff_C", "AuthAddStack", nullptr, 0);
}

void Call_host_minion_damage_buff_C_AuthSpendStack(void* self) {
    Runtime::Exec(self, "host_minion_damage_buff_C", "AuthSpendStack", nullptr, 0);
}

void Call_host_minion_damage_buff_C_ClientShowHUDMaxStacks(void* self) {
    Runtime::Exec(self, "host_minion_damage_buff_C", "ClientShowHUDMaxStacks", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
