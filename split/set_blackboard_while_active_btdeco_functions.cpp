// Dauntless 1.14.7 — package set_blackboard_while_active_btdeco 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "set_blackboard_while_active_btdeco_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_set_blackboard_while_active_btdeco_C_ExecuteUbergraph_set_blackboard_while_active_btdeco(void* self, int32 EntryPoint) {
    Params::set_blackboard_while_active_btdeco_C_ExecuteUbergraph_set_blackboard_while_active_btdeco p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "set_blackboard_while_active_btdeco_C", "ExecuteUbergraph_set_blackboard_while_active_btdeco", &p, (unsigned)sizeof(p))) return;
}

bool Call_set_blackboard_while_active_btdeco_C_PerformConditionCheckAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::set_blackboard_while_active_btdeco_C_PerformConditionCheckAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "set_blackboard_while_active_btdeco_C", "PerformConditionCheckAI", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_set_blackboard_while_active_btdeco_C_ReceiveObserverActivated(void* self, struct Actor* OwnerActor) {
    Params::set_blackboard_while_active_btdeco_C_ReceiveObserverActivated p{};
    p.OwnerActor = OwnerActor;
    if (!Runtime::Exec(self, "set_blackboard_while_active_btdeco_C", "ReceiveObserverActivated", &p, (unsigned)sizeof(p))) return;
}

void Call_set_blackboard_while_active_btdeco_C_ReceiveObserverDeactivated(void* self, struct Actor* OwnerActor) {
    Params::set_blackboard_while_active_btdeco_C_ReceiveObserverDeactivated p{};
    p.OwnerActor = OwnerActor;
    if (!Runtime::Exec(self, "set_blackboard_while_active_btdeco_C", "ReceiveObserverDeactivated", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
