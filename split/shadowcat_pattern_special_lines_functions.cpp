// Dauntless 1.14.7 — package shadowcat_pattern_special_lines 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "shadowcat_pattern_special_lines_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_shadowcat_pattern_special_lines_C_ExecuteUbergraph_shadowcat_pattern_special_lines(void* self, int32 EntryPoint) {
    Params::shadowcat_pattern_special_lines_C_ExecuteUbergraph_shadowcat_pattern_special_lines p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "shadowcat_pattern_special_lines_C", "ExecuteUbergraph_shadowcat_pattern_special_lines", &p, (unsigned)sizeof(p))) return;
}

void Call_shadowcat_pattern_special_lines_C_blaenrg(void* self) {
    Runtime::Exec(self, "shadowcat_pattern_special_lines_C", "blaenrg", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
