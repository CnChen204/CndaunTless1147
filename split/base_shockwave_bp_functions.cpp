// Dauntless 1.14.7 — package base_shockwave_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "base_shockwave_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_base_shockwave_bp_C_ApplyShockwaveBuffs(void* self, struct Actor* Buff_Target) {
    Params::base_shockwave_bp_C_ApplyShockwaveBuffs p{};
    p.Buff_Target = Buff_Target;
    if (!Runtime::Exec(self, "base_shockwave_bp_C", "ApplyShockwaveBuffs", &p, (unsigned)sizeof(p))) return;
}

void Call_base_shockwave_bp_C_ApplyShockwaveDamage(void* self, struct Actor* Actor_to_Damage) {
    Params::base_shockwave_bp_C_ApplyShockwaveDamage p{};
    p.Actor_to_Damage = Actor_to_Damage;
    if (!Runtime::Exec(self, "base_shockwave_bp_C", "ApplyShockwaveDamage", &p, (unsigned)sizeof(p))) return;
}

void Call_base_shockwave_bp_C_BndEvt__InnerRadiusCollision_K2Node_ComponentBoundEvent_2_ComponentBeginOverlapSignature__DelegateSignature(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult) {
    Params::base_shockwave_bp_C_BndEvt__InnerRadiusCollision_K2Node_ComponentBoundEvent_2_ComponentBeginOverlapSignature__DelegateSignature p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    p.bFromSweep = bFromSweep;
    p.SweepResult = SweepResult;
    if (!Runtime::Exec(self, "base_shockwave_bp_C", "BndEvt__InnerRadiusCollision_K2Node_ComponentBoundEvent_2_ComponentBeginOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    SweepResult = p.SweepResult;
}

void Call_base_shockwave_bp_C_BndEvt__InnerRadiusCollision_K2Node_ComponentBoundEvent_3_ComponentEndOverlapSignature__DelegateSignature(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex) {
    Params::base_shockwave_bp_C_BndEvt__InnerRadiusCollision_K2Node_ComponentBoundEvent_3_ComponentEndOverlapSignature__DelegateSignature p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    if (!Runtime::Exec(self, "base_shockwave_bp_C", "BndEvt__InnerRadiusCollision_K2Node_ComponentBoundEvent_3_ComponentEndOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_base_shockwave_bp_C_BndEvt__OuterRadiusCollision_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult) {
    Params::base_shockwave_bp_C_BndEvt__OuterRadiusCollision_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    p.bFromSweep = bFromSweep;
    p.SweepResult = SweepResult;
    if (!Runtime::Exec(self, "base_shockwave_bp_C", "BndEvt__OuterRadiusCollision_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    SweepResult = p.SweepResult;
}

void Call_base_shockwave_bp_C_BndEvt__OuterRadiusCollision_K2Node_ComponentBoundEvent_1_ComponentEndOverlapSignature__DelegateSignature(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex) {
    Params::base_shockwave_bp_C_BndEvt__OuterRadiusCollision_K2Node_ComponentBoundEvent_1_ComponentEndOverlapSignature__DelegateSignature p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    if (!Runtime::Exec(self, "base_shockwave_bp_C", "BndEvt__OuterRadiusCollision_K2Node_ComponentBoundEvent_1_ComponentEndOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_base_shockwave_bp_C_Can_Damage_Character(void* self, struct ArchonCharacter* Character, bool& Result) {
    Params::base_shockwave_bp_C_Can_Damage_Character p{};
    p.Character = Character;
    p.Result = Result;
    if (!Runtime::Exec(self, "base_shockwave_bp_C", "Can Damage Character", &p, (unsigned)sizeof(p))) return;
    Result = p.Result;
}

void Call_base_shockwave_bp_C_ExecuteUbergraph_base_shockwave_bp(void* self, int32 EntryPoint) {
    Params::base_shockwave_bp_C_ExecuteUbergraph_base_shockwave_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "base_shockwave_bp_C", "ExecuteUbergraph_base_shockwave_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_base_shockwave_bp_C_IsCharacterInInnerArea(void* self, struct ArchonCharacter*& CharacterToFind, bool& Result) {
    Params::base_shockwave_bp_C_IsCharacterInInnerArea p{};
    p.CharacterToFind = CharacterToFind;
    p.Result = Result;
    if (!Runtime::Exec(self, "base_shockwave_bp_C", "IsCharacterInInnerArea", &p, (unsigned)sizeof(p))) return;
    CharacterToFind = p.CharacterToFind;
    Result = p.Result;
}

void Call_base_shockwave_bp_C_IsCharacterInOuterArea(void* self, struct ArchonCharacter*& CharacterToFind, bool& Result) {
    Params::base_shockwave_bp_C_IsCharacterInOuterArea p{};
    p.CharacterToFind = CharacterToFind;
    p.Result = Result;
    if (!Runtime::Exec(self, "base_shockwave_bp_C", "IsCharacterInOuterArea", &p, (unsigned)sizeof(p))) return;
    CharacterToFind = p.CharacterToFind;
    Result = p.Result;
}

void Call_base_shockwave_bp_C_ShouldShockwaveMove(void* self, bool& Result) {
    Params::base_shockwave_bp_C_ShouldShockwaveMove p{};
    p.Result = Result;
    if (!Runtime::Exec(self, "base_shockwave_bp_C", "ShouldShockwaveMove", &p, (unsigned)sizeof(p))) return;
    Result = p.Result;
}

void Call_base_shockwave_bp_C_UpdateShockwave(void* self, float InnerRadiusChange, float ThicknessChange, float MoveDurationChange) {
    Params::base_shockwave_bp_C_UpdateShockwave p{};
    p.InnerRadiusChange = InnerRadiusChange;
    p.ThicknessChange = ThicknessChange;
    p.MoveDurationChange = MoveDurationChange;
    if (!Runtime::Exec(self, "base_shockwave_bp_C", "UpdateShockwave", &p, (unsigned)sizeof(p))) return;
}

void Call_base_shockwave_bp_C_AuthDie(void* self) {
    Runtime::Exec(self, "base_shockwave_bp_C", "AuthDie", nullptr, 0);
}

void Call_base_shockwave_bp_C_OnUpdate(void* self) {
    Runtime::Exec(self, "base_shockwave_bp_C", "OnUpdate", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
