// Dauntless 1.14.7 — package base_effect_zone_actor 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "base_effect_zone_actor_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_base_effect_zone_actor_C_AuthApplyCustomPersistentEffects(void* self, struct Actor* Target) {
    Params::base_effect_zone_actor_C_AuthApplyCustomPersistentEffects p{};
    p.Target = Target;
    if (!Runtime::Exec(self, "base_effect_zone_actor_C", "AuthApplyCustomPersistentEffects", &p, (unsigned)sizeof(p))) return;
}

void Call_base_effect_zone_actor_C_AuthInitializeSpawnedActor(void* self, FGuid DamageGUID) {
    Params::base_effect_zone_actor_C_AuthInitializeSpawnedActor p{};
    p.DamageGUID = DamageGUID;
    if (!Runtime::Exec(self, "base_effect_zone_actor_C", "AuthInitializeSpawnedActor", &p, (unsigned)sizeof(p))) return;
}

void Call_base_effect_zone_actor_C_ExecuteUbergraph_base_effect_zone_actor(void* self, int32 EntryPoint) {
    Params::base_effect_zone_actor_C_ExecuteUbergraph_base_effect_zone_actor p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "base_effect_zone_actor_C", "ExecuteUbergraph_base_effect_zone_actor", &p, (unsigned)sizeof(p))) return;
}

void Call_base_effect_zone_actor_C_AuthApplyPersistentEffects(void* self) {
    Runtime::Exec(self, "base_effect_zone_actor_C", "AuthApplyPersistentEffects", nullptr, 0);
}

void Call_base_effect_zone_actor_C_AuthStartCustomExpiry(void* self) {
    Runtime::Exec(self, "base_effect_zone_actor_C", "AuthStartCustomExpiry", nullptr, 0);
}

void Call_base_effect_zone_actor_C_AuthStartExpireInternal(void* self) {
    Runtime::Exec(self, "base_effect_zone_actor_C", "AuthStartExpireInternal", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
