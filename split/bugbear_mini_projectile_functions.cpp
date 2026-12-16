// Dauntless 1.14.7 — package bugbear_mini_projectile 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "bugbear_mini_projectile_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_bugbear_mini_projectile_C_ExecuteUbergraph_bugbear_mini_projectile(void* self, int32 EntryPoint) {
    Params::bugbear_mini_projectile_C_ExecuteUbergraph_bugbear_mini_projectile p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "bugbear_mini_projectile_C", "ExecuteUbergraph_bugbear_mini_projectile", &p, (unsigned)sizeof(p))) return;
}

void Call_bugbear_mini_projectile_C_ProjectileExploded(void* self, FVector ExplosionLocation, EProjectileExplodeType ExplodeType) {
    Params::bugbear_mini_projectile_C_ProjectileExploded p{};
    p.ExplosionLocation = ExplosionLocation;
    p.ExplodeType = ExplodeType;
    if (!Runtime::Exec(self, "bugbear_mini_projectile_C", "ProjectileExploded", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
