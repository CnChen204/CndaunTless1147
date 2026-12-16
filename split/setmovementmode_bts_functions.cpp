// Dauntless 1.14.7 — package setmovementmode_bts 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "setmovementmode_bts_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_setmovementmode_bts_C_ExecuteUbergraph_setmovementmode_bts(void* self, int32 EntryPoint) {
    Params::setmovementmode_bts_C_ExecuteUbergraph_setmovementmode_bts p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "setmovementmode_bts_C", "ExecuteUbergraph_setmovementmode_bts", &p, (unsigned)sizeof(p))) return;
}

void Call_setmovementmode_bts_C_ReceiveActivationAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::setmovementmode_bts_C_ReceiveActivationAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "setmovementmode_bts_C", "ReceiveActivationAI", &p, (unsigned)sizeof(p))) return;
}

void Call_setmovementmode_bts_C_ReceiveDeactivationAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::setmovementmode_bts_C_ReceiveDeactivationAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "setmovementmode_bts_C", "ReceiveDeactivationAI", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
