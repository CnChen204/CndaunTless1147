// Dauntless 1.14.7 — package escalation_lantern_hold_team_as_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_lantern_hold_team_as_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_lantern_hold_team_as_buff_C_ExecuteUbergraph_escalation_lantern_hold_team_as_buff(void* self, int32 EntryPoint) {
    Params::escalation_lantern_hold_team_as_buff_C_ExecuteUbergraph_escalation_lantern_hold_team_as_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_lantern_hold_team_as_buff_C", "ExecuteUbergraph_escalation_lantern_hold_team_as_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_lantern_hold_team_as_buff_C_OnDamageReceived(void* self, float DamageReceived, struct Controller* InstigatedBy, struct Actor* DamageCauser, FArchonAbilityDamageInfo& DamageInfo) {
    Params::escalation_lantern_hold_team_as_buff_C_OnDamageReceived p{};
    p.DamageReceived = DamageReceived;
    p.InstigatedBy = InstigatedBy;
    p.DamageCauser = DamageCauser;
    p.DamageInfo = DamageInfo;
    if (!Runtime::Exec(self, "escalation_lantern_hold_team_as_buff_C", "OnDamageReceived", &p, (unsigned)sizeof(p))) return;
    DamageInfo = p.DamageInfo;
}

void Call_escalation_lantern_hold_team_as_buff_C_OnGameplayEventTriggered(void* self, FGameplayEventData& Payload) {
    Params::escalation_lantern_hold_team_as_buff_C_OnGameplayEventTriggered p{};
    p.Payload = Payload;
    if (!Runtime::Exec(self, "escalation_lantern_hold_team_as_buff_C", "OnGameplayEventTriggered", &p, (unsigned)sizeof(p))) return;
    Payload = p.Payload;
}

void Call_escalation_lantern_hold_team_as_buff_C_Text_Multi(void* self, FString Name) {
    Params::escalation_lantern_hold_team_as_buff_C_Text_Multi p{};
    p.Name = Name;
    if (!Runtime::Exec(self, "escalation_lantern_hold_team_as_buff_C", "Text_Multi", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
