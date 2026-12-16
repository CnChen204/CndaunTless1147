// Dauntless 1.14.7 — package slime_shock_death_proj 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "slime_shock_death_proj_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_slime_shock_death_proj_C_ExecuteUbergraph_slime_shock_death_proj(void* self, int32 EntryPoint) {
    Params::slime_shock_death_proj_C_ExecuteUbergraph_slime_shock_death_proj p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "slime_shock_death_proj_C", "ExecuteUbergraph_slime_shock_death_proj", &p, (unsigned)sizeof(p))) return;
}

void Call_slime_shock_death_proj_C_Explode_On_Hit(void* self, FVector Explosion_Location, FHitResult& HitResult, float ReflectDamage) {
    Params::slime_shock_death_proj_C_Explode_On_Hit p{};
    p.Explosion_Location = Explosion_Location;
    p.HitResult = HitResult;
    p.ReflectDamage = ReflectDamage;
    if (!Runtime::Exec(self, "slime_shock_death_proj_C", "Explode On Hit", &p, (unsigned)sizeof(p))) return;
    HitResult = p.HitResult;
}

void Call_slime_shock_death_proj_C_ProjectileExploded(void* self, FVector ExplosionLocation, EProjectileExplodeType ExplodeType) {
    Params::slime_shock_death_proj_C_ProjectileExploded p{};
    p.ExplosionLocation = ExplosionLocation;
    p.ExplodeType = ExplodeType;
    if (!Runtime::Exec(self, "slime_shock_death_proj_C", "ProjectileExploded", &p, (unsigned)sizeof(p))) return;
}

void Call_slime_shock_death_proj_C_AuthSweepHitEvent(void* self) {
    Runtime::Exec(self, "slime_shock_death_proj_C", "AuthSweepHitEvent", nullptr, 0);
}

void Call_slime_shock_death_proj_C_UserConstructionScript(void* self) {
    Runtime::Exec(self, "slime_shock_death_proj_C", "UserConstructionScript", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
