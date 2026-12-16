// Dauntless 1.14.7 — package glitter_normal_radiant_ring_shockwave 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "glitter_normal_radiant_ring_shockwave_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_glitter_normal_radiant_ring_shockwave_C_ExecuteUbergraph_glitter_normal_radiant_ring_shockwave(void* self, int32 EntryPoint) {
    Params::glitter_normal_radiant_ring_shockwave_C_ExecuteUbergraph_glitter_normal_radiant_ring_shockwave p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "glitter_normal_radiant_ring_shockwave_C", "ExecuteUbergraph_glitter_normal_radiant_ring_shockwave", &p, (unsigned)sizeof(p))) return;
}

void Call_glitter_normal_radiant_ring_shockwave_C_ReceiveEndPlay(void* self, TEnumAsByte<EEndPlayReason> EndPlayReason) {
    Params::glitter_normal_radiant_ring_shockwave_C_ReceiveEndPlay p{};
    p.EndPlayReason = EndPlayReason;
    if (!Runtime::Exec(self, "glitter_normal_radiant_ring_shockwave_C", "ReceiveEndPlay", &p, (unsigned)sizeof(p))) return;
}

void Call_glitter_normal_radiant_ring_shockwave_C_ShouldShockwaveMove(void* self, bool& Result) {
    Params::glitter_normal_radiant_ring_shockwave_C_ShouldShockwaveMove p{};
    p.Result = Result;
    if (!Runtime::Exec(self, "glitter_normal_radiant_ring_shockwave_C", "ShouldShockwaveMove", &p, (unsigned)sizeof(p))) return;
    Result = p.Result;
}

void Call_glitter_normal_radiant_ring_shockwave_C_UpdateShockwave(void* self, float InnerRadiusChange, float ThicknessChange, float MoveDurationChange) {
    Params::glitter_normal_radiant_ring_shockwave_C_UpdateShockwave p{};
    p.InnerRadiusChange = InnerRadiusChange;
    p.ThicknessChange = ThicknessChange;
    p.MoveDurationChange = MoveDurationChange;
    if (!Runtime::Exec(self, "glitter_normal_radiant_ring_shockwave_C", "UpdateShockwave", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
