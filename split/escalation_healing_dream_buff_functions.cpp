// Dauntless 1.14.7 — package escalation_healing_dream_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_healing_dream_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_healing_dream_buff_C_ExecuteUbergraph_escalation_healing_dream_buff(void* self, int32 EntryPoint) {
    Params::escalation_healing_dream_buff_C_ExecuteUbergraph_escalation_healing_dream_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_healing_dream_buff_C", "ExecuteUbergraph_escalation_healing_dream_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_healing_dream_buff_C_FindTarget(void* self, struct Actor*& HealTarget) {
    Params::escalation_healing_dream_buff_C_FindTarget p{};
    p.HealTarget = HealTarget;
    if (!Runtime::Exec(self, "escalation_healing_dream_buff_C", "FindTarget", &p, (unsigned)sizeof(p))) return;
    HealTarget = p.HealTarget;
}

void Call_escalation_healing_dream_buff_C_OnHeal_Audio(void* self, struct Actor* Actor) {
    Params::escalation_healing_dream_buff_C_OnHeal_Audio p{};
    p.Actor_ = Actor;
    if (!Runtime::Exec(self, "escalation_healing_dream_buff_C", "OnHeal_Audio", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_healing_dream_buff_C_PlayerDowned(void* self, TScriptInterface<IInterface> Player) {
    Params::escalation_healing_dream_buff_C_PlayerDowned p{};
    p.Player = Player;
    if (!Runtime::Exec(self, "escalation_healing_dream_buff_C", "PlayerDowned", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_healing_dream_buff_C_PositionAndFireVFX(void* self, struct Actor* Target, struct Actor* Initiator) {
    Params::escalation_healing_dream_buff_C_PositionAndFireVFX p{};
    p.Target = Target;
    p.Initiator = Initiator;
    if (!Runtime::Exec(self, "escalation_healing_dream_buff_C", "PositionAndFireVFX", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_healing_dream_buff_C_TextMulti(void* self, FString Name) {
    Params::escalation_healing_dream_buff_C_TextMulti p{};
    p.Name = Name;
    if (!Runtime::Exec(self, "escalation_healing_dream_buff_C", "TextMulti", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_healing_dream_buff_C_WasRevived(void* self, struct Actor* Reviver, struct Actor* ActorWhoWasRevived) {
    Params::escalation_healing_dream_buff_C_WasRevived p{};
    p.Reviver = Reviver;
    p.ActorWhoWasRevived = ActorWhoWasRevived;
    if (!Runtime::Exec(self, "escalation_healing_dream_buff_C", "WasRevived", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_healing_dream_buff_C_BindParticleEvent(void* self) {
    Runtime::Exec(self, "escalation_healing_dream_buff_C", "BindParticleEvent", nullptr, 0);
}

void Call_escalation_healing_dream_buff_C_Cooldown(void* self) {
    Runtime::Exec(self, "escalation_healing_dream_buff_C", "Cooldown", nullptr, 0);
}

void Call_escalation_healing_dream_buff_C_OnParticleComplete(void* self) {
    Runtime::Exec(self, "escalation_healing_dream_buff_C", "OnParticleComplete", nullptr, 0);
}

void Call_escalation_healing_dream_buff_C_OnPerfectDodge(void* self) {
    Runtime::Exec(self, "escalation_healing_dream_buff_C", "OnPerfectDodge", nullptr, 0);
}

void Call_escalation_healing_dream_buff_C_StartHealing(void* self) {
    Runtime::Exec(self, "escalation_healing_dream_buff_C", "StartHealing", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
