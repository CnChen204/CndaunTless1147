// Dauntless 1.14.7 — package call_behemoth_function_btdeco 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "call_behemoth_function_btdeco_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_call_behemoth_function_btdeco_C_ExecuteUbergraph_call_behemoth_function_btdeco(void* self, int32 EntryPoint) {
    Params::call_behemoth_function_btdeco_C_ExecuteUbergraph_call_behemoth_function_btdeco p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "call_behemoth_function_btdeco_C", "ExecuteUbergraph_call_behemoth_function_btdeco", &p, (unsigned)sizeof(p))) return;
}

bool Call_call_behemoth_function_btdeco_C_PerformConditionCheck(void* self, struct Actor* OwnerActor) {
    Params::call_behemoth_function_btdeco_C_PerformConditionCheck p{};
    p.OwnerActor = OwnerActor;
    if (!Runtime::Exec(self, "call_behemoth_function_btdeco_C", "PerformConditionCheck", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_call_behemoth_function_btdeco_C_ReceiveObserverActivatedAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::call_behemoth_function_btdeco_C_ReceiveObserverActivatedAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "call_behemoth_function_btdeco_C", "ReceiveObserverActivatedAI", &p, (unsigned)sizeof(p))) return;
}

void Call_call_behemoth_function_btdeco_C_ReceiveObserverDeactivatedAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::call_behemoth_function_btdeco_C_ReceiveObserverDeactivatedAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "call_behemoth_function_btdeco_C", "ReceiveObserverDeactivatedAI", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
