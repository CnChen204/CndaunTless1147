// Dauntless 1.14.7 — package temp_mcrollin_frostbreath_proj_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "temp_mcrollin_frostbreath_proj_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_temp_mcrollin_frostbreath_proj_bp_C_ExecuteUbergraph_temp_mcrollin_frostbreath_proj_bp(void* self, int32 EntryPoint) {
    Params::temp_mcrollin_frostbreath_proj_bp_C_ExecuteUbergraph_temp_mcrollin_frostbreath_proj_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "temp_mcrollin_frostbreath_proj_bp_C", "ExecuteUbergraph_temp_mcrollin_frostbreath_proj_bp", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
