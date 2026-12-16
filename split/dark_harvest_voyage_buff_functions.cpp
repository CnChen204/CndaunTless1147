// Dauntless 1.14.7 — package dark_harvest_voyage_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "dark_harvest_voyage_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_dark_harvest_voyage_buff_C_ExecuteUbergraph_dark_harvest_voyage_buff(void* self, int32 EntryPoint) {
    Params::dark_harvest_voyage_buff_C_ExecuteUbergraph_dark_harvest_voyage_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "dark_harvest_voyage_buff_C", "ExecuteUbergraph_dark_harvest_voyage_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_dark_harvest_voyage_buff_C_SpawnQueryFinished(void* self, struct EnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus> QueryStatus) {
    Params::dark_harvest_voyage_buff_C_SpawnQueryFinished p{};
    p.QueryInstance = QueryInstance;
    p.QueryStatus = QueryStatus;
    if (!Runtime::Exec(self, "dark_harvest_voyage_buff_C", "SpawnQueryFinished", &p, (unsigned)sizeof(p))) return;
}

void Call_dark_harvest_voyage_buff_C_VoyageEnd(void* self) {
    Runtime::Exec(self, "dark_harvest_voyage_buff_C", "VoyageEnd", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
