// Dauntless 1.14.7 — package tutorial_panel_mount_3_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "tutorial_panel_mount_3_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_tutorial_panel_mount_3_bpw_C_ExecuteUbergraph_tutorial_panel_mount_3_bpw(void* self, int32 EntryPoint) {
    Params::tutorial_panel_mount_3_bpw_C_ExecuteUbergraph_tutorial_panel_mount_3_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "tutorial_panel_mount_3_bpw_C", "ExecuteUbergraph_tutorial_panel_mount_3_bpw", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
