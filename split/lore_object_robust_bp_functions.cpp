// Dauntless 1.14.7 — package lore_object_robust_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "lore_object_robust_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_lore_object_robust_bp_C_ExecuteUbergraph_lore_object_robust_bp(void* self, int32 EntryPoint) {
    Params::lore_object_robust_bp_C_ExecuteUbergraph_lore_object_robust_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "lore_object_robust_bp_C", "ExecuteUbergraph_lore_object_robust_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_lore_object_robust_bp_C_OnUserCompletedInteraction(void* self, struct ArchonInteractionUserComponent* User) {
    Params::lore_object_robust_bp_C_OnUserCompletedInteraction p{};
    p.User = User;
    if (!Runtime::Exec(self, "lore_object_robust_bp_C", "OnUserCompletedInteraction", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
