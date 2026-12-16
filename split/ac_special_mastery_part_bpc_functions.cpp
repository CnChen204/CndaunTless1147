// Dauntless 1.14.7 — package ac_special_mastery_part_bpc 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "ac_special_mastery_part_bpc_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_ac_special_mastery_part_bpc_C_DamagePart(void* self, FAoeHit Hit) {
    Params::ac_special_mastery_part_bpc_C_DamagePart p{};
    p.Hit = Hit;
    if (!Runtime::Exec(self, "ac_special_mastery_part_bpc_C", "DamagePart", &p, (unsigned)sizeof(p))) return;
}

void Call_ac_special_mastery_part_bpc_C_DrawPartPosition(void* self, FVector Center) {
    Params::ac_special_mastery_part_bpc_C_DrawPartPosition p{};
    p.Center = Center;
    if (!Runtime::Exec(self, "ac_special_mastery_part_bpc_C", "DrawPartPosition", &p, (unsigned)sizeof(p))) return;
}

void Call_ac_special_mastery_part_bpc_C_ExecuteUbergraph_ac_special_mastery_part_bpc(void* self, int32 EntryPoint) {
    Params::ac_special_mastery_part_bpc_C_ExecuteUbergraph_ac_special_mastery_part_bpc p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "ac_special_mastery_part_bpc_C", "ExecuteUbergraph_ac_special_mastery_part_bpc", &p, (unsigned)sizeof(p))) return;
}

FVector Call_ac_special_mastery_part_bpc_C_GetMiddleLocation(void* self, struct ac_weapon_bp_C* Strikers) {
    Params::ac_special_mastery_part_bpc_C_GetMiddleLocation p{};
    p.Strikers = Strikers;
    if (!Runtime::Exec(self, "ac_special_mastery_part_bpc_C", "GetMiddleLocation", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_ac_special_mastery_part_bpc_C_SetHitPartsAndDoAoE(void* self, FAoeHitActorSet HitActors) {
    Params::ac_special_mastery_part_bpc_C_SetHitPartsAndDoAoE p{};
    p.HitActors = HitActors;
    if (!Runtime::Exec(self, "ac_special_mastery_part_bpc_C", "SetHitPartsAndDoAoE", &p, (unsigned)sizeof(p))) return;
}

void Call_ac_special_mastery_part_bpc_C_VFXAndAudio_Multi(void* self, struct ac_weapon_bp_C* Target, FName SpecialLevel) {
    Params::ac_special_mastery_part_bpc_C_VFXAndAudio_Multi p{};
    p.Target = Target;
    p.SpecialLevel = SpecialLevel;
    if (!Runtime::Exec(self, "ac_special_mastery_part_bpc_C", "VFXAndAudio_Multi", &p, (unsigned)sizeof(p))) return;
}

void Call_ac_special_mastery_part_bpc_C_Ability03Action(void* self) {
    Runtime::Exec(self, "ac_special_mastery_part_bpc_C", "Ability03Action", nullptr, 0);
}

void Call_ac_special_mastery_part_bpc_C_Abiliy3AimingStart(void* self) {
    Runtime::Exec(self, "ac_special_mastery_part_bpc_C", "Abiliy3AimingStart", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
