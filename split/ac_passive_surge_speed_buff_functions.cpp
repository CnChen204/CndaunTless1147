// Dauntless 1.14.7 — package ac_passive_surge_speed_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "ac_passive_surge_speed_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_ac_passive_surge_speed_buff_C_CustomModifyDamageEventData(void* self, FDamageEventData DamageEventData, struct Actor* DamagedActor, FGameplayTagContainer DamageTags, bool HasHitResult, FHitResult HitResult, bool& ModifiedDamageEventData, FDamageEventData& OverriddenDamageEventData, bool& ShouldOverrideDamageTags, FGameplayTagContainer& OverriddenDamageTags) {
    Params::ac_passive_surge_speed_buff_C_CustomModifyDamageEventData p{};
    p.DamageEventData = DamageEventData;
    p.DamagedActor = DamagedActor;
    p.DamageTags = DamageTags;
    p.HasHitResult = HasHitResult;
    p.HitResult = HitResult;
    p.ModifiedDamageEventData = ModifiedDamageEventData;
    p.OverriddenDamageEventData = OverriddenDamageEventData;
    p.ShouldOverrideDamageTags = ShouldOverrideDamageTags;
    p.OverriddenDamageTags = OverriddenDamageTags;
    if (!Runtime::Exec(self, "ac_passive_surge_speed_buff_C", "CustomModifyDamageEventData", &p, (unsigned)sizeof(p))) return;
    ModifiedDamageEventData = p.ModifiedDamageEventData;
    OverriddenDamageEventData = p.OverriddenDamageEventData;
    ShouldOverrideDamageTags = p.ShouldOverrideDamageTags;
    OverriddenDamageTags = p.OverriddenDamageTags;
}

void Call_ac_passive_surge_speed_buff_C_ExecuteUbergraph_ac_passive_surge_speed_buff(void* self, int32 EntryPoint) {
    Params::ac_passive_surge_speed_buff_C_ExecuteUbergraph_ac_passive_surge_speed_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "ac_passive_surge_speed_buff_C", "ExecuteUbergraph_ac_passive_surge_speed_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_ac_passive_surge_speed_buff_C_OnDashUsed(void* self) {
    Runtime::Exec(self, "ac_passive_surge_speed_buff_C", "OnDashUsed", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
