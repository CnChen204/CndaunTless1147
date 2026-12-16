// Dauntless 1.14.7 — package snowflake_icewall_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "snowflake_icewall_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_snowflake_icewall_bp_C_CustomEvent_0(void* self, struct EnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus> QueryStatus) {
    Params::snowflake_icewall_bp_C_CustomEvent_0 p{};
    p.QueryInstance = QueryInstance;
    p.QueryStatus = QueryStatus;
    if (!Runtime::Exec(self, "snowflake_icewall_bp_C", "CustomEvent_0", &p, (unsigned)sizeof(p))) return;
}

void Call_snowflake_icewall_bp_C_ExecuteUbergraph_snowflake_icewall_bp(void* self, int32 EntryPoint) {
    Params::snowflake_icewall_bp_C_ExecuteUbergraph_snowflake_icewall_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "snowflake_icewall_bp_C", "ExecuteUbergraph_snowflake_icewall_bp", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
