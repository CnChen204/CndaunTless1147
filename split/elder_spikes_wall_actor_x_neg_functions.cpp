// Dauntless 1.14.7 — package elder_spikes_wall_actor_x_neg 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "elder_spikes_wall_actor_x_neg_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_elder_spikes_wall_actor_x_neg_C_ExecuteUbergraph_elder_spikes_wall_actor_x_neg(void* self, int32 EntryPoint) {
    Params::elder_spikes_wall_actor_x_neg_C_ExecuteUbergraph_elder_spikes_wall_actor_x_neg p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "elder_spikes_wall_actor_x_neg_C", "ExecuteUbergraph_elder_spikes_wall_actor_x_neg", &p, (unsigned)sizeof(p))) return;
}

void Call_elder_spikes_wall_actor_x_neg_C_RiseUp(void* self) {
    Runtime::Exec(self, "elder_spikes_wall_actor_x_neg_C", "RiseUp", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
