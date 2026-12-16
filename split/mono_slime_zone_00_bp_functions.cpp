// Dauntless 1.14.7 — package mono_slime_zone_00_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "mono_slime_zone_00_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_mono_slime_zone_00_bp_C_AuthApplyCustomPersistentEffects(void* self, struct Actor* Target) {
    Params::mono_slime_zone_00_bp_C_AuthApplyCustomPersistentEffects p{};
    p.Target = Target;
    if (!Runtime::Exec(self, "mono_slime_zone_00_bp_C", "AuthApplyCustomPersistentEffects", &p, (unsigned)sizeof(p))) return;
}

void Call_mono_slime_zone_00_bp_C_AuthDestroyNearbyZones(void* self, FVector Location) {
    Params::mono_slime_zone_00_bp_C_AuthDestroyNearbyZones p{};
    p.Location = Location;
    if (!Runtime::Exec(self, "mono_slime_zone_00_bp_C", "AuthDestroyNearbyZones", &p, (unsigned)sizeof(p))) return;
}

void Call_mono_slime_zone_00_bp_C_AuthRemoveZoneArray(void* self, TArray<FGuid>& IDsToRemove) {
    Params::mono_slime_zone_00_bp_C_AuthRemoveZoneArray p{};
    p.IDsToRemove = IDsToRemove;
    if (!Runtime::Exec(self, "mono_slime_zone_00_bp_C", "AuthRemoveZoneArray", &p, (unsigned)sizeof(p))) return;
    IDsToRemove = p.IDsToRemove;
}

void Call_mono_slime_zone_00_bp_C_AuthUpdateZonesLifespan(void* self, float DeltaTime) {
    Params::mono_slime_zone_00_bp_C_AuthUpdateZonesLifespan p{};
    p.DeltaTime = DeltaTime;
    if (!Runtime::Exec(self, "mono_slime_zone_00_bp_C", "AuthUpdateZonesLifespan", &p, (unsigned)sizeof(p))) return;
}

void Call_mono_slime_zone_00_bp_C_CleanUpZone(void* self, FGuid ID) {
    Params::mono_slime_zone_00_bp_C_CleanUpZone p{};
    p.ID = ID;
    if (!Runtime::Exec(self, "mono_slime_zone_00_bp_C", "CleanUpZone", &p, (unsigned)sizeof(p))) return;
}

void Call_mono_slime_zone_00_bp_C_ExecuteUbergraph_mono_slime_zone_00_bp(void* self, int32 EntryPoint) {
    Params::mono_slime_zone_00_bp_C_ExecuteUbergraph_mono_slime_zone_00_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "mono_slime_zone_00_bp_C", "ExecuteUbergraph_mono_slime_zone_00_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_mono_slime_zone_00_bp_C_GetCurrentSpawnLocation(void* self, FVector& Location) {
    Params::mono_slime_zone_00_bp_C_GetCurrentSpawnLocation p{};
    p.Location = Location;
    if (!Runtime::Exec(self, "mono_slime_zone_00_bp_C", "GetCurrentSpawnLocation", &p, (unsigned)sizeof(p))) return;
    Location = p.Location;
}

void Call_mono_slime_zone_00_bp_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::mono_slime_zone_00_bp_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "mono_slime_zone_00_bp_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_mono_slime_zone_00_bp_C_SetupNewZone(void* self, FVector Location, FGuid ID) {
    Params::mono_slime_zone_00_bp_C_SetupNewZone p{};
    p.Location = Location;
    p.ID = ID;
    if (!Runtime::Exec(self, "mono_slime_zone_00_bp_C", "SetupNewZone", &p, (unsigned)sizeof(p))) return;
}

void Call_mono_slime_zone_00_bp_C_UpdateMeshInstanceIndices(void* self, int32 IndexToRemove) {
    Params::mono_slime_zone_00_bp_C_UpdateMeshInstanceIndices p{};
    p.IndexToRemove = IndexToRemove;
    if (!Runtime::Exec(self, "mono_slime_zone_00_bp_C", "UpdateMeshInstanceIndices", &p, (unsigned)sizeof(p))) return;
}

void Call_mono_slime_zone_00_bp_C_UpdateZonesGrowth(void* self, float DeltaTime) {
    Params::mono_slime_zone_00_bp_C_UpdateZonesGrowth p{};
    p.DeltaTime = DeltaTime;
    if (!Runtime::Exec(self, "mono_slime_zone_00_bp_C", "UpdateZonesGrowth", &p, (unsigned)sizeof(p))) return;
}

void Call_mono_slime_zone_00_bp_C_UpdateZonesShrink(void* self, float DeltaTime) {
    Params::mono_slime_zone_00_bp_C_UpdateZonesShrink p{};
    p.DeltaTime = DeltaTime;
    if (!Runtime::Exec(self, "mono_slime_zone_00_bp_C", "UpdateZonesShrink", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
