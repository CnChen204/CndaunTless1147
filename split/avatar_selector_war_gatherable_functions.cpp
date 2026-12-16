// Dauntless 1.14.7 — package avatar_selector_war_gatherable 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "avatar_selector_war_gatherable_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_avatar_selector_war_gatherable_C_ExecuteUbergraph_avatar_selector_war_gatherable(void* self, int32 EntryPoint) {
    Params::avatar_selector_war_gatherable_C_ExecuteUbergraph_avatar_selector_war_gatherable p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "avatar_selector_war_gatherable_C", "ExecuteUbergraph_avatar_selector_war_gatherable", &p, (unsigned)sizeof(p))) return;
}

void Call_avatar_selector_war_gatherable_C_OnUserCompletedInteraction(void* self, struct ArchonInteractionUserComponent* User) {
    Params::avatar_selector_war_gatherable_C_OnUserCompletedInteraction p{};
    p.User = User;
    if (!Runtime::Exec(self, "avatar_selector_war_gatherable_C", "OnUserCompletedInteraction", &p, (unsigned)sizeof(p))) return;
}

void Call_avatar_selector_war_gatherable_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::avatar_selector_war_gatherable_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "avatar_selector_war_gatherable_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
