// Dauntless 1.14.7 — package electroquill_tower_projectile 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "electroquill_tower_projectile_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_electroquill_tower_projectile_C_AuthExpire(void* self, bool TowerWasKilled) {
    Params::electroquill_tower_projectile_C_AuthExpire p{};
    p.TowerWasKilled = TowerWasKilled;
    if (!Runtime::Exec(self, "electroquill_tower_projectile_C", "AuthExpire", &p, (unsigned)sizeof(p))) return;
}

void Call_electroquill_tower_projectile_C_AuthFireMultiball(void* self, TArray<Actor*>& Targets) {
    Params::electroquill_tower_projectile_C_AuthFireMultiball p{};
    p.Targets = Targets;
    if (!Runtime::Exec(self, "electroquill_tower_projectile_C", "AuthFireMultiball", &p, (unsigned)sizeof(p))) return;
    Targets = p.Targets;
}

void Call_electroquill_tower_projectile_C_CanHitCBPushPullTarget(void* self, struct PrimitiveComponent* ComponentHit, bool& Hits) {
    Params::electroquill_tower_projectile_C_CanHitCBPushPullTarget p{};
    p.ComponentHit = ComponentHit;
    p.Hits_ = Hits;
    if (!Runtime::Exec(self, "electroquill_tower_projectile_C", "CanHitCBPushPullTarget", &p, (unsigned)sizeof(p))) return;
    Hits = p.Hits_;
}

void Call_electroquill_tower_projectile_C_ExecuteUbergraph_electroquill_tower_projectile(void* self, int32 EntryPoint) {
    Params::electroquill_tower_projectile_C_ExecuteUbergraph_electroquill_tower_projectile p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "electroquill_tower_projectile_C", "ExecuteUbergraph_electroquill_tower_projectile", &p, (unsigned)sizeof(p))) return;
}

void Call_electroquill_tower_projectile_C_GameplayCue_Combat_OnDamageReceived(void* self, TEnumAsByte<EGameplayCueEvent> EventType, FGameplayCueParameters Parameters) {
    Params::electroquill_tower_projectile_C_GameplayCue_Combat_OnDamageReceived p{};
    p.EventType = EventType;
    p.Parameters = Parameters;
    if (!Runtime::Exec(self, "electroquill_tower_projectile_C", "GameplayCue.Combat.OnDamageReceived", &p, (unsigned)sizeof(p))) return;
}

void Call_electroquill_tower_projectile_C_MulticastKilledFX(void* self, bool TowerWasKilled) {
    Params::electroquill_tower_projectile_C_MulticastKilledFX p{};
    p.TowerWasKilled = TowerWasKilled;
    if (!Runtime::Exec(self, "electroquill_tower_projectile_C", "MulticastKilledFX", &p, (unsigned)sizeof(p))) return;
}

void Call_electroquill_tower_projectile_C_OnQueryFinishedEvent_Event_0(void* self, struct EnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus> QueryStatus) {
    Params::electroquill_tower_projectile_C_OnQueryFinishedEvent_Event_0 p{};
    p.QueryInstance = QueryInstance;
    p.QueryStatus = QueryStatus;
    if (!Runtime::Exec(self, "electroquill_tower_projectile_C", "OnQueryFinishedEvent_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_electroquill_tower_projectile_C_OnTowerActivated__DelegateSignature(void* self, struct electroquill_tower_projectile_C* Tower) {
    Params::electroquill_tower_projectile_C_OnTowerActivated__DelegateSignature p{};
    p.Tower = Tower;
    if (!Runtime::Exec(self, "electroquill_tower_projectile_C", "OnTowerActivated__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_electroquill_tower_projectile_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::electroquill_tower_projectile_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "electroquill_tower_projectile_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_electroquill_tower_projectile_C_ReceivedArchonAbilityDamage(void* self, float DamageReceived, struct Controller* InstigatedBy, struct Actor* DamageCauser, FArchonAbilityDamageInfo& DamageInfo) {
    Params::electroquill_tower_projectile_C_ReceivedArchonAbilityDamage p{};
    p.DamageReceived = DamageReceived;
    p.InstigatedBy = InstigatedBy;
    p.DamageCauser = DamageCauser;
    p.DamageInfo = DamageInfo;
    if (!Runtime::Exec(self, "electroquill_tower_projectile_C", "ReceivedArchonAbilityDamage", &p, (unsigned)sizeof(p))) return;
    DamageInfo = p.DamageInfo;
}

void Call_electroquill_tower_projectile_C_AuthOnKilled(void* self) {
    Runtime::Exec(self, "electroquill_tower_projectile_C", "AuthOnKilled", nullptr, 0);
}

void Call_electroquill_tower_projectile_C_AuthStartMultiball(void* self) {
    Runtime::Exec(self, "electroquill_tower_projectile_C", "AuthStartMultiball", nullptr, 0);
}

void Call_electroquill_tower_projectile_C_BehemothLightningChargeSequence(void* self) {
    Runtime::Exec(self, "electroquill_tower_projectile_C", "BehemothLightningChargeSequence", nullptr, 0);
}

void Call_electroquill_tower_projectile_C_ChargeUpElectroquill(void* self) {
    Runtime::Exec(self, "electroquill_tower_projectile_C", "ChargeUpElectroquill", nullptr, 0);
}

void Call_electroquill_tower_projectile_C_MulticastMultiballTelegraph(void* self) {
    Runtime::Exec(self, "electroquill_tower_projectile_C", "MulticastMultiballTelegraph", nullptr, 0);
}

void Call_electroquill_tower_projectile_C_OnKilled__DelegateSignature(void* self) {
    Runtime::Exec(self, "electroquill_tower_projectile_C", "OnKilled__DelegateSignature", nullptr, 0);
}

void Call_electroquill_tower_projectile_C_SpawnShockBeam(void* self) {
    Runtime::Exec(self, "electroquill_tower_projectile_C", "SpawnShockBeam", nullptr, 0);
}

void Call_electroquill_tower_projectile_C_VisualLightning(void* self) {
    Runtime::Exec(self, "electroquill_tower_projectile_C", "VisualLightning", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
