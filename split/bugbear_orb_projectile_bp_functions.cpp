// Dauntless 1.14.7 — package bugbear_orb_projectile_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "bugbear_orb_projectile_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_bugbear_orb_projectile_bp_C_BeginMovement(void* self, float MovementSpeed) {
    Params::bugbear_orb_projectile_bp_C_BeginMovement p{};
    p.MovementSpeed = MovementSpeed;
    if (!Runtime::Exec(self, "bugbear_orb_projectile_bp_C", "BeginMovement", &p, (unsigned)sizeof(p))) return;
}

void Call_bugbear_orb_projectile_bp_C_EndPlayFromPool(void* self, TEnumAsByte<EEndPlayReason> EndPlayReason) {
    Params::bugbear_orb_projectile_bp_C_EndPlayFromPool p{};
    p.EndPlayReason = EndPlayReason;
    if (!Runtime::Exec(self, "bugbear_orb_projectile_bp_C", "EndPlayFromPool", &p, (unsigned)sizeof(p))) return;
}

void Call_bugbear_orb_projectile_bp_C_ExecuteUbergraph_bugbear_orb_projectile_bp(void* self, int32 EntryPoint) {
    Params::bugbear_orb_projectile_bp_C_ExecuteUbergraph_bugbear_orb_projectile_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "bugbear_orb_projectile_bp_C", "ExecuteUbergraph_bugbear_orb_projectile_bp", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
