// Dauntless 1.14.7 — package mcbeaver_animbp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "mcbeaver_animbp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_mcbeaver_animbp_C_AnimGraph(void* self, FPoseLink& AnimGraph) {
    Params::mcbeaver_animbp_C_AnimGraph p{};
    p.AnimGraph = AnimGraph;
    if (!Runtime::Exec(self, "mcbeaver_animbp_C", "AnimGraph", &p, (unsigned)sizeof(p))) return;
    AnimGraph = p.AnimGraph;
}

void Call_mcbeaver_animbp_C_BlueprintUpdateAnimation(void* self, float DeltaTimeX) {
    Params::mcbeaver_animbp_C_BlueprintUpdateAnimation p{};
    p.DeltaTimeX = DeltaTimeX;
    if (!Runtime::Exec(self, "mcbeaver_animbp_C", "BlueprintUpdateAnimation", &p, (unsigned)sizeof(p))) return;
}

void Call_mcbeaver_animbp_C_ExecuteUbergraph_mcbeaver_animbp(void* self, int32 EntryPoint) {
    Params::mcbeaver_animbp_C_ExecuteUbergraph_mcbeaver_animbp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "mcbeaver_animbp_C", "ExecuteUbergraph_mcbeaver_animbp", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
