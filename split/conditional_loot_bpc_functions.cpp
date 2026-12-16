// Dauntless 1.14.7 — package conditional_loot_bpc 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "conditional_loot_bpc_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_conditional_loot_bpc_C_ExecuteUbergraph_conditional_loot_bpc(void* self, int32 EntryPoint) {
    Params::conditional_loot_bpc_C_ExecuteUbergraph_conditional_loot_bpc p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "conditional_loot_bpc_C", "ExecuteUbergraph_conditional_loot_bpc", &p, (unsigned)sizeof(p))) return;
}

void Call_conditional_loot_bpc_C_OnHitWithPhysicalAttack_Event_0(void* self, FArchonAbilityDamageInfo DamageInfo, float DamageDealt, struct Actor* DamagedActor) {
    Params::conditional_loot_bpc_C_OnHitWithPhysicalAttack_Event_0 p{};
    p.DamageInfo = DamageInfo;
    p.DamageDealt = DamageDealt;
    p.DamagedActor = DamagedActor;
    if (!Runtime::Exec(self, "conditional_loot_bpc_C", "OnHitWithPhysicalAttack_Event_0", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
