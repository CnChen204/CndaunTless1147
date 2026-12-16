// Dauntless 1.14.7 — package ce_sally_weapon_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "ce_sally_weapon_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_ce_sally_weapon_buff_C_DrawClientDebugTrace(void* self, bool Draw, FVector Start, FVector End) {
    Params::ce_sally_weapon_buff_C_DrawClientDebugTrace p{};
    p.Draw = Draw;
    p.Start = Start;
    p.End = End;
    if (!Runtime::Exec(self, "ce_sally_weapon_buff_C", "DrawClientDebugTrace", &p, (unsigned)sizeof(p))) return;
}

void Call_ce_sally_weapon_buff_C_ExecuteUbergraph_ce_sally_weapon_buff(void* self, int32 EntryPoint) {
    Params::ce_sally_weapon_buff_C_ExecuteUbergraph_ce_sally_weapon_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "ce_sally_weapon_buff_C", "ExecuteUbergraph_ce_sally_weapon_buff", &p, (unsigned)sizeof(p))) return;
}

int32 Call_ce_sally_weapon_buff_C_GetDamageMagnitude(void* self) {
    Params::ce_sally_weapon_buff_C_GetDamageMagnitude p{};
    if (!Runtime::Exec(self, "ce_sally_weapon_buff_C", "GetDamageMagnitude", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_ce_sally_weapon_buff_C_OnPostMit(void* self, FPostMitigationDamageSummary PostMitDamageSummary, FGameplayTagContainer DamageTags, struct Actor* DamagedActor, FGameplayEffectContextHandle Context) {
    Params::ce_sally_weapon_buff_C_OnPostMit p{};
    p.PostMitDamageSummary = PostMitDamageSummary;
    p.DamageTags = DamageTags;
    p.DamagedActor = DamagedActor;
    p.Context = Context;
    if (!Runtime::Exec(self, "ce_sally_weapon_buff_C", "OnPostMit", &p, (unsigned)sizeof(p))) return;
}

void Call_ce_sally_weapon_buff_C_ProcVFXandSFX(void* self, FVector ImpactLocation, bool IsPlayerOnGround, float Yaw) {
    Params::ce_sally_weapon_buff_C_ProcVFXandSFX p{};
    p.ImpactLocation = ImpactLocation;
    p.IsPlayerOnGround = IsPlayerOnGround;
    p.Yaw = Yaw;
    if (!Runtime::Exec(self, "ce_sally_weapon_buff_C", "ProcVFXandSFX", &p, (unsigned)sizeof(p))) return;
}

void Call_ce_sally_weapon_buff_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::ce_sally_weapon_buff_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "ce_sally_weapon_buff_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_ce_sally_weapon_buff_C_StaminaChangedDelegate_Event(void* self, float PreviousStamina, float NewStamina) {
    Params::ce_sally_weapon_buff_C_StaminaChangedDelegate_Event p{};
    p.PreviousStamina = PreviousStamina;
    p.NewStamina = NewStamina;
    if (!Runtime::Exec(self, "ce_sally_weapon_buff_C", "StaminaChangedDelegate_Event", &p, (unsigned)sizeof(p))) return;
}

void Call_ce_sally_weapon_buff_C_StaminaTriedToChangeDelegate_Event(void* self, float PreviousStamina, float NewStaminaIfChanged) {
    Params::ce_sally_weapon_buff_C_StaminaTriedToChangeDelegate_Event p{};
    p.PreviousStamina = PreviousStamina;
    p.NewStaminaIfChanged = NewStaminaIfChanged;
    if (!Runtime::Exec(self, "ce_sally_weapon_buff_C", "StaminaTriedToChangeDelegate_Event", &p, (unsigned)sizeof(p))) return;
}

void Call_ce_sally_weapon_buff_C_Proc_Clear(void* self) {
    Runtime::Exec(self, "ce_sally_weapon_buff_C", "Proc Clear", nullptr, 0);
}

void Call_ce_sally_weapon_buff_C_Proc_Warmup(void* self) {
    Runtime::Exec(self, "ce_sally_weapon_buff_C", "Proc Warmup", nullptr, 0);
}

void Call_ce_sally_weapon_buff_C_ProcReadyVFX_Event(void* self) {
    Runtime::Exec(self, "ce_sally_weapon_buff_C", "ProcReadyVFX_Event", nullptr, 0);
}

void Call_ce_sally_weapon_buff_C_Reset_Stacks(void* self) {
    Runtime::Exec(self, "ce_sally_weapon_buff_C", "Reset Stacks", nullptr, 0);
}

void Call_ce_sally_weapon_buff_C_ResetStaminaCount(void* self) {
    Runtime::Exec(self, "ce_sally_weapon_buff_C", "ResetStaminaCount", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
