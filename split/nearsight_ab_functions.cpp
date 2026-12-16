// Dauntless 1.14.7 — package nearsight_ab 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "nearsight_ab_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_nearsight_ab_C_EventReceived_D0B69A02443E3DE706680D9680D39076(void* self, FGameplayEventData Payload) {
    Params::nearsight_ab_C_EventReceived_D0B69A02443E3DE706680D9680D39076 p{};
    p.Payload = Payload;
    if (!Runtime::Exec(self, "nearsight_ab_C", "EventReceived_D0B69A02443E3DE706680D9680D39076", &p, (unsigned)sizeof(p))) return;
}

void Call_nearsight_ab_C_ExecuteUbergraph_nearsight_ab(void* self, int32 EntryPoint) {
    Params::nearsight_ab_C_ExecuteUbergraph_nearsight_ab p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "nearsight_ab_C", "ExecuteUbergraph_nearsight_ab", &p, (unsigned)sizeof(p))) return;
}

void Call_nearsight_ab_C_K2_OnEndAbility(void* self, bool bWasCancelled) {
    Params::nearsight_ab_C_K2_OnEndAbility p{};
    p.bWasCancelled = bWasCancelled;
    if (!Runtime::Exec(self, "nearsight_ab_C", "K2_OnEndAbility", &p, (unsigned)sizeof(p))) return;
}

void Call_nearsight_ab_C_OnFinish_56D6116140B11069AB544EA340580E60(void* self) {
    Runtime::Exec(self, "nearsight_ab_C", "OnFinish_56D6116140B11069AB544EA340580E60", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
