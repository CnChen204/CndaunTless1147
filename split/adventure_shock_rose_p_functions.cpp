// Dauntless 1.14.7 — package adventure_shock_rose_p 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "adventure_shock_rose_p_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_adventure_shock_rose_p_C_BndEvt__PlayerInCaveTriggerVolume_K2Node_ActorBoundEvent_2_ActorBeginOverlapSignature__DelegateSignature(void* self, struct Actor* OverlappedActor, struct Actor* OtherActor) {
    Params::adventure_shock_rose_p_C_BndEvt__PlayerInCaveTriggerVolume_K2Node_ActorBoundEvent_2_ActorBeginOverlapSignature__DelegateSignature p{};
    p.OverlappedActor = OverlappedActor;
    p.OtherActor = OtherActor;
    if (!Runtime::Exec(self, "adventure_shock_rose_p_C", "BndEvt__PlayerInCaveTriggerVolume_K2Node_ActorBoundEvent_2_ActorBeginOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_adventure_shock_rose_p_C_BndEvt__PlayerInCaveTriggerVolume_K2Node_ActorBoundEvent_5_ActorEndOverlapSignature__DelegateSignature(void* self, struct Actor* OverlappedActor, struct Actor* OtherActor) {
    Params::adventure_shock_rose_p_C_BndEvt__PlayerInCaveTriggerVolume_K2Node_ActorBoundEvent_5_ActorEndOverlapSignature__DelegateSignature p{};
    p.OverlappedActor = OverlappedActor;
    p.OtherActor = OtherActor;
    if (!Runtime::Exec(self, "adventure_shock_rose_p_C", "BndEvt__PlayerInCaveTriggerVolume_K2Node_ActorBoundEvent_5_ActorEndOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_adventure_shock_rose_p_C_ExecuteUbergraph_adventure_shock_rose_p(void* self, int32 EntryPoint) {
    Params::adventure_shock_rose_p_C_ExecuteUbergraph_adventure_shock_rose_p p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "adventure_shock_rose_p_C", "ExecuteUbergraph_adventure_shock_rose_p", &p, (unsigned)sizeof(p))) return;
}

void Call_adventure_shock_rose_p_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::adventure_shock_rose_p_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "adventure_shock_rose_p_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_adventure_shock_rose_p_C_muteaudio(void* self) {
    Runtime::Exec(self, "adventure_shock_rose_p_C", "muteaudio", nullptr, 0);
}

void Call_adventure_shock_rose_p_C_mutemusic(void* self) {
    Runtime::Exec(self, "adventure_shock_rose_p_C", "mutemusic", nullptr, 0);
}

void Call_adventure_shock_rose_p_C_unmuteaudio(void* self) {
    Runtime::Exec(self, "adventure_shock_rose_p_C", "unmuteaudio", nullptr, 0);
}

void Call_adventure_shock_rose_p_C_unmutemusic(void* self) {
    Runtime::Exec(self, "adventure_shock_rose_p_C", "unmutemusic", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
