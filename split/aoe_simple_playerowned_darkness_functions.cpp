// Dauntless 1.14.7 — package aoe_simple_playerowned_darkness 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "aoe_simple_playerowned_darkness_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_aoe_simple_playerowned_darkness_C_DealDamageToActor(void* self, struct Actor* HitActor, struct PrimitiveComponent* HitComponent, FHitResult HitInfo, FName DamageRowName, float DamageMultiplier, FGuid GUIDOfAttack) {
    Params::aoe_simple_playerowned_darkness_C_DealDamageToActor p{};
    p.HitActor = HitActor;
    p.HitComponent = HitComponent;
    p.HitInfo = HitInfo;
    p.DamageRowName = DamageRowName;
    p.DamageMultiplier = DamageMultiplier;
    p.GUIDOfAttack = GUIDOfAttack;
    if (!Runtime::Exec(self, "aoe_simple_playerowned_darkness_C", "DealDamageToActor", &p, (unsigned)sizeof(p))) return;
}

void Call_aoe_simple_playerowned_darkness_C_ExecuteUbergraph_aoe_simple_playerowned_darkness(void* self, int32 EntryPoint) {
    Params::aoe_simple_playerowned_darkness_C_ExecuteUbergraph_aoe_simple_playerowned_darkness p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "aoe_simple_playerowned_darkness_C", "ExecuteUbergraph_aoe_simple_playerowned_darkness", &p, (unsigned)sizeof(p))) return;
}

void Call_aoe_simple_playerowned_darkness_C_GetCustomDamageScale(void* self, struct Actor* TargetActor, struct PrimitiveComponent* TargetComponent, float& Scale) {
    Params::aoe_simple_playerowned_darkness_C_GetCustomDamageScale p{};
    p.TargetActor = TargetActor;
    p.TargetComponent = TargetComponent;
    p.Scale = Scale;
    if (!Runtime::Exec(self, "aoe_simple_playerowned_darkness_C", "GetCustomDamageScale", &p, (unsigned)sizeof(p))) return;
    Scale = p.Scale;
}

void Call_aoe_simple_playerowned_darkness_C_OnProjectileSpawnQueryFinished(void* self, struct EnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus> QueryStatus) {
    Params::aoe_simple_playerowned_darkness_C_OnProjectileSpawnQueryFinished p{};
    p.QueryInstance = QueryInstance;
    p.QueryStatus = QueryStatus;
    if (!Runtime::Exec(self, "aoe_simple_playerowned_darkness_C", "OnProjectileSpawnQueryFinished", &p, (unsigned)sizeof(p))) return;
}

void Call_aoe_simple_playerowned_darkness_C_Multi_OnDamageFX(void* self) {
    Runtime::Exec(self, "aoe_simple_playerowned_darkness_C", "Multi_OnDamageFX", nullptr, 0);
}

void Call_aoe_simple_playerowned_darkness_C_Multi_PortalVFX(void* self) {
    Runtime::Exec(self, "aoe_simple_playerowned_darkness_C", "Multi_PortalVFX", nullptr, 0);
}

void Call_aoe_simple_playerowned_darkness_C_TrySpawnProjectiles(void* self) {
    Runtime::Exec(self, "aoe_simple_playerowned_darkness_C", "TrySpawnProjectiles", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
