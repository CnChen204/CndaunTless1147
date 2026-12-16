// Dauntless 1.14.7 — package mantis_projectile_diagonal_right_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "mantis_projectile_diagonal_right_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_mantis_projectile_diagonal_right_bp_C_ExecuteUbergraph_mantis_projectile_diagonal_right_bp(void* self, int32 EntryPoint) {
    Params::mantis_projectile_diagonal_right_bp_C_ExecuteUbergraph_mantis_projectile_diagonal_right_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "mantis_projectile_diagonal_right_bp_C", "ExecuteUbergraph_mantis_projectile_diagonal_right_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_mantis_projectile_diagonal_right_bp_C_OnProjectileStopped(void* self) {
    Runtime::Exec(self, "mantis_projectile_diagonal_right_bp_C", "OnProjectileStopped", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
