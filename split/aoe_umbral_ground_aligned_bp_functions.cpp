// Dauntless 1.14.7 — package aoe_umbral_ground_aligned_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "aoe_umbral_ground_aligned_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_aoe_umbral_ground_aligned_bp_C_ExecuteUbergraph_aoe_umbral_ground_aligned_bp(void* self, int32 EntryPoint) {
    Params::aoe_umbral_ground_aligned_bp_C_ExecuteUbergraph_aoe_umbral_ground_aligned_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "aoe_umbral_ground_aligned_bp_C", "ExecuteUbergraph_aoe_umbral_ground_aligned_bp", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
