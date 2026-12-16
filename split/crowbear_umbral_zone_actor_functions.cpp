// Dauntless 1.14.7 — package crowbear_umbral_zone_actor 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "crowbear_umbral_zone_actor_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_crowbear_umbral_zone_actor_C_AuthApplyCustomPersistentEffects(void* self, struct Actor* Target) {
    Params::crowbear_umbral_zone_actor_C_AuthApplyCustomPersistentEffects p{};
    p.Target = Target;
    if (!Runtime::Exec(self, "crowbear_umbral_zone_actor_C", "AuthApplyCustomPersistentEffects", &p, (unsigned)sizeof(p))) return;
}

void Call_crowbear_umbral_zone_actor_C_AuthUpdateLifespan(void* self, float NewLifespan) {
    Params::crowbear_umbral_zone_actor_C_AuthUpdateLifespan p{};
    p.NewLifespan = NewLifespan;
    if (!Runtime::Exec(self, "crowbear_umbral_zone_actor_C", "AuthUpdateLifespan", &p, (unsigned)sizeof(p))) return;
}

void Call_crowbear_umbral_zone_actor_C_ExecuteUbergraph_crowbear_umbral_zone_actor(void* self, int32 EntryPoint) {
    Params::crowbear_umbral_zone_actor_C_ExecuteUbergraph_crowbear_umbral_zone_actor p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "crowbear_umbral_zone_actor_C", "ExecuteUbergraph_crowbear_umbral_zone_actor", &p, (unsigned)sizeof(p))) return;
}

void Call_crowbear_umbral_zone_actor_C_MultiUpdateLifespan(void* self, float NewLifespan) {
    Params::crowbear_umbral_zone_actor_C_MultiUpdateLifespan p{};
    p.NewLifespan = NewLifespan;
    if (!Runtime::Exec(self, "crowbear_umbral_zone_actor_C", "MultiUpdateLifespan", &p, (unsigned)sizeof(p))) return;
}

void Call_crowbear_umbral_zone_actor_C_OnCorruptionApplied(void* self, struct ArchonBuff* CorruptionBuff) {
    Params::crowbear_umbral_zone_actor_C_OnCorruptionApplied p{};
    p.CorruptionBuff = CorruptionBuff;
    if (!Runtime::Exec(self, "crowbear_umbral_zone_actor_C", "OnCorruptionApplied", &p, (unsigned)sizeof(p))) return;
}

void Call_crowbear_umbral_zone_actor_C_AuthStartCustomExpiry(void* self) {
    Runtime::Exec(self, "crowbear_umbral_zone_actor_C", "AuthStartCustomExpiry", nullptr, 0);
}

void Call_crowbear_umbral_zone_actor_C_MultiDissolve(void* self) {
    Runtime::Exec(self, "crowbear_umbral_zone_actor_C", "MultiDissolve", nullptr, 0);
}

void Call_crowbear_umbral_zone_actor_C_MulticastStartExpiry(void* self) {
    Runtime::Exec(self, "crowbear_umbral_zone_actor_C", "MulticastStartExpiry", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
