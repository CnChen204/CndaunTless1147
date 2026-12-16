// Dauntless 1.14.7 — package escalation_island_umbral_00_sound 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_island_umbral_00_sound_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_island_umbral_00_sound_C_BndEvt__Trigger_Thunder_Mute_K2Node_ActorBoundEvent_1_ActorBeginOverlapSignature__DelegateSignature(void* self, struct Actor* OverlappedActor, struct Actor* OtherActor) {
    Params::escalation_island_umbral_00_sound_C_BndEvt__Trigger_Thunder_Mute_K2Node_ActorBoundEvent_1_ActorBeginOverlapSignature__DelegateSignature p{};
    p.OverlappedActor = OverlappedActor;
    p.OtherActor = OtherActor;
    if (!Runtime::Exec(self, "escalation_island_umbral_00_sound_C", "BndEvt__Trigger_Thunder_Mute_K2Node_ActorBoundEvent_1_ActorBeginOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_island_umbral_00_sound_C_ExecuteUbergraph_escalation_island_umbral_00_sound(void* self, int32 EntryPoint) {
    Params::escalation_island_umbral_00_sound_C_ExecuteUbergraph_escalation_island_umbral_00_sound p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_island_umbral_00_sound_C", "ExecuteUbergraph_escalation_island_umbral_00_sound", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
