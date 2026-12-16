// Dauntless 1.14.7 — package eb_special_attack_speed_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "eb_special_attack_speed_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_eb_special_attack_speed_buff_C_ExecuteUbergraph_eb_special_attack_speed_buff(void* self, int32 EntryPoint) {
    Params::eb_special_attack_speed_buff_C_ExecuteUbergraph_eb_special_attack_speed_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "eb_special_attack_speed_buff_C", "ExecuteUbergraph_eb_special_attack_speed_buff", &p, (unsigned)sizeof(p))) return;
}

float Call_eb_special_attack_speed_buff_C_GetBuffDuration(void* self) {
    Params::eb_special_attack_speed_buff_C_GetBuffDuration p{};
    if (!Runtime::Exec(self, "eb_special_attack_speed_buff_C", "GetBuffDuration", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_eb_special_attack_speed_buff_C_OnTagAdded(void* self, FGameplayTag& Tag) {
    Params::eb_special_attack_speed_buff_C_OnTagAdded p{};
    p.Tag = Tag;
    if (!Runtime::Exec(self, "eb_special_attack_speed_buff_C", "OnTagAdded", &p, (unsigned)sizeof(p))) return;
    Tag = p.Tag;
}

void Call_eb_special_attack_speed_buff_C_OnTagRemoved(void* self, FGameplayTag& Tag) {
    Params::eb_special_attack_speed_buff_C_OnTagRemoved p{};
    p.Tag = Tag;
    if (!Runtime::Exec(self, "eb_special_attack_speed_buff_C", "OnTagRemoved", &p, (unsigned)sizeof(p))) return;
    Tag = p.Tag;
}

void Call_eb_special_attack_speed_buff_C_EndBuff(void* self) {
    Runtime::Exec(self, "eb_special_attack_speed_buff_C", "EndBuff", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
