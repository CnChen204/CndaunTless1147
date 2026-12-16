// Dauntless 1.14.7 — package spawn_gameplay_bttask 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "spawn_gameplay_bttask_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_spawn_gameplay_bttask_C_ExecuteUbergraph_spawn_gameplay_bttask(void* self, int32 EntryPoint) {
    Params::spawn_gameplay_bttask_C_ExecuteUbergraph_spawn_gameplay_bttask p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "spawn_gameplay_bttask_C", "ExecuteUbergraph_spawn_gameplay_bttask", &p, (unsigned)sizeof(p))) return;
}

void Call_spawn_gameplay_bttask_C_OnFinishedRequest_Event_0(void* self, FGuid RequestGUID, bool RequestFinishedSuccessfully) {
    Params::spawn_gameplay_bttask_C_OnFinishedRequest_Event_0 p{};
    p.RequestGUID = RequestGUID;
    p.RequestFinishedSuccessfully = RequestFinishedSuccessfully;
    if (!Runtime::Exec(self, "spawn_gameplay_bttask_C", "OnFinishedRequest_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_spawn_gameplay_bttask_C_ReceiveAbortAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::spawn_gameplay_bttask_C_ReceiveAbortAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "spawn_gameplay_bttask_C", "ReceiveAbortAI", &p, (unsigned)sizeof(p))) return;
}

void Call_spawn_gameplay_bttask_C_ReceiveExecuteAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::spawn_gameplay_bttask_C_ReceiveExecuteAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "spawn_gameplay_bttask_C", "ReceiveExecuteAI", &p, (unsigned)sizeof(p))) return;
}

void Call_spawn_gameplay_bttask_C_Cleanup(void* self) {
    Runtime::Exec(self, "spawn_gameplay_bttask_C", "Cleanup", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
