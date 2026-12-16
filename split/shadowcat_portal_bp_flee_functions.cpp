// Dauntless 1.14.7 — package shadowcat_portal_bp_flee 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "shadowcat_portal_bp_flee_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_shadowcat_portal_bp_flee_C_ExecuteUbergraph_shadowcat_portal_bp_flee(void* self, int32 EntryPoint) {
    Params::shadowcat_portal_bp_flee_C_ExecuteUbergraph_shadowcat_portal_bp_flee p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "shadowcat_portal_bp_flee_C", "ExecuteUbergraph_shadowcat_portal_bp_flee", &p, (unsigned)sizeof(p))) return;
}

void Call_shadowcat_portal_bp_flee_C_OnPortalClosed(void* self) {
    Runtime::Exec(self, "shadowcat_portal_bp_flee_C", "OnPortalClosed", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
