// Dauntless 1.14.7 — package atmospheres_night_01_radiant_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "atmospheres_night_01_radiant_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_atmospheres_night_01_radiant_bp_C_ExecuteUbergraph_atmospheres_night_01_radiant_bp(void* self, int32 EntryPoint) {
    Params::atmospheres_night_01_radiant_bp_C_ExecuteUbergraph_atmospheres_night_01_radiant_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "atmospheres_night_01_radiant_bp_C", "ExecuteUbergraph_atmospheres_night_01_radiant_bp", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
