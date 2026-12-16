// Dauntless 1.14.7 — package terramane_rockrain_aoe_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "terramane_rockrain_aoe_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_terramane_rockrain_aoe_bp_C_ExecuteUbergraph_terramane_rockrain_aoe_bp(void* self, int32 EntryPoint) {
    Params::terramane_rockrain_aoe_bp_C_ExecuteUbergraph_terramane_rockrain_aoe_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "terramane_rockrain_aoe_bp_C", "ExecuteUbergraph_terramane_rockrain_aoe_bp", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
