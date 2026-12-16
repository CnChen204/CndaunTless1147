// Dauntless 1.14.7 — package ga_special_skillshot_meter_bpc 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "ga_special_skillshot_meter_bpc_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_ga_special_skillshot_meter_bpc_C_ExecuteUbergraph_ga_special_skillshot_meter_bpc(void* self, int32 EntryPoint) {
    Params::ga_special_skillshot_meter_bpc_C_ExecuteUbergraph_ga_special_skillshot_meter_bpc p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "ga_special_skillshot_meter_bpc_C", "ExecuteUbergraph_ga_special_skillshot_meter_bpc", &p, (unsigned)sizeof(p))) return;
}

void Call_ga_special_skillshot_meter_bpc_C_OnAxeCaughtBeforeHittingGround(void* self, bool AxeHitBehemoth) {
    Params::ga_special_skillshot_meter_bpc_C_OnAxeCaughtBeforeHittingGround p{};
    p.AxeHitBehemoth = AxeHitBehemoth;
    if (!Runtime::Exec(self, "ga_special_skillshot_meter_bpc_C", "OnAxeCaughtBeforeHittingGround", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
