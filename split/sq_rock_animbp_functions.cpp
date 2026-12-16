// Dauntless 1.14.7 — package sq_rock_animbp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "sq_rock_animbp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_sq_rock_animbp_C_AnimGraph(void* self, FPoseLink& AnimGraph) {
    Params::sq_rock_animbp_C_AnimGraph p{};
    p.AnimGraph = AnimGraph;
    if (!Runtime::Exec(self, "sq_rock_animbp_C", "AnimGraph", &p, (unsigned)sizeof(p))) return;
    AnimGraph = p.AnimGraph;
}

void Call_sq_rock_animbp_C_BlueprintUpdateAnimation(void* self, float DeltaTimeX) {
    Params::sq_rock_animbp_C_BlueprintUpdateAnimation p{};
    p.DeltaTimeX = DeltaTimeX;
    if (!Runtime::Exec(self, "sq_rock_animbp_C", "BlueprintUpdateAnimation", &p, (unsigned)sizeof(p))) return;
}

void Call_sq_rock_animbp_C_ExecuteUbergraph_sq_rock_animbp(void* self, int32 EntryPoint) {
    Params::sq_rock_animbp_C_ExecuteUbergraph_sq_rock_animbp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "sq_rock_animbp_C", "ExecuteUbergraph_sq_rock_animbp", &p, (unsigned)sizeof(p))) return;
}

void Call_sq_rock_animbp_C_SetCustomState(void* self, FName CustomStateName) {
    Params::sq_rock_animbp_C_SetCustomState p{};
    p.CustomStateName = CustomStateName;
    if (!Runtime::Exec(self, "sq_rock_animbp_C", "SetCustomState", &p, (unsigned)sizeof(p))) return;
}

void Call_sq_rock_animbp_C_SetEnableAimOffset(void* self, bool enable) {
    Params::sq_rock_animbp_C_SetEnableAimOffset p{};
    p.enable = enable;
    if (!Runtime::Exec(self, "sq_rock_animbp_C", "SetEnableAimOffset", &p, (unsigned)sizeof(p))) return;
}

void Call_sq_rock_animbp_C_UpdateIceDaggerLookAt(void* self, float DeltaTime) {
    Params::sq_rock_animbp_C_UpdateIceDaggerLookAt p{};
    p.DeltaTime = DeltaTime;
    if (!Runtime::Exec(self, "sq_rock_animbp_C", "UpdateIceDaggerLookAt", &p, (unsigned)sizeof(p))) return;
}

void Call_sq_rock_animbp_C_GetRockJointsTransforms(void* self) {
    Runtime::Exec(self, "sq_rock_animbp_C", "GetRockJointsTransforms", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
