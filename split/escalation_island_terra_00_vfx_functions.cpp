// Dauntless 1.14.7 — package escalation_island_terra_00_vfx 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_island_terra_00_vfx_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_island_terra_00_vfx_C_BndEvt__TriggerBox_1_K2Node_ActorBoundEvent_0_ActorBeginOverlapSignature__DelegateSignature(void* self, struct Actor* OverlappedActor, struct Actor* OtherActor) {
    Params::escalation_island_terra_00_vfx_C_BndEvt__TriggerBox_1_K2Node_ActorBoundEvent_0_ActorBeginOverlapSignature__DelegateSignature p{};
    p.OverlappedActor = OverlappedActor;
    p.OtherActor = OtherActor;
    if (!Runtime::Exec(self, "escalation_island_terra_00_vfx_C", "BndEvt__TriggerBox_1_K2Node_ActorBoundEvent_0_ActorBeginOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_island_terra_00_vfx_C_BndEvt__TriggerBox_CombatEnterVFX_Audio_K2Node_ActorBoundEvent_1_ActorBeginOverlapSignature__DelegateSignature(void* self, struct Actor* OverlappedActor, struct Actor* OtherActor) {
    Params::escalation_island_terra_00_vfx_C_BndEvt__TriggerBox_CombatEnterVFX_Audio_K2Node_ActorBoundEvent_1_ActorBeginOverlapSignature__DelegateSignature p{};
    p.OverlappedActor = OverlappedActor;
    p.OtherActor = OtherActor;
    if (!Runtime::Exec(self, "escalation_island_terra_00_vfx_C", "BndEvt__TriggerBox_CombatEnterVFX_Audio_K2Node_ActorBoundEvent_1_ActorBeginOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_island_terra_00_vfx_C_ExecuteUbergraph_escalation_island_terra_00_vfx(void* self, int32 EntryPoint) {
    Params::escalation_island_terra_00_vfx_C_ExecuteUbergraph_escalation_island_terra_00_vfx p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_island_terra_00_vfx_C", "ExecuteUbergraph_escalation_island_terra_00_vfx", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
