// Dauntless 1.14.7 — package poisonsoak_aoe_life_steal_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "poisonsoak_aoe_life_steal_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_poisonsoak_aoe_life_steal_buff_C_ExecuteUbergraph_poisonsoak_aoe_life_steal_buff(void* self, int32 EntryPoint) {
    Params::poisonsoak_aoe_life_steal_buff_C_ExecuteUbergraph_poisonsoak_aoe_life_steal_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "poisonsoak_aoe_life_steal_buff_C", "ExecuteUbergraph_poisonsoak_aoe_life_steal_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_poisonsoak_aoe_life_steal_buff_C_HealVFX(void* self, struct Actor* VFXTarget) {
    Params::poisonsoak_aoe_life_steal_buff_C_HealVFX p{};
    p.VFXTarget = VFXTarget;
    if (!Runtime::Exec(self, "poisonsoak_aoe_life_steal_buff_C", "HealVFX", &p, (unsigned)sizeof(p))) return;
}

void Call_poisonsoak_aoe_life_steal_buff_C_IsValidTarget(void* self, struct Actor* TargetActor, FGameplayTagContainer InstigatorTags, bool& ValidTarget) {
    Params::poisonsoak_aoe_life_steal_buff_C_IsValidTarget p{};
    p.TargetActor = TargetActor;
    p.InstigatorTags = InstigatorTags;
    p.ValidTarget = ValidTarget;
    if (!Runtime::Exec(self, "poisonsoak_aoe_life_steal_buff_C", "IsValidTarget", &p, (unsigned)sizeof(p))) return;
    ValidTarget = p.ValidTarget;
}

void Call_poisonsoak_aoe_life_steal_buff_C_OnPostMitDamage(void* self, FPostMitigationDamageSummary PostMitDamageSummary, FGameplayTagContainer DamageTags, struct Actor* DamagedActor, FGameplayEffectContextHandle Context) {
    Params::poisonsoak_aoe_life_steal_buff_C_OnPostMitDamage p{};
    p.PostMitDamageSummary = PostMitDamageSummary;
    p.DamageTags = DamageTags;
    p.DamagedActor = DamagedActor;
    p.Context = Context;
    if (!Runtime::Exec(self, "poisonsoak_aoe_life_steal_buff_C", "OnPostMitDamage", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
