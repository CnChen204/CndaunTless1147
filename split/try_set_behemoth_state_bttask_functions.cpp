// Dauntless 1.14.7 — package try_set_behemoth_state_bttask 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "try_set_behemoth_state_bttask_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_try_set_behemoth_state_bttask_C_ExecuteUbergraph_try_set_behemoth_state_bttask(void* self, int32 EntryPoint) {
    Params::try_set_behemoth_state_bttask_C_ExecuteUbergraph_try_set_behemoth_state_bttask p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "try_set_behemoth_state_bttask_C", "ExecuteUbergraph_try_set_behemoth_state_bttask", &p, (unsigned)sizeof(p))) return;
}

void Call_try_set_behemoth_state_bttask_C_ReceiveAbortAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::try_set_behemoth_state_bttask_C_ReceiveAbortAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "try_set_behemoth_state_bttask_C", "ReceiveAbortAI", &p, (unsigned)sizeof(p))) return;
}

void Call_try_set_behemoth_state_bttask_C_ReceiveExecuteAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::try_set_behemoth_state_bttask_C_ReceiveExecuteAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "try_set_behemoth_state_bttask_C", "ReceiveExecuteAI", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
