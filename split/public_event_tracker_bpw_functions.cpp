// Dauntless 1.14.7 — package public_event_tracker_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "public_event_tracker_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_public_event_tracker_bpw_C_ExecuteUbergraph_public_event_tracker_bpw(void* self, int32 EntryPoint) {
    Params::public_event_tracker_bpw_C_ExecuteUbergraph_public_event_tracker_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "public_event_tracker_bpw_C", "ExecuteUbergraph_public_event_tracker_bpw", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
