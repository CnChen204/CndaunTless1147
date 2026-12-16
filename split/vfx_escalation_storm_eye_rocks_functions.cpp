// Dauntless 1.14.7 — package vfx_escalation_storm_eye_rocks 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "vfx_escalation_storm_eye_rocks_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_vfx_escalation_storm_eye_rocks_C_ExecuteUbergraph_vfx_escalation_storm_eye_rocks(void* self, int32 EntryPoint) {
    Params::vfx_escalation_storm_eye_rocks_C_ExecuteUbergraph_vfx_escalation_storm_eye_rocks p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "vfx_escalation_storm_eye_rocks_C", "ExecuteUbergraph_vfx_escalation_storm_eye_rocks", &p, (unsigned)sizeof(p))) return;
}

void Call_vfx_escalation_storm_eye_rocks_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::vfx_escalation_storm_eye_rocks_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "vfx_escalation_storm_eye_rocks_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
