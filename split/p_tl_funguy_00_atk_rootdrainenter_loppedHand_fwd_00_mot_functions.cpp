// Dauntless 1.14.7 — package p_tl_funguy_00_atk_rootdrainenter_loppedHand_fwd_00_mot 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "p_tl_funguy_00_atk_rootdrainenter_loppedHand_fwd_00_mot_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_p_tl_funguy_00_atk_rootdrainenter_loppedHand_fwd_00_mot_CustomBlendInBlueprint_C_AnimGraph(void* self, FPoseLink& AnimGraph) {
    Params::p_tl_funguy_00_atk_rootdrainenter_loppedHand_fwd_00_mot_CustomBlendInBlueprint_C_AnimGraph p{};
    p.AnimGraph = AnimGraph;
    if (!Runtime::Exec(self, "p_tl_funguy_00_atk_rootdrainenter_loppedHand_fwd_00_mot_CustomBlendInBlueprint_C", "AnimGraph", &p, (unsigned)sizeof(p))) return;
    AnimGraph = p.AnimGraph;
}

void Call_p_tl_funguy_00_atk_rootdrainenter_loppedHand_fwd_00_mot_CustomBlendInBlueprint_C_ExecuteUbergraph_p_tl_funguy_00_atk_rootdrainenter_loppedHand_fwd_00_mot_CustomBlendInBlueprint(void* self, int32 EntryPoint) {
    Params::p_tl_funguy_00_atk_rootdrainenter_loppedHand_fwd_00_mot_CustomBlendInBlueprint_C_ExecuteUbergraph_p_tl_funguy_00_atk_rootdrainenter_loppedHand_fwd_00_mot_CustomBlendInBlueprint p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "p_tl_funguy_00_atk_rootdrainenter_loppedHand_fwd_00_mot_CustomBlendInBlueprint_C", "ExecuteUbergraph_p_tl_funguy_00_atk_rootdrainenter_loppedHand_fwd_00_mot_CustomBlendInBlueprint", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
