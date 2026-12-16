// Dauntless 1.14.7 — package paper_lobbed_thorn_projectile 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "paper_lobbed_thorn_projectile_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_paper_lobbed_thorn_projectile_C_ExecuteUbergraph_paper_lobbed_thorn_projectile(void* self, int32 EntryPoint) {
    Params::paper_lobbed_thorn_projectile_C_ExecuteUbergraph_paper_lobbed_thorn_projectile p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "paper_lobbed_thorn_projectile_C", "ExecuteUbergraph_paper_lobbed_thorn_projectile", &p, (unsigned)sizeof(p))) return;
}

void Call_paper_lobbed_thorn_projectile_C_OnProjectileStopped(void* self) {
    Runtime::Exec(self, "paper_lobbed_thorn_projectile_C", "OnProjectileStopped", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
