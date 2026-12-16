// Dauntless 1.14.7 — package ih_special_islandcracker_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "ih_special_islandcracker_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_ih_special_islandcracker_bp_C_ActivateJetsVFX_Multi(void* self, struct Actor* BuffReceiver) {
    Params::ih_special_islandcracker_bp_C_ActivateJetsVFX_Multi p{};
    p.BuffReceiver = BuffReceiver;
    if (!Runtime::Exec(self, "ih_special_islandcracker_bp_C", "ActivateJetsVFX_Multi", &p, (unsigned)sizeof(p))) return;
}

void Call_ih_special_islandcracker_bp_C_ApplyGEs(void* self, struct Actor* Actor) {
    Params::ih_special_islandcracker_bp_C_ApplyGEs p{};
    p.Actor_ = Actor;
    if (!Runtime::Exec(self, "ih_special_islandcracker_bp_C", "ApplyGEs", &p, (unsigned)sizeof(p))) return;
}

void Call_ih_special_islandcracker_bp_C_BndEvt__Capsule_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult) {
    Params::ih_special_islandcracker_bp_C_BndEvt__Capsule_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    p.bFromSweep = bFromSweep;
    p.SweepResult = SweepResult;
    if (!Runtime::Exec(self, "ih_special_islandcracker_bp_C", "BndEvt__Capsule_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    SweepResult = p.SweepResult;
}

void Call_ih_special_islandcracker_bp_C_BuffCharacter(void* self, struct Actor* Actor) {
    Params::ih_special_islandcracker_bp_C_BuffCharacter p{};
    p.Actor_ = Actor;
    if (!Runtime::Exec(self, "ih_special_islandcracker_bp_C", "BuffCharacter", &p, (unsigned)sizeof(p))) return;
}

void Call_ih_special_islandcracker_bp_C_BuffEvent(void* self, struct Actor* Character) {
    Params::ih_special_islandcracker_bp_C_BuffEvent p{};
    p.Character = Character;
    if (!Runtime::Exec(self, "ih_special_islandcracker_bp_C", "BuffEvent", &p, (unsigned)sizeof(p))) return;
}

void Call_ih_special_islandcracker_bp_C_ExecuteUbergraph_ih_special_islandcracker_bp(void* self, int32 EntryPoint) {
    Params::ih_special_islandcracker_bp_C_ExecuteUbergraph_ih_special_islandcracker_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "ih_special_islandcracker_bp_C", "ExecuteUbergraph_ih_special_islandcracker_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_ih_special_islandcracker_bp_C_RemoveUseVFX_Multi(void* self, int32 Activations) {
    Params::ih_special_islandcracker_bp_C_RemoveUseVFX_Multi p{};
    p.Activations = Activations;
    if (!Runtime::Exec(self, "ih_special_islandcracker_bp_C", "RemoveUseVFX_Multi", &p, (unsigned)sizeof(p))) return;
}

void Call_ih_special_islandcracker_bp_C_OnRep_RiftJustCreated_(void* self) {
    Runtime::Exec(self, "ih_special_islandcracker_bp_C", "OnRep_RiftJustCreated?", nullptr, 0);
}

void Call_ih_special_islandcracker_bp_C_RemoveUseVFX(void* self) {
    Runtime::Exec(self, "ih_special_islandcracker_bp_C", "RemoveUseVFX", nullptr, 0);
}

void Call_ih_special_islandcracker_bp_C_StartDestroy(void* self) {
    Runtime::Exec(self, "ih_special_islandcracker_bp_C", "StartDestroy", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
