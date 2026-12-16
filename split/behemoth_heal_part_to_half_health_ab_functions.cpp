// Dauntless 1.14.7 — package behemoth_heal_part_to_half_health_ab 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "behemoth_heal_part_to_half_health_ab_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_behemoth_heal_part_to_half_health_ab_C_ExecuteUbergraph_behemoth_heal_part_to_half_health_ab(void* self, int32 EntryPoint) {
    Params::behemoth_heal_part_to_half_health_ab_C_ExecuteUbergraph_behemoth_heal_part_to_half_health_ab p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "behemoth_heal_part_to_half_health_ab_C", "ExecuteUbergraph_behemoth_heal_part_to_half_health_ab", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
