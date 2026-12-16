// Dauntless 1.14.7 — package UmbralTrail_Lg_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "UmbralTrail_Lg_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_UmbralTrail_Lg_bp_C_ExecuteUbergraph_UmbralTrail_Lg_bp(void* self, int32 EntryPoint) {
    Params::UmbralTrail_Lg_bp_C_ExecuteUbergraph_UmbralTrail_Lg_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "UmbralTrail_Lg_bp_C", "ExecuteUbergraph_UmbralTrail_Lg_bp", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
