// Dauntless 1.14.7 — package bugbear_animbp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "bugbear_animbp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_bugbear_animbp_C_AnimGraph(void* self, FPoseLink& AnimGraph) {
    Params::bugbear_animbp_C_AnimGraph p{};
    p.AnimGraph = AnimGraph;
    if (!Runtime::Exec(self, "bugbear_animbp_C", "AnimGraph", &p, (unsigned)sizeof(p))) return;
    AnimGraph = p.AnimGraph;
}

void Call_bugbear_animbp_C_BlueprintUpdateAnimation(void* self, float DeltaTimeX) {
    Params::bugbear_animbp_C_BlueprintUpdateAnimation p{};
    p.DeltaTimeX = DeltaTimeX;
    if (!Runtime::Exec(self, "bugbear_animbp_C", "BlueprintUpdateAnimation", &p, (unsigned)sizeof(p))) return;
}

void Call_bugbear_animbp_C_Debris(void* self, FName Socket, bool IsHigh) {
    Params::bugbear_animbp_C_Debris p{};
    p.Socket = Socket;
    p.IsHigh = IsHigh;
    if (!Runtime::Exec(self, "bugbear_animbp_C", "Debris", &p, (unsigned)sizeof(p))) return;
}

void Call_bugbear_animbp_C_ExecuteUbergraph_bugbear_animbp(void* self, int32 EntryPoint) {
    Params::bugbear_animbp_C_ExecuteUbergraph_bugbear_animbp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "bugbear_animbp_C", "ExecuteUbergraph_bugbear_animbp", &p, (unsigned)sizeof(p))) return;
}

void Call_bugbear_animbp_C_AnimNotify_Debris_Feet(void* self) {
    Runtime::Exec(self, "bugbear_animbp_C", "AnimNotify_Debris_Feet", nullptr, 0);
}

void Call_bugbear_animbp_C_AnimNotify_Debris_Hands(void* self) {
    Runtime::Exec(self, "bugbear_animbp_C", "AnimNotify_Debris_Hands", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
