// Dauntless 1.14.7 — package escalation_refill_flask_aetherdrive_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_refill_flask_aetherdrive_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_refill_flask_aetherdrive_buff_C_ExecuteUbergraph_escalation_refill_flask_aetherdrive_buff(void* self, int32 EntryPoint) {
    Params::escalation_refill_flask_aetherdrive_buff_C_ExecuteUbergraph_escalation_refill_flask_aetherdrive_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_refill_flask_aetherdrive_buff_C", "ExecuteUbergraph_escalation_refill_flask_aetherdrive_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_refill_flask_aetherdrive_buff_C_DoFlaskTask(void* self) {
    Runtime::Exec(self, "escalation_refill_flask_aetherdrive_buff_C", "DoFlaskTask", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
