// Dauntless 1.14.7 — package af_slime_archetype_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "af_slime_archetype_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_af_slime_archetype_bp_C_AuthOnSlimePreKilled(void* self, struct Actor* Killer, FGameplayTagContainer DamageEventTags) {
    Params::af_slime_archetype_bp_C_AuthOnSlimePreKilled p{};
    p.Killer = Killer;
    p.DamageEventTags = DamageEventTags;
    if (!Runtime::Exec(self, "af_slime_archetype_bp_C", "AuthOnSlimePreKilled", &p, (unsigned)sizeof(p))) return;
}

void Call_af_slime_archetype_bp_C_DebugDrawProjectileOnDeath(void* self, FVector SpawnLocation, FRotator SpawnRotation) {
    Params::af_slime_archetype_bp_C_DebugDrawProjectileOnDeath p{};
    p.SpawnLocation = SpawnLocation;
    p.SpawnRotation = SpawnRotation;
    if (!Runtime::Exec(self, "af_slime_archetype_bp_C", "DebugDrawProjectileOnDeath", &p, (unsigned)sizeof(p))) return;
}

void Call_af_slime_archetype_bp_C_ExecuteUbergraph_af_slime_archetype_bp(void* self, int32 EntryPoint) {
    Params::af_slime_archetype_bp_C_ExecuteUbergraph_af_slime_archetype_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "af_slime_archetype_bp_C", "ExecuteUbergraph_af_slime_archetype_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_af_slime_archetype_bp_C_ReceivedDamage(void* self, float DamageReceived, struct Controller* DamageInstigator, struct Actor* DamageCauser, FArchonAbilityDamageEvent& DamageInfo) {
    Params::af_slime_archetype_bp_C_ReceivedDamage p{};
    p.DamageReceived = DamageReceived;
    p.DamageInstigator = DamageInstigator;
    p.DamageCauser = DamageCauser;
    p.DamageInfo = DamageInfo;
    if (!Runtime::Exec(self, "af_slime_archetype_bp_C", "ReceivedDamage", &p, (unsigned)sizeof(p))) return;
    DamageInfo = p.DamageInfo;
}

void Call_af_slime_archetype_bp_C_Multicast_Received_Damage(void* self) {
    Runtime::Exec(self, "af_slime_archetype_bp_C", "Multicast_Received_Damage", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
