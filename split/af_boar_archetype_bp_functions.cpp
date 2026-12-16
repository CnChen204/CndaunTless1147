// Dauntless 1.14.7 — package af_boar_archetype_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "af_boar_archetype_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_af_boar_archetype_bp_C_AuthOnKilled_Event_0(void* self, struct Actor* Killer, bool HasHitResult, FGameplayEffectContextHandle Context, FGameplayTagContainer KillReasonTags, FGameplayTagContainer DamageEventTags) {
    Params::af_boar_archetype_bp_C_AuthOnKilled_Event_0 p{};
    p.Killer = Killer;
    p.HasHitResult = HasHitResult;
    p.Context = Context;
    p.KillReasonTags = KillReasonTags;
    p.DamageEventTags = DamageEventTags;
    if (!Runtime::Exec(self, "af_boar_archetype_bp_C", "AuthOnKilled_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_af_boar_archetype_bp_C_ExecuteUbergraph_af_boar_archetype_bp(void* self, int32 EntryPoint) {
    Params::af_boar_archetype_bp_C_ExecuteUbergraph_af_boar_archetype_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "af_boar_archetype_bp_C", "ExecuteUbergraph_af_boar_archetype_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_af_boar_archetype_bp_C_ReceiveOnPostMitigationDealtDamage(void* self, struct Actor* DamageTaker, FPostMitigationDamageSummary& DamageEventData, FGameplayTagContainer& DamageTags, FGameplayEffectContextHandle& Context) {
    Params::af_boar_archetype_bp_C_ReceiveOnPostMitigationDealtDamage p{};
    p.DamageTaker = DamageTaker;
    p.DamageEventData = DamageEventData;
    p.DamageTags = DamageTags;
    p.Context = Context;
    if (!Runtime::Exec(self, "af_boar_archetype_bp_C", "ReceiveOnPostMitigationDealtDamage", &p, (unsigned)sizeof(p))) return;
    DamageEventData = p.DamageEventData;
    DamageTags = p.DamageTags;
    Context = p.Context;
}

} // namespace Call
} // namespace CndaunTless
