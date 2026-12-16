// Dauntless 1.14.7 — package bttask_enter_aethercharge_state 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "bttask_enter_aethercharge_state_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_bttask_enter_aethercharge_state_C_ExecuteUbergraph_bttask_enter_aethercharge_state(void* self, int32 EntryPoint) {
    Params::bttask_enter_aethercharge_state_C_ExecuteUbergraph_bttask_enter_aethercharge_state p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "bttask_enter_aethercharge_state_C", "ExecuteUbergraph_bttask_enter_aethercharge_state", &p, (unsigned)sizeof(p))) return;
}

void Call_bttask_enter_aethercharge_state_C_ReceiveAbortAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::bttask_enter_aethercharge_state_C_ReceiveAbortAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "bttask_enter_aethercharge_state_C", "ReceiveAbortAI", &p, (unsigned)sizeof(p))) return;
}

void Call_bttask_enter_aethercharge_state_C_ReceiveExecuteAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::bttask_enter_aethercharge_state_C_ReceiveExecuteAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "bttask_enter_aethercharge_state_C", "ReceiveExecuteAI", &p, (unsigned)sizeof(p))) return;
}

void Call_bttask_enter_aethercharge_state_C_TriggerAetherChargedAudioEvent(void* self) {
    Runtime::Exec(self, "bttask_enter_aethercharge_state_C", "TriggerAetherChargedAudioEvent", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
