// Dauntless 1.14.7 — package escalation_buff_gatherable_final_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_buff_gatherable_final_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_buff_gatherable_final_bp_C_ExecuteUbergraph_escalation_buff_gatherable_final_bp(void* self, int32 EntryPoint) {
    Params::escalation_buff_gatherable_final_bp_C_ExecuteUbergraph_escalation_buff_gatherable_final_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_buff_gatherable_final_bp_C", "ExecuteUbergraph_escalation_buff_gatherable_final_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_buff_gatherable_final_bp_C_OnUserCompletedInteraction(void* self, struct ArchonInteractionUserComponent* User) {
    Params::escalation_buff_gatherable_final_bp_C_OnUserCompletedInteraction p{};
    p.User = User;
    if (!Runtime::Exec(self, "escalation_buff_gatherable_final_bp_C", "OnUserCompletedInteraction", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_buff_gatherable_final_bp_C_OnCrystalActivated(void* self) {
    Runtime::Exec(self, "escalation_buff_gatherable_final_bp_C", "OnCrystalActivated", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
