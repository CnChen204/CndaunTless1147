// Dauntless 1.14.7 — package wounded_debuff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "wounded_debuff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_wounded_debuff_C_CheckMovementOverTime(void* self, bool& HasMoved) {
    Params::wounded_debuff_C_CheckMovementOverTime p{};
    p.HasMoved = HasMoved;
    if (!Runtime::Exec(self, "wounded_debuff_C", "CheckMovementOverTime", &p, (unsigned)sizeof(p))) return;
    HasMoved = p.HasMoved;
}

void Call_wounded_debuff_C_ExecuteUbergraph_wounded_debuff(void* self, int32 EntryPoint) {
    Params::wounded_debuff_C_ExecuteUbergraph_wounded_debuff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "wounded_debuff_C", "ExecuteUbergraph_wounded_debuff", &p, (unsigned)sizeof(p))) return;
}

void Call_wounded_debuff_C_GetInitialMitigatedDuration(void* self, float& Duration) {
    Params::wounded_debuff_C_GetInitialMitigatedDuration p{};
    p.Duration = Duration;
    if (!Runtime::Exec(self, "wounded_debuff_C", "GetInitialMitigatedDuration", &p, (unsigned)sizeof(p))) return;
    Duration = p.Duration;
}

void Call_wounded_debuff_C_OnGameplayEventTriggered(void* self, FGameplayEventData& Payload) {
    Params::wounded_debuff_C_OnGameplayEventTriggered p{};
    p.Payload = Payload;
    if (!Runtime::Exec(self, "wounded_debuff_C", "OnGameplayEventTriggered", &p, (unsigned)sizeof(p))) return;
    Payload = p.Payload;
}

void Call_wounded_debuff_C_AuthCheckMovement(void* self) {
    Runtime::Exec(self, "wounded_debuff_C", "AuthCheckMovement", nullptr, 0);
}

void Call_wounded_debuff_C_MulticastPlayWoundedEffects(void* self) {
    Runtime::Exec(self, "wounded_debuff_C", "MulticastPlayWoundedEffects", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
