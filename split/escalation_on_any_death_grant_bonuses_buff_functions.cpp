// Dauntless 1.14.7 — package escalation_on_any_death_grant_bonuses_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_on_any_death_grant_bonuses_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_on_any_death_grant_bonuses_buff_C_ExecuteUbergraph_escalation_on_any_death_grant_bonuses_buff(void* self, int32 EntryPoint) {
    Params::escalation_on_any_death_grant_bonuses_buff_C_ExecuteUbergraph_escalation_on_any_death_grant_bonuses_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_on_any_death_grant_bonuses_buff_C", "ExecuteUbergraph_escalation_on_any_death_grant_bonuses_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_on_any_death_grant_bonuses_buff_C_OnKnockout(void* self, TScriptInterface<IInterface> Player) {
    Params::escalation_on_any_death_grant_bonuses_buff_C_OnKnockout p{};
    p.Player = Player;
    if (!Runtime::Exec(self, "escalation_on_any_death_grant_bonuses_buff_C", "OnKnockout", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_on_any_death_grant_bonuses_buff_C_Text_Multi(void* self, FString Name) {
    Params::escalation_on_any_death_grant_bonuses_buff_C_Text_Multi p{};
    p.Name = Name;
    if (!Runtime::Exec(self, "escalation_on_any_death_grant_bonuses_buff_C", "Text_Multi", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
