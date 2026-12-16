// Dauntless 1.14.7 — package paper_vines_zones_island_global_terra_mod 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "paper_vines_zones_island_global_terra_mod_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_paper_vines_zones_island_global_terra_mod_C_ExecuteUbergraph_paper_vines_zones_island_global_terra_mod(void* self, int32 EntryPoint) {
    Params::paper_vines_zones_island_global_terra_mod_C_ExecuteUbergraph_paper_vines_zones_island_global_terra_mod p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "paper_vines_zones_island_global_terra_mod_C", "ExecuteUbergraph_paper_vines_zones_island_global_terra_mod", &p, (unsigned)sizeof(p))) return;
}

void Call_paper_vines_zones_island_global_terra_mod_C_OnQueryFinished(void* self, struct EnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus> QueryStatus) {
    Params::paper_vines_zones_island_global_terra_mod_C_OnQueryFinished p{};
    p.QueryInstance = QueryInstance;
    p.QueryStatus = QueryStatus;
    if (!Runtime::Exec(self, "paper_vines_zones_island_global_terra_mod_C", "OnQueryFinished", &p, (unsigned)sizeof(p))) return;
}

void Call_paper_vines_zones_island_global_terra_mod_C_ActivateEffect(void* self) {
    Runtime::Exec(self, "paper_vines_zones_island_global_terra_mod_C", "ActivateEffect", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
