// Dauntless 1.14.7 — package tutorial_screen_basic_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "tutorial_screen_basic_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_tutorial_screen_basic_bpw_C_ExecuteUbergraph_tutorial_screen_basic_bpw(void* self, int32 EntryPoint) {
    Params::tutorial_screen_basic_bpw_C_ExecuteUbergraph_tutorial_screen_basic_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "tutorial_screen_basic_bpw_C", "ExecuteUbergraph_tutorial_screen_basic_bpw", &p, (unsigned)sizeof(p))) return;
}

void Call_tutorial_screen_basic_bpw_C_OnInputSwap(void* self, bool bUsingGamepad) {
    Params::tutorial_screen_basic_bpw_C_OnInputSwap p{};
    p.bUsingGamepad = bUsingGamepad;
    if (!Runtime::Exec(self, "tutorial_screen_basic_bpw_C", "OnInputSwap", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
