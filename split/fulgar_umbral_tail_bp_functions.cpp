// Dauntless 1.14.7 — package fulgar_umbral_tail_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "fulgar_umbral_tail_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_fulgar_umbral_tail_bp_C_ExecuteUbergraph_fulgar_umbral_tail_bp(void* self, int32 EntryPoint) {
    Params::fulgar_umbral_tail_bp_C_ExecuteUbergraph_fulgar_umbral_tail_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "fulgar_umbral_tail_bp_C", "ExecuteUbergraph_fulgar_umbral_tail_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_fulgar_umbral_tail_bp_C_kill_vfx(void* self) {
    Runtime::Exec(self, "fulgar_umbral_tail_bp_C", "kill_vfx", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
