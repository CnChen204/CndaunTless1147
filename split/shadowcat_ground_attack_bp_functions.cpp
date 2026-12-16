// Dauntless 1.14.7 — package shadowcat_ground_attack_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "shadowcat_ground_attack_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_shadowcat_ground_attack_bp_C_ExecuteUbergraph_shadowcat_ground_attack_bp(void* self, int32 EntryPoint) {
    Params::shadowcat_ground_attack_bp_C_ExecuteUbergraph_shadowcat_ground_attack_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "shadowcat_ground_attack_bp_C", "ExecuteUbergraph_shadowcat_ground_attack_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_shadowcat_ground_attack_bp_C_DoAttack(void* self) {
    Runtime::Exec(self, "shadowcat_ground_attack_bp_C", "DoAttack", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
