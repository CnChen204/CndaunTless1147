// Dauntless 1.14.7 — package randall_umbral_portal_zone_actor 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "randall_umbral_portal_zone_actor_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_randall_umbral_portal_zone_actor_C_AuthApplyCustomPersistentEffects(void* self, struct Actor* Target) {
    Params::randall_umbral_portal_zone_actor_C_AuthApplyCustomPersistentEffects p{};
    p.Target = Target;
    if (!Runtime::Exec(self, "randall_umbral_portal_zone_actor_C", "AuthApplyCustomPersistentEffects", &p, (unsigned)sizeof(p))) return;
}

void Call_randall_umbral_portal_zone_actor_C_ExecuteUbergraph_randall_umbral_portal_zone_actor(void* self, int32 EntryPoint) {
    Params::randall_umbral_portal_zone_actor_C_ExecuteUbergraph_randall_umbral_portal_zone_actor p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "randall_umbral_portal_zone_actor_C", "ExecuteUbergraph_randall_umbral_portal_zone_actor", &p, (unsigned)sizeof(p))) return;
}

void Call_randall_umbral_portal_zone_actor_C_FoundPortalLoc(void* self, struct EnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus> QueryStatus) {
    Params::randall_umbral_portal_zone_actor_C_FoundPortalLoc p{};
    p.QueryInstance = QueryInstance;
    p.QueryStatus = QueryStatus;
    if (!Runtime::Exec(self, "randall_umbral_portal_zone_actor_C", "FoundPortalLoc", &p, (unsigned)sizeof(p))) return;
}

void Call_randall_umbral_portal_zone_actor_C_OnCorruptionApplied(void* self, struct ArchonBuff* CorruptionBuff) {
    Params::randall_umbral_portal_zone_actor_C_OnCorruptionApplied p{};
    p.CorruptionBuff = CorruptionBuff;
    if (!Runtime::Exec(self, "randall_umbral_portal_zone_actor_C", "OnCorruptionApplied", &p, (unsigned)sizeof(p))) return;
}

void Call_randall_umbral_portal_zone_actor_C_AuthStartCustomExpiry(void* self) {
    Runtime::Exec(self, "randall_umbral_portal_zone_actor_C", "AuthStartCustomExpiry", nullptr, 0);
}

void Call_randall_umbral_portal_zone_actor_C_MulticastStartExpiry(void* self) {
    Runtime::Exec(self, "randall_umbral_portal_zone_actor_C", "MulticastStartExpiry", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
