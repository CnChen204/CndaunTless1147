// Dauntless 1.14.7 — package escalation_shrapnel_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_shrapnel_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_shrapnel_buff_C_ExecuteUbergraph_escalation_shrapnel_buff(void* self, int32 EntryPoint) {
    Params::escalation_shrapnel_buff_C_ExecuteUbergraph_escalation_shrapnel_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_shrapnel_buff_C", "ExecuteUbergraph_escalation_shrapnel_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_shrapnel_buff_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::escalation_shrapnel_buff_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "escalation_shrapnel_buff_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_shrapnel_buff_C_ShieldRefreshed(void* self, Fshield_data ShieldData) {
    Params::escalation_shrapnel_buff_C_ShieldRefreshed p{};
    p.ShieldData = ShieldData;
    if (!Runtime::Exec(self, "escalation_shrapnel_buff_C", "ShieldRefreshed", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_shrapnel_buff_C_ShieldRemoved(void* self, FGameplayTag RemovedReasonTag, FGuid ShieldGUID) {
    Params::escalation_shrapnel_buff_C_ShieldRemoved p{};
    p.RemovedReasonTag = RemovedReasonTag;
    p.ShieldGUID = ShieldGUID;
    if (!Runtime::Exec(self, "escalation_shrapnel_buff_C", "ShieldRemoved", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_shrapnel_buff_C_CreateDebugSphere(void* self) {
    Runtime::Exec(self, "escalation_shrapnel_buff_C", "CreateDebugSphere", nullptr, 0);
}

void Call_escalation_shrapnel_buff_C_DebugSpheres(void* self) {
    Runtime::Exec(self, "escalation_shrapnel_buff_C", "DebugSpheres", nullptr, 0);
}

void Call_escalation_shrapnel_buff_C_SpawnVFX(void* self) {
    Runtime::Exec(self, "escalation_shrapnel_buff_C", "SpawnVFX", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
