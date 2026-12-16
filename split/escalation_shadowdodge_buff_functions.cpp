// Dauntless 1.14.7 — package escalation_shadowdodge_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_shadowdodge_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_shadowdodge_buff_C_DealtDamage(void* self, FPostMitigationDamageSummary PostMitDamageSummary, FGameplayTagContainer DamageTags, struct Actor* DamagedActor, FGameplayEffectContextHandle Context) {
    Params::escalation_shadowdodge_buff_C_DealtDamage p{};
    p.PostMitDamageSummary = PostMitDamageSummary;
    p.DamageTags = DamageTags;
    p.DamagedActor = DamagedActor;
    p.Context = Context;
    if (!Runtime::Exec(self, "escalation_shadowdodge_buff_C", "DealtDamage", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_shadowdodge_buff_C_ExecuteUbergraph_escalation_shadowdodge_buff(void* self, int32 EntryPoint) {
    Params::escalation_shadowdodge_buff_C_ExecuteUbergraph_escalation_shadowdodge_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_shadowdodge_buff_C", "ExecuteUbergraph_escalation_shadowdodge_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_shadowdodge_buff_C_GetNumStacks(void* self, int32& NumberOfStacks) {
    Params::escalation_shadowdodge_buff_C_GetNumStacks p{};
    p.NumberOfStacks = NumberOfStacks;
    if (!Runtime::Exec(self, "escalation_shadowdodge_buff_C", "GetNumStacks", &p, (unsigned)sizeof(p))) return;
    NumberOfStacks = p.NumberOfStacks;
}

void Call_escalation_shadowdodge_buff_C_ActivateAoE(void* self) {
    Runtime::Exec(self, "escalation_shadowdodge_buff_C", "ActivateAoE", nullptr, 0);
}

void Call_escalation_shadowdodge_buff_C_OnPerfectDodge(void* self) {
    Runtime::Exec(self, "escalation_shadowdodge_buff_C", "OnPerfectDodge", nullptr, 0);
}

void Call_escalation_shadowdodge_buff_C_SpawnVFX(void* self) {
    Runtime::Exec(self, "escalation_shadowdodge_buff_C", "SpawnVFX", nullptr, 0);
}

void Call_escalation_shadowdodge_buff_C_StackGainVFX(void* self) {
    Runtime::Exec(self, "escalation_shadowdodge_buff_C", "StackGainVFX", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
