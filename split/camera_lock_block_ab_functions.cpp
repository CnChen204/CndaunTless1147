// Dauntless 1.14.7 — package camera_lock_block_ab 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "camera_lock_block_ab_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_camera_lock_block_ab_C_ExecuteUbergraph_camera_lock_block_ab(void* self, int32 EntryPoint) {
    Params::camera_lock_block_ab_C_ExecuteUbergraph_camera_lock_block_ab p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "camera_lock_block_ab_C", "ExecuteUbergraph_camera_lock_block_ab", &p, (unsigned)sizeof(p))) return;
}

void Call_camera_lock_block_ab_C_K2_OnEndAbility(void* self, bool bWasCancelled) {
    Params::camera_lock_block_ab_C_K2_OnEndAbility p{};
    p.bWasCancelled = bWasCancelled;
    if (!Runtime::Exec(self, "camera_lock_block_ab_C", "K2_OnEndAbility", &p, (unsigned)sizeof(p))) return;
}

void Call_camera_lock_block_ab_C_OnFinish_37B16E494FCF5720D420A0A59BD7A78B(void* self) {
    Runtime::Exec(self, "camera_lock_block_ab_C", "OnFinish_37B16E494FCF5720D420A0A59BD7A78B", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
