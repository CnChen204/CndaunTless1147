// Dauntless 1.14.7 — package conditional_aetherstrikersmith_marker 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "conditional_aetherstrikersmith_marker_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_conditional_aetherstrikersmith_marker_C_Evaluate_Marker_Conditions(void* self, struct ArchonPlayerController* Player) {
    Params::conditional_aetherstrikersmith_marker_C_Evaluate_Marker_Conditions p{};
    p.Player = Player;
    if (!Runtime::Exec(self, "conditional_aetherstrikersmith_marker_C", "Evaluate Marker Conditions", &p, (unsigned)sizeof(p))) return;
}

void Call_conditional_aetherstrikersmith_marker_C_ExecuteUbergraph_conditional_aetherstrikersmith_marker(void* self, int32 EntryPoint) {
    Params::conditional_aetherstrikersmith_marker_C_ExecuteUbergraph_conditional_aetherstrikersmith_marker p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "conditional_aetherstrikersmith_marker_C", "ExecuteUbergraph_conditional_aetherstrikersmith_marker", &p, (unsigned)sizeof(p))) return;
}

void Call_conditional_aetherstrikersmith_marker_C_GetConditionalMarker(void* self, struct UClass*& Marker) {
    Params::conditional_aetherstrikersmith_marker_C_GetConditionalMarker p{};
    p.Marker = Marker;
    if (!Runtime::Exec(self, "conditional_aetherstrikersmith_marker_C", "GetConditionalMarker", &p, (unsigned)sizeof(p))) return;
    Marker = p.Marker;
}

} // namespace Call
} // namespace CndaunTless
