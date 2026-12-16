// Dauntless 1.14.7 — package ce_salt_encounter_weapon_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "ce_salt_encounter_weapon_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_ce_salt_encounter_weapon_buff_C_CustomEvent_0(void* self, FPostMitigationDamageSummary PostMitDamageSummary, FGameplayTagContainer DamageTags, struct Actor* DamagedActor, FGameplayEffectContextHandle Context) {
    Params::ce_salt_encounter_weapon_buff_C_CustomEvent_0 p{};
    p.PostMitDamageSummary = PostMitDamageSummary;
    p.DamageTags = DamageTags;
    p.DamagedActor = DamagedActor;
    p.Context = Context;
    if (!Runtime::Exec(self, "ce_salt_encounter_weapon_buff_C", "CustomEvent_0", &p, (unsigned)sizeof(p))) return;
}

void Call_ce_salt_encounter_weapon_buff_C_ExecuteUbergraph_ce_salt_encounter_weapon_buff(void* self, int32 EntryPoint) {
    Params::ce_salt_encounter_weapon_buff_C_ExecuteUbergraph_ce_salt_encounter_weapon_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "ce_salt_encounter_weapon_buff_C", "ExecuteUbergraph_ce_salt_encounter_weapon_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_ce_salt_encounter_weapon_buff_C_ExplosionVFXandAudio_Multi(void* self, FVector Location) {
    Params::ce_salt_encounter_weapon_buff_C_ExplosionVFXandAudio_Multi p{};
    p.Location = Location;
    if (!Runtime::Exec(self, "ce_salt_encounter_weapon_buff_C", "ExplosionVFXandAudio_Multi", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
