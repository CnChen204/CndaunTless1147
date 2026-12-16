// Dauntless 1.14.7 — package escalation_toxicity_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_toxicity_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

bool Call_escalation_toxicity_buff_C_CapDamage(void* self, struct Actor* DamageGiver, struct Actor* DamageTaker, float& Damage) {
    Params::escalation_toxicity_buff_C_CapDamage p{};
    p.DamageGiver = DamageGiver;
    p.DamageTaker = DamageTaker;
    p.Damage = Damage;
    if (!Runtime::Exec(self, "escalation_toxicity_buff_C", "CapDamage", &p, (unsigned)sizeof(p))) return false;
    Damage = p.Damage;
    return p.ReturnValue;
}

void Call_escalation_toxicity_buff_C_ExecuteUbergraph_escalation_toxicity_buff(void* self, int32 EntryPoint) {
    Params::escalation_toxicity_buff_C_ExecuteUbergraph_escalation_toxicity_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_toxicity_buff_C", "ExecuteUbergraph_escalation_toxicity_buff", &p, (unsigned)sizeof(p))) return;
}

bool Call_escalation_toxicity_buff_C_ModifyPreMitigatedDamage(void* self, struct Actor* DamageGiver, struct Actor* DamageTaker, bool bHasHitResult, FHitResult& HitResult, FDamageEventData& InOutDamageEventData, FGameplayTagContainer& InOutDamageEventTags) {
    Params::escalation_toxicity_buff_C_ModifyPreMitigatedDamage p{};
    p.DamageGiver = DamageGiver;
    p.DamageTaker = DamageTaker;
    p.bHasHitResult = bHasHitResult;
    p.HitResult = HitResult;
    p.InOutDamageEventData = InOutDamageEventData;
    p.InOutDamageEventTags = InOutDamageEventTags;
    if (!Runtime::Exec(self, "escalation_toxicity_buff_C", "ModifyPreMitigatedDamage", &p, (unsigned)sizeof(p))) return false;
    HitResult = p.HitResult;
    InOutDamageEventData = p.InOutDamageEventData;
    InOutDamageEventTags = p.InOutDamageEventTags;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
