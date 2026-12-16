// Dauntless 1.14.7 — package moonface_animbp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "moonface_animbp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_moonface_animbp_C_AnimGraph(void* self, FPoseLink& AnimGraph) {
    Params::moonface_animbp_C_AnimGraph p{};
    p.AnimGraph = AnimGraph;
    if (!Runtime::Exec(self, "moonface_animbp_C", "AnimGraph", &p, (unsigned)sizeof(p))) return;
    AnimGraph = p.AnimGraph;
}

void Call_moonface_animbp_C_BlueprintUpdateAnimation(void* self, float DeltaTimeX) {
    Params::moonface_animbp_C_BlueprintUpdateAnimation p{};
    p.DeltaTimeX = DeltaTimeX;
    if (!Runtime::Exec(self, "moonface_animbp_C", "BlueprintUpdateAnimation", &p, (unsigned)sizeof(p))) return;
}

void Call_moonface_animbp_C_Debris(void* self, FName Socket, bool IsHigh) {
    Params::moonface_animbp_C_Debris p{};
    p.Socket = Socket;
    p.IsHigh = IsHigh;
    if (!Runtime::Exec(self, "moonface_animbp_C", "Debris", &p, (unsigned)sizeof(p))) return;
}

void Call_moonface_animbp_C_ExecuteUbergraph_moonface_animbp(void* self, int32 EntryPoint) {
    Params::moonface_animbp_C_ExecuteUbergraph_moonface_animbp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "moonface_animbp_C", "ExecuteUbergraph_moonface_animbp", &p, (unsigned)sizeof(p))) return;
}

void Call_moonface_animbp_C_SetCustomState(void* self, FName CustomStateName) {
    Params::moonface_animbp_C_SetCustomState p{};
    p.CustomStateName = CustomStateName;
    if (!Runtime::Exec(self, "moonface_animbp_C", "SetCustomState", &p, (unsigned)sizeof(p))) return;
}

void Call_moonface_animbp_C_SetEnableAimOffset(void* self, bool enable) {
    Params::moonface_animbp_C_SetEnableAimOffset p{};
    p.enable = enable;
    if (!Runtime::Exec(self, "moonface_animbp_C", "SetEnableAimOffset", &p, (unsigned)sizeof(p))) return;
}

void Call_moonface_animbp_C_AnimNotify_Debris_Feet(void* self) {
    Runtime::Exec(self, "moonface_animbp_C", "AnimNotify_Debris_Feet", nullptr, 0);
}

void Call_moonface_animbp_C_AnimNotify_Debris_Hands(void* self) {
    Runtime::Exec(self, "moonface_animbp_C", "AnimNotify_Debris_Hands", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
