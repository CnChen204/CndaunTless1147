// Dauntless 1.14.7 — package aoe_snowflake_icewall 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "aoe_snowflake_icewall_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_aoe_snowflake_icewall_C_ExecuteUbergraph_aoe_snowflake_icewall(void* self, int32 EntryPoint) {
    Params::aoe_snowflake_icewall_C_ExecuteUbergraph_aoe_snowflake_icewall p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "aoe_snowflake_icewall_C", "ExecuteUbergraph_aoe_snowflake_icewall", &p, (unsigned)sizeof(p))) return;
}

void Call_aoe_snowflake_icewall_C_CustomAOELogic(void* self) {
    Runtime::Exec(self, "aoe_snowflake_icewall_C", "CustomAOELogic", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
