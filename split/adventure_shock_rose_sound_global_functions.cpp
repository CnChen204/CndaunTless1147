// Dauntless 1.14.7 — package adventure_shock_rose_sound_global 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "adventure_shock_rose_sound_global_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_adventure_shock_rose_sound_global_C_BndEvt__TriggerVolume_1_K2Node_ActorBoundEvent_0_ActorBeginOverlapSignature__DelegateSignature(void* self, struct Actor* OverlappedActor, struct Actor* OtherActor) {
    Params::adventure_shock_rose_sound_global_C_BndEvt__TriggerVolume_1_K2Node_ActorBoundEvent_0_ActorBeginOverlapSignature__DelegateSignature p{};
    p.OverlappedActor = OverlappedActor;
    p.OtherActor = OtherActor;
    if (!Runtime::Exec(self, "adventure_shock_rose_sound_global_C", "BndEvt__TriggerVolume_1_K2Node_ActorBoundEvent_0_ActorBeginOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_adventure_shock_rose_sound_global_C_BndEvt__TriggerVolume_1_K2Node_ActorBoundEvent_1_ActorEndOverlapSignature__DelegateSignature(void* self, struct Actor* OverlappedActor, struct Actor* OtherActor) {
    Params::adventure_shock_rose_sound_global_C_BndEvt__TriggerVolume_1_K2Node_ActorBoundEvent_1_ActorEndOverlapSignature__DelegateSignature p{};
    p.OverlappedActor = OverlappedActor;
    p.OtherActor = OtherActor;
    if (!Runtime::Exec(self, "adventure_shock_rose_sound_global_C", "BndEvt__TriggerVolume_1_K2Node_ActorBoundEvent_1_ActorEndOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_adventure_shock_rose_sound_global_C_ExecuteUbergraph_adventure_shock_rose_sound_global(void* self, int32 EntryPoint) {
    Params::adventure_shock_rose_sound_global_C_ExecuteUbergraph_adventure_shock_rose_sound_global p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "adventure_shock_rose_sound_global_C", "ExecuteUbergraph_adventure_shock_rose_sound_global", &p, (unsigned)sizeof(p))) return;
}

void Call_adventure_shock_rose_sound_global_C_BeginPositionLog(void* self) {
    Runtime::Exec(self, "adventure_shock_rose_sound_global_C", "BeginPositionLog", nullptr, 0);
}

void Call_adventure_shock_rose_sound_global_C_LogPositionChanges(void* self) {
    Runtime::Exec(self, "adventure_shock_rose_sound_global_C", "LogPositionChanges", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
