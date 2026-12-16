// Dauntless 1.14.7 — package root_drain_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "root_drain_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_root_drain_bp_C_ExecuteUbergraph_root_drain_bp(void* self, int32 EntryPoint) {
    Params::root_drain_bp_C_ExecuteUbergraph_root_drain_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "root_drain_bp_C", "ExecuteUbergraph_root_drain_bp", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
