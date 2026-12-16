// Dauntless 1.14.7 — package IcicleProjectile 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "IcicleProjectile_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_IcicleProjectile_C_ExecuteUbergraph_IcicleProjectile(void* self, int32 EntryPoint) {
    Params::IcicleProjectile_C_ExecuteUbergraph_IcicleProjectile p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "IcicleProjectile_C", "ExecuteUbergraph_IcicleProjectile", &p, (unsigned)sizeof(p))) return;
}

void Call_IcicleProjectile_C_GetDamageRow(void* self, FName DamageKey, FDamageTableData& DamageRow, float& DamageScale, bool& RowFound) {
    Params::IcicleProjectile_C_GetDamageRow p{};
    p.DamageKey = DamageKey;
    p.DamageRow = DamageRow;
    p.DamageScale = DamageScale;
    p.RowFound = RowFound;
    if (!Runtime::Exec(self, "IcicleProjectile_C", "GetDamageRow", &p, (unsigned)sizeof(p))) return;
    DamageRow = p.DamageRow;
    DamageScale = p.DamageScale;
    RowFound = p.RowFound;
}

void Call_IcicleProjectile_C_MultiSpawnDecal(void* self, FVector Location) {
    Params::IcicleProjectile_C_MultiSpawnDecal p{};
    p.Location = Location;
    if (!Runtime::Exec(self, "IcicleProjectile_C", "MultiSpawnDecal", &p, (unsigned)sizeof(p))) return;
}

void Call_IcicleProjectile_C_ClientBeginPlay(void* self) {
    Runtime::Exec(self, "IcicleProjectile_C", "ClientBeginPlay", nullptr, 0);
}

void Call_IcicleProjectile_C_OnProjectileStopped(void* self) {
    Runtime::Exec(self, "IcicleProjectile_C", "OnProjectileStopped", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
