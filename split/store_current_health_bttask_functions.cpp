// Dauntless 1.14.7 — package store_current_health_bttask 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "store_current_health_bttask_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_store_current_health_bttask_C_ExecuteUbergraph_store_current_health_bttask(void* self, int32 EntryPoint) {
    Params::store_current_health_bttask_C_ExecuteUbergraph_store_current_health_bttask p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "store_current_health_bttask_C", "ExecuteUbergraph_store_current_health_bttask", &p, (unsigned)sizeof(p))) return;
}

void Call_store_current_health_bttask_C_ReceiveExecuteAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::store_current_health_bttask_C_ReceiveExecuteAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "store_current_health_bttask_C", "ReceiveExecuteAI", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
