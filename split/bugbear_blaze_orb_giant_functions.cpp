// Dauntless 1.14.7 — package bugbear_blaze_orb_giant 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "bugbear_blaze_orb_giant_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_bugbear_blaze_orb_giant_C_ExecuteUbergraph_bugbear_blaze_orb_giant(void* self, int32 EntryPoint) {
    Params::bugbear_blaze_orb_giant_C_ExecuteUbergraph_bugbear_blaze_orb_giant p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "bugbear_blaze_orb_giant_C", "ExecuteUbergraph_bugbear_blaze_orb_giant", &p, (unsigned)sizeof(p))) return;
}

void Call_bugbear_blaze_orb_giant_C_GetFireTarget(void* self, FVector& FireTarget, TEnumAsByte<Erelative_or_world>& RelativeOrWorld) {
    Params::bugbear_blaze_orb_giant_C_GetFireTarget p{};
    p.FireTarget = FireTarget;
    p.RelativeOrWorld = RelativeOrWorld;
    if (!Runtime::Exec(self, "bugbear_blaze_orb_giant_C", "GetFireTarget", &p, (unsigned)sizeof(p))) return;
    FireTarget = p.FireTarget;
    RelativeOrWorld = p.RelativeOrWorld;
}

void Call_bugbear_blaze_orb_giant_C_ProjectileExploded(void* self, FVector ExplosionLocation, EProjectileExplodeType ExplodeType) {
    Params::bugbear_blaze_orb_giant_C_ProjectileExploded p{};
    p.ExplosionLocation = ExplosionLocation;
    p.ExplodeType = ExplodeType;
    if (!Runtime::Exec(self, "bugbear_blaze_orb_giant_C", "ProjectileExploded", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
