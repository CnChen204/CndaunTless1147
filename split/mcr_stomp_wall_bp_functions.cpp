// Dauntless 1.14.7 — package mcr_stomp_wall_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "mcr_stomp_wall_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_mcr_stomp_wall_bp_C_ExecuteUbergraph_mcr_stomp_wall_bp(void* self, int32 EntryPoint) {
    Params::mcr_stomp_wall_bp_C_ExecuteUbergraph_mcr_stomp_wall_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "mcr_stomp_wall_bp_C", "ExecuteUbergraph_mcr_stomp_wall_bp", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
