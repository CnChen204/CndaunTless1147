// Dauntless 1.14.7 — package ramsgate_vista_point_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "ramsgate_vista_point_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_ramsgate_vista_point_bp_C_BndEvt__base_interactioncode_component_K2Node_ComponentBoundEvent_2_OnUserCompletedInteraction__DelegateSignature(void* self, struct ArchonInteractionUserComponent* User) {
    Params::ramsgate_vista_point_bp_C_BndEvt__base_interactioncode_component_K2Node_ComponentBoundEvent_2_OnUserCompletedInteraction__DelegateSignature p{};
    p.User = User;
    if (!Runtime::Exec(self, "ramsgate_vista_point_bp_C", "BndEvt__base_interactioncode_component_K2Node_ComponentBoundEvent_2_OnUserCompletedInteraction__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_ramsgate_vista_point_bp_C_ExecuteUbergraph_ramsgate_vista_point_bp(void* self, int32 EntryPoint) {
    Params::ramsgate_vista_point_bp_C_ExecuteUbergraph_ramsgate_vista_point_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "ramsgate_vista_point_bp_C", "ExecuteUbergraph_ramsgate_vista_point_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_ramsgate_vista_point_bp_C_OnSequenceSkipped(void* self) {
    Runtime::Exec(self, "ramsgate_vista_point_bp_C", "OnSequenceSkipped", nullptr, 0);
}

void Call_ramsgate_vista_point_bp_C_OnSequenceStop(void* self) {
    Runtime::Exec(self, "ramsgate_vista_point_bp_C", "OnSequenceStop", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
