// Dauntless 1.14.7 — package bugbear_flashbang_aoe 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "bugbear_flashbang_aoe_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_bugbear_flashbang_aoe_C_ExecuteUbergraph_bugbear_flashbang_aoe(void* self, int32 EntryPoint) {
    Params::bugbear_flashbang_aoe_C_ExecuteUbergraph_bugbear_flashbang_aoe p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "bugbear_flashbang_aoe_C", "ExecuteUbergraph_bugbear_flashbang_aoe", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
