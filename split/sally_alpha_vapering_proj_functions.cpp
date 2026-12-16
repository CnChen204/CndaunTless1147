// Dauntless 1.14.7 — package sally_alpha_vapering_proj 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "sally_alpha_vapering_proj_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_sally_alpha_vapering_proj_C_ExecuteUbergraph_sally_alpha_vapering_proj(void* self, int32 EntryPoint) {
    Params::sally_alpha_vapering_proj_C_ExecuteUbergraph_sally_alpha_vapering_proj p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "sally_alpha_vapering_proj_C", "ExecuteUbergraph_sally_alpha_vapering_proj", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
