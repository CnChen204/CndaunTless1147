// Dauntless 1.14.7 — package escalation_on_crit_buff_base 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_on_crit_buff_base_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_on_crit_buff_base_C_ExecuteUbergraph_escalation_on_crit_buff_base(void* self, int32 EntryPoint) {
    Params::escalation_on_crit_buff_base_C_ExecuteUbergraph_escalation_on_crit_buff_base p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_on_crit_buff_base_C", "ExecuteUbergraph_escalation_on_crit_buff_base", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_on_crit_buff_base_C_OnCrit(void* self, struct Actor* CritActor, float DamageDealt) {
    Params::escalation_on_crit_buff_base_C_OnCrit p{};
    p.CritActor = CritActor;
    p.DamageDealt = DamageDealt;
    if (!Runtime::Exec(self, "escalation_on_crit_buff_base_C", "OnCrit", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_on_crit_buff_base_C_OnPostMitDamage(void* self, FPostMitigationDamageSummary PostMitDamageSummary, FGameplayTagContainer DamageTags, struct Actor* DamagedActor, FGameplayEffectContextHandle Context) {
    Params::escalation_on_crit_buff_base_C_OnPostMitDamage p{};
    p.PostMitDamageSummary = PostMitDamageSummary;
    p.DamageTags = DamageTags;
    p.DamagedActor = DamagedActor;
    p.Context = Context;
    if (!Runtime::Exec(self, "escalation_on_crit_buff_base_C", "OnPostMitDamage", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
