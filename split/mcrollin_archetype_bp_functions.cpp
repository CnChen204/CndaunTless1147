// Dauntless 1.14.7 — package mcrollin_archetype_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "mcrollin_archetype_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_mcrollin_archetype_bp_C_AuthOnScaleBroken(void* self, int32 ScaleIndex, struct Controller* Instigator) {
    Params::mcrollin_archetype_bp_C_AuthOnScaleBroken p{};
    p.ScaleIndex = ScaleIndex;
    p.Instigator = Instigator;
    if (!Runtime::Exec(self, "mcrollin_archetype_bp_C", "AuthOnScaleBroken", &p, (unsigned)sizeof(p))) return;
}

void Call_mcrollin_archetype_bp_C_BehemothStateChanged(void* self, TEnumAsByte<Ebehemoth_states_enum> StateThatChanged, TEnumAsByte<Ebehemoth_state_event> WhatHappened) {
    Params::mcrollin_archetype_bp_C_BehemothStateChanged p{};
    p.StateThatChanged = StateThatChanged;
    p.WhatHappened = WhatHappened;
    if (!Runtime::Exec(self, "mcrollin_archetype_bp_C", "BehemothStateChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_mcrollin_archetype_bp_C_BreakAetherScale(void* self, FName Scale_Bone, struct Controller* Instigator) {
    Params::mcrollin_archetype_bp_C_BreakAetherScale p{};
    p.Scale_Bone = Scale_Bone;
    p.Instigator = Instigator;
    if (!Runtime::Exec(self, "mcrollin_archetype_bp_C", "BreakAetherScale", &p, (unsigned)sizeof(p))) return;
}

void Call_mcrollin_archetype_bp_C_BreakScaleByIndex(void* self, int32 ScaleIndex, struct Controller* Instigator, bool CheckReadyToEnterAether) {
    Params::mcrollin_archetype_bp_C_BreakScaleByIndex p{};
    p.ScaleIndex = ScaleIndex;
    p.Instigator = Instigator;
    p.CheckReadyToEnterAether = CheckReadyToEnterAether;
    if (!Runtime::Exec(self, "mcrollin_archetype_bp_C", "BreakScaleByIndex", &p, (unsigned)sizeof(p))) return;
}

void Call_mcrollin_archetype_bp_C_BustScale(void* self, FHitResult HitResult, struct Actor* Instigator, float CoreDamageDealt, float partDamageDealt) {
    Params::mcrollin_archetype_bp_C_BustScale p{};
    p.HitResult = HitResult;
    p.Instigator = Instigator;
    p.CoreDamageDealt = CoreDamageDealt;
    p.partDamageDealt = partDamageDealt;
    if (!Runtime::Exec(self, "mcrollin_archetype_bp_C", "BustScale", &p, (unsigned)sizeof(p))) return;
}

void Call_mcrollin_archetype_bp_C_CallBehemothSpecificFunction(void* self, FName FunctionName) {
    Params::mcrollin_archetype_bp_C_CallBehemothSpecificFunction p{};
    p.FunctionName = FunctionName;
    if (!Runtime::Exec(self, "mcrollin_archetype_bp_C", "CallBehemothSpecificFunction", &p, (unsigned)sizeof(p))) return;
}

void Call_mcrollin_archetype_bp_C_CanBuildScales(void* self, bool& CanBuildScales) {
    Params::mcrollin_archetype_bp_C_CanBuildScales p{};
    p.CanBuildScales = CanBuildScales;
    if (!Runtime::Exec(self, "mcrollin_archetype_bp_C", "CanBuildScales", &p, (unsigned)sizeof(p))) return;
    CanBuildScales = p.CanBuildScales;
}

void Call_mcrollin_archetype_bp_C_ChooseScaleFromList(void* self, TArray<int32>& ScaleIndexes, int32& ChosenIndex) {
    Params::mcrollin_archetype_bp_C_ChooseScaleFromList p{};
    p.ScaleIndexes = ScaleIndexes;
    p.ChosenIndex = ChosenIndex;
    if (!Runtime::Exec(self, "mcrollin_archetype_bp_C", "ChooseScaleFromList", &p, (unsigned)sizeof(p))) return;
    ScaleIndexes = p.ScaleIndexes;
    ChosenIndex = p.ChosenIndex;
}

void Call_mcrollin_archetype_bp_C_Client_Start_Rage_VFX(void* self, bool From_Animation) {
    Params::mcrollin_archetype_bp_C_Client_Start_Rage_VFX p{};
    p.From_Animation = From_Animation;
    if (!Runtime::Exec(self, "mcrollin_archetype_bp_C", "Client Start Rage VFX", &p, (unsigned)sizeof(p))) return;
}

void Call_mcrollin_archetype_bp_C_Client_Stop_Rage_VFX(void* self, bool From_Animation, float Deactivation_Delay) {
    Params::mcrollin_archetype_bp_C_Client_Stop_Rage_VFX p{};
    p.From_Animation_ = From_Animation;
    p.Deactivation_Delay = Deactivation_Delay;
    if (!Runtime::Exec(self, "mcrollin_archetype_bp_C", "Client Stop Rage VFX", &p, (unsigned)sizeof(p))) return;
}

void Call_mcrollin_archetype_bp_C_ClientStartAetherVFX(void* self, bool FromAnimation) {
    Params::mcrollin_archetype_bp_C_ClientStartAetherVFX p{};
    p.FromAnimation_ = FromAnimation;
    if (!Runtime::Exec(self, "mcrollin_archetype_bp_C", "ClientStartAetherVFX", &p, (unsigned)sizeof(p))) return;
}

void Call_mcrollin_archetype_bp_C_ClientStopAetherVFX(void* self, bool FromAnimation, float DeactivationDelay) {
    Params::mcrollin_archetype_bp_C_ClientStopAetherVFX p{};
    p.FromAnimation_ = FromAnimation;
    p.DeactivationDelay = DeactivationDelay;
    if (!Runtime::Exec(self, "mcrollin_archetype_bp_C", "ClientStopAetherVFX", &p, (unsigned)sizeof(p))) return;
}

void Call_mcrollin_archetype_bp_C_Client_ActivateScale(void* self, FName MaterialParameter, bool Instant, FName SpawnSocket) {
    Params::mcrollin_archetype_bp_C_Client_ActivateScale p{};
    p.MaterialParameter = MaterialParameter;
    p.Instant = Instant;
    p.SpawnSocket = SpawnSocket;
    if (!Runtime::Exec(self, "mcrollin_archetype_bp_C", "Client_ActivateScale", &p, (unsigned)sizeof(p))) return;
}

void Call_mcrollin_archetype_bp_C_Client_DeactivateScale(void* self, FName MaterialParameter, FName BreakSocket) {
    Params::mcrollin_archetype_bp_C_Client_DeactivateScale p{};
    p.MaterialParameter = MaterialParameter;
    p.BreakSocket = BreakSocket;
    if (!Runtime::Exec(self, "mcrollin_archetype_bp_C", "Client_DeactivateScale", &p, (unsigned)sizeof(p))) return;
}

void Call_mcrollin_archetype_bp_C_ExecuteUbergraph_mcrollin_archetype_bp(void* self, int32 EntryPoint) {
    Params::mcrollin_archetype_bp_C_ExecuteUbergraph_mcrollin_archetype_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "mcrollin_archetype_bp_C", "ExecuteUbergraph_mcrollin_archetype_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_mcrollin_archetype_bp_C_GetIndexOfActiveScale(void* self, int32& ChosenIndex) {
    Params::mcrollin_archetype_bp_C_GetIndexOfActiveScale p{};
    p.ChosenIndex = ChosenIndex;
    if (!Runtime::Exec(self, "mcrollin_archetype_bp_C", "GetIndexOfActiveScale", &p, (unsigned)sizeof(p))) return;
    ChosenIndex = p.ChosenIndex;
}

void Call_mcrollin_archetype_bp_C_GetIndexOfInactiveScale(void* self, int32& IndexOfInactiveScale) {
    Params::mcrollin_archetype_bp_C_GetIndexOfInactiveScale p{};
    p.IndexOfInactiveScale = IndexOfInactiveScale;
    if (!Runtime::Exec(self, "mcrollin_archetype_bp_C", "GetIndexOfInactiveScale", &p, (unsigned)sizeof(p))) return;
    IndexOfInactiveScale = p.IndexOfInactiveScale;
}

void Call_mcrollin_archetype_bp_C_GetIndexesOfScales(void* self, bool ActiveScalesOrInactiveScales, TArray<int32>& ScaleIndexes) {
    Params::mcrollin_archetype_bp_C_GetIndexesOfScales p{};
    p.ActiveScalesOrInactiveScales = ActiveScalesOrInactiveScales;
    p.ScaleIndexes = ScaleIndexes;
    if (!Runtime::Exec(self, "mcrollin_archetype_bp_C", "GetIndexesOfScales", &p, (unsigned)sizeof(p))) return;
    ScaleIndexes = p.ScaleIndexes;
}

void Call_mcrollin_archetype_bp_C_GetSocketNameForScale(void* self, int32 ScaleIndex, FName& SocketName) {
    Params::mcrollin_archetype_bp_C_GetSocketNameForScale p{};
    p.ScaleIndex = ScaleIndex;
    p.SocketName = SocketName;
    if (!Runtime::Exec(self, "mcrollin_archetype_bp_C", "GetSocketNameForScale", &p, (unsigned)sizeof(p))) return;
    SocketName = p.SocketName;
}

void Call_mcrollin_archetype_bp_C_ReceivePossessed(void* self, struct Controller* NewController) {
    Params::mcrollin_archetype_bp_C_ReceivePossessed p{};
    p.NewController = NewController;
    if (!Runtime::Exec(self, "mcrollin_archetype_bp_C", "ReceivePossessed", &p, (unsigned)sizeof(p))) return;
}

void Call_mcrollin_archetype_bp_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::mcrollin_archetype_bp_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "mcrollin_archetype_bp_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_mcrollin_archetype_bp_C_SpendAetherScaleCharges(void* self, int32 ChargesToSpend) {
    Params::mcrollin_archetype_bp_C_SpendAetherScaleCharges p{};
    p.ChargesToSpend = ChargesToSpend;
    if (!Runtime::Exec(self, "mcrollin_archetype_bp_C", "SpendAetherScaleCharges", &p, (unsigned)sizeof(p))) return;
}

void Call_mcrollin_archetype_bp_C_StartSeverVFX(void* self, struct MonsterPartComponent* PartSevered) {
    Params::mcrollin_archetype_bp_C_StartSeverVFX p{};
    p.PartSevered = PartSevered;
    if (!Runtime::Exec(self, "mcrollin_archetype_bp_C", "StartSeverVFX", &p, (unsigned)sizeof(p))) return;
}

void Call_mcrollin_archetype_bp_C_onStagger(void* self, bool PartJustBroken, bool PartJustSevered, struct Actor* StaggerInstigator) {
    Params::mcrollin_archetype_bp_C_onStagger p{};
    p.PartJustBroken = PartJustBroken;
    p.PartJustSevered = PartJustSevered;
    p.StaggerInstigator = StaggerInstigator;
    if (!Runtime::Exec(self, "mcrollin_archetype_bp_C", "onStagger", &p, (unsigned)sizeof(p))) return;
}

void Call_mcrollin_archetype_bp_C_ForceScalesActive(void* self) {
    Runtime::Exec(self, "mcrollin_archetype_bp_C", "ForceScalesActive", nullptr, 0);
}

void Call_mcrollin_archetype_bp_C_OnReadyToExitAetherCharge(void* self) {
    Runtime::Exec(self, "mcrollin_archetype_bp_C", "OnReadyToExitAetherCharge", nullptr, 0);
}

void Call_mcrollin_archetype_bp_C_OnRep_InCombat(void* self) {
    Runtime::Exec(self, "mcrollin_archetype_bp_C", "OnRep_InCombat", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
