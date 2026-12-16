// Dauntless 1.14.7 — package zg_ac_special_penxing_ji_bpc 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "zg_ac_special_penxing_ji_bpc_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_zg_ac_special_penxing_ji_bpc_C_Ability3VFX_Multi(void* self, FVector Location, FName LaserSize) {
    Params::zg_ac_special_penxing_ji_bpc_C_Ability3VFX_Multi p{};
    p.Location = Location;
    p.LaserSize = LaserSize;
    if (!Runtime::Exec(self, "zg_ac_special_penxing_ji_bpc_C", "Ability3VFX_Multi", &p, (unsigned)sizeof(p))) return;
}

void Call_zg_ac_special_penxing_ji_bpc_C_AbilityThreeDamageMultiplier(void* self, float& Multiplier) {
    Params::zg_ac_special_penxing_ji_bpc_C_AbilityThreeDamageMultiplier p{};
    p.Multiplier = Multiplier;
    if (!Runtime::Exec(self, "zg_ac_special_penxing_ji_bpc_C", "AbilityThreeDamageMultiplier", &p, (unsigned)sizeof(p))) return;
    Multiplier = p.Multiplier;
}

void Call_zg_ac_special_penxing_ji_bpc_C_ActivateGameplayEvent(void* self, FName EventName) {
    Params::zg_ac_special_penxing_ji_bpc_C_ActivateGameplayEvent p{};
    p.EventName = EventName;
    if (!Runtime::Exec(self, "zg_ac_special_penxing_ji_bpc_C", "ActivateGameplayEvent", &p, (unsigned)sizeof(p))) return;
}

void Call_zg_ac_special_penxing_ji_bpc_C_AddAbilityTwoDamage(void* self, float DamageAmp) {
    Params::zg_ac_special_penxing_ji_bpc_C_AddAbilityTwoDamage p{};
    p.DamageAmp = DamageAmp;
    if (!Runtime::Exec(self, "zg_ac_special_penxing_ji_bpc_C", "AddAbilityTwoDamage", &p, (unsigned)sizeof(p))) return;
}

void Call_zg_ac_special_penxing_ji_bpc_C_ExecuteUbergraph_zg_ac_special_penxing_ji_bpc(void* self, int32 EntryPoint) {
    Params::zg_ac_special_penxing_ji_bpc_C_ExecuteUbergraph_zg_ac_special_penxing_ji_bpc p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "zg_ac_special_penxing_ji_bpc_C", "ExecuteUbergraph_zg_ac_special_penxing_ji_bpc", &p, (unsigned)sizeof(p))) return;
}

void Call_zg_ac_special_penxing_ji_bpc_C_ExtendAbilityOneBuff(void* self, float Extension) {
    Params::zg_ac_special_penxing_ji_bpc_C_ExtendAbilityOneBuff p{};
    p.Extension = Extension;
    if (!Runtime::Exec(self, "zg_ac_special_penxing_ji_bpc_C", "ExtendAbilityOneBuff", &p, (unsigned)sizeof(p))) return;
}

void Call_zg_ac_special_penxing_ji_bpc_C_ExtendAbilityTwoDebuff(void* self, float Extension) {
    Params::zg_ac_special_penxing_ji_bpc_C_ExtendAbilityTwoDebuff p{};
    p.Extension = Extension;
    if (!Runtime::Exec(self, "zg_ac_special_penxing_ji_bpc_C", "ExtendAbilityTwoDebuff", &p, (unsigned)sizeof(p))) return;
}

void Call_zg_ac_special_penxing_ji_bpc_C_MulticastStartAiming(void* self, struct ArchonCharacter* Character) {
    Params::zg_ac_special_penxing_ji_bpc_C_MulticastStartAiming p{};
    p.Character = Character;
    if (!Runtime::Exec(self, "zg_ac_special_penxing_ji_bpc_C", "MulticastStartAiming", &p, (unsigned)sizeof(p))) return;
}

void Call_zg_ac_special_penxing_ji_bpc_C_MulticastStopAiming(void* self, struct ArchonCharacter* Character) {
    Params::zg_ac_special_penxing_ji_bpc_C_MulticastStopAiming p{};
    p.Character = Character;
    if (!Runtime::Exec(self, "zg_ac_special_penxing_ji_bpc_C", "MulticastStopAiming", &p, (unsigned)sizeof(p))) return;
}

void Call_zg_ac_special_penxing_ji_bpc_C_OnMontageBlendOut(void* self, struct AnimMontage* Montage, bool bInterrupted) {
    Params::zg_ac_special_penxing_ji_bpc_C_OnMontageBlendOut p{};
    p.Montage = Montage;
    p.bInterrupted = bInterrupted;
    if (!Runtime::Exec(self, "zg_ac_special_penxing_ji_bpc_C", "OnMontageBlendOut", &p, (unsigned)sizeof(p))) return;
}

void Call_zg_ac_special_penxing_ji_bpc_C_OnPostMitigateDamage(void* self, FPostMitigationDamageSummary PostMitDamageSummary, FGameplayTagContainer DamageTags, struct Actor* DamagedActor, FGameplayEffectContextHandle Context) {
    Params::zg_ac_special_penxing_ji_bpc_C_OnPostMitigateDamage p{};
    p.PostMitDamageSummary = PostMitDamageSummary;
    p.DamageTags = DamageTags;
    p.DamagedActor = DamagedActor;
    p.Context = Context;
    if (!Runtime::Exec(self, "zg_ac_special_penxing_ji_bpc_C", "OnPostMitigateDamage", &p, (unsigned)sizeof(p))) return;
}

