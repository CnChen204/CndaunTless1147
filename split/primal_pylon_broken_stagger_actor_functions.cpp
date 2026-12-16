// Dauntless 1.14.7 — package primal_pylon_broken_stagger_actor 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "primal_pylon_broken_stagger_actor_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_primal_pylon_broken_stagger_actor_C_Blowitallup(void* self, struct ArchonBehemoth* Behemoth) {
    Params::primal_pylon_broken_stagger_actor_C_Blowitallup p{};
    p.Behemoth = Behemoth;
    if (!Runtime::Exec(self, "primal_pylon_broken_stagger_actor_C", "Blowitallup", &p, (unsigned)sizeof(p))) return;
}

void Call_primal_pylon_broken_stagger_actor_C_ExecuteUbergraph_primal_pylon_broken_stagger_actor(void* self, int32 EntryPoint) {
    Params::primal_pylon_broken_stagger_actor_C_ExecuteUbergraph_primal_pylon_broken_stagger_actor p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "primal_pylon_broken_stagger_actor_C", "ExecuteUbergraph_primal_pylon_broken_stagger_actor", &p, (unsigned)sizeof(p))) return;
}

void Call_primal_pylon_broken_stagger_actor_C_OnUserCompletedInteraction(void* self, struct ArchonInteractionUserComponent* User) {
    Params::primal_pylon_broken_stagger_actor_C_OnUserCompletedInteraction p{};
    p.User = User;
    if (!Runtime::Exec(self, "primal_pylon_broken_stagger_actor_C", "OnUserCompletedInteraction", &p, (unsigned)sizeof(p))) return;
}

void Call_primal_pylon_broken_stagger_actor_C_LowerPillar(void* self) {
    Runtime::Exec(self, "primal_pylon_broken_stagger_actor_C", "LowerPillar", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
