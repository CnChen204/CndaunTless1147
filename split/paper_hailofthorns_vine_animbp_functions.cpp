// Dauntless 1.14.7 — package paper_hailofthorns_vine_animbp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "paper_hailofthorns_vine_animbp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_paper_hailofthorns_vine_animbp_C_AnimGraph(void* self, FPoseLink& AnimGraph) {
    Params::paper_hailofthorns_vine_animbp_C_AnimGraph p{};
    p.AnimGraph = AnimGraph;
    if (!Runtime::Exec(self, "paper_hailofthorns_vine_animbp_C", "AnimGraph", &p, (unsigned)sizeof(p))) return;
    AnimGraph = p.AnimGraph;
}

void Call_paper_hailofthorns_vine_animbp_C_ExecuteUbergraph_paper_hailofthorns_vine_animbp(void* self, int32 EntryPoint) {
    Params::paper_hailofthorns_vine_animbp_C_ExecuteUbergraph_paper_hailofthorns_vine_animbp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "paper_hailofthorns_vine_animbp_C", "ExecuteUbergraph_paper_hailofthorns_vine_animbp", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
