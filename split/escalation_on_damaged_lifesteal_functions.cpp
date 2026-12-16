// Dauntless 1.14.7 — package escalation_on_damaged_lifesteal 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_on_damaged_lifesteal_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_on_damaged_lifesteal_C_ExecuteUbergraph_escalation_on_damaged_lifesteal(void* self, int32 EntryPoint) {
    Params::escalation_on_damaged_lifesteal_C_ExecuteUbergraph_escalation_on_damaged_lifesteal p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_on_damaged_lifesteal_C", "ExecuteUbergraph_escalation_on_damaged_lifesteal", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_on_damaged_lifesteal_C_HealVFX(void* self, struct Actor* VFXTarget) {
    Params::escalation_on_damaged_lifesteal_C_HealVFX p{};
    p.VFXTarget = VFXTarget;
    if (!Runtime::Exec(self, "escalation_on_damaged_lifesteal_C", "HealVFX", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_on_damaged_lifesteal_C_IsValidTarget(void* self, struct Actor* DamagedActor, FGameplayTagContainer InsitgatorTags, bool& ValidTarget) {
    Params::escalation_on_damaged_lifesteal_C_IsValidTarget p{};
    p.DamagedActor = DamagedActor;
    p.InsitgatorTags = InsitgatorTags;
    p.ValidTarget = ValidTarget;
    if (!Runtime::Exec(self, "escalation_on_damaged_lifesteal_C", "IsValidTarget", &p, (unsigned)sizeof(p))) return;
    ValidTarget = p.ValidTarget;
}

void Call_escalation_on_damaged_lifesteal_C_OnPostMitDamage(void* self, FPostMitigationDamageSummary PostMitDamageSummary, FGameplayTagContainer DamageTags, struct Actor* DamagedActor, FGameplayEffectContextHandle Context) {
    Params::escalation_on_damaged_lifesteal_C_OnPostMitDamage p{};
    p.PostMitDamageSummary = PostMitDamageSummary;
    p.DamageTags = DamageTags;
    p.DamagedActor = DamagedActor;
    p.Context = Context;
    if (!Runtime::Exec(self, "escalation_on_damaged_lifesteal_C", "OnPostMitDamage", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
