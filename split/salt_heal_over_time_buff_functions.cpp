// Dauntless 1.14.7 — package salt_heal_over_time_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "salt_heal_over_time_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_salt_heal_over_time_buff_C_ExecuteUbergraph_salt_heal_over_time_buff(void* self, int32 EntryPoint) {
    Params::salt_heal_over_time_buff_C_ExecuteUbergraph_salt_heal_over_time_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "salt_heal_over_time_buff_C", "ExecuteUbergraph_salt_heal_over_time_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_salt_heal_over_time_buff_C_HealVFX(void* self, struct Actor* TargetActor) {
    Params::salt_heal_over_time_buff_C_HealVFX p{};
    p.TargetActor = TargetActor;
    if (!Runtime::Exec(self, "salt_heal_over_time_buff_C", "HealVFX", &p, (unsigned)sizeof(p))) return;
}

void Call_salt_heal_over_time_buff_C_ApplyHeal(void* self) {
    Runtime::Exec(self, "salt_heal_over_time_buff_C", "ApplyHeal", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
