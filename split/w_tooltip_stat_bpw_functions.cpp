// Dauntless 1.14.7 — package w_tooltip_stat_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_tooltip_stat_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_tooltip_stat_bpw_C_ExecuteUbergraph_w_tooltip_stat_bpw(void* self, int32 EntryPoint) {
    Params::w_tooltip_stat_bpw_C_ExecuteUbergraph_w_tooltip_stat_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_tooltip_stat_bpw_C", "ExecuteUbergraph_w_tooltip_stat_bpw", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
