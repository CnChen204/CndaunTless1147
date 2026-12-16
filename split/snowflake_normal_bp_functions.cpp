// Dauntless 1.14.7 — package snowflake_normal_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "snowflake_normal_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_snowflake_normal_bp_C_ExecuteUbergraph_snowflake_normal_bp(void* self, int32 EntryPoint) {
    Params::snowflake_normal_bp_C_ExecuteUbergraph_snowflake_normal_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "snowflake_normal_bp_C", "ExecuteUbergraph_snowflake_normal_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_snowflake_normal_bp_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::snowflake_normal_bp_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "snowflake_normal_bp_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
