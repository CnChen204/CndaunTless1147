// Dauntless 1.14.7 — package escalation_on_damaged_lifesteal_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_on_damaged_lifesteal_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_on_damaged_lifesteal_buff_C_ExecuteUbergraph_escalation_on_damaged_lifesteal_buff(void* self, int32 EntryPoint) {
    Params::escalation_on_damaged_lifesteal_buff_C_ExecuteUbergraph_escalation_on_damaged_lifesteal_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_on_damaged_lifesteal_buff_C", "ExecuteUbergraph_escalation_on_damaged_lifesteal_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_on_damaged_lifesteal_buff_C_OnDamageReceived(void* self, float DamageReceived, struct Controller* InstigatedBy, struct Actor* DamageCauser, FArchonAbilityDamageInfo& DamageInfo) {
    Params::escalation_on_damaged_lifesteal_buff_C_OnDamageReceived p{};
    p.DamageReceived = DamageReceived;
    p.InstigatedBy = InstigatedBy;
    p.DamageCauser = DamageCauser;
    p.DamageInfo = DamageInfo;
    if (!Runtime::Exec(self, "escalation_on_damaged_lifesteal_buff_C", "OnDamageReceived", &p, (unsigned)sizeof(p))) return;
    DamageInfo = p.DamageInfo;
}

} // namespace Call
} // namespace CndaunTless
