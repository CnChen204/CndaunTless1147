// Dauntless 1.14.7 — package fulgar_umbral_gravity_projectile 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "fulgar_umbral_gravity_projectile_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_fulgar_umbral_gravity_projectile_C_ExecuteUbergraph_fulgar_umbral_gravity_projectile(void* self, int32 EntryPoint) {
    Params::fulgar_umbral_gravity_projectile_C_ExecuteUbergraph_fulgar_umbral_gravity_projectile p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "fulgar_umbral_gravity_projectile_C", "ExecuteUbergraph_fulgar_umbral_gravity_projectile", &p, (unsigned)sizeof(p))) return;
}

void Call_fulgar_umbral_gravity_projectile_C_ProjectileExploded(void* self, FVector ExplosionLocation, EProjectileExplodeType ExplodeType) {
    Params::fulgar_umbral_gravity_projectile_C_ProjectileExploded p{};
    p.ExplosionLocation = ExplosionLocation;
    p.ExplodeType = ExplodeType;
    if (!Runtime::Exec(self, "fulgar_umbral_gravity_projectile_C", "ProjectileExploded", &p, (unsigned)sizeof(p))) return;
}

void Call_fulgar_umbral_gravity_projectile_C_SpawnExpiredVFX(void* self, FVector Location) {
    Params::fulgar_umbral_gravity_projectile_C_SpawnExpiredVFX p{};
    p.Location = Location;
    if (!Runtime::Exec(self, "fulgar_umbral_gravity_projectile_C", "SpawnExpiredVFX", &p, (unsigned)sizeof(p))) return;
}

void Call_fulgar_umbral_gravity_projectile_C_SpawnExplosionVFX(void* self, FVector Location) {
    Params::fulgar_umbral_gravity_projectile_C_SpawnExplosionVFX p{};
    p.Location = Location;
    if (!Runtime::Exec(self, "fulgar_umbral_gravity_projectile_C", "SpawnExplosionVFX", &p, (unsigned)sizeof(p))) return;
}

void Call_fulgar_umbral_gravity_projectile_C_EventExpireVFX(void* self) {
    Runtime::Exec(self, "fulgar_umbral_gravity_projectile_C", "EventExpireVFX", nullptr, 0);
}

void Call_fulgar_umbral_gravity_projectile_C_TryPullTargets(void* self) {
    Runtime::Exec(self, "fulgar_umbral_gravity_projectile_C", "TryPullTargets", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
