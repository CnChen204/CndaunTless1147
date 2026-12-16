// Dauntless 1.14.7 — package ground_effect_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "ground_effect_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_ground_effect_bp_C_AlignComponentToGround(void* self, struct SceneComponent* Component) {
    Params::ground_effect_bp_C_AlignComponentToGround p{};
    p.Component = Component;
    if (!Runtime::Exec(self, "ground_effect_bp_C", "AlignComponentToGround", &p, (unsigned)sizeof(p))) return;
}

void Call_ground_effect_bp_C_ExecuteUbergraph_ground_effect_bp(void* self, int32 EntryPoint) {
    Params::ground_effect_bp_C_ExecuteUbergraph_ground_effect_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "ground_effect_bp_C", "ExecuteUbergraph_ground_effect_bp", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
