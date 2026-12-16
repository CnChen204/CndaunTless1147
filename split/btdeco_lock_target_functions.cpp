// Dauntless 1.14.7 — package btdeco_lock_target 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "btdeco_lock_target_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_btdeco_lock_target_C_ExecuteUbergraph_btdeco_lock_target(void* self, int32 EntryPoint) {
    Params::btdeco_lock_target_C_ExecuteUbergraph_btdeco_lock_target p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "btdeco_lock_target_C", "ExecuteUbergraph_btdeco_lock_target", &p, (unsigned)sizeof(p))) return;
}

bool Call_btdeco_lock_target_C_PerformConditionCheckAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::btdeco_lock_target_C_PerformConditionCheckAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "btdeco_lock_target_C", "PerformConditionCheckAI", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_btdeco_lock_target_C_ReceiveExecutionFinishAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn, TEnumAsByte<EBTNodeResult> NodeResult) {
    Params::btdeco_lock_target_C_ReceiveExecutionFinishAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    p.NodeResult = NodeResult;
    if (!Runtime::Exec(self, "btdeco_lock_target_C", "ReceiveExecutionFinishAI", &p, (unsigned)sizeof(p))) return;
}

void Call_btdeco_lock_target_C_ReceiveExecutionStartAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::btdeco_lock_target_C_ReceiveExecutionStartAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "btdeco_lock_target_C", "ReceiveExecutionStartAI", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
