// Dauntless 1.14.7 — package world_interactable_animbp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "world_interactable_animbp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_world_interactable_animbp_C_AnimGraph(void* self, FPoseLink& AnimGraph) {
    Params::world_interactable_animbp_C_AnimGraph p{};
    p.AnimGraph = AnimGraph;
    if (!Runtime::Exec(self, "world_interactable_animbp_C", "AnimGraph", &p, (unsigned)sizeof(p))) return;
    AnimGraph = p.AnimGraph;
}

void Call_world_interactable_animbp_C_BlueprintUpdateAnimation(void* self, float DeltaTimeX) {
    Params::world_interactable_animbp_C_BlueprintUpdateAnimation p{};
    p.DeltaTimeX = DeltaTimeX;
    if (!Runtime::Exec(self, "world_interactable_animbp_C", "BlueprintUpdateAnimation", &p, (unsigned)sizeof(p))) return;
}

void Call_world_interactable_animbp_C_ExecuteUbergraph_world_interactable_animbp(void* self, int32 EntryPoint) {
    Params::world_interactable_animbp_C_ExecuteUbergraph_world_interactable_animbp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "world_interactable_animbp_C", "ExecuteUbergraph_world_interactable_animbp", &p, (unsigned)sizeof(p))) return;
}

void Call_world_interactable_animbp_C_AnimNotify_On_Entered_Activated(void* self) {
    Runtime::Exec(self, "world_interactable_animbp_C", "AnimNotify_On_Entered_Activated", nullptr, 0);
}

void Call_world_interactable_animbp_C_AnimNotify_On_Entered_Activating(void* self) {
    Runtime::Exec(self, "world_interactable_animbp_C", "AnimNotify_On_Entered_Activating", nullptr, 0);
}

void Call_world_interactable_animbp_C_AnimNotify_On_Entered_Deactivated(void* self) {
    Runtime::Exec(self, "world_interactable_animbp_C", "AnimNotify_On_Entered_Deactivated", nullptr, 0);
}

void Call_world_interactable_animbp_C_AnimNotify_On_Entered_Deactivating(void* self) {
    Runtime::Exec(self, "world_interactable_animbp_C", "AnimNotify_On_Entered_Deactivating", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
