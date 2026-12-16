// Dauntless 1.14.7 — package wait_for_distance_bttask 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "wait_for_distance_bttask_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_wait_for_distance_bttask_C_ExecuteUbergraph_wait_for_distance_bttask(void* self, int32 EntryPoint) {
    Params::wait_for_distance_bttask_C_ExecuteUbergraph_wait_for_distance_bttask p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "wait_for_distance_bttask_C", "ExecuteUbergraph_wait_for_distance_bttask", &p, (unsigned)sizeof(p))) return;
}

void Call_wait_for_distance_bttask_C_ReceiveExecuteAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::wait_for_distance_bttask_C_ReceiveExecuteAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "wait_for_distance_bttask_C", "ReceiveExecuteAI", &p, (unsigned)sizeof(p))) return;
}

void Call_wait_for_distance_bttask_C_ReceiveTickAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn, float DeltaSeconds) {
    Params::wait_for_distance_bttask_C_ReceiveTickAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "wait_for_distance_bttask_C", "ReceiveTickAI", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
