// Dauntless 1.14.7 — package danger_zones_island_global_mod 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "danger_zones_island_global_mod_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_danger_zones_island_global_mod_C_ExecuteUbergraph_danger_zones_island_global_mod(void* self, int32 EntryPoint) {
    Params::danger_zones_island_global_mod_C_ExecuteUbergraph_danger_zones_island_global_mod p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "danger_zones_island_global_mod_C", "ExecuteUbergraph_danger_zones_island_global_mod", &p, (unsigned)sizeof(p))) return;
}

void Call_danger_zones_island_global_mod_C_GetDamageRow(void* self, FName DamageKey, FDamageTableData& DamageRow, float& DamageScale, bool& RowFound) {
    Params::danger_zones_island_global_mod_C_GetDamageRow p{};
    p.DamageKey = DamageKey;
    p.DamageRow = DamageRow;
    p.DamageScale = DamageScale;
    p.RowFound = RowFound;
    if (!Runtime::Exec(self, "danger_zones_island_global_mod_C", "GetDamageRow", &p, (unsigned)sizeof(p))) return;
    DamageRow = p.DamageRow;
    DamageScale = p.DamageScale;
    RowFound = p.RowFound;
}

void Call_danger_zones_island_global_mod_C_OnQueryFinished(void* self, struct EnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus> QueryStatus) {
    Params::danger_zones_island_global_mod_C_OnQueryFinished p{};
    p.QueryInstance = QueryInstance;
    p.QueryStatus = QueryStatus;
    if (!Runtime::Exec(self, "danger_zones_island_global_mod_C", "OnQueryFinished", &p, (unsigned)sizeof(p))) return;
}

void Call_danger_zones_island_global_mod_C_PlayZoneAudio(void* self, FVector Location) {
    Params::danger_zones_island_global_mod_C_PlayZoneAudio p{};
    p.Location = Location;
    if (!Runtime::Exec(self, "danger_zones_island_global_mod_C", "PlayZoneAudio", &p, (unsigned)sizeof(p))) return;
}

void Call_danger_zones_island_global_mod_C_SpawnDecal(void* self, FVector Location, float ExtraDuration) {
    Params::danger_zones_island_global_mod_C_SpawnDecal p{};
    p.Location = Location;
    p.ExtraDuration = ExtraDuration;
    if (!Runtime::Exec(self, "danger_zones_island_global_mod_C", "SpawnDecal", &p, (unsigned)sizeof(p))) return;
}

void Call_danger_zones_island_global_mod_C_ActivateDangerZones(void* self) {
    Runtime::Exec(self, "danger_zones_island_global_mod_C", "ActivateDangerZones", nullptr, 0);
}

void Call_danger_zones_island_global_mod_C_ActivateEffect(void* self) {
    Runtime::Exec(self, "danger_zones_island_global_mod_C", "ActivateEffect", nullptr, 0);
}

void Call_danger_zones_island_global_mod_C_FadeInDecal(void* self) {
    Runtime::Exec(self, "danger_zones_island_global_mod_C", "FadeInDecal", nullptr, 0);
}

void Call_danger_zones_island_global_mod_C_Reactivate(void* self) {
    Runtime::Exec(self, "danger_zones_island_global_mod_C", "Reactivate", nullptr, 0);
}

void Call_danger_zones_island_global_mod_C_RemoveVFX(void* self) {
    Runtime::Exec(self, "danger_zones_island_global_mod_C", "RemoveVFX", nullptr, 0);
}

void Call_danger_zones_island_global_mod_C_StopZoneAudio(void* self) {
    Runtime::Exec(self, "danger_zones_island_global_mod_C", "StopZoneAudio", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
