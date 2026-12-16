// Dauntless 1.14.7 — package aoe_snowflake_ice_buffet 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "aoe_snowflake_ice_buffet_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_aoe_snowflake_ice_buffet_C_ExecuteUbergraph_aoe_snowflake_ice_buffet(void* self, int32 EntryPoint) {
    Params::aoe_snowflake_ice_buffet_C_ExecuteUbergraph_aoe_snowflake_ice_buffet p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "aoe_snowflake_ice_buffet_C", "ExecuteUbergraph_aoe_snowflake_ice_buffet", &p, (unsigned)sizeof(p))) return;
}

void Call_aoe_snowflake_ice_buffet_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::aoe_snowflake_ice_buffet_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "aoe_snowflake_ice_buffet_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_aoe_snowflake_ice_buffet_C_EndBuffet(void* self) {
    Runtime::Exec(self, "aoe_snowflake_ice_buffet_C", "EndBuffet", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
