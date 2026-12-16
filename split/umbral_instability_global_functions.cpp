// Dauntless 1.14.7 — package umbral_instability_global 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "umbral_instability_global_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_umbral_instability_global_C_ExecuteUbergraph_umbral_instability_global(void* self, int32 EntryPoint) {
    Params::umbral_instability_global_C_ExecuteUbergraph_umbral_instability_global p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "umbral_instability_global_C", "ExecuteUbergraph_umbral_instability_global", &p, (unsigned)sizeof(p))) return;
}

void Call_umbral_instability_global_C_OnDestroyed_Event_0(void* self, struct Actor* DestroyedActor) {
    Params::umbral_instability_global_C_OnDestroyed_Event_0 p{};
    p.DestroyedActor = DestroyedActor;
    if (!Runtime::Exec(self, "umbral_instability_global_C", "OnDestroyed_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_umbral_instability_global_C_OnQueryFinishedEvent_Event_0(void* self, struct EnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus> QueryStatus) {
    Params::umbral_instability_global_C_OnQueryFinishedEvent_Event_0 p{};
    p.QueryInstance = QueryInstance;
    p.QueryStatus = QueryStatus;
    if (!Runtime::Exec(self, "umbral_instability_global_C", "OnQueryFinishedEvent_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_umbral_instability_global_C_ActivateEffect(void* self) {
    Runtime::Exec(self, "umbral_instability_global_C", "ActivateEffect", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
