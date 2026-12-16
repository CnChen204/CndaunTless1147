// Dauntless 1.14.7 — package sq_ice_rock_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "sq_ice_rock_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_sq_ice_rock_bp_C_AuthOnActorRegistered(void* self, struct Actor* Actor) {
    Params::sq_ice_rock_bp_C_AuthOnActorRegistered p{};
    p.Actor_ = Actor;
    if (!Runtime::Exec(self, "sq_ice_rock_bp_C", "AuthOnActorRegistered", &p, (unsigned)sizeof(p))) return;
}

void Call_sq_ice_rock_bp_C_AuthOnStateChanged_Event_0(void* self, TEnumAsByte<Ebehemoth_states_enum> State, TEnumAsByte<Ebehemoth_state_event> What_Happened) {
    Params::sq_ice_rock_bp_C_AuthOnStateChanged_Event_0 p{};
    p.State = State;
    p.What_Happened = What_Happened;
    if (!Runtime::Exec(self, "sq_ice_rock_bp_C", "AuthOnStateChanged_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_sq_ice_rock_bp_C_CallBehemothSpecificFunction(void* self, FName FunctionName) {
    Params::sq_ice_rock_bp_C_CallBehemothSpecificFunction p{};
    p.FunctionName = FunctionName;
    if (!Runtime::Exec(self, "sq_ice_rock_bp_C", "CallBehemothSpecificFunction", &p, (unsigned)sizeof(p))) return;
}

void Call_sq_ice_rock_bp_C_CallBehemothSpecificFunctionInterface(void* self, FName FunctionName) {
    Params::sq_ice_rock_bp_C_CallBehemothSpecificFunctionInterface p{};
    p.FunctionName = FunctionName;
    if (!Runtime::Exec(self, "sq_ice_rock_bp_C", "CallBehemothSpecificFunctionInterface", &p, (unsigned)sizeof(p))) return;
}

void Call_sq_ice_rock_bp_C_Client_Start_Rage_VFX(void* self, bool From_Animation) {
    Params::sq_ice_rock_bp_C_Client_Start_Rage_VFX p{};
    p.From_Animation = From_Animation;
    if (!Runtime::Exec(self, "sq_ice_rock_bp_C", "Client Start Rage VFX", &p, (unsigned)sizeof(p))) return;
}

void Call_sq_ice_rock_bp_C_ExecuteUbergraph_sq_ice_rock_bp(void* self, int32 EntryPoint) {
    Params::sq_ice_rock_bp_C_ExecuteUbergraph_sq_ice_rock_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "sq_ice_rock_bp_C", "ExecuteUbergraph_sq_ice_rock_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_sq_ice_rock_bp_C_HealArmorByPercent(void* self, float PercentToHeal, float PercentOfHealthToCeil) {
    Params::sq_ice_rock_bp_C_HealArmorByPercent p{};
    p.PercentToHeal = PercentToHeal;
    p.PercentOfHealthToCeil = PercentOfHealthToCeil;
    if (!Runtime::Exec(self, "sq_ice_rock_bp_C", "HealArmorByPercent", &p, (unsigned)sizeof(p))) return;
}

void Call_sq_ice_rock_bp_C_OnArmorPartDisabled(void* self, struct MonsterPartComponent* part) {
    Params::sq_ice_rock_bp_C_OnArmorPartDisabled p{};
    p.part = part;
    if (!Runtime::Exec(self, "sq_ice_rock_bp_C", "OnArmorPartDisabled", &p, (unsigned)sizeof(p))) return;
}

void Call_sq_ice_rock_bp_C_OnArmorPartEnabled(void* self, struct MonsterPartComponent* part) {
    Params::sq_ice_rock_bp_C_OnArmorPartEnabled p{};
    p.part = part;
    if (!Runtime::Exec(self, "sq_ice_rock_bp_C", "OnArmorPartEnabled", &p, (unsigned)sizeof(p))) return;
}

void Call_sq_ice_rock_bp_C_OnSpireDestroyed(void* self, struct Actor* LastDamageGiver) {
    Params::sq_ice_rock_bp_C_OnSpireDestroyed p{};
    p.LastDamageGiver = LastDamageGiver;
    if (!Runtime::Exec(self, "sq_ice_rock_bp_C", "OnSpireDestroyed", &p, (unsigned)sizeof(p))) return;
}

void Call_sq_ice_rock_bp_C_SetArmorPartVisibility(void* self, FName& ArmorPartMaterialParameter, bool Is_Visible) {
    Params::sq_ice_rock_bp_C_SetArmorPartVisibility p{};
    p.ArmorPartMaterialParameter = ArmorPartMaterialParameter;
    p.Is_Visible = Is_Visible;
    if (!Runtime::Exec(self, "sq_ice_rock_bp_C", "SetArmorPartVisibility", &p, (unsigned)sizeof(p))) return;
    ArmorPartMaterialParameter = p.ArmorPartMaterialParameter;
}

void Call_sq_ice_rock_bp_C_SetupArmorPart(void* self, struct monsterpart_bpc_C* Armor_Part, FName Material_Hide_Parameter) {
    Params::sq_ice_rock_bp_C_SetupArmorPart p{};
    p.Armor_Part = Armor_Part;
    p.Material_Hide_Parameter = Material_Hide_Parameter;
    if (!Runtime::Exec(self, "sq_ice_rock_bp_C", "SetupArmorPart", &p, (unsigned)sizeof(p))) return;
}

void Call_sq_ice_rock_bp_C_AuthStartRollingFortress(void* self) {
    Runtime::Exec(self, "sq_ice_rock_bp_C", "AuthStartRollingFortress", nullptr, 0);
}

void Call_sq_ice_rock_bp_C_MultiStopRollingFortress(void* self) {
    Runtime::Exec(self, "sq_ice_rock_bp_C", "MultiStopRollingFortress", nullptr, 0);
}

void Call_sq_ice_rock_bp_C_OnArmorPartChanged__DelegateSignature(void* self) {
    Runtime::Exec(self, "sq_ice_rock_bp_C", "OnArmorPartChanged__DelegateSignature", nullptr, 0);
}

void Call_sq_ice_rock_bp_C_RageVentOff(void* self) {
    Runtime::Exec(self, "sq_ice_rock_bp_C", "RageVentOff", nullptr, 0);
}

void Call_sq_ice_rock_bp_C_RageVentOn(void* self) {
    Runtime::Exec(self, "sq_ice_rock_bp_C", "RageVentOn", nullptr, 0);
}

void Call_sq_ice_rock_bp_C_RegenArmorFromFlying(void* self) {
    Runtime::Exec(self, "sq_ice_rock_bp_C", "RegenArmorFromFlying", nullptr, 0);
}

void Call_sq_ice_rock_bp_C_VentParticles_FlyingEnd(void* self) {
    Runtime::Exec(self, "sq_ice_rock_bp_C", "VentParticles_FlyingEnd", nullptr, 0);
}

void Call_sq_ice_rock_bp_C_VentParticles_FlyingStart(void* self) {
    Runtime::Exec(self, "sq_ice_rock_bp_C", "VentParticles_FlyingStart", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
