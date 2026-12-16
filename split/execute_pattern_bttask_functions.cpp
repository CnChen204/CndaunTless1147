// Dauntless 1.14.7 — package execute_pattern_bttask 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "execute_pattern_bttask_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_execute_pattern_bttask_C_ExecuteUbergraph_execute_pattern_bttask(void* self, int32 EntryPoint) {
    Params::execute_pattern_bttask_C_ExecuteUbergraph_execute_pattern_bttask p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "execute_pattern_bttask_C", "ExecuteUbergraph_execute_pattern_bttask", &p, (unsigned)sizeof(p))) return;
}

void Call_execute_pattern_bttask_C_OnPatternComplete_Event_0(void* self, bool Succeeded) {
    Params::execute_pattern_bttask_C_OnPatternComplete_Event_0 p{};
    p.Succeeded = Succeeded;
    if (!Runtime::Exec(self, "execute_pattern_bttask_C", "OnPatternComplete_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_execute_pattern_bttask_C_ReceiveAbortAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::execute_pattern_bttask_C_ReceiveAbortAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "execute_pattern_bttask_C", "ReceiveAbortAI", &p, (unsigned)sizeof(p))) return;
}

void Call_execute_pattern_bttask_C_ReceiveExecuteAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::execute_pattern_bttask_C_ReceiveExecuteAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "execute_pattern_bttask_C", "ReceiveExecuteAI", &p, (unsigned)sizeof(p))) return;
}

void Call_execute_pattern_bttask_C_CleanupEvents(void* self) {
    Runtime::Exec(self, "execute_pattern_bttask_C", "CleanupEvents", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
