// Dauntless 1.14.7 — package electroquill_tower_multiball_proj 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "electroquill_tower_multiball_proj_functions.hpp"

namespace CndaunTless {
namespace Call {

uint8_t Call_electroquill_tower_multiball_proj_C_CanHitThisTarget(void* self, struct Actor* TargetActor) {
    Params::electroquill_tower_multiball_proj_C_CanHitThisTarget p{};
    p.TargetActor = TargetActor;
    if (!Runtime::Exec(self, "electroquill_tower_multiball_proj_C", "CanHitThisTarget", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_electroquill_tower_multiball_proj_C_ExecuteUbergraph_electroquill_tower_multiball_proj(void* self, int32 EntryPoint) {
    Params::electroquill_tower_multiball_proj_C_ExecuteUbergraph_electroquill_tower_multiball_proj p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "electroquill_tower_multiball_proj_C", "ExecuteUbergraph_electroquill_tower_multiball_proj", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
