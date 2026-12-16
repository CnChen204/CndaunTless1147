// Dauntless 1.14.7 — package escalation_warrior_mend_upgrade_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_warrior_mend_upgrade_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_warrior_mend_upgrade_buff_C_ExecuteUbergraph_escalation_warrior_mend_upgrade_buff(void* self, int32 EntryPoint) {
    Params::escalation_warrior_mend_upgrade_buff_C_ExecuteUbergraph_escalation_warrior_mend_upgrade_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_warrior_mend_upgrade_buff_C", "ExecuteUbergraph_escalation_warrior_mend_upgrade_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_warrior_mend_upgrade_buff_C_PlayerCrit(void* self, FPostMitigationDamageSummary PostMitDamageSummary, FGameplayTagContainer DamageTags, struct Actor* DamagedActor, FGameplayEffectContextHandle Context) {
    Params::escalation_warrior_mend_upgrade_buff_C_PlayerCrit p{};
    p.PostMitDamageSummary = PostMitDamageSummary;
    p.DamageTags = DamageTags;
    p.DamagedActor = DamagedActor;
    p.Context = Context;
    if (!Runtime::Exec(self, "escalation_warrior_mend_upgrade_buff_C", "PlayerCrit", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_warrior_mend_upgrade_buff_C_SetApplication(void* self) {
    Runtime::Exec(self, "escalation_warrior_mend_upgrade_buff_C", "SetApplication", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
