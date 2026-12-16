// Dauntless 1.14.7 — package vfx_portal_transition_arena5_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "vfx_portal_transition_arena5_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_vfx_portal_transition_arena5_bp_C_ExecuteUbergraph_vfx_portal_transition_arena5_bp(void* self, int32 EntryPoint) {
    Params::vfx_portal_transition_arena5_bp_C_ExecuteUbergraph_vfx_portal_transition_arena5_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "vfx_portal_transition_arena5_bp_C", "ExecuteUbergraph_vfx_portal_transition_arena5_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_vfx_portal_transition_arena5_bp_C_InpActEvt_J_K2Node_InputKeyEvent_0(void* self, FKey Key) {
    Params::vfx_portal_transition_arena5_bp_C_InpActEvt_J_K2Node_InputKeyEvent_0 p{};
    p.Key = Key;
    if (!Runtime::Exec(self, "vfx_portal_transition_arena5_bp_C", "InpActEvt_J_K2Node_InputKeyEvent_0", &p, (unsigned)sizeof(p))) return;
}

void Call_vfx_portal_transition_arena5_bp_C_Multicast_SplineVFX(void* self, struct PlayerState* PlayerState) {
    Params::vfx_portal_transition_arena5_bp_C_Multicast_SplineVFX p{};
    p.PlayerState_ = PlayerState;
    if (!Runtime::Exec(self, "vfx_portal_transition_arena5_bp_C", "Multicast_SplineVFX", &p, (unsigned)sizeof(p))) return;
}

void Call_vfx_portal_transition_arena5_bp_C_PlayerChoseRelic(void* self, int32 RoundChosenFrom, struct PlayerState* PlayerState) {
    Params::vfx_portal_transition_arena5_bp_C_PlayerChoseRelic p{};
    p.RoundChosenFrom = RoundChosenFrom;
    p.PlayerState_ = PlayerState;
    if (!Runtime::Exec(self, "vfx_portal_transition_arena5_bp_C", "PlayerChoseRelic", &p, (unsigned)sizeof(p))) return;
}

void Call_vfx_portal_transition_arena5_bp_C_AllPlayersPresent(void* self) {
    Runtime::Exec(self, "vfx_portal_transition_arena5_bp_C", "AllPlayersPresent", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
