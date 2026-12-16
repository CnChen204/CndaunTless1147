// Dauntless 1.14.7 — package generic_event_bttask 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "generic_event_bttask_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_generic_event_bttask_C_ExecuteUbergraph_generic_event_bttask(void* self, int32 EntryPoint) {
    Params::generic_event_bttask_C_ExecuteUbergraph_generic_event_bttask p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "generic_event_bttask_C", "ExecuteUbergraph_generic_event_bttask", &p, (unsigned)sizeof(p))) return;
}

void Call_generic_event_bttask_C_ReceiveExecuteAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::generic_event_bttask_C_ReceiveExecuteAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "generic_event_bttask_C", "ReceiveExecuteAI", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
