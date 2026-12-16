// Dauntless 1.14.7 — package aoe_host_bomber 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "aoe_host_bomber_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_aoe_host_bomber_C_ExecuteUbergraph_aoe_host_bomber(void* self, int32 EntryPoint) {
    Params::aoe_host_bomber_C_ExecuteUbergraph_aoe_host_bomber p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "aoe_host_bomber_C", "ExecuteUbergraph_aoe_host_bomber", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
