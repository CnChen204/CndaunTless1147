// Dauntless 1.14.7 — package escalation_takeoff_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_takeoff_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_takeoff_buff_C_ExecuteUbergraph_escalation_takeoff_buff(void* self, int32 EntryPoint) {
    Params::escalation_takeoff_buff_C_ExecuteUbergraph_escalation_takeoff_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_takeoff_buff_C", "ExecuteUbergraph_escalation_takeoff_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_takeoff_buff_C_MultiVFXandAudio(void* self, FVector Location) {
    Params::escalation_takeoff_buff_C_MultiVFXandAudio p{};
    p.Location = Location;
    if (!Runtime::Exec(self, "escalation_takeoff_buff_C", "MultiVFXandAudio", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_takeoff_buff_C_PlayerStateChanged(void* self, TEnumAsByte<EPlayerStatesDefault> NewPlayerState, TEnumAsByte<EPlayerStatesDefault> PreviousPlayerState) {
    Params::escalation_takeoff_buff_C_PlayerStateChanged p{};
    p.NewPlayerState = NewPlayerState;
    p.PreviousPlayerState = PreviousPlayerState;
    if (!Runtime::Exec(self, "escalation_takeoff_buff_C", "PlayerStateChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_takeoff_buff_C_Cooldown(void* self) {
    Runtime::Exec(self, "escalation_takeoff_buff_C", "Cooldown", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
