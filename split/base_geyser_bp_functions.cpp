// Dauntless 1.14.7 — package base_geyser_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "base_geyser_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_base_geyser_bp_C_ApplyBuffsToCharacter(void* self, struct Actor* BuffTarget) {
    Params::base_geyser_bp_C_ApplyBuffsToCharacter p{};
    p.BuffTarget = BuffTarget;
    if (!Runtime::Exec(self, "base_geyser_bp_C", "ApplyBuffsToCharacter", &p, (unsigned)sizeof(p))) return;
}

void Call_base_geyser_bp_C_BndEvt__BuffEffectArea_K2Node_ComponentBoundEvent_0_ComponentEndOverlapSignature__DelegateSignature(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex) {
    Params::base_geyser_bp_C_BndEvt__BuffEffectArea_K2Node_ComponentBoundEvent_0_ComponentEndOverlapSignature__DelegateSignature p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    if (!Runtime::Exec(self, "base_geyser_bp_C", "BndEvt__BuffEffectArea_K2Node_ComponentBoundEvent_0_ComponentEndOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_base_geyser_bp_C_BndEvt__BuffEffectArea_K2Node_ComponentBoundEvent_2_ComponentBeginOverlapSignature__DelegateSignature(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult) {
    Params::base_geyser_bp_C_BndEvt__BuffEffectArea_K2Node_ComponentBoundEvent_2_ComponentBeginOverlapSignature__DelegateSignature p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    p.bFromSweep = bFromSweep;
    p.SweepResult = SweepResult;
    if (!Runtime::Exec(self, "base_geyser_bp_C", "BndEvt__BuffEffectArea_K2Node_ComponentBoundEvent_2_ComponentBeginOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    SweepResult = p.SweepResult;
}

void Call_base_geyser_bp_C_DamageActor(void* self, struct Actor* Actor) {
    Params::base_geyser_bp_C_DamageActor p{};
    p.Actor_ = Actor;
    if (!Runtime::Exec(self, "base_geyser_bp_C", "DamageActor", &p, (unsigned)sizeof(p))) return;
}

void Call_base_geyser_bp_C_ExecuteUbergraph_base_geyser_bp(void* self, int32 EntryPoint) {
    Params::base_geyser_bp_C_ExecuteUbergraph_base_geyser_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "base_geyser_bp_C", "ExecuteUbergraph_base_geyser_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_base_geyser_bp_C_BuffAreaUpdate(void* self) {
    Runtime::Exec(self, "base_geyser_bp_C", "BuffAreaUpdate", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
