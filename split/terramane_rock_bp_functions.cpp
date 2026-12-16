// Dauntless 1.14.7 — package terramane_rock_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "terramane_rock_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_terramane_rock_bp_C_ExecuteUbergraph_terramane_rock_bp(void* self, int32 EntryPoint) {
    Params::terramane_rock_bp_C_ExecuteUbergraph_terramane_rock_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "terramane_rock_bp_C", "ExecuteUbergraph_terramane_rock_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_terramane_rock_bp_C_SpawnTelegraphDecal(void* self, struct MaterialInstance* DecalMaterial, FVector Location, float FadeInTime) {
    Params::terramane_rock_bp_C_SpawnTelegraphDecal p{};
    p.DecalMaterial = DecalMaterial;
    p.Location = Location;
    p.FadeInTime = FadeInTime;
    if (!Runtime::Exec(self, "terramane_rock_bp_C", "SpawnTelegraphDecal", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
