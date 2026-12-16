// Dauntless 1.14.7 — package w_trials_category_selector_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_trials_category_selector_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_trials_category_selector_bpw_C_ExecuteUbergraph_w_trials_category_selector_bpw(void* self, int32 EntryPoint) {
    Params::w_trials_category_selector_bpw_C_ExecuteUbergraph_w_trials_category_selector_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_trials_category_selector_bpw_C", "ExecuteUbergraph_w_trials_category_selector_bpw", &p, (unsigned)sizeof(p))) return;
}

struct Widget* Call_w_trials_category_selector_bpw_C_GetDefaultFocusedWidget(void* self) {
    Params::w_trials_category_selector_bpw_C_GetDefaultFocusedWidget p{};
    if (!Runtime::Exec(self, "w_trials_category_selector_bpw_C", "GetDefaultFocusedWidget", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
