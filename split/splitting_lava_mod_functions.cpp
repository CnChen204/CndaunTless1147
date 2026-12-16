// Dauntless 1.14.7 — package splitting_lava_mod 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "splitting_lava_mod_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_splitting_lava_mod_C_ExecuteUbergraph_splitting_lava_mod(void* self, int32 EntryPoint) {
    Params::splitting_lava_mod_C_ExecuteUbergraph_splitting_lava_mod p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "splitting_lava_mod_C", "ExecuteUbergraph_splitting_lava_mod", &p, (unsigned)sizeof(p))) return;
}

void Call_splitting_lava_mod_C_OnQueryFinishedEvent(void* self, struct EnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus> QueryStatus) {
    Params::splitting_lava_mod_C_OnQueryFinishedEvent p{};
    p.QueryInstance = QueryInstance;
    p.QueryStatus = QueryStatus;
    if (!Runtime::Exec(self, "splitting_lava_mod_C", "OnQueryFinishedEvent", &p, (unsigned)sizeof(p))) return;
}

void Call_splitting_lava_mod_C_ActivateEffect(void* self) {
    Runtime::Exec(self, "splitting_lava_mod_C", "ActivateEffect", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
