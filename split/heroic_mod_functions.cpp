// Dauntless 1.14.7 — package heroic_mod 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "heroic_mod_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_heroic_mod_C_ExecuteUbergraph_heroic_mod(void* self, int32 EntryPoint) {
    Params::heroic_mod_C_ExecuteUbergraph_heroic_mod p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "heroic_mod_C", "ExecuteUbergraph_heroic_mod", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
