// Dauntless 1.14.7 — package add_stagger_armor_bttask 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "add_stagger_armor_bttask_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_add_stagger_armor_bttask_C_ExecuteUbergraph_add_stagger_armor_bttask(void* self, int32 EntryPoint) {
    Params::add_stagger_armor_bttask_C_ExecuteUbergraph_add_stagger_armor_bttask p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "add_stagger_armor_bttask_C", "ExecuteUbergraph_add_stagger_armor_bttask", &p, (unsigned)sizeof(p))) return;
}

void Call_add_stagger_armor_bttask_C_ReceiveExecuteAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::add_stagger_armor_bttask_C_ReceiveExecuteAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "add_stagger_armor_bttask_C", "ReceiveExecuteAI", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
