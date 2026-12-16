// Dauntless 1.14.7 — package core_summary_panel_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "core_summary_panel_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_core_summary_panel_bpw_C_ExecuteUbergraph_core_summary_panel_bpw(void* self, int32 EntryPoint) {
    Params::core_summary_panel_bpw_C_ExecuteUbergraph_core_summary_panel_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "core_summary_panel_bpw_C", "ExecuteUbergraph_core_summary_panel_bpw", &p, (unsigned)sizeof(p))) return;
}

void Call_core_summary_panel_bpw_C_OnSummaryPanelClosed(void* self) {
    Runtime::Exec(self, "core_summary_panel_bpw_C", "OnSummaryPanelClosed", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
