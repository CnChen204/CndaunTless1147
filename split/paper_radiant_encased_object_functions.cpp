// Dauntless 1.14.7 — package paper_radiant_encased_object 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "paper_radiant_encased_object_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_paper_radiant_encased_object_C_ExecuteUbergraph_paper_radiant_encased_object(void* self, int32 EntryPoint) {
    Params::paper_radiant_encased_object_C_ExecuteUbergraph_paper_radiant_encased_object p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "paper_radiant_encased_object_C", "ExecuteUbergraph_paper_radiant_encased_object", &p, (unsigned)sizeof(p))) return;
}

void Call_paper_radiant_encased_object_C_OnPostMitigationReceivedDamage(void* self, struct Actor* DamageGiver, struct Controller* DamageInstigator, FPostMitigationDamageSummary& DamageEventData, FGameplayTagContainer& DamageTags, FGameplayEffectContextHandle& Context) {
    Params::paper_radiant_encased_object_C_OnPostMitigationReceivedDamage p{};
    p.DamageGiver = DamageGiver;
    p.DamageInstigator = DamageInstigator;
    p.DamageEventData = DamageEventData;
    p.DamageTags = DamageTags;
    p.Context = Context;
    if (!Runtime::Exec(self, "paper_radiant_encased_object_C", "OnPostMitigationReceivedDamage", &p, (unsigned)sizeof(p))) return;
    DamageEventData = p.DamageEventData;
    DamageTags = p.DamageTags;
    Context = p.Context;
}

void Call_paper_radiant_encased_object_C_CustomExpire(void* self) {
    Runtime::Exec(self, "paper_radiant_encased_object_C", "CustomExpire", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
