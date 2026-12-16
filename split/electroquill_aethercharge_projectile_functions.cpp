// Dauntless 1.14.7 — package electroquill_aethercharge_projectile 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "electroquill_aethercharge_projectile_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_electroquill_aethercharge_projectile_C_ExecuteUbergraph_electroquill_aethercharge_projectile(void* self, int32 EntryPoint) {
    Params::electroquill_aethercharge_projectile_C_ExecuteUbergraph_electroquill_aethercharge_projectile p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "electroquill_aethercharge_projectile_C", "ExecuteUbergraph_electroquill_aethercharge_projectile", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
