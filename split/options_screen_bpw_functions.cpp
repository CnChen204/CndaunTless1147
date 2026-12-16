// Dauntless 1.14.7 — package options_screen_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "options_screen_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_options_screen_bpw_C_ExecuteUbergraph_options_screen_bpw(void* self, int32 EntryPoint) {
    Params::options_screen_bpw_C_ExecuteUbergraph_options_screen_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "options_screen_bpw_C", "ExecuteUbergraph_options_screen_bpw", &p, (unsigned)sizeof(p))) return;
}

struct Widget* Call_options_screen_bpw_C_GetDefaultFocusedWidget(void* self) {
    Params::options_screen_bpw_C_GetDefaultFocusedWidget p{};
    if (!Runtime::Exec(self, "options_screen_bpw_C", "GetDefaultFocusedWidget", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
