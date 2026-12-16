// Dauntless 1.14.7 — package fulgar_archetype_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "fulgar_archetype_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_fulgar_archetype_bp_C_ApplyEmberDischargeDamage(void* self, FName DamageKey) {
    Params::fulgar_archetype_bp_C_ApplyEmberDischargeDamage p{};
    p.DamageKey = DamageKey;
    if (!Runtime::Exec(self, "fulgar_archetype_bp_C", "ApplyEmberDischargeDamage", &p, (unsigned)sizeof(p))) return;
}

void Call_fulgar_archetype_bp_C_BehemothStateChanged(void* self, TEnumAsByte<Ebehemoth_states_enum> StateThatChanged, TEnumAsByte<Ebehemoth_state_event> WhatHappened) {
    Params::fulgar_archetype_bp_C_BehemothStateChanged p{};
    p.StateThatChanged = StateThatChanged;
    p.WhatHappened = WhatHappened;
    if (!Runtime::Exec(self, "fulgar_archetype_bp_C", "BehemothStateChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_fulgar_archetype_bp_C_CallBehemothSpecificFunction(void* self, FName FunctionName) {
    Params::fulgar_archetype_bp_C_CallBehemothSpecificFunction p{};
    p.FunctionName = FunctionName;
    if (!Runtime::Exec(self, "fulgar_archetype_bp_C", "CallBehemothSpecificFunction", &p, (unsigned)sizeof(p))) return;
}

void Call_fulgar_archetype_bp_C_DischargeLighnting(void* self, FName DamageKey) {
    Params::fulgar_archetype_bp_C_DischargeLighnting p{};
    p.DamageKey = DamageKey;
    if (!Runtime::Exec(self, "fulgar_archetype_bp_C", "DischargeLighnting", &p, (unsigned)sizeof(p))) return;
}

void Call_fulgar_archetype_bp_C_DropLoot(void* self, bool& NewParam) {
    Params::fulgar_archetype_bp_C_DropLoot p{};
    p.NewParam = NewParam;
    if (!Runtime::Exec(self, "fulgar_archetype_bp_C", "DropLoot", &p, (unsigned)sizeof(p))) return;
    NewParam = p.NewParam;
}

void Call_fulgar_archetype_bp_C_ExecuteUbergraph_fulgar_archetype_bp(void* self, int32 EntryPoint) {
    Params::fulgar_archetype_bp_C_ExecuteUbergraph_fulgar_archetype_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "fulgar_archetype_bp_C", "ExecuteUbergraph_fulgar_archetype_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_fulgar_archetype_bp_C_LighntingCarve_Tick(void* self, FName DamageKey) {
    Params::fulgar_archetype_bp_C_LighntingCarve_Tick p{};
    p.DamageKey = DamageKey;
    if (!Runtime::Exec(self, "fulgar_archetype_bp_C", "LighntingCarve_Tick", &p, (unsigned)sizeof(p))) return;
}

void Call_fulgar_archetype_bp_C_Multicast_DischargeLighntingVFX(void* self, FVector Origin, FVector End, bool Hit) {
    Params::fulgar_archetype_bp_C_Multicast_DischargeLighntingVFX p{};
    p.Origin = Origin;
    p.End = End;
    p.Hit = Hit;
    if (!Runtime::Exec(self, "fulgar_archetype_bp_C", "Multicast_DischargeLighntingVFX", &p, (unsigned)sizeof(p))) return;
}

void Call_fulgar_archetype_bp_C_OnStartTraversal(void* self, FVector Delta) {
    Params::fulgar_archetype_bp_C_OnStartTraversal p{};
    p.Delta = Delta;
    if (!Runtime::Exec(self, "fulgar_archetype_bp_C", "OnStartTraversal", &p, (unsigned)sizeof(p))) return;
}

void Call_fulgar_archetype_bp_C_OnTraveralEnded_Copy(void* self, struct AnimMontage* Montage, bool bInterrupted) {
    Params::fulgar_archetype_bp_C_OnTraveralEnded_Copy p{};
    p.Montage = Montage;
    p.bInterrupted = bInterrupted;
    if (!Runtime::Exec(self, "fulgar_archetype_bp_C", "OnTraveralEnded_Copy", &p, (unsigned)sizeof(p))) return;
}

void Call_fulgar_archetype_bp_C_ReceivePossessed(void* self, struct Controller* NewController) {
    Params::fulgar_archetype_bp_C_ReceivePossessed p{};
    p.NewController = NewController;
    if (!Runtime::Exec(self, "fulgar_archetype_bp_C", "ReceivePossessed", &p, (unsigned)sizeof(p))) return;
}

void Call_fulgar_archetype_bp_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::fulgar_archetype_bp_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "fulgar_archetype_bp_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_fulgar_archetype_bp_C_RequestLightningBreathDischarge(void* self, FVector& InStartPosition, FVector& InEndPosition, float Duration, FName& BeamDamageKey) {
    Params::fulgar_archetype_bp_C_RequestLightningBreathDischarge p{};
    p.InStartPosition = InStartPosition;
    p.InEndPosition = InEndPosition;
    p.Duration = Duration;
    p.BeamDamageKey = BeamDamageKey;
    if (!Runtime::Exec(self, "fulgar_archetype_bp_C", "RequestLightningBreathDischarge", &p, (unsigned)sizeof(p))) return;
    InStartPosition = p.InStartPosition;
    InEndPosition = p.InEndPosition;
    BeamDamageKey = p.BeamDamageKey;
}

void Call_fulgar_archetype_bp_C_Restart_Rage_Cooldown_Timer(void* self, float Time) {
    Params::fulgar_archetype_bp_C_Restart_Rage_Cooldown_Timer p{};
    p.Time = Time;
    if (!Runtime::Exec(self, "fulgar_archetype_bp_C", "Restart Rage Cooldown Timer", &p, (unsigned)sizeof(p))) return;
}

void Call_fulgar_archetype_bp_C_DimEmissive(void* self) {
    Runtime::Exec(self, "fulgar_archetype_bp_C", "DimEmissive", nullptr, 0);
}

void Call_fulgar_archetype_bp_C_EndFleeTrailVFX(void* self) {
    Runtime::Exec(self, "fulgar_archetype_bp_C", "EndFleeTrailVFX", nullptr, 0);
}

void Call_fulgar_archetype_bp_C_Multicast_LightningBreathImpactAudio(void* self) {
    Runtime::Exec(self, "fulgar_archetype_bp_C", "Multicast_LightningBreathImpactAudio", nullptr, 0);
}

void Call_fulgar_archetype_bp_C_StartFleeTrailVFX(void* self) {
    Runtime::Exec(self, "fulgar_archetype_bp_C", "StartFleeTrailVFX", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
