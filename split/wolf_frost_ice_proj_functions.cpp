// Dauntless 1.14.7 — package wolf_frost_ice_proj 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "wolf_frost_ice_proj_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_wolf_frost_ice_proj_C_ExecuteUbergraph_wolf_frost_ice_proj(void* self, int32 EntryPoint) {
    Params::wolf_frost_ice_proj_C_ExecuteUbergraph_wolf_frost_ice_proj p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "wolf_frost_ice_proj_C", "ExecuteUbergraph_wolf_frost_ice_proj", &p, (unsigned)sizeof(p))) return;
}

void Call_wolf_frost_ice_proj_C_ProjectileExploded(void* self, FVector ExplosionLocation, EProjectileExplodeType ExplodeType) {
    Params::wolf_frost_ice_proj_C_ProjectileExploded p{};
    p.ExplosionLocation = ExplosionLocation;
    p.ExplodeType = ExplodeType;
    if (!Runtime::Exec(self, "wolf_frost_ice_proj_C", "ProjectileExploded", &p, (unsigned)sizeof(p))) return;
}

void Call_wolf_frost_ice_proj_C_OnProjectileStopped(void* self) {
    Runtime::Exec(self, "wolf_frost_ice_proj_C", "OnProjectileStopped", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
