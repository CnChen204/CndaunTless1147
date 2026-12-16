// Dauntless 1.14.7 — package shadowcat_corruption_zone 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "shadowcat_corruption_zone_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_shadowcat_corruption_zone_C_ExecuteUbergraph_shadowcat_corruption_zone(void* self, int32 EntryPoint) {
    Params::shadowcat_corruption_zone_C_ExecuteUbergraph_shadowcat_corruption_zone p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "shadowcat_corruption_zone_C", "ExecuteUbergraph_shadowcat_corruption_zone", &p, (unsigned)sizeof(p))) return;
}

void Call_shadowcat_corruption_zone_C_OnCorruptionApplied(void* self, struct ArchonBuff* CorruptionBuff) {
    Params::shadowcat_corruption_zone_C_OnCorruptionApplied p{};
    p.CorruptionBuff = CorruptionBuff;
    if (!Runtime::Exec(self, "shadowcat_corruption_zone_C", "OnCorruptionApplied", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
