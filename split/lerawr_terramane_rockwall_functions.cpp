// Dauntless 1.14.7 — package lerawr_terramane_rockwall 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "lerawr_terramane_rockwall_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_lerawr_terramane_rockwall_C_ExecuteUbergraph_lerawr_terramane_rockwall(void* self, int32 EntryPoint) {
    Params::lerawr_terramane_rockwall_C_ExecuteUbergraph_lerawr_terramane_rockwall p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "lerawr_terramane_rockwall_C", "ExecuteUbergraph_lerawr_terramane_rockwall", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
