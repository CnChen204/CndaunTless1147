// Dauntless 1.14.7 — package escalation_vent_platform_radiant_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_vent_platform_radiant_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_vent_platform_radiant_bp_C_ExecuteUbergraph_escalation_vent_platform_radiant_bp(void* self, int32 EntryPoint) {
    Params::escalation_vent_platform_radiant_bp_C_ExecuteUbergraph_escalation_vent_platform_radiant_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_vent_platform_radiant_bp_C", "ExecuteUbergraph_escalation_vent_platform_radiant_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_vent_platform_radiant_bp_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::escalation_vent_platform_radiant_bp_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "escalation_vent_platform_radiant_bp_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_vent_platform_radiant_bp_C_OnSplineEnd(void* self) {
    Runtime::Exec(self, "escalation_vent_platform_radiant_bp_C", "OnSplineEnd", nullptr, 0);
}

void Call_escalation_vent_platform_radiant_bp_C_OnSplineStart(void* self) {
    Runtime::Exec(self, "escalation_vent_platform_radiant_bp_C", "OnSplineStart", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
