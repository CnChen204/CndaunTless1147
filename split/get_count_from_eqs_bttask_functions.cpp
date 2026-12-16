// Dauntless 1.14.7 — package get_count_from_eqs_bttask 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "get_count_from_eqs_bttask_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_get_count_from_eqs_bttask_C_ExecuteUbergraph_get_count_from_eqs_bttask(void* self, int32 EntryPoint) {
    Params::get_count_from_eqs_bttask_C_ExecuteUbergraph_get_count_from_eqs_bttask p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "get_count_from_eqs_bttask_C", "ExecuteUbergraph_get_count_from_eqs_bttask", &p, (unsigned)sizeof(p))) return;
}

void Call_get_count_from_eqs_bttask_C_OnQueryFinishedEvent_Event_0(void* self, struct EnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus> QueryStatus) {
    Params::get_count_from_eqs_bttask_C_OnQueryFinishedEvent_Event_0 p{};
    p.QueryInstance = QueryInstance;
    p.QueryStatus = QueryStatus;
    if (!Runtime::Exec(self, "get_count_from_eqs_bttask_C", "OnQueryFinishedEvent_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_get_count_from_eqs_bttask_C_ReceiveExecuteAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::get_count_from_eqs_bttask_C_ReceiveExecuteAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "get_count_from_eqs_bttask_C", "ReceiveExecuteAI", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
