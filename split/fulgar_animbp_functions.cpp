// Dauntless 1.14.7 — package fulgar_animbp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "fulgar_animbp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_fulgar_animbp_C_AnimGraph(void* self, FPoseLink& AnimGraph) {
    Params::fulgar_animbp_C_AnimGraph p{};
    p.AnimGraph = AnimGraph;
    if (!Runtime::Exec(self, "fulgar_animbp_C", "AnimGraph", &p, (unsigned)sizeof(p))) return;
    AnimGraph = p.AnimGraph;
}

void Call_fulgar_animbp_C_BlueprintUpdateAnimation(void* self, float DeltaTimeX) {
    Params::fulgar_animbp_C_BlueprintUpdateAnimation p{};
    p.DeltaTimeX = DeltaTimeX;
    if (!Runtime::Exec(self, "fulgar_animbp_C", "BlueprintUpdateAnimation", &p, (unsigned)sizeof(p))) return;
}

void Call_fulgar_animbp_C_Debris_Sounds(void* self, FName Socket, bool Is_High) {
    Params::fulgar_animbp_C_Debris_Sounds p{};
    p.Socket = Socket;
    p.Is_High = Is_High;
    if (!Runtime::Exec(self, "fulgar_animbp_C", "Debris_Sounds", &p, (unsigned)sizeof(p))) return;
}

void Call_fulgar_animbp_C_ExecuteUbergraph_fulgar_animbp(void* self, int32 EntryPoint) {
    Params::fulgar_animbp_C_ExecuteUbergraph_fulgar_animbp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "fulgar_animbp_C", "ExecuteUbergraph_fulgar_animbp", &p, (unsigned)sizeof(p))) return;
}

void Call_fulgar_animbp_C_AnimNotify_Debris_High_Front_Left(void* self) {
    Runtime::Exec(self, "fulgar_animbp_C", "AnimNotify_Debris_High_Front_Left", nullptr, 0);
}

void Call_fulgar_animbp_C_AnimNotify_Debris_High_Front_Right(void* self) {
    Runtime::Exec(self, "fulgar_animbp_C", "AnimNotify_Debris_High_Front_Right", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
