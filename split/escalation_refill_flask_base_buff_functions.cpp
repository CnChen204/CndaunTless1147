// Dauntless 1.14.7 — package escalation_refill_flask_base_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_refill_flask_base_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_refill_flask_base_buff_C_ExecuteUbergraph_escalation_refill_flask_base_buff(void* self, int32 EntryPoint) {
    Params::escalation_refill_flask_base_buff_C_ExecuteUbergraph_escalation_refill_flask_base_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_refill_flask_base_buff_C", "ExecuteUbergraph_escalation_refill_flask_base_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_refill_flask_base_buff_C_DoFlaskTask(void* self) {
    Runtime::Exec(self, "escalation_refill_flask_base_buff_C", "DoFlaskTask", nullptr, 0);
}

void Call_escalation_refill_flask_base_buff_C_OnFlaskUsed(void* self) {
    Runtime::Exec(self, "escalation_refill_flask_base_buff_C", "OnFlaskUsed", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
