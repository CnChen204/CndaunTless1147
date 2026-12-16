// Dauntless 1.14.7 — package escalation_on_interrupt_team_attack_speed_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_on_interrupt_team_attack_speed_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_on_interrupt_team_attack_speed_buff_C_ExecuteUbergraph_escalation_on_interrupt_team_attack_speed_buff(void* self, int32 EntryPoint) {
    Params::escalation_on_interrupt_team_attack_speed_buff_C_ExecuteUbergraph_escalation_on_interrupt_team_attack_speed_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_on_interrupt_team_attack_speed_buff_C", "ExecuteUbergraph_escalation_on_interrupt_team_attack_speed_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_on_interrupt_team_attack_speed_buff_C_OnBehemothStaggered(void* self, TEnumAsByte<Ebehemoth_stagger_type> StaggerSource, struct Actor* StaggerCauser) {
    Params::escalation_on_interrupt_team_attack_speed_buff_C_OnBehemothStaggered p{};
    p.StaggerSource = StaggerSource;
    p.StaggerCauser = StaggerCauser;
    if (!Runtime::Exec(self, "escalation_on_interrupt_team_attack_speed_buff_C", "OnBehemothStaggered", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_on_interrupt_team_attack_speed_buff_C_Text_Multi(void* self, FString Name) {
    Params::escalation_on_interrupt_team_attack_speed_buff_C_Text_Multi p{};
    p.Name = Name;
    if (!Runtime::Exec(self, "escalation_on_interrupt_team_attack_speed_buff_C", "Text_Multi", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
