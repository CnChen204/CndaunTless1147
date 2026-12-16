// Dauntless 1.14.7 — package icy_grasp_behemoth 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "icy_grasp_behemoth_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_icy_grasp_behemoth_C_AuthOnStateChanged_Event_0(void* self, TEnumAsByte<Ebehemoth_states_enum> State, TEnumAsByte<Ebehemoth_state_event> ChangeThatHappened) {
    Params::icy_grasp_behemoth_C_AuthOnStateChanged_Event_0 p{};
    p.State = State;
    p.ChangeThatHappened = ChangeThatHappened;
    if (!Runtime::Exec(self, "icy_grasp_behemoth_C", "AuthOnStateChanged_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_icy_grasp_behemoth_C_ExecuteUbergraph_icy_grasp_behemoth(void* self, int32 EntryPoint) {
    Params::icy_grasp_behemoth_C_ExecuteUbergraph_icy_grasp_behemoth p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "icy_grasp_behemoth_C", "ExecuteUbergraph_icy_grasp_behemoth", &p, (unsigned)sizeof(p))) return;
}

void Call_icy_grasp_behemoth_C_ActivateEffect(void* self) {
    Runtime::Exec(self, "icy_grasp_behemoth_C", "ActivateEffect", nullptr, 0);
}

void Call_icy_grasp_behemoth_C_EnteringRageSpawnSpikes(void* self) {
    Runtime::Exec(self, "icy_grasp_behemoth_C", "EnteringRageSpawnSpikes", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
