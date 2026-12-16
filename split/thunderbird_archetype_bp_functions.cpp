// Dauntless 1.14.7 — package thunderbird_archetype_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "thunderbird_archetype_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_thunderbird_archetype_bp_C_AetherSpikes(void* self, TEnumAsByte<Ebehemoth_states_enum> State, TEnumAsByte<Ebehemoth_state_event> ChangeThatHappened) {
    Params::thunderbird_archetype_bp_C_AetherSpikes p{};
    p.State = State;
    p.ChangeThatHappened = ChangeThatHappened;
    if (!Runtime::Exec(self, "thunderbird_archetype_bp_C", "AetherSpikes", &p, (unsigned)sizeof(p))) return;
}

void Call_thunderbird_archetype_bp_C_BehemothStateChanged(void* self, TEnumAsByte<Ebehemoth_states_enum> StateThatChanged, TEnumAsByte<Ebehemoth_state_event> WhatHappened) {
    Params::thunderbird_archetype_bp_C_BehemothStateChanged p{};
    p.StateThatChanged = StateThatChanged;
    p.WhatHappened = WhatHappened;
    if (!Runtime::Exec(self, "thunderbird_archetype_bp_C", "BehemothStateChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_thunderbird_archetype_bp_C_CalculatePhysicalAnimationBlendTimes(void* self, float BlendInTime, float BlendOutTime) {
    Params::thunderbird_archetype_bp_C_CalculatePhysicalAnimationBlendTimes p{};
    p.BlendInTime = BlendInTime;
    p.BlendOutTime = BlendOutTime;
    if (!Runtime::Exec(self, "thunderbird_archetype_bp_C", "CalculatePhysicalAnimationBlendTimes", &p, (unsigned)sizeof(p))) return;
}

void Call_thunderbird_archetype_bp_C_ClientStartAetherVFX(void* self, bool FromAnimation) {
    Params::thunderbird_archetype_bp_C_ClientStartAetherVFX p{};
    p.FromAnimation_ = FromAnimation;
    if (!Runtime::Exec(self, "thunderbird_archetype_bp_C", "ClientStartAetherVFX", &p, (unsigned)sizeof(p))) return;
}

void Call_thunderbird_archetype_bp_C_ClientStopAetherVFX(void* self, bool FromAnimation, float DeactivationDelay) {
    Params::thunderbird_archetype_bp_C_ClientStopAetherVFX p{};
    p.FromAnimation_ = FromAnimation;
    p.DeactivationDelay = DeactivationDelay;
    if (!Runtime::Exec(self, "thunderbird_archetype_bp_C", "ClientStopAetherVFX", &p, (unsigned)sizeof(p))) return;
}

void Call_thunderbird_archetype_bp_C_ExecuteUbergraph_thunderbird_archetype_bp(void* self, int32 EntryPoint) {
    Params::thunderbird_archetype_bp_C_ExecuteUbergraph_thunderbird_archetype_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "thunderbird_archetype_bp_C", "ExecuteUbergraph_thunderbird_archetype_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_thunderbird_archetype_bp_C_OnMontageBlendingOut_Event_0(void* self, struct AnimMontage* Montage, bool bInterrupted) {
    Params::thunderbird_archetype_bp_C_OnMontageBlendingOut_Event_0 p{};
    p.Montage = Montage;
    p.bInterrupted = bInterrupted;
    if (!Runtime::Exec(self, "thunderbird_archetype_bp_C", "OnMontageBlendingOut_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_thunderbird_archetype_bp_C_OnMontageStarted_Event_0(void* self, struct AnimMontage* Montage) {
    Params::thunderbird_archetype_bp_C_OnMontageStarted_Event_0 p{};
    p.Montage = Montage;
    if (!Runtime::Exec(self, "thunderbird_archetype_bp_C", "OnMontageStarted_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_thunderbird_archetype_bp_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::thunderbird_archetype_bp_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "thunderbird_archetype_bp_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_thunderbird_archetype_bp_C_TickTailPhysics(void* self) {
    Runtime::Exec(self, "thunderbird_archetype_bp_C", "TickTailPhysics", nullptr, 0);
}

void Call_thunderbird_archetype_bp_C_UpdatePhysicalAnimBlendTime(void* self) {
    Runtime::Exec(self, "thunderbird_archetype_bp_C", "UpdatePhysicalAnimBlendTime", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
