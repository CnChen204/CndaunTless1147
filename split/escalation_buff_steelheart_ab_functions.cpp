// Dauntless 1.14.7 — package escalation_buff_steelheart_ab 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_buff_steelheart_ab_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_buff_steelheart_ab_C_ExecuteUbergraph_escalation_buff_steelheart_ab(void* self, int32 EntryPoint) {
    Params::escalation_buff_steelheart_ab_C_ExecuteUbergraph_escalation_buff_steelheart_ab p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_buff_steelheart_ab_C", "ExecuteUbergraph_escalation_buff_steelheart_ab", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_buff_steelheart_ab_C_Text_Multi(void* self, FString Name) {
    Params::escalation_buff_steelheart_ab_C_Text_Multi p{};
    p.Name = Name;
    if (!Runtime::Exec(self, "escalation_buff_steelheart_ab_C", "Text_Multi", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_buff_steelheart_ab_C_OnLanternUseEffects(void* self) {
    Runtime::Exec(self, "escalation_buff_steelheart_ab_C", "OnLanternUseEffects", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
