// Dauntless 1.14.7 — package mcrollin_genus_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "mcrollin_genus_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_mcrollin_genus_bp_C_ExecuteUbergraph_mcrollin_genus_bp(void* self, int32 EntryPoint) {
    Params::mcrollin_genus_bp_C_ExecuteUbergraph_mcrollin_genus_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "mcrollin_genus_bp_C", "ExecuteUbergraph_mcrollin_genus_bp", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
