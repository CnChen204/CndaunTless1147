// Dauntless 1.14.7 — package salt_attack_pickup 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "salt_attack_pickup_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_salt_attack_pickup_C_ExecuteUbergraph_salt_attack_pickup(void* self, int32 EntryPoint) {
    Params::salt_attack_pickup_C_ExecuteUbergraph_salt_attack_pickup p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "salt_attack_pickup_C", "ExecuteUbergraph_salt_attack_pickup", &p, (unsigned)sizeof(p))) return;
}

void Call_salt_attack_pickup_C_OnPickupPayload(void* self, struct ArchonCharacter* PlayerPickingUp) {
    Params::salt_attack_pickup_C_OnPickupPayload p{};
    p.PlayerPickingUp = PlayerPickingUp;
    if (!Runtime::Exec(self, "salt_attack_pickup_C", "OnPickupPayload", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
