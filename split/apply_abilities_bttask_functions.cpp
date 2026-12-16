// Dauntless 1.14.7 — package apply_abilities_bttask 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "apply_abilities_bttask_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_apply_abilities_bttask_C_ExecuteUbergraph_apply_abilities_bttask(void* self, int32 EntryPoint) {
    Params::apply_abilities_bttask_C_ExecuteUbergraph_apply_abilities_bttask p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "apply_abilities_bttask_C", "ExecuteUbergraph_apply_abilities_bttask", &p, (unsigned)sizeof(p))) return;
}

void Call_apply_abilities_bttask_C_OnQueryFinishedEvent_Event_0(void* self, struct EnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus> QueryStatus) {
    Params::apply_abilities_bttask_C_OnQueryFinishedEvent_Event_0 p{};
    p.QueryInstance = QueryInstance;
    p.QueryStatus = QueryStatus;
    if (!Runtime::Exec(self, "apply_abilities_bttask_C", "OnQueryFinishedEvent_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_apply_abilities_bttask_C_ReceiveExecute(void* self, struct Actor* OwnerActor) {
    Params::apply_abilities_bttask_C_ReceiveExecute p{};
    p.OwnerActor = OwnerActor;
    if (!Runtime::Exec(self, "apply_abilities_bttask_C", "ReceiveExecute", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
