// Dauntless 1.14.7 — package escalation_every_x_pdodge_fury_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_every_x_pdodge_fury_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_every_x_pdodge_fury_buff_C_ExecuteUbergraph_escalation_every_x_pdodge_fury_buff(void* self, int32 EntryPoint) {
    Params::escalation_every_x_pdodge_fury_buff_C_ExecuteUbergraph_escalation_every_x_pdodge_fury_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_every_x_pdodge_fury_buff_C", "ExecuteUbergraph_escalation_every_x_pdodge_fury_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_every_x_pdodge_fury_buff_C_OnPerfectDodge(void* self) {
    Runtime::Exec(self, "escalation_every_x_pdodge_fury_buff_C", "OnPerfectDodge", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
