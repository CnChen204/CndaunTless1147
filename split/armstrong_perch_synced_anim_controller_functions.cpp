// Dauntless 1.14.7 — package armstrong_perch_synced_anim_controller 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "armstrong_perch_synced_anim_controller_functions.hpp"

namespace CndaunTless {
namespace Call {

FPhxAnimMontageSelection Call_armstrong_perch_synced_anim_controller_C_Authority_SelectMontage(void* self) {
    Params::armstrong_perch_synced_anim_controller_C_Authority_SelectMontage p{};
    if (!Runtime::Exec(self, "armstrong_perch_synced_anim_controller_C", "Authority_SelectMontage", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_armstrong_perch_synced_anim_controller_C_ExecuteUbergraph_armstrong_perch_synced_anim_controller(void* self, int32 EntryPoint) {
    Params::armstrong_perch_synced_anim_controller_C_ExecuteUbergraph_armstrong_perch_synced_anim_controller p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "armstrong_perch_synced_anim_controller_C", "ExecuteUbergraph_armstrong_perch_synced_anim_controller", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
