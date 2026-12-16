// Dauntless 1.14.7 — package fast_attacks_mod_behemoth 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "fast_attacks_mod_behemoth_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_fast_attacks_mod_behemoth_C_CustomModifyDamageEventData(void* self, FDamageEventData DamageEventData, struct Actor* DamagedActor, FGameplayTagContainer DamageTags, bool HasHitResult, FHitResult HitResult, bool& ModifiedDamageEventData, FDamageEventData& OverriddenDamageEventData, bool& ShouldOverrideDamageTags, FGameplayTagContainer& OverriddenDamageTags) {
    Params::fast_attacks_mod_behemoth_C_CustomModifyDamageEventData p{};
    p.DamageEventData = DamageEventData;
    p.DamagedActor = DamagedActor;
    p.DamageTags = DamageTags;
    p.HasHitResult = HasHitResult;
    p.HitResult = HitResult;
    p.ModifiedDamageEventData = ModifiedDamageEventData;
    p.OverriddenDamageEventData = OverriddenDamageEventData;
    p.ShouldOverrideDamageTags = ShouldOverrideDamageTags;
    p.OverriddenDamageTags = OverriddenDamageTags;
    if (!Runtime::Exec(self, "fast_attacks_mod_behemoth_C", "CustomModifyDamageEventData", &p, (unsigned)sizeof(p))) return;
    ModifiedDamageEventData = p.ModifiedDamageEventData;
    OverriddenDamageEventData = p.OverriddenDamageEventData;
    ShouldOverrideDamageTags = p.ShouldOverrideDamageTags;
    OverriddenDamageTags = p.OverriddenDamageTags;
}

} // namespace Call
} // namespace CndaunTless
