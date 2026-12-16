// Dauntless 1.14.7 — package umbral_instability_actor 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "umbral_instability_actor_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_umbral_instability_actor_C_ExecuteUbergraph_umbral_instability_actor(void* self, int32 EntryPoint) {
    Params::umbral_instability_actor_C_ExecuteUbergraph_umbral_instability_actor p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "umbral_instability_actor_C", "ExecuteUbergraph_umbral_instability_actor", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
