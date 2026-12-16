// Dauntless 1.14.7 — package escalation_progress_screen 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_progress_screen_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_progress_screen_C_ExecuteUbergraph_escalation_progress_screen(void* self, int32 EntryPoint) {
    Params::escalation_progress_screen_C_ExecuteUbergraph_escalation_progress_screen p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_progress_screen_C", "ExecuteUbergraph_escalation_progress_screen", &p, (unsigned)sizeof(p))) return;
}

struct Widget* Call_escalation_progress_screen_C_GetDefaultFocusedWidget(void* self) {
    Params::escalation_progress_screen_C_GetDefaultFocusedWidget p{};
    if (!Runtime::Exec(self, "escalation_progress_screen_C", "GetDefaultFocusedWidget", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
