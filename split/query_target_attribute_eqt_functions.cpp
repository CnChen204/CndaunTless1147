// Dauntless 1.14.7 — package query_target_attribute_eqt 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "query_target_attribute_eqt_functions.hpp"

namespace CndaunTless {
namespace Call {

float Call_query_target_attribute_eqt_C_BP_GetScore(void* self, struct Object* Owner, struct Actor* TargetActor) {
    Params::query_target_attribute_eqt_C_BP_GetScore p{};
    p.Owner = Owner;
    p.TargetActor = TargetActor;
    if (!Runtime::Exec(self, "query_target_attribute_eqt_C", "BP_GetScore", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
