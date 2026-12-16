// Dauntless 1.14.7 — package crowbear_alpha_tracer_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "crowbear_alpha_tracer_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_crowbear_alpha_tracer_buff_C_ExecuteUbergraph_crowbear_alpha_tracer_buff(void* self, int32 EntryPoint) {
    Params::crowbear_alpha_tracer_buff_C_ExecuteUbergraph_crowbear_alpha_tracer_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "crowbear_alpha_tracer_buff_C", "ExecuteUbergraph_crowbear_alpha_tracer_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_crowbear_alpha_tracer_buff_C_CustomEvent_0(void* self) {
    Runtime::Exec(self, "crowbear_alpha_tracer_buff_C", "CustomEvent_0", nullptr, 0);
}

void Call_crowbear_alpha_tracer_buff_C_CustomEvent_1(void* self) {
    Runtime::Exec(self, "crowbear_alpha_tracer_buff_C", "CustomEvent_1", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
