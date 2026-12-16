// Dauntless 1.14.7 — package BTTask_TestCollisionForSpecificAction 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "BTTask_TestCollisionForSpecificAction_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_BTTask_TestCollisionForSpecificAction_C_ExecuteUbergraph_BTTask_TestCollisionForSpecificAction(void* self, int32 EntryPoint) {
    Params::BTTask_TestCollisionForSpecificAction_C_ExecuteUbergraph_BTTask_TestCollisionForSpecificAction p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "BTTask_TestCollisionForSpecificAction_C", "ExecuteUbergraph_BTTask_TestCollisionForSpecificAction", &p, (unsigned)sizeof(p))) return;
}

void Call_BTTask_TestCollisionForSpecificAction_C_ReceiveExecuteAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::BTTask_TestCollisionForSpecificAction_C_ReceiveExecuteAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "BTTask_TestCollisionForSpecificAction_C", "ReceiveExecuteAI", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
