// Dauntless 1.14.7 — package aoe_snowflake_slam 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "aoe_snowflake_slam_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_aoe_snowflake_slam_C_ExecuteUbergraph_aoe_snowflake_slam(void* self, int32 EntryPoint) {
    Params::aoe_snowflake_slam_C_ExecuteUbergraph_aoe_snowflake_slam p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "aoe_snowflake_slam_C", "ExecuteUbergraph_aoe_snowflake_slam", &p, (unsigned)sizeof(p))) return;
}

void Call_aoe_snowflake_slam_C_CustomAOELogic(void* self) {
    Runtime::Exec(self, "aoe_snowflake_slam_C", "CustomAOELogic", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
