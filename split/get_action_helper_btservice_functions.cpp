// Dauntless 1.14.7 — package get_action_helper_btservice 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "get_action_helper_btservice_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_get_action_helper_btservice_C_ExecuteUbergraph_get_action_helper_btservice(void* self, int32 EntryPoint) {
    Params::get_action_helper_btservice_C_ExecuteUbergraph_get_action_helper_btservice p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "get_action_helper_btservice_C", "ExecuteUbergraph_get_action_helper_btservice", &p, (unsigned)sizeof(p))) return;
}

void Call_get_action_helper_btservice_C_ReceiveSearchStartAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::get_action_helper_btservice_C_ReceiveSearchStartAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "get_action_helper_btservice_C", "ReceiveSearchStartAI", &p, (unsigned)sizeof(p))) return;
}

void Call_get_action_helper_btservice_C_ReceiveTickAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn, float DeltaSeconds) {
    Params::get_action_helper_btservice_C_ReceiveTickAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "get_action_helper_btservice_C", "ReceiveTickAI", &p, (unsigned)sizeof(p))) return;
}

void Call_get_action_helper_btservice_C_UpdateTarget(void* self, struct EnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus> QueryStatus) {
    Params::get_action_helper_btservice_C_UpdateTarget p{};
    p.QueryInstance = QueryInstance;
    p.QueryStatus = QueryStatus;
    if (!Runtime::Exec(self, "get_action_helper_btservice_C", "UpdateTarget", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
