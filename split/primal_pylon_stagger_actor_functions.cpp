// Dauntless 1.14.7 — package primal_pylon_stagger_actor 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "primal_pylon_stagger_actor_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_primal_pylon_stagger_actor_C_BehemothFled(void* self, struct ArchonBehemoth* Behemoth) {
    Params::primal_pylon_stagger_actor_C_BehemothFled p{};
    p.Behemoth = Behemoth;
    if (!Runtime::Exec(self, "primal_pylon_stagger_actor_C", "BehemothFled", &p, (unsigned)sizeof(p))) return;
}

void Call_primal_pylon_stagger_actor_C_Blowitallup(void* self, struct ArchonBehemoth* Behemoth) {
    Params::primal_pylon_stagger_actor_C_Blowitallup p{};
    p.Behemoth = Behemoth;
    if (!Runtime::Exec(self, "primal_pylon_stagger_actor_C", "Blowitallup", &p, (unsigned)sizeof(p))) return;
}

void Call_primal_pylon_stagger_actor_C_ExecuteUbergraph_primal_pylon_stagger_actor(void* self, int32 EntryPoint) {
    Params::primal_pylon_stagger_actor_C_ExecuteUbergraph_primal_pylon_stagger_actor p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "primal_pylon_stagger_actor_C", "ExecuteUbergraph_primal_pylon_stagger_actor", &p, (unsigned)sizeof(p))) return;
}

void Call_primal_pylon_stagger_actor_C_OnDamageReceivedBP(void* self, float DamageReceived, struct Actor* DamageSource, FArchonAbilityDamageInfo& DamageInfo) {
    Params::primal_pylon_stagger_actor_C_OnDamageReceivedBP p{};
    p.DamageReceived = DamageReceived;
    p.DamageSource = DamageSource;
    p.DamageInfo = DamageInfo;
    if (!Runtime::Exec(self, "primal_pylon_stagger_actor_C", "OnDamageReceivedBP", &p, (unsigned)sizeof(p))) return;
    DamageInfo = p.DamageInfo;
}

void Call_primal_pylon_stagger_actor_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::primal_pylon_stagger_actor_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "primal_pylon_stagger_actor_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_primal_pylon_stagger_actor_C_ApplyGameplayEffect(void* self) {
    Runtime::Exec(self, "primal_pylon_stagger_actor_C", "ApplyGameplayEffect", nullptr, 0);
}

void Call_primal_pylon_stagger_actor_C_AudioMulti(void* self) {
    Runtime::Exec(self, "primal_pylon_stagger_actor_C", "AudioMulti", nullptr, 0);
}

void Call_primal_pylon_stagger_actor_C_AuthDie(void* self) {
    Runtime::Exec(self, "primal_pylon_stagger_actor_C", "AuthDie", nullptr, 0);
}

void Call_primal_pylon_stagger_actor_C_Explosion(void* self) {
    Runtime::Exec(self, "primal_pylon_stagger_actor_C", "Explosion", nullptr, 0);
}

void Call_primal_pylon_stagger_actor_C_PillarArrival(void* self) {
    Runtime::Exec(self, "primal_pylon_stagger_actor_C", "PillarArrival", nullptr, 0);
}

void Call_primal_pylon_stagger_actor_C_PillarDebris(void* self) {
    Runtime::Exec(self, "primal_pylon_stagger_actor_C", "PillarDebris", nullptr, 0);
}

void Call_primal_pylon_stagger_actor_C_PillarDebrisMulticast(void* self) {
    Runtime::Exec(self, "primal_pylon_stagger_actor_C", "PillarDebrisMulticast", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
