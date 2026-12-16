// Dauntless 1.14.7 — package beam_arcs_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "beam_arcs_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_beam_arcs_bp_C_ExecuteUbergraph_beam_arcs_bp(void* self, int32 EntryPoint) {
    Params::beam_arcs_bp_C_ExecuteUbergraph_beam_arcs_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "beam_arcs_bp_C", "ExecuteUbergraph_beam_arcs_bp", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
