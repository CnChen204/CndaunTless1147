// Dauntless 1.14.7 — package escalation_pdodge_inspiration_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_pdodge_inspiration_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_pdodge_inspiration_buff_C_ExecuteUbergraph_escalation_pdodge_inspiration_buff(void* self, int32 EntryPoint) {
    Params::escalation_pdodge_inspiration_buff_C_ExecuteUbergraph_escalation_pdodge_inspiration_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_pdodge_inspiration_buff_C", "ExecuteUbergraph_escalation_pdodge_inspiration_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_pdodge_inspiration_buff_C_OnDamageReceived(void* self, float DamageReceived, struct Controller* InstigatedBy, struct Actor* DamageCauser, FArchonAbilityDamageInfo& DamageInfo) {
    Params::escalation_pdodge_inspiration_buff_C_OnDamageReceived p{};
    p.DamageReceived = DamageReceived;
    p.InstigatedBy = InstigatedBy;
    p.DamageCauser = DamageCauser;
    p.DamageInfo = DamageInfo;
    if (!Runtime::Exec(self, "escalation_pdodge_inspiration_buff_C", "OnDamageReceived", &p, (unsigned)sizeof(p))) return;
    DamageInfo = p.DamageInfo;
}

void Call_escalation_pdodge_inspiration_buff_C_OnPerfectDodge(void* self) {
    Runtime::Exec(self, "escalation_pdodge_inspiration_buff_C", "OnPerfectDodge", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
