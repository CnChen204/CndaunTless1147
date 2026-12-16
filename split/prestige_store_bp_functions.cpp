// Dauntless 1.14.7 — package prestige_store_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "prestige_store_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_prestige_store_bp_C_ExecuteUbergraph_prestige_store_bp(void* self, int32 EntryPoint) {
    Params::prestige_store_bp_C_ExecuteUbergraph_prestige_store_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "prestige_store_bp_C", "ExecuteUbergraph_prestige_store_bp", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
