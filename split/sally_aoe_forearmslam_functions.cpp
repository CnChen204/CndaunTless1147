// Dauntless 1.14.7 — package sally_aoe_forearmslam 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "sally_aoe_forearmslam_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_sally_aoe_forearmslam_C_ExecuteUbergraph_sally_aoe_forearmslam(void* self, int32 EntryPoint) {
    Params::sally_aoe_forearmslam_C_ExecuteUbergraph_sally_aoe_forearmslam p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "sally_aoe_forearmslam_C", "ExecuteUbergraph_sally_aoe_forearmslam", &p, (unsigned)sizeof(p))) return;
}

void Call_sally_aoe_forearmslam_C_CustomAOELogic(void* self) {
    Runtime::Exec(self, "sally_aoe_forearmslam_C", "CustomAOELogic", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
