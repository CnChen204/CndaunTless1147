// Dauntless 1.14.7 — package frog_alchemist_animbp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "frog_alchemist_animbp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_frog_alchemist_animbp_C_AnimGraph(void* self, FPoseLink& AnimGraph) {
    Params::frog_alchemist_animbp_C_AnimGraph p{};
    p.AnimGraph = AnimGraph;
    if (!Runtime::Exec(self, "frog_alchemist_animbp_C", "AnimGraph", &p, (unsigned)sizeof(p))) return;
    AnimGraph = p.AnimGraph;
}

void Call_frog_alchemist_animbp_C_ExecuteUbergraph_frog_alchemist_animbp(void* self, int32 EntryPoint) {
    Params::frog_alchemist_animbp_C_ExecuteUbergraph_frog_alchemist_animbp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "frog_alchemist_animbp_C", "ExecuteUbergraph_frog_alchemist_animbp", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
