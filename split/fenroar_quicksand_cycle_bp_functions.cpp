// Dauntless 1.14.7 — package fenroar_quicksand_cycle_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "fenroar_quicksand_cycle_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_fenroar_quicksand_cycle_bp_C_ExecuteUbergraph_fenroar_quicksand_cycle_bp(void* self, int32 EntryPoint) {
    Params::fenroar_quicksand_cycle_bp_C_ExecuteUbergraph_fenroar_quicksand_cycle_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "fenroar_quicksand_cycle_bp_C", "ExecuteUbergraph_fenroar_quicksand_cycle_bp", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
