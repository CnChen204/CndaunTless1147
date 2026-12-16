// Dauntless 1.14.7 — package npc_alchemist_animBP 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "npc_alchemist_animBP_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_npc_alchemist_animBP_C_ExecuteUbergraph_npc_alchemist_animBP(void* self, int32 EntryPoint) {
    Params::npc_alchemist_animBP_C_ExecuteUbergraph_npc_alchemist_animBP p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "npc_alchemist_animBP_C", "ExecuteUbergraph_npc_alchemist_animBP", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_alchemist_animBP_C_SetIsInteracting(void* self, bool IsInteracting) {
    Params::npc_alchemist_animBP_C_SetIsInteracting p{};
    p.IsInteracting_ = IsInteracting;
    if (!Runtime::Exec(self, "npc_alchemist_animBP_C", "SetIsInteracting", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
