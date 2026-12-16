// Dauntless 1.14.7 — package BPGM_ArchonExploration 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "BPGM_ArchonExploration_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_BPGM_ArchonExploration_C_ExecuteUbergraph_BPGM_ArchonExploration(void* self, int32 EntryPoint) {
    Params::BPGM_ArchonExploration_C_ExecuteUbergraph_BPGM_ArchonExploration p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "BPGM_ArchonExploration_C", "ExecuteUbergraph_BPGM_ArchonExploration", &p, (unsigned)sizeof(p))) return;
}

float Call_BPGM_ArchonExploration_C_GetGameModeCreatureXPScale(void* self) {
    Params::BPGM_ArchonExploration_C_GetGameModeCreatureXPScale p{};
    if (!Runtime::Exec(self, "BPGM_ArchonExploration_C", "GetGameModeCreatureXPScale", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_BPGM_ArchonExploration_C_HandlePlayerCharacterSpawned(void* self, struct ArchonCharacter* InArchonCharacter) {
    Params::BPGM_ArchonExploration_C_HandlePlayerCharacterSpawned p{};
    p.InArchonCharacter = InArchonCharacter;
    if (!Runtime::Exec(self, "BPGM_ArchonExploration_C", "HandlePlayerCharacterSpawned", &p, (unsigned)sizeof(p))) return;
}

void Call_BPGM_ArchonExploration_C_IsIntroCinematicEnabled(void* self, bool& Enabled) {
    Params::BPGM_ArchonExploration_C_IsIntroCinematicEnabled p{};
    p.Enabled = Enabled;
    if (!Runtime::Exec(self, "BPGM_ArchonExploration_C", "IsIntroCinematicEnabled", &p, (unsigned)sizeof(p))) return;
    Enabled = p.Enabled;
}

void Call_BPGM_ArchonExploration_C_K2_OnRestartPlayer(void* self, struct Controller* NewPlayer) {
    Params::BPGM_ArchonExploration_C_K2_OnRestartPlayer p{};
    p.NewPlayer = NewPlayer;
    if (!Runtime::Exec(self, "BPGM_ArchonExploration_C", "K2_OnRestartPlayer", &p, (unsigned)sizeof(p))) return;
}

void Call_BPGM_ArchonExploration_C_K2_PostLogin(void* self, struct PlayerController* NewPlayer) {
    Params::BPGM_ArchonExploration_C_K2_PostLogin p{};
    p.NewPlayer = NewPlayer;
    if (!Runtime::Exec(self, "BPGM_ArchonExploration_C", "K2_PostLogin", &p, (unsigned)sizeof(p))) return;
}

void Call_BPGM_ArchonExploration_C_On_Monster_Death(void* self, struct ArchonBehemoth* Behemoth, float FightDuration, bool TriggerEndOfGameCeremony) {
    Params::BPGM_ArchonExploration_C_On_Monster_Death p{};
    p.Behemoth = Behemoth;
    p.FightDuration = FightDuration;
    p.TriggerEndOfGameCeremony = TriggerEndOfGameCeremony;
    if (!Runtime::Exec(self, "BPGM_ArchonExploration_C", "On Monster Death", &p, (unsigned)sizeof(p))) return;
}

void Call_BPGM_ArchonExploration_C_PlayerCharacterSpawned(void* self, struct ArchonCharacter* PlayerCharacter) {
    Params::BPGM_ArchonExploration_C_PlayerCharacterSpawned p{};
    p.PlayerCharacter = PlayerCharacter;
    if (!Runtime::Exec(self, "BPGM_ArchonExploration_C", "PlayerCharacterSpawned", &p, (unsigned)sizeof(p))) return;
}

void Call_BPGM_ArchonExploration_C_SendBehemothKillTelemetry(void* self, struct ArchonBehemoth* Behemoth) {
    Params::BPGM_ArchonExploration_C_SendBehemothKillTelemetry p{};
    p.Behemoth = Behemoth;
    if (!Runtime::Exec(self, "BPGM_ArchonExploration_C", "SendBehemothKillTelemetry", &p, (unsigned)sizeof(p))) return;
}

void Call_BPGM_ArchonExploration_C_SendHuntStartedTelemetry(void* self, struct Controller* Player) {
    Params::BPGM_ArchonExploration_C_SendHuntStartedTelemetry p{};
    p.Player = Player;
    if (!Runtime::Exec(self, "BPGM_ArchonExploration_C", "SendHuntStartedTelemetry", &p, (unsigned)sizeof(p))) return;
}

void Call_BPGM_ArchonExploration_C_UseNewHealthTuning(void* self, bool& UseNew) {
    Params::BPGM_ArchonExploration_C_UseNewHealthTuning p{};
    p.UseNew = UseNew;
    if (!Runtime::Exec(self, "BPGM_ArchonExploration_C", "UseNewHealthTuning", &p, (unsigned)sizeof(p))) return;
    UseNew = p.UseNew;
}

void Call_BPGM_ArchonExploration_C_setDanger(void* self, float Danger) {
    Params::BPGM_ArchonExploration_C_setDanger p{};
    p.Danger = Danger;
    if (!Runtime::Exec(self, "BPGM_ArchonExploration_C", "setDanger", &p, (unsigned)sizeof(p))) return;
}

void Call_BPGM_ArchonExploration_C_AdjustBehemothHealthForPlayerCount(void* self) {
    Runtime::Exec(self, "BPGM_ArchonExploration_C", "AdjustBehemothHealthForPlayerCount", nullptr, 0);
}

void Call_BPGM_ArchonExploration_C_AuthSublevelSpawnGatherables(void* self) {
    Runtime::Exec(self, "BPGM_ArchonExploration_C", "AuthSublevelSpawnGatherables", nullptr, 0);
}

void Call_BPGM_ArchonExploration_C_SpawnGatherablesImpl(void* self) {
    Runtime::Exec(self, "BPGM_ArchonExploration_C", "SpawnGatherablesImpl", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
