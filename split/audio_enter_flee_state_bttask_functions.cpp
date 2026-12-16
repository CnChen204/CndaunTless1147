// Dauntless 1.14.7 — package audio_enter_flee_state_bttask 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "audio_enter_flee_state_bttask_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_audio_enter_flee_state_bttask_C_ExecuteUbergraph_audio_enter_flee_state_bttask(void* self, int32 EntryPoint) {
    Params::audio_enter_flee_state_bttask_C_ExecuteUbergraph_audio_enter_flee_state_bttask p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "audio_enter_flee_state_bttask_C", "ExecuteUbergraph_audio_enter_flee_state_bttask", &p, (unsigned)sizeof(p))) return;
}

void Call_audio_enter_flee_state_bttask_C_ReceiveAbort(void* self, struct Actor* OwnerActor) {
    Params::audio_enter_flee_state_bttask_C_ReceiveAbort p{};
    p.OwnerActor = OwnerActor;
    if (!Runtime::Exec(self, "audio_enter_flee_state_bttask_C", "ReceiveAbort", &p, (unsigned)sizeof(p))) return;
}

void Call_audio_enter_flee_state_bttask_C_ReceiveExecuteAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::audio_enter_flee_state_bttask_C_ReceiveExecuteAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "audio_enter_flee_state_bttask_C", "ReceiveExecuteAI", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
