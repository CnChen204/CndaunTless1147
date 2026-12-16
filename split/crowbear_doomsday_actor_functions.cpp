// Dauntless 1.14.7 — package crowbear_doomsday_actor 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "crowbear_doomsday_actor_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_crowbear_doomsday_actor_C_CanHitCBPushPullTarget(void* self, struct PrimitiveComponent* ComponentHit, bool& Hits) {
    Params::crowbear_doomsday_actor_C_CanHitCBPushPullTarget p{};
    p.ComponentHit = ComponentHit;
    p.Hits_ = Hits;
    if (!Runtime::Exec(self, "crowbear_doomsday_actor_C", "CanHitCBPushPullTarget", &p, (unsigned)sizeof(p))) return;
    Hits = p.Hits_;
}

void Call_crowbear_doomsday_actor_C_ExecuteUbergraph_crowbear_doomsday_actor(void* self, int32 EntryPoint) {
    Params::crowbear_doomsday_actor_C_ExecuteUbergraph_crowbear_doomsday_actor p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "crowbear_doomsday_actor_C", "ExecuteUbergraph_crowbear_doomsday_actor", &p, (unsigned)sizeof(p))) return;
}

void Call_crowbear_doomsday_actor_C_GameplayCue_Combat_OnDamageReceived(void* self, TEnumAsByte<EGameplayCueEvent> EventType, FGameplayCueParameters Parameters) {
    Params::crowbear_doomsday_actor_C_GameplayCue_Combat_OnDamageReceived p{};
    p.EventType = EventType;
    p.Parameters = Parameters;
    if (!Runtime::Exec(self, "crowbear_doomsday_actor_C", "GameplayCue.Combat.OnDamageReceived", &p, (unsigned)sizeof(p))) return;
}

void Call_crowbear_doomsday_actor_C_GetInCombatPlayers(void* self, TArray<ArchonCharacter*>& Players) {
    Params::crowbear_doomsday_actor_C_GetInCombatPlayers p{};
    p.Players = Players;
    if (!Runtime::Exec(self, "crowbear_doomsday_actor_C", "GetInCombatPlayers", &p, (unsigned)sizeof(p))) return;
    Players = p.Players;
}

void Call_crowbear_doomsday_actor_C_ReceiveEndPlay(void* self, TEnumAsByte<EEndPlayReason> EndPlayReason) {
    Params::crowbear_doomsday_actor_C_ReceiveEndPlay p{};
    p.EndPlayReason = EndPlayReason;
    if (!Runtime::Exec(self, "crowbear_doomsday_actor_C", "ReceiveEndPlay", &p, (unsigned)sizeof(p))) return;
}

void Call_crowbear_doomsday_actor_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::crowbear_doomsday_actor_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "crowbear_doomsday_actor_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_crowbear_doomsday_actor_C_AuthOnKilled(void* self) {
    Runtime::Exec(self, "crowbear_doomsday_actor_C", "AuthOnKilled", nullptr, 0);
}

void Call_crowbear_doomsday_actor_C_MulticastDied(void* self) {
    Runtime::Exec(self, "crowbear_doomsday_actor_C", "MulticastDied", nullptr, 0);
}

void Call_crowbear_doomsday_actor_C_UserConstructionScript(void* self) {
    Runtime::Exec(self, "crowbear_doomsday_actor_C", "UserConstructionScript", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
