// Dauntless 1.14.7 — package host_minion_buff_pickup 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "host_minion_buff_pickup_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_host_minion_buff_pickup_C_ExecuteUbergraph_host_minion_buff_pickup(void* self, int32 EntryPoint) {
    Params::host_minion_buff_pickup_C_ExecuteUbergraph_host_minion_buff_pickup p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "host_minion_buff_pickup_C", "ExecuteUbergraph_host_minion_buff_pickup", &p, (unsigned)sizeof(p))) return;
}

void Call_host_minion_buff_pickup_C_MultiShowPickupVFX(void* self, struct Actor* PickupActor) {
    Params::host_minion_buff_pickup_C_MultiShowPickupVFX p{};
    p.PickupActor = PickupActor;
    if (!Runtime::Exec(self, "host_minion_buff_pickup_C", "MultiShowPickupVFX", &p, (unsigned)sizeof(p))) return;
}

void Call_host_minion_buff_pickup_C_OnPickupPayload(void* self, struct ArchonCharacter* PlayerPickingUp) {
    Params::host_minion_buff_pickup_C_OnPickupPayload p{};
    p.PlayerPickingUp = PlayerPickingUp;
    if (!Runtime::Exec(self, "host_minion_buff_pickup_C", "OnPickupPayload", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
