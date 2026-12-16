// Dauntless 1.14.7 — package lerawr_simple 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "lerawr_simple_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_lerawr_simple_C_AnimGraph(void* self, FPoseLink& AnimGraph) {
    Params::lerawr_simple_C_AnimGraph p{};
    p.AnimGraph = AnimGraph;
    if (!Runtime::Exec(self, "lerawr_simple_C", "AnimGraph", &p, (unsigned)sizeof(p))) return;
    AnimGraph = p.AnimGraph;
}

void Call_lerawr_simple_C_ExecuteUbergraph_lerawr_simple(void* self, int32 EntryPoint) {
    Params::lerawr_simple_C_ExecuteUbergraph_lerawr_simple p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "lerawr_simple_C", "ExecuteUbergraph_lerawr_simple", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
