// Dauntless 1.14.7 — package periodic_trigger_debuff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "periodic_trigger_debuff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_periodic_trigger_debuff_C_ExecuteUbergraph_periodic_trigger_debuff(void* self, int32 EntryPoint) {
    Params::periodic_trigger_debuff_C_ExecuteUbergraph_periodic_trigger_debuff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "periodic_trigger_debuff_C", "ExecuteUbergraph_periodic_trigger_debuff", &p, (unsigned)sizeof(p))) return;
}

void Call_periodic_trigger_debuff_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::periodic_trigger_debuff_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "periodic_trigger_debuff_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_periodic_trigger_debuff_C_UpdateEffectTime(void* self, float Duration) {
    Params::periodic_trigger_debuff_C_UpdateEffectTime p{};
    p.Duration = Duration;
    if (!Runtime::Exec(self, "periodic_trigger_debuff_C", "UpdateEffectTime", &p, (unsigned)sizeof(p))) return;
}

void Call_periodic_trigger_debuff_C_AuthDoPeriodicEffect(void* self) {
    Runtime::Exec(self, "periodic_trigger_debuff_C", "AuthDoPeriodicEffect", nullptr, 0);
}

void Call_periodic_trigger_debuff_C_ServerApplyPeriodicEffect(void* self) {
    Runtime::Exec(self, "periodic_trigger_debuff_C", "ServerApplyPeriodicEffect", nullptr, 0);
}

void Call_periodic_trigger_debuff_C_TriggerPeriodicClientVisuals(void* self) {
    Runtime::Exec(self, "periodic_trigger_debuff_C", "TriggerPeriodicClientVisuals", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
