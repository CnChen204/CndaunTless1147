// Dauntless 1.14.7 — package escalation_running_umbral_charge_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_running_umbral_charge_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_running_umbral_charge_buff_C_AoEVFXAndAudio_Multi(void* self, FVector Location) {
    Params::escalation_running_umbral_charge_buff_C_AoEVFXAndAudio_Multi p{};
    p.Location = Location;
    if (!Runtime::Exec(self, "escalation_running_umbral_charge_buff_C", "AoEVFXAndAudio_Multi", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_running_umbral_charge_buff_C_ExecuteUbergraph_escalation_running_umbral_charge_buff(void* self, int32 EntryPoint) {
    Params::escalation_running_umbral_charge_buff_C_ExecuteUbergraph_escalation_running_umbral_charge_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_running_umbral_charge_buff_C", "ExecuteUbergraph_escalation_running_umbral_charge_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_running_umbral_charge_buff_C_OnPostMit(void* self, FPostMitigationDamageSummary PostMitDamageSummary, FGameplayTagContainer DamageTags, struct Actor* DamagedActor, FGameplayEffectContextHandle Context) {
    Params::escalation_running_umbral_charge_buff_C_OnPostMit p{};
    p.PostMitDamageSummary = PostMitDamageSummary;
    p.DamageTags = DamageTags;
    p.DamagedActor = DamagedActor;
    p.Context = Context;
    if (!Runtime::Exec(self, "escalation_running_umbral_charge_buff_C", "OnPostMit", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_running_umbral_charge_buff_C_PlayerState(void* self, TEnumAsByte<EPlayerStatesDefault> NewPlayerState, TEnumAsByte<EPlayerStatesDefault> PreviousPlayerState) {
    Params::escalation_running_umbral_charge_buff_C_PlayerState p{};
    p.NewPlayerState = NewPlayerState;
    p.PreviousPlayerState = PreviousPlayerState;
    if (!Runtime::Exec(self, "escalation_running_umbral_charge_buff_C", "PlayerState", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_running_umbral_charge_buff_C_AddBuffVFX(void* self) {
    Runtime::Exec(self, "escalation_running_umbral_charge_buff_C", "AddBuffVFX", nullptr, 0);
}

void Call_escalation_running_umbral_charge_buff_C_AddSpeed(void* self) {
    Runtime::Exec(self, "escalation_running_umbral_charge_buff_C", "AddSpeed", nullptr, 0);
}

void Call_escalation_running_umbral_charge_buff_C_ApplyChargeVFX_Multi(void* self) {
    Runtime::Exec(self, "escalation_running_umbral_charge_buff_C", "ApplyChargeVFX_Multi", nullptr, 0);
}

void Call_escalation_running_umbral_charge_buff_C_DestroyChargeVFX_Multi(void* self) {
    Runtime::Exec(self, "escalation_running_umbral_charge_buff_C", "DestroyChargeVFX_Multi", nullptr, 0);
}

void Call_escalation_running_umbral_charge_buff_C_RemoveVFXAndReset(void* self) {
    Runtime::Exec(self, "escalation_running_umbral_charge_buff_C", "RemoveVFXAndReset", nullptr, 0);
}

void Call_escalation_running_umbral_charge_buff_C_ShockBuild_Medium_Multi(void* self) {
    Runtime::Exec(self, "escalation_running_umbral_charge_buff_C", "ShockBuild_Medium_Multi", nullptr, 0);
}

void Call_escalation_running_umbral_charge_buff_C_ShockBuild_Small_Multi(void* self) {
    Runtime::Exec(self, "escalation_running_umbral_charge_buff_C", "ShockBuild_Small_Multi", nullptr, 0);
}

void Call_escalation_running_umbral_charge_buff_C_StopChargeSounds_Multi(void* self) {
    Runtime::Exec(self, "escalation_running_umbral_charge_buff_C", "StopChargeSounds_Multi", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
