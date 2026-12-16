// Dauntless 1.14.7 — package base_input_on_held_lantern_used_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "base_input_on_held_lantern_used_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_base_input_on_held_lantern_used_buff_C_ExecuteUbergraph_base_input_on_held_lantern_used_buff(void* self, int32 EntryPoint) {
    Params::base_input_on_held_lantern_used_buff_C_ExecuteUbergraph_base_input_on_held_lantern_used_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "base_input_on_held_lantern_used_buff_C", "ExecuteUbergraph_base_input_on_held_lantern_used_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_base_input_on_held_lantern_used_buff_C_OnGameplayEventTriggered(void* self, FGameplayEventData& Payload) {
    Params::base_input_on_held_lantern_used_buff_C_OnGameplayEventTriggered p{};
    p.Payload = Payload;
    if (!Runtime::Exec(self, "base_input_on_held_lantern_used_buff_C", "OnGameplayEventTriggered", &p, (unsigned)sizeof(p))) return;
    Payload = p.Payload;
}

void Call_base_input_on_held_lantern_used_buff_C_OnLanternUseEffects(void* self) {
    Runtime::Exec(self, "base_input_on_held_lantern_used_buff_C", "OnLanternUseEffects", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
