// Dauntless 1.14.7 — package ramsgate_01_persistent 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "ramsgate_01_persistent_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_ramsgate_01_persistent_C_BndEvt__Player_Particle_Volume_K2Node_ActorBoundEvent_1_ActorBeginOverlapSignature__DelegateSignature(void* self, struct Actor* OverlappedActor, struct Actor* OtherActor) {
    Params::ramsgate_01_persistent_C_BndEvt__Player_Particle_Volume_K2Node_ActorBoundEvent_1_ActorBeginOverlapSignature__DelegateSignature p{};
    p.OverlappedActor = OverlappedActor;
    p.OtherActor = OtherActor;
    if (!Runtime::Exec(self, "ramsgate_01_persistent_C", "BndEvt__Player_Particle_Volume_K2Node_ActorBoundEvent_1_ActorBeginOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_ramsgate_01_persistent_C_BndEvt__Player_Particle_Volume_K2Node_ActorBoundEvent_2_ActorEndOverlapSignature__DelegateSignature(void* self, struct Actor* OverlappedActor, struct Actor* OtherActor) {
    Params::ramsgate_01_persistent_C_BndEvt__Player_Particle_Volume_K2Node_ActorBoundEvent_2_ActorEndOverlapSignature__DelegateSignature p{};
    p.OverlappedActor = OverlappedActor;
    p.OtherActor = OtherActor;
    if (!Runtime::Exec(self, "ramsgate_01_persistent_C", "BndEvt__Player_Particle_Volume_K2Node_ActorBoundEvent_2_ActorEndOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_ramsgate_01_persistent_C_ExecuteUbergraph_ramsgate_01_persistent(void* self, int32 EntryPoint) {
    Params::ramsgate_01_persistent_C_ExecuteUbergraph_ramsgate_01_persistent p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "ramsgate_01_persistent_C", "ExecuteUbergraph_ramsgate_01_persistent", &p, (unsigned)sizeof(p))) return;
}

void Call_ramsgate_01_persistent_C_TriggerBeginPlay(void* self) {
    Runtime::Exec(self, "ramsgate_01_persistent_C", "TriggerBeginPlay", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
