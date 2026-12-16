// Dauntless 1.14.7 — package sally_flame_beam_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "sally_flame_beam_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_sally_flame_beam_bp_C_ExecuteUbergraph_sally_flame_beam_bp(void* self, int32 EntryPoint) {
    Params::sally_flame_beam_bp_C_ExecuteUbergraph_sally_flame_beam_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "sally_flame_beam_bp_C", "ExecuteUbergraph_sally_flame_beam_bp", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
