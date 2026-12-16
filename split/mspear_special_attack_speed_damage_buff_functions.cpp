// Dauntless 1.14.7 — package mspear_special_attack_speed_damage_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "mspear_special_attack_speed_damage_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_mspear_special_attack_speed_damage_buff_C_AddPlayerParticleBuff(void* self, struct Actor* Player) {
    Params::mspear_special_attack_speed_damage_buff_C_AddPlayerParticleBuff p{};
    p.Player = Player;
    if (!Runtime::Exec(self, "mspear_special_attack_speed_damage_buff_C", "AddPlayerParticleBuff", &p, (unsigned)sizeof(p))) return;
}

void Call_mspear_special_attack_speed_damage_buff_C_AuraBuffPlayer(void* self, struct Actor* Player) {
    Params::mspear_special_attack_speed_damage_buff_C_AuraBuffPlayer p{};
    p.Player = Player;
    if (!Runtime::Exec(self, "mspear_special_attack_speed_damage_buff_C", "AuraBuffPlayer", &p, (unsigned)sizeof(p))) return;
}

void Call_mspear_special_attack_speed_damage_buff_C_Client_UpdateDecalEffect(void* self, float TotalTime) {
    Params::mspear_special_attack_speed_damage_buff_C_Client_UpdateDecalEffect p{};
    p.TotalTime = TotalTime;
    if (!Runtime::Exec(self, "mspear_special_attack_speed_damage_buff_C", "Client_UpdateDecalEffect", &p, (unsigned)sizeof(p))) return;
}

void Call_mspear_special_attack_speed_damage_buff_C_DecalBrighten(void* self, struct Actor* Actor) {
    Params::mspear_special_attack_speed_damage_buff_C_DecalBrighten p{};
    p.Actor_ = Actor;
    if (!Runtime::Exec(self, "mspear_special_attack_speed_damage_buff_C", "DecalBrighten", &p, (unsigned)sizeof(p))) return;
}

void Call_mspear_special_attack_speed_damage_buff_C_DecalDim(void* self, struct Actor* Actor) {
    Params::mspear_special_attack_speed_damage_buff_C_DecalDim p{};
    p.Actor_ = Actor;
    if (!Runtime::Exec(self, "mspear_special_attack_speed_damage_buff_C", "DecalDim", &p, (unsigned)sizeof(p))) return;
}

void Call_mspear_special_attack_speed_damage_buff_C_ExecuteUbergraph_mspear_special_attack_speed_damage_buff(void* self, int32 EntryPoint) {
    Params::mspear_special_attack_speed_damage_buff_C_ExecuteUbergraph_mspear_special_attack_speed_damage_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "mspear_special_attack_speed_damage_buff_C", "ExecuteUbergraph_mspear_special_attack_speed_damage_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_mspear_special_attack_speed_damage_buff_C_FindPlayersInRange(void* self, TArray<ArchonCharacter*>& PlayersInRange) {
    Params::mspear_special_attack_speed_damage_buff_C_FindPlayersInRange p{};
    p.PlayersInRange = PlayersInRange;
    if (!Runtime::Exec(self, "mspear_special_attack_speed_damage_buff_C", "FindPlayersInRange", &p, (unsigned)sizeof(p))) return;
    PlayersInRange = p.PlayersInRange;
}

void Call_mspear_special_attack_speed_damage_buff_C_OnGameplayEventTriggered(void* self, FGameplayEventData& Payload) {
    Params::mspear_special_attack_speed_damage_buff_C_OnGameplayEventTriggered p{};
    p.Payload = Payload;
    if (!Runtime::Exec(self, "mspear_special_attack_speed_damage_buff_C", "OnGameplayEventTriggered", &p, (unsigned)sizeof(p))) return;
    Payload = p.Payload;
}

void Call_mspear_special_attack_speed_damage_buff_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::mspear_special_attack_speed_damage_buff_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "mspear_special_attack_speed_damage_buff_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_mspear_special_attack_speed_damage_buff_C_RemoveAuraBuffPlayer(void* self, struct ArchonCharacter* Target) {
    Params::mspear_special_attack_speed_damage_buff_C_RemoveAuraBuffPlayer p{};
    p.Target = Target;
    if (!Runtime::Exec(self, "mspear_special_attack_speed_damage_buff_C", "RemoveAuraBuffPlayer", &p, (unsigned)sizeof(p))) return;
}

void Call_mspear_special_attack_speed_damage_buff_C_RemovePlayerParticleBuff(void* self, struct Actor* Player) {
    Params::mspear_special_attack_speed_damage_buff_C_RemovePlayerParticleBuff p{};
    p.Player = Player;
    if (!Runtime::Exec(self, "mspear_special_attack_speed_damage_buff_C", "RemovePlayerParticleBuff", &p, (unsigned)sizeof(p))) return;
}

void Call_mspear_special_attack_speed_damage_buff_C_StartDecal(void* self, float Duration) {
    Params::mspear_special_attack_speed_damage_buff_C_StartDecal p{};
    p.Duration = Duration;
    if (!Runtime::Exec(self, "mspear_special_attack_speed_damage_buff_C", "StartDecal", &p, (unsigned)sizeof(p))) return;
}

void Call_mspear_special_attack_speed_damage_buff_C_Authority_OnGameplayEventFinished(void* self) {
    Runtime::Exec(self, "mspear_special_attack_speed_damage_buff_C", "Authority_OnGameplayEventFinished", nullptr, 0);
}

void Call_mspear_special_attack_speed_damage_buff_C_Client_RemoveBuffOwnerParticle(void* self) {
    Runtime::Exec(self, "mspear_special_attack_speed_damage_buff_C", "Client_RemoveBuffOwnerParticle", nullptr, 0);
}

void Call_mspear_special_attack_speed_damage_buff_C_Client_RemoveOtherPlayerParticles(void* self) {
    Runtime::Exec(self, "mspear_special_attack_speed_damage_buff_C", "Client_RemoveOtherPlayerParticles", nullptr, 0);
}

void Call_mspear_special_attack_speed_damage_buff_C_Client_UpdateAuraEffect(void* self) {
    Runtime::Exec(self, "mspear_special_attack_speed_damage_buff_C", "Client_UpdateAuraEffect", nullptr, 0);
}

void Call_mspear_special_attack_speed_damage_buff_C_FadeOutVFXTimelines(void* self) {
    Runtime::Exec(self, "mspear_special_attack_speed_damage_buff_C", "FadeOutVFXTimelines", nullptr, 0);
}

void Call_mspear_special_attack_speed_damage_buff_C_Multicast_OnGameplayEventFinished(void* self) {
    Runtime::Exec(self, "mspear_special_attack_speed_damage_buff_C", "Multicast_OnGameplayEventFinished", nullptr, 0);
}

void Call_mspear_special_attack_speed_damage_buff_C_Multicast_OnGameplayEventTriggered(void* self) {
    Runtime::Exec(self, "mspear_special_attack_speed_damage_buff_C", "Multicast_OnGameplayEventTriggered", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
