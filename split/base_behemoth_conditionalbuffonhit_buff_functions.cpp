// Dauntless 1.14.7 — package base_behemoth_conditionalbuffonhit_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "base_behemoth_conditionalbuffonhit_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_base_behemoth_conditionalbuffonhit_buff_C_ExecuteUbergraph_base_behemoth_conditionalbuffonhit_buff(void* self, int32 EntryPoint) {
    Params::base_behemoth_conditionalbuffonhit_buff_C_ExecuteUbergraph_base_behemoth_conditionalbuffonhit_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "base_behemoth_conditionalbuffonhit_buff_C", "ExecuteUbergraph_base_behemoth_conditionalbuffonhit_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_base_behemoth_conditionalbuffonhit_buff_C_OnHitPlayer(void* self, FArchonAbilityDamageInfo DamageInfo, float DamageDealt, struct Actor* DamagedActor) {
    Params::base_behemoth_conditionalbuffonhit_buff_C_OnHitPlayer p{};
    p.DamageInfo = DamageInfo;
    p.DamageDealt = DamageDealt;
    p.DamagedActor = DamagedActor;
    if (!Runtime::Exec(self, "base_behemoth_conditionalbuffonhit_buff_C", "OnHitPlayer", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
