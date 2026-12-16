// Dauntless 1.14.7 — package shadowcat_portal_patternaim_2s 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "shadowcat_portal_patternaim_2s_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_shadowcat_portal_patternaim_2s_C_ExecuteUbergraph_shadowcat_portal_patternaim_2s(void* self, int32 EntryPoint) {
    Params::shadowcat_portal_patternaim_2s_C_ExecuteUbergraph_shadowcat_portal_patternaim_2s p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "shadowcat_portal_patternaim_2s_C", "ExecuteUbergraph_shadowcat_portal_patternaim_2s", &p, (unsigned)sizeof(p))) return;
}

void Call_shadowcat_portal_patternaim_2s_C_OpenPortal(void* self) {
    Runtime::Exec(self, "shadowcat_portal_patternaim_2s_C", "OpenPortal", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
