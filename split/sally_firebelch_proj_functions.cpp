// Dauntless 1.14.7 — package sally_firebelch_proj 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "sally_firebelch_proj_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_sally_firebelch_proj_C_AuthKilled(void* self, struct Actor* Killer) {
    Params::sally_firebelch_proj_C_AuthKilled p{};
    p.Killer = Killer;
    if (!Runtime::Exec(self, "sally_firebelch_proj_C", "AuthKilled", &p, (unsigned)sizeof(p))) return;
}

void Call_sally_firebelch_proj_C_DamageReceived(void* self, struct Actor* DamagedActor, float Damage, struct DamageType* DamageType, struct Controller* InstigatedBy, struct Actor* DamageCauser) {
    Params::sally_firebelch_proj_C_DamageReceived p{};
    p.DamagedActor = DamagedActor;
    p.Damage = Damage;
    p.DamageType_ = DamageType;
    p.InstigatedBy = InstigatedBy;
    p.DamageCauser = DamageCauser;
    if (!Runtime::Exec(self, "sally_firebelch_proj_C", "DamageReceived", &p, (unsigned)sizeof(p))) return;
}

void Call_sally_firebelch_proj_C_ExecuteUbergraph_sally_firebelch_proj(void* self, int32 EntryPoint) {
    Params::sally_firebelch_proj_C_ExecuteUbergraph_sally_firebelch_proj p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "sally_firebelch_proj_C", "ExecuteUbergraph_sally_firebelch_proj", &p, (unsigned)sizeof(p))) return;
}

void Call_sally_firebelch_proj_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::sally_firebelch_proj_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "sally_firebelch_proj_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_sally_firebelch_proj_C_ReceivedArchonAbilityDamage(void* self, float DamageReceived, struct Controller* InstigatedBy, struct Actor* DamageCauser, FArchonAbilityDamageInfo& DamageInfo) {
    Params::sally_firebelch_proj_C_ReceivedArchonAbilityDamage p{};
    p.DamageReceived = DamageReceived;
    p.InstigatedBy = InstigatedBy;
    p.DamageCauser = DamageCauser;
    p.DamageInfo = DamageInfo;
    if (!Runtime::Exec(self, "sally_firebelch_proj_C", "ReceivedArchonAbilityDamage", &p, (unsigned)sizeof(p))) return;
    DamageInfo = p.DamageInfo;
}

void Call_sally_firebelch_proj_C_SpawnSplitVFX(void* self, FVector SpawnLocation) {
    Params::sally_firebelch_proj_C_SpawnSplitVFX p{};
    p.SpawnLocation = SpawnLocation;
    if (!Runtime::Exec(self, "sally_firebelch_proj_C", "SpawnSplitVFX", &p, (unsigned)sizeof(p))) return;
}

void Call_sally_firebelch_proj_C_TriggerDamageText(void* self, struct Actor* DamageInstigator, float DamageAmount, bool HasImpactLocation, FVector ImpactLocation, FGameplayTagContainer DamageTags) {
    Params::sally_firebelch_proj_C_TriggerDamageText p{};
    p.DamageInstigator = DamageInstigator;
    p.DamageAmount = DamageAmount;
    p.HasImpactLocation = HasImpactLocation;
    p.ImpactLocation = ImpactLocation;
    p.DamageTags = DamageTags;
    if (!Runtime::Exec(self, "sally_firebelch_proj_C", "TriggerDamageText", &p, (unsigned)sizeof(p))) return;
}

void Call_sally_firebelch_proj_C_AuthSweepHitEvent(void* self) {
    Runtime::Exec(self, "sally_firebelch_proj_C", "AuthSweepHitEvent", nullptr, 0);
}

void Call_sally_firebelch_proj_C_MultiDestroy(void* self) {
    Runtime::Exec(self, "sally_firebelch_proj_C", "MultiDestroy", nullptr, 0);
}

void Call_sally_firebelch_proj_C_OnFallOffCliff(void* self) {
    Runtime::Exec(self, "sally_firebelch_proj_C", "OnFallOffCliff", nullptr, 0);
}

void Call_sally_firebelch_proj_C_SpawnedActor_Cleanup(void* self) {
    Runtime::Exec(self, "sally_firebelch_proj_C", "SpawnedActor_Cleanup", nullptr, 0);
}

void Call_sally_firebelch_proj_C_UserConstructionScript(void* self) {
    Runtime::Exec(self, "sally_firebelch_proj_C", "UserConstructionScript", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
