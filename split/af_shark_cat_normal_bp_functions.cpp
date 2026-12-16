// Dauntless 1.14.7 — package af_shark_cat_normal_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "af_shark_cat_normal_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_af_shark_cat_normal_bp_C_ExecuteUbergraph_af_shark_cat_normal_bp(void* self, int32 EntryPoint) {
    Params::af_shark_cat_normal_bp_C_ExecuteUbergraph_af_shark_cat_normal_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "af_shark_cat_normal_bp_C", "ExecuteUbergraph_af_shark_cat_normal_bp", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
