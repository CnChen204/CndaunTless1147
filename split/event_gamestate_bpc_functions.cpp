// Dauntless 1.14.7 — package event_gamestate_bpc 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "event_gamestate_bpc_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_event_gamestate_bpc_C_ExecuteUbergraph_event_gamestate_bpc(void* self, int32 EntryPoint) {
    Params::event_gamestate_bpc_C_ExecuteUbergraph_event_gamestate_bpc p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "event_gamestate_bpc_C", "ExecuteUbergraph_event_gamestate_bpc", &p, (unsigned)sizeof(p))) return;
}

void Call_event_gamestate_bpc_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::event_gamestate_bpc_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "event_gamestate_bpc_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
