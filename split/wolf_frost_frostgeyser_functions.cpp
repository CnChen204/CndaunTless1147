// Dauntless 1.14.7 — package wolf_frost_frostgeyser 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "wolf_frost_frostgeyser_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_wolf_frost_frostgeyser_C_ApplyBuffsToCharacter(void* self, struct Actor* BuffTarget) {
    Params::wolf_frost_frostgeyser_C_ApplyBuffsToCharacter p{};
    p.BuffTarget = BuffTarget;
    if (!Runtime::Exec(self, "wolf_frost_frostgeyser_C", "ApplyBuffsToCharacter", &p, (unsigned)sizeof(p))) return;
}

void Call_wolf_frost_frostgeyser_C_BndEvt__BuffEffectArea_K2Node_ComponentBoundEvent_0_ComponentEndOverlapSignature__DelegateSignature(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex) {
    Params::wolf_frost_frostgeyser_C_BndEvt__BuffEffectArea_K2Node_ComponentBoundEvent_0_ComponentEndOverlapSignature__DelegateSignature p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    if (!Runtime::Exec(self, "wolf_frost_frostgeyser_C", "BndEvt__BuffEffectArea_K2Node_ComponentBoundEvent_0_ComponentEndOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_wolf_frost_frostgeyser_C_BndEvt__BuffEffectArea_K2Node_ComponentBoundEvent_2_ComponentBeginOverlapSignature__DelegateSignature(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult) {
    Params::wolf_frost_frostgeyser_C_BndEvt__BuffEffectArea_K2Node_ComponentBoundEvent_2_ComponentBeginOverlapSignature__DelegateSignature p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    p.bFromSweep = bFromSweep;
    p.SweepResult = SweepResult;
    if (!Runtime::Exec(self, "wolf_frost_frostgeyser_C", "BndEvt__BuffEffectArea_K2Node_ComponentBoundEvent_2_ComponentBeginOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    SweepResult = p.SweepResult;
}

void Call_wolf_frost_frostgeyser_C_DamageActor(void* self, struct Actor* Actor) {
    Params::wolf_frost_frostgeyser_C_DamageActor p{};
    p.Actor_ = Actor;
    if (!Runtime::Exec(self, "wolf_frost_frostgeyser_C", "DamageActor", &p, (unsigned)sizeof(p))) return;
}

void Call_wolf_frost_frostgeyser_C_ExecuteUbergraph_wolf_frost_frostgeyser(void* self, int32 EntryPoint) {
    Params::wolf_frost_frostgeyser_C_ExecuteUbergraph_wolf_frost_frostgeyser p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "wolf_frost_frostgeyser_C", "ExecuteUbergraph_wolf_frost_frostgeyser", &p, (unsigned)sizeof(p))) return;
}

void Call_wolf_frost_frostgeyser_C_BuffAreaUpdate(void* self) {
    Runtime::Exec(self, "wolf_frost_frostgeyser_C", "BuffAreaUpdate", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
