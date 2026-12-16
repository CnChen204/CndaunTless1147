// Dauntless 1.14.7 — package EscalationOverview_bps 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "EscalationOverview_bps_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_EscalationOverview_bps_C_ExecuteUbergraph_EscalationOverview_bps(void* self, int32 EntryPoint) {
    Params::EscalationOverview_bps_C_ExecuteUbergraph_EscalationOverview_bps p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "EscalationOverview_bps_C", "ExecuteUbergraph_EscalationOverview_bps", &p, (unsigned)sizeof(p))) return;
}

struct Widget* Call_EscalationOverview_bps_C_GetDefaultFocusedWidget(void* self) {
    Params::EscalationOverview_bps_C_GetDefaultFocusedWidget p{};
    if (!Runtime::Exec(self, "EscalationOverview_bps_C", "GetDefaultFocusedWidget", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_EscalationOverview_bps_C_NewFunction_0(void* self) {
    Runtime::Exec(self, "EscalationOverview_bps_C", "NewFunction_0", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
