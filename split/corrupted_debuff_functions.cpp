// Dauntless 1.14.7 — package corrupted_debuff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "corrupted_debuff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_corrupted_debuff_C_ExecuteUbergraph_corrupted_debuff(void* self, int32 EntryPoint) {
    Params::corrupted_debuff_C_ExecuteUbergraph_corrupted_debuff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "corrupted_debuff_C", "ExecuteUbergraph_corrupted_debuff", &p, (unsigned)sizeof(p))) return;
}

void Call_corrupted_debuff_C_OnDamageGiven(void* self, float DamageReceived, struct Actor* DamageReceiver, FArchonAbilityDamageInfo& DamageInfo) {
    Params::corrupted_debuff_C_OnDamageGiven p{};
    p.DamageReceived = DamageReceived;
    p.DamageReceiver = DamageReceiver;
    p.DamageInfo = DamageInfo;
    if (!Runtime::Exec(self, "corrupted_debuff_C", "OnDamageGiven", &p, (unsigned)sizeof(p))) return;
    DamageInfo = p.DamageInfo;
}

void Call_corrupted_debuff_C_DecreaseDetermination(void* self) {
    Runtime::Exec(self, "corrupted_debuff_C", "DecreaseDetermination", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
