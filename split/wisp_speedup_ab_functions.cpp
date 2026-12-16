// Dauntless 1.14.7 — package wisp_speedup_ab 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "wisp_speedup_ab_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_wisp_speedup_ab_C_ExecuteUbergraph_wisp_speedup_ab(void* self, int32 EntryPoint) {
    Params::wisp_speedup_ab_C_ExecuteUbergraph_wisp_speedup_ab p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "wisp_speedup_ab_C", "ExecuteUbergraph_wisp_speedup_ab", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
