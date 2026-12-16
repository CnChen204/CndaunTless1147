// Dauntless 1.14.7 — package randall_umbral_zone_actor 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "randall_umbral_zone_actor_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_randall_umbral_zone_actor_C_ExecuteUbergraph_randall_umbral_zone_actor(void* self, int32 EntryPoint) {
    Params::randall_umbral_zone_actor_C_ExecuteUbergraph_randall_umbral_zone_actor p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "randall_umbral_zone_actor_C", "ExecuteUbergraph_randall_umbral_zone_actor", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
