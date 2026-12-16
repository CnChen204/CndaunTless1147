// Dauntless 1.14.7 — package aoe_rage_air_entry 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "aoe_rage_air_entry_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_aoe_rage_air_entry_C_ExecuteUbergraph_aoe_rage_air_entry(void* self, int32 EntryPoint) {
    Params::aoe_rage_air_entry_C_ExecuteUbergraph_aoe_rage_air_entry p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "aoe_rage_air_entry_C", "ExecuteUbergraph_aoe_rage_air_entry", &p, (unsigned)sizeof(p))) return;
}

void Call_aoe_rage_air_entry_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::aoe_rage_air_entry_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "aoe_rage_air_entry_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
