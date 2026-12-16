// Dauntless 1.14.7 — package thunderbird_aether_balllightning_proj 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "thunderbird_aether_balllightning_proj_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_thunderbird_aether_balllightning_proj_C_ExecuteUbergraph_thunderbird_aether_balllightning_proj(void* self, int32 EntryPoint) {
    Params::thunderbird_aether_balllightning_proj_C_ExecuteUbergraph_thunderbird_aether_balllightning_proj p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "thunderbird_aether_balllightning_proj_C", "ExecuteUbergraph_thunderbird_aether_balllightning_proj", &p, (unsigned)sizeof(p))) return;
}

void Call_thunderbird_aether_balllightning_proj_C_SpawnLightningBalls(void* self, struct EnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus> QueryStatus) {
    Params::thunderbird_aether_balllightning_proj_C_SpawnLightningBalls p{};
    p.QueryInstance = QueryInstance;
    p.QueryStatus = QueryStatus;
    if (!Runtime::Exec(self, "thunderbird_aether_balllightning_proj_C", "SpawnLightningBalls", &p, (unsigned)sizeof(p))) return;
}

void Call_thunderbird_aether_balllightning_proj_C_SpawnShockSpots(void* self, struct projectile_base_bp_C* Projectile) {
    Params::thunderbird_aether_balllightning_proj_C_SpawnShockSpots p{};
    p.Projectile = Projectile;
    if (!Runtime::Exec(self, "thunderbird_aether_balllightning_proj_C", "SpawnShockSpots", &p, (unsigned)sizeof(p))) return;
}

void Call_thunderbird_aether_balllightning_proj_C_Multi_OnProjectileExploded(void* self) {
    Runtime::Exec(self, "thunderbird_aether_balllightning_proj_C", "Multi_OnProjectileExploded", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
