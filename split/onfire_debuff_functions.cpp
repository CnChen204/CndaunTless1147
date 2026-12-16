// Dauntless 1.14.7 — package onfire_debuff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "onfire_debuff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_onfire_debuff_C_ExecuteUbergraph_onfire_debuff(void* self, int32 EntryPoint) {
    Params::onfire_debuff_C_ExecuteUbergraph_onfire_debuff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "onfire_debuff_C", "ExecuteUbergraph_onfire_debuff", &p, (unsigned)sizeof(p))) return;
}

void Call_onfire_debuff_C_OnGameplayEventTriggered(void* self, FGameplayEventData& Payload) {
    Params::onfire_debuff_C_OnGameplayEventTriggered p{};
    p.Payload = Payload;
    if (!Runtime::Exec(self, "onfire_debuff_C", "OnGameplayEventTriggered", &p, (unsigned)sizeof(p))) return;
    Payload = p.Payload;
}

} // namespace Call
} // namespace CndaunTless
