// Dauntless 1.14.7 — package escalation_summoner_shield_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_summoner_shield_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_summoner_shield_buff_C_ExecuteUbergraph_escalation_summoner_shield_buff(void* self, int32 EntryPoint) {
    Params::escalation_summoner_shield_buff_C_ExecuteUbergraph_escalation_summoner_shield_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_summoner_shield_buff_C", "ExecuteUbergraph_escalation_summoner_shield_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_summoner_shield_buff_C_ShieldAdded(void* self, Fshield_data ShieldData) {
    Params::escalation_summoner_shield_buff_C_ShieldAdded p{};
    p.ShieldData = ShieldData;
    if (!Runtime::Exec(self, "escalation_summoner_shield_buff_C", "ShieldAdded", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
