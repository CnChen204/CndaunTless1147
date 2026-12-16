// Dauntless 1.14.7 — package ce_weapons_mantis_aoe 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "ce_weapons_mantis_aoe_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_ce_weapons_mantis_aoe_C_ExecuteUbergraph_ce_weapons_mantis_aoe(void* self, int32 EntryPoint) {
    Params::ce_weapons_mantis_aoe_C_ExecuteUbergraph_ce_weapons_mantis_aoe p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "ce_weapons_mantis_aoe_C", "ExecuteUbergraph_ce_weapons_mantis_aoe", &p, (unsigned)sizeof(p))) return;
}

void Call_ce_weapons_mantis_aoe_C_GetCustomDamageScale(void* self, struct Actor* TargetActor, struct PrimitiveComponent* TargetComponent, float& Scale) {
    Params::ce_weapons_mantis_aoe_C_GetCustomDamageScale p{};
    p.TargetActor = TargetActor;
    p.TargetComponent = TargetComponent;
    p.Scale = Scale;
    if (!Runtime::Exec(self, "ce_weapons_mantis_aoe_C", "GetCustomDamageScale", &p, (unsigned)sizeof(p))) return;
    Scale = p.Scale;
}

void Call_ce_weapons_mantis_aoe_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::ce_weapons_mantis_aoe_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "ce_weapons_mantis_aoe_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_ce_weapons_mantis_aoe_C_SpawnParticles(void* self, FVector Location) {
    Params::ce_weapons_mantis_aoe_C_SpawnParticles p{};
    p.Location = Location;
    if (!Runtime::Exec(self, "ce_weapons_mantis_aoe_C", "SpawnParticles", &p, (unsigned)sizeof(p))) return;
}

void Call_ce_weapons_mantis_aoe_C_DealDamage(void* self) {
    Runtime::Exec(self, "ce_weapons_mantis_aoe_C", "DealDamage", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
