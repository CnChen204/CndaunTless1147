// Dauntless 1.14.7 — package eb_passive_rework_long_range_projectile_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "eb_passive_rework_long_range_projectile_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_eb_passive_rework_long_range_projectile_buff_C_ExecuteUbergraph_eb_passive_rework_long_range_projectile_buff(void* self, int32 EntryPoint) {
    Params::eb_passive_rework_long_range_projectile_buff_C_ExecuteUbergraph_eb_passive_rework_long_range_projectile_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "eb_passive_rework_long_range_projectile_buff_C", "ExecuteUbergraph_eb_passive_rework_long_range_projectile_buff", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
