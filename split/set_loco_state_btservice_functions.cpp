// Dauntless 1.14.7 — package set_loco_state_btservice 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "set_loco_state_btservice_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_set_loco_state_btservice_C_ExecuteUbergraph_set_loco_state_btservice(void* self, int32 EntryPoint) {
    Params::set_loco_state_btservice_C_ExecuteUbergraph_set_loco_state_btservice p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "set_loco_state_btservice_C", "ExecuteUbergraph_set_loco_state_btservice", &p, (unsigned)sizeof(p))) return;
}

void Call_set_loco_state_btservice_C_ReceiveActivationAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::set_loco_state_btservice_C_ReceiveActivationAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "set_loco_state_btservice_C", "ReceiveActivationAI", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
