// Dauntless 1.14.7 — package shadowcat_head_proj 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "shadowcat_head_proj_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_shadowcat_head_proj_C_ExecuteUbergraph_shadowcat_head_proj(void* self, int32 EntryPoint) {
    Params::shadowcat_head_proj_C_ExecuteUbergraph_shadowcat_head_proj p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "shadowcat_head_proj_C", "ExecuteUbergraph_shadowcat_head_proj", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
