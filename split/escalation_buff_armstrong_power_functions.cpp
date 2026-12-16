// Dauntless 1.14.7 — package escalation_buff_armstrong_power 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_buff_armstrong_power_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_buff_armstrong_power_C_ExecuteUbergraph_escalation_buff_armstrong_power(void* self, int32 EntryPoint) {
    Params::escalation_buff_armstrong_power_C_ExecuteUbergraph_escalation_buff_armstrong_power p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_buff_armstrong_power_C", "ExecuteUbergraph_escalation_buff_armstrong_power", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
