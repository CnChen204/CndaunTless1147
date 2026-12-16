// Dauntless 1.14.7 — package funguy_animbp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "funguy_animbp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_funguy_animbp_C_AnimGraph(void* self, FPoseLink& AnimGraph) {
    Params::funguy_animbp_C_AnimGraph p{};
    p.AnimGraph = AnimGraph;
    if (!Runtime::Exec(self, "funguy_animbp_C", "AnimGraph", &p, (unsigned)sizeof(p))) return;
    AnimGraph = p.AnimGraph;
}

void Call_funguy_animbp_C_BlueprintUpdateAnimation(void* self, float DeltaTimeX) {
    Params::funguy_animbp_C_BlueprintUpdateAnimation p{};
    p.DeltaTimeX = DeltaTimeX;
    if (!Runtime::Exec(self, "funguy_animbp_C", "BlueprintUpdateAnimation", &p, (unsigned)sizeof(p))) return;
}

void Call_funguy_animbp_C_ExecuteUbergraph_funguy_animbp(void* self, int32 EntryPoint) {
    Params::funguy_animbp_C_ExecuteUbergraph_funguy_animbp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "funguy_animbp_C", "ExecuteUbergraph_funguy_animbp", &p, (unsigned)sizeof(p))) return;
}

void Call_funguy_animbp_C_SetCustomState(void* self, FName CustomStateName) {
    Params::funguy_animbp_C_SetCustomState p{};
    p.CustomStateName = CustomStateName;
    if (!Runtime::Exec(self, "funguy_animbp_C", "SetCustomState", &p, (unsigned)sizeof(p))) return;
}

void Call_funguy_animbp_C_SetEnableAimOffset(void* self, bool enable) {
    Params::funguy_animbp_C_SetEnableAimOffset p{};
    p.enable = enable;
    if (!Runtime::Exec(self, "funguy_animbp_C", "SetEnableAimOffset", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
