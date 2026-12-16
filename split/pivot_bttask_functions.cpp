// Dauntless 1.14.7 — package pivot_bttask 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "pivot_bttask_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_pivot_bttask_C_ExecuteUbergraph_pivot_bttask(void* self, int32 EntryPoint) {
    Params::pivot_bttask_C_ExecuteUbergraph_pivot_bttask p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "pivot_bttask_C", "ExecuteUbergraph_pivot_bttask", &p, (unsigned)sizeof(p))) return;
}

void Call_pivot_bttask_C_Finish(void* self, bool Success) {
    Params::pivot_bttask_C_Finish p{};
    p.Success = Success;
    if (!Runtime::Exec(self, "pivot_bttask_C", "Finish", &p, (unsigned)sizeof(p))) return;
}

void Call_pivot_bttask_C_PivotEnded(void* self, struct AnimMontage* FinishedPivotMontage) {
    Params::pivot_bttask_C_PivotEnded p{};
    p.FinishedPivotMontage = FinishedPivotMontage;
    if (!Runtime::Exec(self, "pivot_bttask_C", "PivotEnded", &p, (unsigned)sizeof(p))) return;
}

void Call_pivot_bttask_C_ReceiveAbortAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::pivot_bttask_C_ReceiveAbortAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "pivot_bttask_C", "ReceiveAbortAI", &p, (unsigned)sizeof(p))) return;
}

void Call_pivot_bttask_C_ReceiveExecuteAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::pivot_bttask_C_ReceiveExecuteAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "pivot_bttask_C", "ReceiveExecuteAI", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
