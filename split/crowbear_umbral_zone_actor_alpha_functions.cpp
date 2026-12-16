// Dauntless 1.14.7 — package crowbear_umbral_zone_actor_alpha 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "crowbear_umbral_zone_actor_alpha_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_crowbear_umbral_zone_actor_alpha_C_ExecuteUbergraph_crowbear_umbral_zone_actor_alpha(void* self, int32 EntryPoint) {
    Params::crowbear_umbral_zone_actor_alpha_C_ExecuteUbergraph_crowbear_umbral_zone_actor_alpha p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "crowbear_umbral_zone_actor_alpha_C", "ExecuteUbergraph_crowbear_umbral_zone_actor_alpha", &p, (unsigned)sizeof(p))) return;
}

void Call_crowbear_umbral_zone_actor_alpha_C_OnCorruptionApplied(void* self, struct ArchonBuff* CorruptionBuff) {
    Params::crowbear_umbral_zone_actor_alpha_C_OnCorruptionApplied p{};
    p.CorruptionBuff = CorruptionBuff;
    if (!Runtime::Exec(self, "crowbear_umbral_zone_actor_alpha_C", "OnCorruptionApplied", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
