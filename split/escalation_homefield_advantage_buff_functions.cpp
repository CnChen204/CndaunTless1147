// Dauntless 1.14.7 — package escalation_homefield_advantage_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_homefield_advantage_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_homefield_advantage_buff_C_CustomEvent_0(void* self, TEnumAsByte<EPlayerStatesDefault> NewPlayerState, TEnumAsByte<EPlayerStatesDefault> PreviousPlayerState) {
    Params::escalation_homefield_advantage_buff_C_CustomEvent_0 p{};
    p.NewPlayerState = NewPlayerState;
    p.PreviousPlayerState = PreviousPlayerState;
    if (!Runtime::Exec(self, "escalation_homefield_advantage_buff_C", "CustomEvent_0", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_homefield_advantage_buff_C_ExecuteUbergraph_escalation_homefield_advantage_buff(void* self, int32 EntryPoint) {
    Params::escalation_homefield_advantage_buff_C_ExecuteUbergraph_escalation_homefield_advantage_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_homefield_advantage_buff_C", "ExecuteUbergraph_escalation_homefield_advantage_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_homefield_advantage_buff_C_BuffPlayers(void* self) {
    Runtime::Exec(self, "escalation_homefield_advantage_buff_C", "BuffPlayers", nullptr, 0);
}

void Call_escalation_homefield_advantage_buff_C_EndEffect(void* self) {
    Runtime::Exec(self, "escalation_homefield_advantage_buff_C", "EndEffect", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
