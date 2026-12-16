// Dauntless 1.14.7 — package glitter_normal_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "glitter_normal_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_glitter_normal_bp_C_ExecuteUbergraph_glitter_normal_bp(void* self, int32 EntryPoint) {
    Params::glitter_normal_bp_C_ExecuteUbergraph_glitter_normal_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "glitter_normal_bp_C", "ExecuteUbergraph_glitter_normal_bp", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
