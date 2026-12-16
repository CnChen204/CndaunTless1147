// Dauntless 1.14.7 — package staggerproof_behemoth_bttask 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "staggerproof_behemoth_bttask_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_staggerproof_behemoth_bttask_C_ExecuteUbergraph_staggerproof_behemoth_bttask(void* self, int32 EntryPoint) {
    Params::staggerproof_behemoth_bttask_C_ExecuteUbergraph_staggerproof_behemoth_bttask p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "staggerproof_behemoth_bttask_C", "ExecuteUbergraph_staggerproof_behemoth_bttask", &p, (unsigned)sizeof(p))) return;
}

void Call_staggerproof_behemoth_bttask_C_ReceiveActivationAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::staggerproof_behemoth_bttask_C_ReceiveActivationAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "staggerproof_behemoth_bttask_C", "ReceiveActivationAI", &p, (unsigned)sizeof(p))) return;
}

void Call_staggerproof_behemoth_bttask_C_ReceiveDeactivationAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::staggerproof_behemoth_bttask_C_ReceiveDeactivationAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "staggerproof_behemoth_bttask_C", "ReceiveDeactivationAI", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
