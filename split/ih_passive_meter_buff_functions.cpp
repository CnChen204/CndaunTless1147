// Dauntless 1.14.7 — package ih_passive_meter_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "ih_passive_meter_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_ih_passive_meter_buff_C_ExecuteUbergraph_ih_passive_meter_buff(void* self, int32 EntryPoint) {
    Params::ih_passive_meter_buff_C_ExecuteUbergraph_ih_passive_meter_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "ih_passive_meter_buff_C", "ExecuteUbergraph_ih_passive_meter_buff", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
