// Dauntless 1.14.7 — package temp_appearance_screen_switch_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "temp_appearance_screen_switch_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_temp_appearance_screen_switch_bpw_C_ExecuteUbergraph_temp_appearance_screen_switch_bpw(void* self, int32 EntryPoint) {
    Params::temp_appearance_screen_switch_bpw_C_ExecuteUbergraph_temp_appearance_screen_switch_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "temp_appearance_screen_switch_bpw_C", "ExecuteUbergraph_temp_appearance_screen_switch_bpw", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
