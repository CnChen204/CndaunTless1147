// Dauntless 1.14.7 — package progression_activities_bpc 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "progression_activities_bpc_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_progression_activities_bpc_C_ExecuteUbergraph_progression_activities_bpc(void* self, int32 EntryPoint) {
    Params::progression_activities_bpc_C_ExecuteUbergraph_progression_activities_bpc p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "progression_activities_bpc_C", "ExecuteUbergraph_progression_activities_bpc", &p, (unsigned)sizeof(p))) return;
}

void Call_progression_activities_bpc_C_GetSkyfishToSpawn(void* self, EArchonSkyfishSpecies& skyfish) {
    Params::progression_activities_bpc_C_GetSkyfishToSpawn p{};
    p.skyfish_ = skyfish;
    if (!Runtime::Exec(self, "progression_activities_bpc_C", "GetSkyfishToSpawn", &p, (unsigned)sizeof(p))) return;
    skyfish = p.skyfish_;
}

void Call_progression_activities_bpc_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::progression_activities_bpc_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "progression_activities_bpc_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
