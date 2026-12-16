// Dauntless 1.14.7 — package birds_soar_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "birds_soar_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_birds_soar_bp_C_ExecuteUbergraph_birds_soar_bp(void* self, int32 EntryPoint) {
    Params::birds_soar_bp_C_ExecuteUbergraph_birds_soar_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "birds_soar_bp_C", "ExecuteUbergraph_birds_soar_bp", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
