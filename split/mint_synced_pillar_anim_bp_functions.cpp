// Dauntless 1.14.7 — package mint_synced_pillar_anim_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "mint_synced_pillar_anim_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_mint_synced_pillar_anim_bp_C_AnimGraph(void* self, FPoseLink& AnimGraph) {
    Params::mint_synced_pillar_anim_bp_C_AnimGraph p{};
    p.AnimGraph = AnimGraph;
    if (!Runtime::Exec(self, "mint_synced_pillar_anim_bp_C", "AnimGraph", &p, (unsigned)sizeof(p))) return;
    AnimGraph = p.AnimGraph;
}

void Call_mint_synced_pillar_anim_bp_C_ExecuteUbergraph_mint_synced_pillar_anim_bp(void* self, int32 EntryPoint) {
    Params::mint_synced_pillar_anim_bp_C_ExecuteUbergraph_mint_synced_pillar_anim_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "mint_synced_pillar_anim_bp_C", "ExecuteUbergraph_mint_synced_pillar_anim_bp", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
