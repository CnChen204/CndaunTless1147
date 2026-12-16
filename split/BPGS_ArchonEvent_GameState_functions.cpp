// Dauntless 1.14.7 — package BPGS_ArchonEvent_GameState 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "BPGS_ArchonEvent_GameState_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_BPGS_ArchonEvent_GameState_C_ExecuteUbergraph_BPGS_ArchonEvent_GameState(void* self, int32 EntryPoint) {
    Params::BPGS_ArchonEvent_GameState_C_ExecuteUbergraph_BPGS_ArchonEvent_GameState p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "BPGS_ArchonEvent_GameState_C", "ExecuteUbergraph_BPGS_ArchonEvent_GameState", &p, (unsigned)sizeof(p))) return;
}

bool Call_BPGS_ArchonEvent_GameState_C_HasFinishedLoading(void* self) {
    Params::BPGS_ArchonEvent_GameState_C_HasFinishedLoading p{};
    if (!Runtime::Exec(self, "BPGS_ArchonEvent_GameState_C", "HasFinishedLoading", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_BPGS_ArchonEvent_GameState_C_OnStateChanged(void* self, EEventGameModeState NewState, EEventStateTransitionType StateTransitionType) {
    Params::BPGS_ArchonEvent_GameState_C_OnStateChanged p{};
    p.NewState = NewState;
    p.StateTransitionType = StateTransitionType;
    if (!Runtime::Exec(self, "BPGS_ArchonEvent_GameState_C", "OnStateChanged", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
