// Dauntless 1.14.7 — package mint_archetype_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "mint_archetype_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_mint_archetype_bp_C_AuthOnStateChanged_Event_0(void* self, TEnumAsByte<Ebehemoth_states_enum> State, TEnumAsByte<Ebehemoth_state_event> What_Happened) {
    Params::mint_archetype_bp_C_AuthOnStateChanged_Event_0 p{};
    p.State = State;
    p.What_Happened = What_Happened;
    if (!Runtime::Exec(self, "mint_archetype_bp_C", "AuthOnStateChanged_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_mint_archetype_bp_C_CallBehemothSpecificFunction(void* self, FName FunctionName) {
    Params::mint_archetype_bp_C_CallBehemothSpecificFunction p{};
    p.FunctionName = FunctionName;
    if (!Runtime::Exec(self, "mint_archetype_bp_C", "CallBehemothSpecificFunction", &p, (unsigned)sizeof(p))) return;
}

void Call_mint_archetype_bp_C_ClientStartAetherVFX(void* self, bool FromAnimation) {
    Params::mint_archetype_bp_C_ClientStartAetherVFX p{};
    p.FromAnimation_ = FromAnimation;
    if (!Runtime::Exec(self, "mint_archetype_bp_C", "ClientStartAetherVFX", &p, (unsigned)sizeof(p))) return;
}

void Call_mint_archetype_bp_C_ClientStopAetherVFX(void* self, bool FromAnimation, float DeactivationDelay) {
    Params::mint_archetype_bp_C_ClientStopAetherVFX p{};
    p.FromAnimation_ = FromAnimation;
    p.DeactivationDelay = DeactivationDelay;
    if (!Runtime::Exec(self, "mint_archetype_bp_C", "ClientStopAetherVFX", &p, (unsigned)sizeof(p))) return;
}

void Call_mint_archetype_bp_C_ExecuteUbergraph_mint_archetype_bp(void* self, int32 EntryPoint) {
    Params::mint_archetype_bp_C_ExecuteUbergraph_mint_archetype_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "mint_archetype_bp_C", "ExecuteUbergraph_mint_archetype_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_mint_archetype_bp_C_NewFunction_0(void* self, TEnumAsByte<Ebehemoth_states_enum> Selection) {
    Params::mint_archetype_bp_C_NewFunction_0 p{};
    p.Selection = Selection;
    if (!Runtime::Exec(self, "mint_archetype_bp_C", "NewFunction_0", &p, (unsigned)sizeof(p))) return;
}

void Call_mint_archetype_bp_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::mint_archetype_bp_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "mint_archetype_bp_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_mint_archetype_bp_C_AuthStartAetherRoar(void* self) {
    Runtime::Exec(self, "mint_archetype_bp_C", "AuthStartAetherRoar", nullptr, 0);
}

void Call_mint_archetype_bp_C_MultiStopAetherRoar(void* self) {
    Runtime::Exec(self, "mint_archetype_bp_C", "MultiStopAetherRoar", nullptr, 0);
}

void Call_mint_archetype_bp_C_OnRep_leftWolverineClawEnabled(void* self) {
    Runtime::Exec(self, "mint_archetype_bp_C", "OnRep_leftWolverineClawEnabled", nullptr, 0);
}

void Call_mint_archetype_bp_C_OnRep_mintHornEnabled(void* self) {
    Runtime::Exec(self, "mint_archetype_bp_C", "OnRep_mintHornEnabled", nullptr, 0);
}

void Call_mint_archetype_bp_C_OnRep_mintIceLeft01Enabled(void* self) {
    Runtime::Exec(self, "mint_archetype_bp_C", "OnRep_mintIceLeft01Enabled", nullptr, 0);
}

void Call_mint_archetype_bp_C_OnRep_mintLeftDewClawEnabled(void* self) {
    Runtime::Exec(self, "mint_archetype_bp_C", "OnRep_mintLeftDewClawEnabled", nullptr, 0);
}

void Call_mint_archetype_bp_C_OnRep_mintRightDewClawEnabled(void* self) {
    Runtime::Exec(self, "mint_archetype_bp_C", "OnRep_mintRightDewClawEnabled", nullptr, 0);
}

void Call_mint_archetype_bp_C_OnRep_mintRightWolverineClawEnabled(void* self) {
    Runtime::Exec(self, "mint_archetype_bp_C", "OnRep_mintRightWolverineClawEnabled", nullptr, 0);
}

void Call_mint_archetype_bp_C_SpawnIcicles(void* self) {
    Runtime::Exec(self, "mint_archetype_bp_C", "SpawnIcicles", nullptr, 0);
}

void Call_mint_archetype_bp_C_StartGrowingHorns(void* self) {
    Runtime::Exec(self, "mint_archetype_bp_C", "StartGrowingHorns", nullptr, 0);
}

void Call_mint_archetype_bp_C_StartShrinkingHorns(void* self) {
    Runtime::Exec(self, "mint_archetype_bp_C", "StartShrinkingHorns", nullptr, 0);
}

void Call_mint_archetype_bp_C_leftDewClawDisabled(void* self) {
    Runtime::Exec(self, "mint_archetype_bp_C", "leftDewClawDisabled", nullptr, 0);
}

void Call_mint_archetype_bp_C_leftDewClawEnabled(void* self) {
    Runtime::Exec(self, "mint_archetype_bp_C", "leftDewClawEnabled", nullptr, 0);
}

void Call_mint_archetype_bp_C_leftIce01Disabled(void* self) {
    Runtime::Exec(self, "mint_archetype_bp_C", "leftIce01Disabled", nullptr, 0);
}

void Call_mint_archetype_bp_C_leftIce01Enabled(void* self) {
    Runtime::Exec(self, "mint_archetype_bp_C", "leftIce01Enabled", nullptr, 0);
}

void Call_mint_archetype_bp_C_leftWolverineClawDisabled(void* self) {
    Runtime::Exec(self, "mint_archetype_bp_C", "leftWolverineClawDisabled", nullptr, 0);
}

void Call_mint_archetype_bp_C_leftWolverineClawEnabled(void* self) {
    Runtime::Exec(self, "mint_archetype_bp_C", "leftWolverineClawEnabled", nullptr, 0);
}

void Call_mint_archetype_bp_C_rightDewClawDisabled(void* self) {
    Runtime::Exec(self, "mint_archetype_bp_C", "rightDewClawDisabled", nullptr, 0);
}

void Call_mint_archetype_bp_C_rightDewClawEnabled(void* self) {
    Runtime::Exec(self, "mint_archetype_bp_C", "rightDewClawEnabled", nullptr, 0);
}

void Call_mint_archetype_bp_C_rightWolverineClawDisabled(void* self) {
    Runtime::Exec(self, "mint_archetype_bp_C", "rightWolverineClawDisabled", nullptr, 0);
}

void Call_mint_archetype_bp_C_rightWolverineClawEnabled(void* self) {
    Runtime::Exec(self, "mint_archetype_bp_C", "rightWolverineClawEnabled", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