void Call_zg_ac_special_penxing_ji_bpc_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::zg_ac_special_penxing_ji_bpc_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "zg_ac_special_penxing_ji_bpc_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_zg_ac_special_penxing_ji_bpc_C_Rotate_Multi(void* self, struct Actor* Target, FRotator Rotation) {
    Params::zg_ac_special_penxing_ji_bpc_C_Rotate_Multi p{};
    p.Target = Target;
    p.Rotation = Rotation;
    if (!Runtime::Exec(self, "zg_ac_special_penxing_ji_bpc_C", "Rotate_Multi", &p, (unsigned)sizeof(p))) return;
}

void Call_zg_ac_special_penxing_ji_bpc_C_Rotate_Server(void* self, struct Actor* Target, FRotator Rotation) {
    Params::zg_ac_special_penxing_ji_bpc_C_Rotate_Server p{};
    p.Target = Target;
    p.Rotation = Rotation;
    if (!Runtime::Exec(self, "zg_ac_special_penxing_ji_bpc_C", "Rotate_Server", &p, (unsigned)sizeof(p))) return;
}

void Call_zg_ac_special_penxing_ji_bpc_C_ServerStartAiming(void* self, struct ArchonCharacter* Character) {
    Params::zg_ac_special_penxing_ji_bpc_C_ServerStartAiming p{};
    p.Character = Character;
    if (!Runtime::Exec(self, "zg_ac_special_penxing_ji_bpc_C", "ServerStartAiming", &p, (unsigned)sizeof(p))) return;
}

void Call_zg_ac_special_penxing_ji_bpc_C_ServerStopAiming(void* self, struct ArchonCharacter* Character) {
    Params::zg_ac_special_penxing_ji_bpc_C_ServerStopAiming p{};
    p.Character = Character;
    if (!Runtime::Exec(self, "zg_ac_special_penxing_ji_bpc_C", "ServerStopAiming", &p, (unsigned)sizeof(p))) return;
}

void Call_zg_ac_special_penxing_ji_bpc_C_SetTimerToRemoveVFX(void* self, float Time) {
    Params::zg_ac_special_penxing_ji_bpc_C_SetTimerToRemoveVFX p{};
    p.Time = Time;
    if (!Runtime::Exec(self, "zg_ac_special_penxing_ji_bpc_C", "SetTimerToRemoveVFX", &p, (unsigned)sizeof(p))) return;
}

void Call_zg_ac_special_penxing_ji_bpc_C_SpawnAoEAndVFXAudio(void* self, FVector Location) {
    Params::zg_ac_special_penxing_ji_bpc_C_SpawnAoEAndVFXAudio p{};
    p.Location = Location;
    if (!Runtime::Exec(self, "zg_ac_special_penxing_ji_bpc_C", "SpawnAoEAndVFXAudio", &p, (unsigned)sizeof(p))) return;
}

void Call_zg_ac_special_penxing_ji_bpc_C_VFX_SpecialTwoImpact(void* self, FGameplayEffectContextHandle Context) {
    Params::zg_ac_special_penxing_ji_bpc_C_VFX_SpecialTwoImpact p{};
    p.Context = Context;
    if (!Runtime::Exec(self, "zg_ac_special_penxing_ji_bpc_C", "VFX_SpecialTwoImpact", &p, (unsigned)sizeof(p))) return;
}

void Call_zg_ac_special_penxing_ji_bpc_C_Ability01Action(void* self) {
    Runtime::Exec(self, "zg_ac_special_penxing_ji_bpc_C", "Ability01Action", nullptr, 0);
}

void Call_zg_ac_special_penxing_ji_bpc_C_Ability02Action(void* self) {
    Runtime::Exec(self, "zg_ac_special_penxing_ji_bpc_C", "Ability02Action", nullptr, 0);
}

void Call_zg_ac_special_penxing_ji_bpc_C_Ability03Action(void* self) {
    Runtime::Exec(self, "zg_ac_special_penxing_ji_bpc_C", "Ability03Action", nullptr, 0);
}

void Call_zg_ac_special_penxing_ji_bpc_C_Ability03Register(void* self) {
    Runtime::Exec(self, "zg_ac_special_penxing_ji_bpc_C", "Ability03Register", nullptr, 0);
}

void Call_zg_ac_special_penxing_ji_bpc_C_Abiliy3AimingStart(void* self) {
    Runtime::Exec(self, "zg_ac_special_penxing_ji_bpc_C", "Abiliy3AimingStart", nullptr, 0);
}

void Call_zg_ac_special_penxing_ji_bpc_C_OnWeaponPartEquipped(void* self) {
    Runtime::Exec(self, "zg_ac_special_penxing_ji_bpc_C", "OnWeaponPartEquipped", nullptr, 0);
}

void Call_zg_ac_special_penxing_ji_bpc_C_OnWeaponPartUnequipped(void* self) {
    Runtime::Exec(self, "zg_ac_special_penxing_ji_bpc_C", "OnWeaponPartUnequipped", nullptr, 0);
}

void Call_zg_ac_special_penxing_ji_bpc_C_StopAbilityOneVFX(void* self) {
    Runtime::Exec(self, "zg_ac_special_penxing_ji_bpc_C", "StopAbilityOneVFX", nullptr, 0);
}

void Call_zg_ac_special_penxing_ji_bpc_C_StopAiming(void* self) {
    Runtime::Exec(self, "zg_ac_special_penxing_ji_bpc_C", "StopAiming", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
