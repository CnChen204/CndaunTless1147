// Dauntless 1.14.7 — package evaluate_action_btservice 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "evaluate_action_btservice_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_evaluate_action_btservice_C_ExecuteUbergraph_evaluate_action_btservice(void* self, int32 EntryPoint) {
    Params::evaluate_action_btservice_C_ExecuteUbergraph_evaluate_action_btservice p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "evaluate_action_btservice_C", "ExecuteUbergraph_evaluate_action_btservice", &p, (unsigned)sizeof(p))) return;
}

void Call_evaluate_action_btservice_C_ReceiveSearchStartAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::evaluate_action_btservice_C_ReceiveSearchStartAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "evaluate_action_btservice_C", "ReceiveSearchStartAI", &p, (unsigned)sizeof(p))) return;
}

void Call_evaluate_action_btservice_C_ReceiveTickAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn, float DeltaSeconds) {
    Params::evaluate_action_btservice_C_ReceiveTickAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "evaluate_action_btservice_C", "ReceiveTickAI", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
