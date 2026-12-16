// Dauntless 1.14.7 — package IcicleSpawner 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "IcicleSpawner_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_IcicleSpawner_C_AuthSpawnIcicle(void* self, bool SpawnMountingVent) {
    Params::IcicleSpawner_C_AuthSpawnIcicle p{};
    p.SpawnMountingVent = SpawnMountingVent;
    if (!Runtime::Exec(self, "IcicleSpawner_C", "AuthSpawnIcicle", &p, (unsigned)sizeof(p))) return;
}

void Call_IcicleSpawner_C_ExecuteUbergraph_IcicleSpawner(void* self, int32 EntryPoint) {
    Params::IcicleSpawner_C_ExecuteUbergraph_IcicleSpawner p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "IcicleSpawner_C", "ExecuteUbergraph_IcicleSpawner", &p, (unsigned)sizeof(p))) return;
}

void Call_IcicleSpawner_C_GetRandomSpawnLocation(void* self, FVector& Location) {
    Params::IcicleSpawner_C_GetRandomSpawnLocation p{};
    p.Location = Location;
    if (!Runtime::Exec(self, "IcicleSpawner_C", "GetRandomSpawnLocation", &p, (unsigned)sizeof(p))) return;
    Location = p.Location;
}

void Call_IcicleSpawner_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::IcicleSpawner_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "IcicleSpawner_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
