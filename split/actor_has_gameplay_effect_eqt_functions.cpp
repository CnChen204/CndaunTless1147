// Dauntless 1.14.7 — package actor_has_gameplay_effect_eqt 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "actor_has_gameplay_effect_eqt_functions.hpp"

namespace CndaunTless {
namespace Call {

float Call_actor_has_gameplay_effect_eqt_C_BP_GetScore(void* self, struct Object* Owner, struct Actor* TargetActor) {
    Params::actor_has_gameplay_effect_eqt_C_BP_GetScore p{};
    p.Owner = Owner;
    p.TargetActor = TargetActor;
    if (!Runtime::Exec(self, "actor_has_gameplay_effect_eqt_C", "BP_GetScore", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
