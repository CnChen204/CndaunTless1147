// Dauntless 1.14.7 — package bugbear_beam_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "bugbear_beam_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_bugbear_beam_bp_C_ExecuteUbergraph_bugbear_beam_bp(void* self, int32 EntryPoint) {
    Params::bugbear_beam_bp_C_ExecuteUbergraph_bugbear_beam_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "bugbear_beam_bp_C", "ExecuteUbergraph_bugbear_beam_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_bugbear_beam_bp_C_UpdateBeamEndEffects(void* self, bool IsBeamColliding, FHitResult HitResult, FVector EndPos) {
    Params::bugbear_beam_bp_C_UpdateBeamEndEffects p{};
    p.IsBeamColliding = IsBeamColliding;
    p.HitResult = HitResult;
    p.EndPos = EndPos;
    if (!Runtime::Exec(self, "bugbear_beam_bp_C", "UpdateBeamEndEffects", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
