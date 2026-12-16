// Dauntless 1.14.7 — package escalation_cannon_barrage_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_cannon_barrage_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_cannon_barrage_buff_C_AimCannons(void* self, struct ArchonBehemoth* CurrentBehemoth, FTransform& SpawnTransform) {
    Params::escalation_cannon_barrage_buff_C_AimCannons p{};
    p.CurrentBehemoth = CurrentBehemoth;
    p.SpawnTransform = SpawnTransform;
    if (!Runtime::Exec(self, "escalation_cannon_barrage_buff_C", "AimCannons", &p, (unsigned)sizeof(p))) return;
    SpawnTransform = p.SpawnTransform;
}

void Call_escalation_cannon_barrage_buff_C_ExecuteUbergraph_escalation_cannon_barrage_buff(void* self, int32 EntryPoint) {
    Params::escalation_cannon_barrage_buff_C_ExecuteUbergraph_escalation_cannon_barrage_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_cannon_barrage_buff_C", "ExecuteUbergraph_escalation_cannon_barrage_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_cannon_barrage_buff_C_Fire_Cannons(void* self, FTransform CannonAiming) {
    Params::escalation_cannon_barrage_buff_C_Fire_Cannons p{};
    p.CannonAiming = CannonAiming;
    if (!Runtime::Exec(self, "escalation_cannon_barrage_buff_C", "Fire Cannons", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_cannon_barrage_buff_C_GetNumCannonballsAvailable(void* self, int32& NumCannonBalls) {
    Params::escalation_cannon_barrage_buff_C_GetNumCannonballsAvailable p{};
    p.NumCannonBalls = NumCannonBalls;
    if (!Runtime::Exec(self, "escalation_cannon_barrage_buff_C", "GetNumCannonballsAvailable", &p, (unsigned)sizeof(p))) return;
    NumCannonBalls = p.NumCannonBalls;
}

void Call_escalation_cannon_barrage_buff_C_OnDealtDamage(void* self, FPostMitigationDamageSummary PostMitDamageSummary, FGameplayTagContainer DamageTags, struct Actor* DamagedActor, FGameplayEffectContextHandle Context) {
    Params::escalation_cannon_barrage_buff_C_OnDealtDamage p{};
    p.PostMitDamageSummary = PostMitDamageSummary;
    p.DamageTags = DamageTags;
    p.DamagedActor = DamagedActor;
    p.Context = Context;
    if (!Runtime::Exec(self, "escalation_cannon_barrage_buff_C", "OnDealtDamage", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_cannon_barrage_buff_C_PlayerBleedingOut(void* self, TEnumAsByte<EPlayerStatesDefault> NewPlayerState, TEnumAsByte<EPlayerStatesDefault> PreviousPlayerState) {
    Params::escalation_cannon_barrage_buff_C_PlayerBleedingOut p{};
    p.NewPlayerState = NewPlayerState;
    p.PreviousPlayerState = PreviousPlayerState;
    if (!Runtime::Exec(self, "escalation_cannon_barrage_buff_C", "PlayerBleedingOut", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_cannon_barrage_buff_C_Text_Multi(void* self, FString Name) {
    Params::escalation_cannon_barrage_buff_C_Text_Multi p{};
    p.Name = Name;
    if (!Runtime::Exec(self, "escalation_cannon_barrage_buff_C", "Text_Multi", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_cannon_barrage_buff_C_ResetStaggerDamageCounter(void* self) {
    Runtime::Exec(self, "escalation_cannon_barrage_buff_C", "ResetStaggerDamageCounter", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
