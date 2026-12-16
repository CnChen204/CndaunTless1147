// Dauntless 1.14.7 — package shadowcat_pattern_t3_1 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "shadowcat_pattern_t3_1_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_shadowcat_pattern_t3_1_C_ExecuteUbergraph_shadowcat_pattern_t3_1(void* self, int32 EntryPoint) {
    Params::shadowcat_pattern_t3_1_C_ExecuteUbergraph_shadowcat_pattern_t3_1 p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "shadowcat_pattern_t3_1_C", "ExecuteUbergraph_shadowcat_pattern_t3_1", &p, (unsigned)sizeof(p))) return;
}

void Call_shadowcat_pattern_t3_1_C_blaenrg(void* self) {
    Runtime::Exec(self, "shadowcat_pattern_t3_1_C", "blaenrg", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
