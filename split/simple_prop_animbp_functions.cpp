// Dauntless 1.14.7 — package simple_prop_animbp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "simple_prop_animbp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_simple_prop_animbp_C_AnimGraph(void* self, FPoseLink& AnimGraph) {
    Params::simple_prop_animbp_C_AnimGraph p{};
    p.AnimGraph = AnimGraph;
    if (!Runtime::Exec(self, "simple_prop_animbp_C", "AnimGraph", &p, (unsigned)sizeof(p))) return;
    AnimGraph = p.AnimGraph;
}

void Call_simple_prop_animbp_C_ExecuteUbergraph_simple_prop_animbp(void* self, int32 EntryPoint) {
    Params::simple_prop_animbp_C_ExecuteUbergraph_simple_prop_animbp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "simple_prop_animbp_C", "ExecuteUbergraph_simple_prop_animbp", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
