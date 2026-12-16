// Dauntless 1.14.7 — package shadowcat_portal_persistent_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "shadowcat_portal_persistent_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_shadowcat_portal_persistent_bp_C_ExecuteUbergraph_shadowcat_portal_persistent_bp(void* self, int32 EntryPoint) {
    Params::shadowcat_portal_persistent_bp_C_ExecuteUbergraph_shadowcat_portal_persistent_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "shadowcat_portal_persistent_bp_C", "ExecuteUbergraph_shadowcat_portal_persistent_bp", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
