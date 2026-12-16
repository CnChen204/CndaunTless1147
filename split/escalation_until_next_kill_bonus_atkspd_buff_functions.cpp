// Dauntless 1.14.7 — package escalation_until_next_kill_bonus_atkspd_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_until_next_kill_bonus_atkspd_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_until_next_kill_bonus_atkspd_buff_C_ExecuteUbergraph_escalation_until_next_kill_bonus_atkspd_buff(void* self, int32 EntryPoint) {
    Params::escalation_until_next_kill_bonus_atkspd_buff_C_ExecuteUbergraph_escalation_until_next_kill_bonus_atkspd_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_until_next_kill_bonus_atkspd_buff_C", "ExecuteUbergraph_escalation_until_next_kill_bonus_atkspd_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_until_next_kill_bonus_atkspd_buff_C_OnBehemothDeath(void* self, struct ArchonBehemoth* Behemoth) {
    Params::escalation_until_next_kill_bonus_atkspd_buff_C_OnBehemothDeath p{};
    p.Behemoth = Behemoth;
    if (!Runtime::Exec(self, "escalation_until_next_kill_bonus_atkspd_buff_C", "OnBehemothDeath", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
