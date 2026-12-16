// Dauntless 1.14.7 — package af_shark_cat_archetype_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "af_shark_cat_archetype_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_af_shark_cat_archetype_bp_C_DebugMovement(void* self, bool enable) {
    Params::af_shark_cat_archetype_bp_C_DebugMovement p{};
    p.enable = enable;
    if (!Runtime::Exec(self, "af_shark_cat_archetype_bp_C", "DebugMovement", &p, (unsigned)sizeof(p))) return;
}

void Call_af_shark_cat_archetype_bp_C_ExecuteUbergraph_af_shark_cat_archetype_bp(void* self, int32 EntryPoint) {
    Params::af_shark_cat_archetype_bp_C_ExecuteUbergraph_af_shark_cat_archetype_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "af_shark_cat_archetype_bp_C", "ExecuteUbergraph_af_shark_cat_archetype_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_af_shark_cat_archetype_bp_C_OnPostMitigationReceivedDamage(void* self, struct Actor* DamageGiver, struct Controller* DamageInstigator, FPostMitigationDamageSummary& DamageEventData, FGameplayTagContainer& DamageTags, FGameplayEffectContextHandle& Context) {
    Params::af_shark_cat_archetype_bp_C_OnPostMitigationReceivedDamage p{};
    p.DamageGiver = DamageGiver;
    p.DamageInstigator = DamageInstigator;
    p.DamageEventData = DamageEventData;
    p.DamageTags = DamageTags;
    p.Context = Context;
    if (!Runtime::Exec(self, "af_shark_cat_archetype_bp_C", "OnPostMitigationReceivedDamage", &p, (unsigned)sizeof(p))) return;
    DamageEventData = p.DamageEventData;
    DamageTags = p.DamageTags;
    Context = p.Context;
}

void Call_af_shark_cat_archetype_bp_C_OnHuntEnded(void* self) {
    Runtime::Exec(self, "af_shark_cat_archetype_bp_C", "OnHuntEnded", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
