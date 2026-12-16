// Dauntless 1.14.7 — package store_pedestal_00_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "store_pedestal_00_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_store_pedestal_00_bp_C_ExecuteUbergraph_store_pedestal_00_bp(void* self, int32 EntryPoint) {
    Params::store_pedestal_00_bp_C_ExecuteUbergraph_store_pedestal_00_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "store_pedestal_00_bp_C", "ExecuteUbergraph_store_pedestal_00_bp", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
