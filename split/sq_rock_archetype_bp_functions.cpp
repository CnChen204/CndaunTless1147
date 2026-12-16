// Dauntless 1.14.7 — package sq_rock_archetype_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "sq_rock_archetype_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_sq_rock_archetype_bp_C_AuthOnStateChanged_Event_0(void* self, TEnumAsByte<Ebehemoth_states_enum> State, TEnumAsByte<Ebehemoth_state_event> What_Happened) {
    Params::sq_rock_archetype_bp_C_AuthOnStateChanged_Event_0 p{};
    p.State = State;
    p.What_Happened = What_Happened;
    if (!Runtime::Exec(self, "sq_rock_archetype_bp_C", "AuthOnStateChanged_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_sq_rock_archetype_bp_C_CallBehemothSpecificFunction(void* self, FName FunctionName) {
    Params::sq_rock_archetype_bp_C_CallBehemothSpecificFunction p{};
    p.FunctionName = FunctionName;
    if (!Runtime::Exec(self, "sq_rock_archetype_bp_C", "CallBehemothSpecificFunction", &p, (unsigned)sizeof(p))) return;
}

void Call_sq_rock_archetype_bp_C_Client_Start_Rage_VFX(void* self, bool From_Animation) {
    Params::sq_rock_archetype_bp_C_Client_Start_Rage_VFX p{};
    p.From_Animation = From_Animation;
    if (!Runtime::Exec(self, "sq_rock_archetype_bp_C", "Client Start Rage VFX", &p, (unsigned)sizeof(p))) return;
}

void Call_sq_rock_archetype_bp_C_Client_Stop_Rage_VFX(void* self, bool From_Animation, float Deactivation_Delay) {
    Params::sq_rock_archetype_bp_C_Client_Stop_Rage_VFX p{};
    p.From_Animation_ = From_Animation;
    p.Deactivation_Delay = Deactivation_Delay;
    if (!Runtime::Exec(self, "sq_rock_archetype_bp_C", "Client Stop Rage VFX", &p, (unsigned)sizeof(p))) return;
}

void Call_sq_rock_archetype_bp_C_DoBehemothGenericCheck(void* self, FName CheckFunctionName, bool& Result) {
    Params::sq_rock_archetype_bp_C_DoBehemothGenericCheck p{};
    p.CheckFunctionName = CheckFunctionName;
    p.Result = Result;
    if (!Runtime::Exec(self, "sq_rock_archetype_bp_C", "DoBehemothGenericCheck", &p, (unsigned)sizeof(p))) return;
    Result = p.Result;
}

void Call_sq_rock_archetype_bp_C_ExecuteUbergraph_sq_rock_archetype_bp(void* self, int32 EntryPoint) {
    Params::sq_rock_archetype_bp_C_ExecuteUbergraph_sq_rock_archetype_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "sq_rock_archetype_bp_C", "ExecuteUbergraph_sq_rock_archetype_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_sq_rock_archetype_bp_C_MultitoggleRockState(void* self, bool StateName) {
    Params::sq_rock_archetype_bp_C_MultitoggleRockState p{};
    p.StateName = StateName;
    if (!Runtime::Exec(self, "sq_rock_archetype_bp_C", "MultitoggleRockState", &p, (unsigned)sizeof(p))) return;
}

void Call_sq_rock_archetype_bp_C_StartStopRockLockdown(void* self, bool Start, bool Head, bool lf, bool rf, bool LB, bool RB, bool Tail) {
    Params::sq_rock_archetype_bp_C_StartStopRockLockdown p{};
    p.Start_ = Start;
    p.Head = Head;
    p.lf = lf;
    p.rf = rf;
    p.LB = LB;
    p.RB = RB;
    p.Tail = Tail;
    if (!Runtime::Exec(self, "sq_rock_archetype_bp_C", "StartStopRockLockdown", &p, (unsigned)sizeof(p))) return;
}

void Call_sq_rock_archetype_bp_C_AuthStartWhirlingFortress(void* self) {
    Runtime::Exec(self, "sq_rock_archetype_bp_C", "AuthStartWhirlingFortress", nullptr, 0);
}

void Call_sq_rock_archetype_bp_C_CleanupVFXonDeath(void* self) {
    Runtime::Exec(self, "sq_rock_archetype_bp_C", "CleanupVFXonDeath", nullptr, 0);
}

void Call_sq_rock_archetype_bp_C_MultiStopWhirlingFortress(void* self) {
    Runtime::Exec(self, "sq_rock_archetype_bp_C", "MultiStopWhirlingFortress", nullptr, 0);
}

void Call_sq_rock_archetype_bp_C_PollPercentHealth(void* self) {
    Runtime::Exec(self, "sq_rock_archetype_bp_C", "PollPercentHealth", nullptr, 0);
}

void Call_sq_rock_archetype_bp_C_RageVentOff(void* self) {
    Runtime::Exec(self, "sq_rock_archetype_bp_C", "RageVentOff", nullptr, 0);
}

void Call_sq_rock_archetype_bp_C_RageVentOn(void* self) {
    Runtime::Exec(self, "sq_rock_archetype_bp_C", "RageVentOn", nullptr, 0);
}

void Call_sq_rock_archetype_bp_C_RegenArmorFromFleeing(void* self) {
    Runtime::Exec(self, "sq_rock_archetype_bp_C", "RegenArmorFromFleeing", nullptr, 0);
}

void Call_sq_rock_archetype_bp_C_RegenArmorFromFlying(void* self) {
    Runtime::Exec(self, "sq_rock_archetype_bp_C", "RegenArmorFromFlying", nullptr, 0);
}

void Call_sq_rock_archetype_bp_C_VentParticles_FlyingEnd(void* self) {
    Runtime::Exec(self, "sq_rock_archetype_bp_C", "VentParticles_FlyingEnd", nullptr, 0);
}

void Call_sq_rock_archetype_bp_C_VentParticles_FlyingStart(void* self) {
    Runtime::Exec(self, "sq_rock_archetype_bp_C", "VentParticles_FlyingStart", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
