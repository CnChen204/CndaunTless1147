// Dauntless 1.14.7 — package ga_passive_meter_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "ga_passive_meter_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_ga_passive_meter_buff_C_ExecuteUbergraph_ga_passive_meter_buff(void* self, int32 EntryPoint) {
    Params::ga_passive_meter_buff_C_ExecuteUbergraph_ga_passive_meter_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "ga_passive_meter_buff_C", "ExecuteUbergraph_ga_passive_meter_buff", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
