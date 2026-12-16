// Dauntless 1.14.7 — package escalation_armstrong_power_VFX_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_armstrong_power_VFX_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_armstrong_power_VFX_buff_C_BuffDestroyed(void* self, struct Actor* DestroyedActor) {
    Params::escalation_armstrong_power_VFX_buff_C_BuffDestroyed p{};
    p.DestroyedActor = DestroyedActor;
    if (!Runtime::Exec(self, "escalation_armstrong_power_VFX_buff_C", "BuffDestroyed", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_armstrong_power_VFX_buff_C_ExecuteUbergraph_escalation_armstrong_power_VFX_buff(void* self, int32 EntryPoint) {
    Params::escalation_armstrong_power_VFX_buff_C_ExecuteUbergraph_escalation_armstrong_power_VFX_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_armstrong_power_VFX_buff_C", "ExecuteUbergraph_escalation_armstrong_power_VFX_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_armstrong_power_VFX_buff_C_Stop_VFX(void* self) {
    Runtime::Exec(self, "escalation_armstrong_power_VFX_buff_C", "Stop VFX", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
