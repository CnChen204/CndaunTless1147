// Dauntless 1.14.7 — package poison_mushroom_actor 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "poison_mushroom_actor_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_poison_mushroom_actor_C_ExecuteUbergraph_poison_mushroom_actor(void* self, int32 EntryPoint) {
    Params::poison_mushroom_actor_C_ExecuteUbergraph_poison_mushroom_actor p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "poison_mushroom_actor_C", "ExecuteUbergraph_poison_mushroom_actor", &p, (unsigned)sizeof(p))) return;
}

void Call_poison_mushroom_actor_C_GameplayCue_Combat_OnDamageReceived(void* self, TEnumAsByte<EGameplayCueEvent> EventType, FGameplayCueParameters Parameters) {
    Params::poison_mushroom_actor_C_GameplayCue_Combat_OnDamageReceived p{};
    p.EventType = EventType;
    p.Parameters = Parameters;
    if (!Runtime::Exec(self, "poison_mushroom_actor_C", "GameplayCue.Combat.OnDamageReceived", &p, (unsigned)sizeof(p))) return;
}

void Call_poison_mushroom_actor_C_GetDamageRow(void* self, FName DamageKey, FDamageTableData& DamageRow, float& DamageScale, bool& RowFound) {
    Params::poison_mushroom_actor_C_GetDamageRow p{};
    p.DamageKey = DamageKey;
    p.DamageRow = DamageRow;
    p.DamageScale = DamageScale;
    p.RowFound = RowFound;
    if (!Runtime::Exec(self, "poison_mushroom_actor_C", "GetDamageRow", &p, (unsigned)sizeof(p))) return;
    DamageRow = p.DamageRow;
    DamageScale = p.DamageScale;
    RowFound = p.RowFound;
}

void Call_poison_mushroom_actor_C_OnPostMitigationReceivedDamage(void* self, struct Actor* DamageGiver, struct Controller* DamageInstigator, FPostMitigationDamageSummary& DamageEventData, FGameplayTagContainer& DamageTags, FGameplayEffectContextHandle& Context) {
    Params::poison_mushroom_actor_C_OnPostMitigationReceivedDamage p{};
    p.DamageGiver = DamageGiver;
    p.DamageInstigator = DamageInstigator;
    p.DamageEventData = DamageEventData;
    p.DamageTags = DamageTags;
    p.Context = Context;
    if (!Runtime::Exec(self, "poison_mushroom_actor_C", "OnPostMitigationReceivedDamage", &p, (unsigned)sizeof(p))) return;
    DamageEventData = p.DamageEventData;
    DamageTags = p.DamageTags;
    Context = p.Context;
}

void Call_poison_mushroom_actor_C_ReceiveEndPlay(void* self, TEnumAsByte<EEndPlayReason> EndPlayReason) {
    Params::poison_mushroom_actor_C_ReceiveEndPlay p{};
    p.EndPlayReason = EndPlayReason;
    if (!Runtime::Exec(self, "poison_mushroom_actor_C", "ReceiveEndPlay", &p, (unsigned)sizeof(p))) return;
}

void Call_poison_mushroom_actor_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::poison_mushroom_actor_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "poison_mushroom_actor_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_poison_mushroom_actor_C_SpawnDestroyedVFX(void* self, FVector SpawnLocation) {
    Params::poison_mushroom_actor_C_SpawnDestroyedVFX p{};
    p.SpawnLocation = SpawnLocation;
    if (!Runtime::Exec(self, "poison_mushroom_actor_C", "SpawnDestroyedVFX", &p, (unsigned)sizeof(p))) return;
}

void Call_poison_mushroom_actor_C_UpdateHit(void* self, float DeltaTime) {
    Params::poison_mushroom_actor_C_UpdateHit p{};
    p.DeltaTime = DeltaTime;
    if (!Runtime::Exec(self, "poison_mushroom_actor_C", "UpdateHit", &p, (unsigned)sizeof(p))) return;
}

void Call_poison_mushroom_actor_C_AuthOnKilled(void* self) {
    Runtime::Exec(self, "poison_mushroom_actor_C", "AuthOnKilled", nullptr, 0);
}

void Call_poison_mushroom_actor_C_BeginExplodePrepVFX(void* self) {
    Runtime::Exec(self, "poison_mushroom_actor_C", "BeginExplodePrepVFX", nullptr, 0);
}

void Call_poison_mushroom_actor_C_MulticastClientSetup(void* self) {
    Runtime::Exec(self, "poison_mushroom_actor_C", "MulticastClientSetup", nullptr, 0);
}

void Call_poison_mushroom_actor_C_SpawnExplodedVFX(void* self) {
    Runtime::Exec(self, "poison_mushroom_actor_C", "SpawnExplodedVFX", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
