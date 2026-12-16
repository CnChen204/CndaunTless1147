// Dauntless 1.14.7 — package escalation_cannonball_barrage_proj 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_cannonball_barrage_proj_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_cannonball_barrage_proj_C_ExecuteUbergraph_escalation_cannonball_barrage_proj(void* self, int32 EntryPoint) {
    Params::escalation_cannonball_barrage_proj_C_ExecuteUbergraph_escalation_cannonball_barrage_proj p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_cannonball_barrage_proj_C", "ExecuteUbergraph_escalation_cannonball_barrage_proj", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_cannonball_barrage_proj_C_ProjectileExploded(void* self, FVector ExplosionLocation, EProjectileExplodeType ExplodeType) {
    Params::escalation_cannonball_barrage_proj_C_ProjectileExploded p{};
    p.ExplosionLocation = ExplosionLocation;
    p.ExplodeType = ExplodeType;
    if (!Runtime::Exec(self, "escalation_cannonball_barrage_proj_C", "ProjectileExploded", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
