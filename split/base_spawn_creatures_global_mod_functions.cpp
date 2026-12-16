// Dauntless 1.14.7 — package base_spawn_creatures_global_mod 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "base_spawn_creatures_global_mod_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_base_spawn_creatures_global_mod_C_AuthOnKilled(void* self, struct Actor* Killer, bool HasHitResult, FGameplayEffectContextHandle Context, FGameplayTagContainer KillReasonTags, FGameplayTagContainer DamageEventTags) {
    Params::base_spawn_creatures_global_mod_C_AuthOnKilled p{};
    p.Killer = Killer;
    p.HasHitResult = HasHitResult;
    p.Context = Context;
    p.KillReasonTags = KillReasonTags;
    p.DamageEventTags = DamageEventTags;
    if (!Runtime::Exec(self, "base_spawn_creatures_global_mod_C", "AuthOnKilled", &p, (unsigned)sizeof(p))) return;
}

void Call_base_spawn_creatures_global_mod_C_ExecuteUbergraph_base_spawn_creatures_global_mod(void* self, int32 EntryPoint) {
    Params::base_spawn_creatures_global_mod_C_ExecuteUbergraph_base_spawn_creatures_global_mod p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "base_spawn_creatures_global_mod_C", "ExecuteUbergraph_base_spawn_creatures_global_mod", &p, (unsigned)sizeof(p))) return;
}

void Call_base_spawn_creatures_global_mod_C_OnQueryFinished(void* self, struct EnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus> QueryStatus) {
    Params::base_spawn_creatures_global_mod_C_OnQueryFinished p{};
    p.QueryInstance = QueryInstance;
    p.QueryStatus = QueryStatus;
    if (!Runtime::Exec(self, "base_spawn_creatures_global_mod_C", "OnQueryFinished", &p, (unsigned)sizeof(p))) return;
}

void Call_base_spawn_creatures_global_mod_C_UpdateCreatureCount(void* self, int32 NewCount) {
    Params::base_spawn_creatures_global_mod_C_UpdateCreatureCount p{};
    p.NewCount = NewCount;
    if (!Runtime::Exec(self, "base_spawn_creatures_global_mod_C", "UpdateCreatureCount", &p, (unsigned)sizeof(p))) return;
}

void Call_base_spawn_creatures_global_mod_C_ActivateEffect(void* self) {
    Runtime::Exec(self, "base_spawn_creatures_global_mod_C", "ActivateEffect", nullptr, 0);
}

void Call_base_spawn_creatures_global_mod_C_SpawnCreatureWithRandomTimeInterval(void* self) {
    Runtime::Exec(self, "base_spawn_creatures_global_mod_C", "SpawnCreatureWithRandomTimeInterval", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
