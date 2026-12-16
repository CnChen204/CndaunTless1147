// Dauntless 1.14.7 — package aoe_stomp_beaver_blaze 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "aoe_stomp_beaver_blaze_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_aoe_stomp_beaver_blaze_C_ExecuteUbergraph_aoe_stomp_beaver_blaze(void* self, int32 EntryPoint) {
    Params::aoe_stomp_beaver_blaze_C_ExecuteUbergraph_aoe_stomp_beaver_blaze p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "aoe_stomp_beaver_blaze_C", "ExecuteUbergraph_aoe_stomp_beaver_blaze", &p, (unsigned)sizeof(p))) return;
}

void Call_aoe_stomp_beaver_blaze_C_PositionAndFireVFX(void* self, FVector TargetLocation) {
    Params::aoe_stomp_beaver_blaze_C_PositionAndFireVFX p{};
    p.TargetLocation = TargetLocation;
    if (!Runtime::Exec(self, "aoe_stomp_beaver_blaze_C", "PositionAndFireVFX", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
