// Dauntless 1.14.7 — package splitting_lava_lobbed_proj 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "splitting_lava_lobbed_proj_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_splitting_lava_lobbed_proj_C_ExecuteUbergraph_splitting_lava_lobbed_proj(void* self, int32 EntryPoint) {
    Params::splitting_lava_lobbed_proj_C_ExecuteUbergraph_splitting_lava_lobbed_proj p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "splitting_lava_lobbed_proj_C", "ExecuteUbergraph_splitting_lava_lobbed_proj", &p, (unsigned)sizeof(p))) return;
}

void Call_splitting_lava_lobbed_proj_C_Explode_On_Hit(void* self, FVector Explosion_Location) {
    Params::splitting_lava_lobbed_proj_C_Explode_On_Hit p{};
    p.Explosion_Location = Explosion_Location;
    if (!Runtime::Exec(self, "splitting_lava_lobbed_proj_C", "Explode On Hit", &p, (unsigned)sizeof(p))) return;
}

void Call_splitting_lava_lobbed_proj_C_GetDamageRow(void* self, FName DamageKey, FDamageTableData& DamageRow, float& DamageScale, bool& RowFound) {
    Params::splitting_lava_lobbed_proj_C_GetDamageRow p{};
    p.DamageKey = DamageKey;
    p.DamageRow = DamageRow;
    p.DamageScale = DamageScale;
    p.RowFound = RowFound;
    if (!Runtime::Exec(self, "splitting_lava_lobbed_proj_C", "GetDamageRow", &p, (unsigned)sizeof(p))) return;
    DamageRow = p.DamageRow;
    DamageScale = p.DamageScale;
    RowFound = p.RowFound;
}

} // namespace Call
} // namespace CndaunTless
