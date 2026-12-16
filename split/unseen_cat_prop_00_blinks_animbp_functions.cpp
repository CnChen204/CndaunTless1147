// Dauntless 1.14.7 — package unseen_cat_prop_00_blinks_animbp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "unseen_cat_prop_00_blinks_animbp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_unseen_cat_prop_00_blinks_animbp_C_AnimGraph(void* self, FPoseLink& AnimGraph) {
    Params::unseen_cat_prop_00_blinks_animbp_C_AnimGraph p{};
    p.AnimGraph = AnimGraph;
    if (!Runtime::Exec(self, "unseen_cat_prop_00_blinks_animbp_C", "AnimGraph", &p, (unsigned)sizeof(p))) return;
    AnimGraph = p.AnimGraph;
}

void Call_unseen_cat_prop_00_blinks_animbp_C_ExecuteUbergraph_unseen_cat_prop_00_blinks_animbp(void* self, int32 EntryPoint) {
    Params::unseen_cat_prop_00_blinks_animbp_C_ExecuteUbergraph_unseen_cat_prop_00_blinks_animbp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "unseen_cat_prop_00_blinks_animbp_C", "ExecuteUbergraph_unseen_cat_prop_00_blinks_animbp", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
