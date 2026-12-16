// Dauntless 1.14.7 — package ih_blast_shock_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "ih_blast_shock_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_ih_blast_shock_bp_C_ExecuteUbergraph_ih_blast_shock_bp(void* self, int32 EntryPoint) {
    Params::ih_blast_shock_bp_C_ExecuteUbergraph_ih_blast_shock_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "ih_blast_shock_bp_C", "ExecuteUbergraph_ih_blast_shock_bp", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
