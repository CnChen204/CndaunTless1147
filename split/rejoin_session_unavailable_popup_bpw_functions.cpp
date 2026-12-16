// Dauntless 1.14.7 — package rejoin_session_unavailable_popup_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "rejoin_session_unavailable_popup_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_rejoin_session_unavailable_popup_bpw_C_ExecuteUbergraph_rejoin_session_unavailable_popup_bpw(void* self, int32 EntryPoint) {
    Params::rejoin_session_unavailable_popup_bpw_C_ExecuteUbergraph_rejoin_session_unavailable_popup_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "rejoin_session_unavailable_popup_bpw_C", "ExecuteUbergraph_rejoin_session_unavailable_popup_bpw", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
