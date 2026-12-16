// Dauntless 1.14.7 — package activate_patrol_point_bttask 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "activate_patrol_point_bttask_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_activate_patrol_point_bttask_C_ExecuteUbergraph_activate_patrol_point_bttask(void* self, int32 EntryPoint) {
    Params::activate_patrol_point_bttask_C_ExecuteUbergraph_activate_patrol_point_bttask p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "activate_patrol_point_bttask_C", "ExecuteUbergraph_activate_patrol_point_bttask", &p, (unsigned)sizeof(p))) return;
}

void Call_activate_patrol_point_bttask_C_ReceiveExecuteAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::activate_patrol_point_bttask_C_ReceiveExecuteAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "activate_patrol_point_bttask_C", "ReceiveExecuteAI", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
