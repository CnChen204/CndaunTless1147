// Dauntless 1.14.7 — package base_slime_fauna_global_mod 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "base_slime_fauna_global_mod_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_base_slime_fauna_global_mod_C_AuthOnPreKilled(void* self, struct Actor* Killer, FGameplayTagContainer DamageEventTags) {
    Params::base_slime_fauna_global_mod_C_AuthOnPreKilled p{};
    p.Killer = Killer;
    p.DamageEventTags = DamageEventTags;
    if (!Runtime::Exec(self, "base_slime_fauna_global_mod_C", "AuthOnPreKilled", &p, (unsigned)sizeof(p))) return;
}

void Call_base_slime_fauna_global_mod_C_ExecuteUbergraph_base_slime_fauna_global_mod(void* self, int32 EntryPoint) {
    Params::base_slime_fauna_global_mod_C_ExecuteUbergraph_base_slime_fauna_global_mod p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "base_slime_fauna_global_mod_C", "ExecuteUbergraph_base_slime_fauna_global_mod", &p, (unsigned)sizeof(p))) return;
}

void Call_base_slime_fauna_global_mod_C_OnQueryFinishedEvent_Event_0(void* self, struct EnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus> QueryStatus) {
    Params::base_slime_fauna_global_mod_C_OnQueryFinishedEvent_Event_0 p{};
    p.QueryInstance = QueryInstance;
    p.QueryStatus = QueryStatus;
    if (!Runtime::Exec(self, "base_slime_fauna_global_mod_C", "OnQueryFinishedEvent_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_base_slime_fauna_global_mod_C_ActivateEffect(void* self) {
    Runtime::Exec(self, "base_slime_fauna_global_mod_C", "ActivateEffect", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
