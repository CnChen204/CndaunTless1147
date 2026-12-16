// Dauntless 1.14.7 — package shroud_nearsight_alpha_ab 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "shroud_nearsight_alpha_ab_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_shroud_nearsight_alpha_ab_C_ExecuteUbergraph_shroud_nearsight_alpha_ab(void* self, int32 EntryPoint) {
    Params::shroud_nearsight_alpha_ab_C_ExecuteUbergraph_shroud_nearsight_alpha_ab p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "shroud_nearsight_alpha_ab_C", "ExecuteUbergraph_shroud_nearsight_alpha_ab", &p, (unsigned)sizeof(p))) return;
}

void Call_shroud_nearsight_alpha_ab_C_K2_OnEndAbility(void* self, bool bWasCancelled) {
    Params::shroud_nearsight_alpha_ab_C_K2_OnEndAbility p{};
    p.bWasCancelled = bWasCancelled;
    if (!Runtime::Exec(self, "shroud_nearsight_alpha_ab_C", "K2_OnEndAbility", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
