// Dauntless 1.14.7 — package escalation_fury_active_critdamage_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_fury_active_critdamage_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_fury_active_critdamage_buff_C_ExecuteUbergraph_escalation_fury_active_critdamage_buff(void* self, int32 EntryPoint) {
    Params::escalation_fury_active_critdamage_buff_C_ExecuteUbergraph_escalation_fury_active_critdamage_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_fury_active_critdamage_buff_C", "ExecuteUbergraph_escalation_fury_active_critdamage_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_fury_active_critdamage_buff_C_OnTagAdded(void* self, FGameplayTag& Tag) {
    Params::escalation_fury_active_critdamage_buff_C_OnTagAdded p{};
    p.Tag = Tag;
    if (!Runtime::Exec(self, "escalation_fury_active_critdamage_buff_C", "OnTagAdded", &p, (unsigned)sizeof(p))) return;
    Tag = p.Tag;
}

void Call_escalation_fury_active_critdamage_buff_C_OnTagRemoved(void* self, FGameplayTag& Tag) {
    Params::escalation_fury_active_critdamage_buff_C_OnTagRemoved p{};
    p.Tag = Tag;
    if (!Runtime::Exec(self, "escalation_fury_active_critdamage_buff_C", "OnTagRemoved", &p, (unsigned)sizeof(p))) return;
    Tag = p.Tag;
}

} // namespace Call
} // namespace CndaunTless
