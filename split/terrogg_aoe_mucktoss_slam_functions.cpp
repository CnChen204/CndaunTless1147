// Dauntless 1.14.7 — package terrogg_aoe_mucktoss_slam 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "terrogg_aoe_mucktoss_slam_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_terrogg_aoe_mucktoss_slam_C_ExecuteUbergraph_terrogg_aoe_mucktoss_slam(void* self, int32 EntryPoint) {
    Params::terrogg_aoe_mucktoss_slam_C_ExecuteUbergraph_terrogg_aoe_mucktoss_slam p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "terrogg_aoe_mucktoss_slam_C", "ExecuteUbergraph_terrogg_aoe_mucktoss_slam", &p, (unsigned)sizeof(p))) return;
}

void Call_terrogg_aoe_mucktoss_slam_C_CustomAOELogic(void* self) {
    Runtime::Exec(self, "terrogg_aoe_mucktoss_slam_C", "CustomAOELogic", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
