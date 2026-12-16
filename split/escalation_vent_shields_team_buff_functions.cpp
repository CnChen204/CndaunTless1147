// Dauntless 1.14.7 — package escalation_vent_shields_team_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_vent_shields_team_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_vent_shields_team_buff_C_ExecuteUbergraph_escalation_vent_shields_team_buff(void* self, int32 EntryPoint) {
    Params::escalation_vent_shields_team_buff_C_ExecuteUbergraph_escalation_vent_shields_team_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_vent_shields_team_buff_C", "ExecuteUbergraph_escalation_vent_shields_team_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_vent_shields_team_buff_C_FindTarget(void* self, struct Actor* HealInitiator, int32 IndexFind, struct ArchonCharacter*& FirstFound, TArray<Actor*>& PlayersToHeal) {
    Params::escalation_vent_shields_team_buff_C_FindTarget p{};
    p.HealInitiator = HealInitiator;
    p.IndexFind = IndexFind;
    p.FirstFound = FirstFound;
    p.PlayersToHeal = PlayersToHeal;
    if (!Runtime::Exec(self, "escalation_vent_shields_team_buff_C", "FindTarget", &p, (unsigned)sizeof(p))) return;
    FirstFound = p.FirstFound;
    PlayersToHeal = p.PlayersToHeal;
}

void Call_escalation_vent_shields_team_buff_C_OnHeal_Audio(void* self, struct Actor* Actor) {
    Params::escalation_vent_shields_team_buff_C_OnHeal_Audio p{};
    p.Actor_ = Actor;
    if (!Runtime::Exec(self, "escalation_vent_shields_team_buff_C", "OnHeal_Audio", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_vent_shields_team_buff_C_OnHealedFromVent(void* self, struct Actor* HealedActor, struct Actor* VentActor) {
    Params::escalation_vent_shields_team_buff_C_OnHealedFromVent p{};
    p.HealedActor = HealedActor;
    p.VentActor = VentActor;
    if (!Runtime::Exec(self, "escalation_vent_shields_team_buff_C", "OnHealedFromVent", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_vent_shields_team_buff_C_PositionAndFireVFX(void* self, struct Actor* Target, struct Actor* Vent, int32 Index) {
    Params::escalation_vent_shields_team_buff_C_PositionAndFireVFX p{};
    p.Target = Target;
    p.Vent = Vent;
    p.Index = Index;
    if (!Runtime::Exec(self, "escalation_vent_shields_team_buff_C", "PositionAndFireVFX", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_vent_shields_team_buff_C_Text_Multi(void* self, FString Name) {
    Params::escalation_vent_shields_team_buff_C_Text_Multi p{};
    p.Name = Name;
    if (!Runtime::Exec(self, "escalation_vent_shields_team_buff_C", "Text_Multi", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_vent_shields_team_buff_C_OnParticleComplete(void* self) {
    Runtime::Exec(self, "escalation_vent_shields_team_buff_C", "OnParticleComplete", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
