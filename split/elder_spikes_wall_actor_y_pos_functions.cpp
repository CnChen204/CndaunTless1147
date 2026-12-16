// Dauntless 1.14.7 — package elder_spikes_wall_actor_y_pos 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "elder_spikes_wall_actor_y_pos_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_elder_spikes_wall_actor_y_pos_C_ExecuteUbergraph_elder_spikes_wall_actor_y_pos(void* self, int32 EntryPoint) {
    Params::elder_spikes_wall_actor_y_pos_C_ExecuteUbergraph_elder_spikes_wall_actor_y_pos p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "elder_spikes_wall_actor_y_pos_C", "ExecuteUbergraph_elder_spikes_wall_actor_y_pos", &p, (unsigned)sizeof(p))) return;
}

void Call_elder_spikes_wall_actor_y_pos_C_LowerDown(void* self) {
    Runtime::Exec(self, "elder_spikes_wall_actor_y_pos_C", "LowerDown", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
