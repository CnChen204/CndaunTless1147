// Dauntless 1.14.7 — package crowbear_corruption_ab 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "crowbear_corruption_ab_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_crowbear_corruption_ab_C_EventReceived_996A96A84381CEF21E8D3FB9F3D17C35(void* self, FGameplayEventData Payload) {
    Params::crowbear_corruption_ab_C_EventReceived_996A96A84381CEF21E8D3FB9F3D17C35 p{};
    p.Payload = Payload;
    if (!Runtime::Exec(self, "crowbear_corruption_ab_C", "EventReceived_996A96A84381CEF21E8D3FB9F3D17C35", &p, (unsigned)sizeof(p))) return;
}

void Call_crowbear_corruption_ab_C_ExecuteUbergraph_crowbear_corruption_ab(void* self, int32 EntryPoint) {
    Params::crowbear_corruption_ab_C_ExecuteUbergraph_crowbear_corruption_ab p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "crowbear_corruption_ab_C", "ExecuteUbergraph_crowbear_corruption_ab", &p, (unsigned)sizeof(p))) return;
}

void Call_crowbear_corruption_ab_C_K2_OnEndAbility(void* self, bool bWasCancelled) {
    Params::crowbear_corruption_ab_C_K2_OnEndAbility p{};
    p.bWasCancelled = bWasCancelled;
    if (!Runtime::Exec(self, "crowbear_corruption_ab_C", "K2_OnEndAbility", &p, (unsigned)sizeof(p))) return;
}

void Call_crowbear_corruption_ab_C_OnFinish_DD36AF444B511BCF4AC337BCDCB1C7F5(void* self) {
    Runtime::Exec(self, "crowbear_corruption_ab_C", "OnFinish_DD36AF444B511BCF4AC337BCDCB1C7F5", nullptr, 0);
}

void Call_crowbear_corruption_ab_C_SpawnCorruptionBomb(void* self) {
    Runtime::Exec(self, "crowbear_corruption_ab_C", "SpawnCorruptionBomb", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
