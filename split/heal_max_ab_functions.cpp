// Dauntless 1.14.7 — package heal_max_ab 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "heal_max_ab_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_heal_max_ab_C_ExecuteUbergraph_heal_max_ab(void* self, int32 EntryPoint) {
    Params::heal_max_ab_C_ExecuteUbergraph_heal_max_ab p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "heal_max_ab_C", "ExecuteUbergraph_heal_max_ab", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
