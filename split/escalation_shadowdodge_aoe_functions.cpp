// Dauntless 1.14.7 — package escalation_shadowdodge_aoe 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_shadowdodge_aoe_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_shadowdodge_aoe_C_ExecuteUbergraph_escalation_shadowdodge_aoe(void* self, int32 EntryPoint) {
    Params::escalation_shadowdodge_aoe_C_ExecuteUbergraph_escalation_shadowdodge_aoe p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_shadowdodge_aoe_C", "ExecuteUbergraph_escalation_shadowdodge_aoe", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_shadowdodge_aoe_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::escalation_shadowdodge_aoe_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "escalation_shadowdodge_aoe_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
