// Dauntless 1.14.7 — package BTTask_EvaluateSpecificAction 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "BTTask_EvaluateSpecificAction_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_BTTask_EvaluateSpecificAction_C_ExecuteUbergraph_BTTask_EvaluateSpecificAction(void* self, int32 EntryPoint) {
    Params::BTTask_EvaluateSpecificAction_C_ExecuteUbergraph_BTTask_EvaluateSpecificAction p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "BTTask_EvaluateSpecificAction_C", "ExecuteUbergraph_BTTask_EvaluateSpecificAction", &p, (unsigned)sizeof(p))) return;
}

void Call_BTTask_EvaluateSpecificAction_C_ReceiveExecute(void* self, struct Actor* OwnerActor) {
    Params::BTTask_EvaluateSpecificAction_C_ReceiveExecute p{};
    p.OwnerActor = OwnerActor;
    if (!Runtime::Exec(self, "BTTask_EvaluateSpecificAction_C", "ReceiveExecute", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
