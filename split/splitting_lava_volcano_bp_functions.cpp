// Dauntless 1.14.7 — package splitting_lava_volcano_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "splitting_lava_volcano_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_splitting_lava_volcano_bp_C_EQSProjectileSpawned(void* self, struct projectile_base_bp_C* Projectile, FVector ProjectileTarget, FGuid Guid) {
    Params::splitting_lava_volcano_bp_C_EQSProjectileSpawned p{};
    p.Projectile = Projectile;
    p.ProjectileTarget = ProjectileTarget;
    p.Guid = Guid;
    if (!Runtime::Exec(self, "splitting_lava_volcano_bp_C", "EQSProjectileSpawned", &p, (unsigned)sizeof(p))) return;
}

void Call_splitting_lava_volcano_bp_C_ExecuteUbergraph_splitting_lava_volcano_bp(void* self, int32 EntryPoint) {
    Params::splitting_lava_volcano_bp_C_ExecuteUbergraph_splitting_lava_volcano_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "splitting_lava_volcano_bp_C", "ExecuteUbergraph_splitting_lava_volcano_bp", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
