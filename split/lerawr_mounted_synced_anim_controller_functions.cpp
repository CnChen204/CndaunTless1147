// Dauntless 1.14.7 — package lerawr_mounted_synced_anim_controller 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "lerawr_mounted_synced_anim_controller_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_lerawr_mounted_synced_anim_controller_C_ExecuteUbergraph_lerawr_mounted_synced_anim_controller(void* self, int32 EntryPoint) {
    Params::lerawr_mounted_synced_anim_controller_C_ExecuteUbergraph_lerawr_mounted_synced_anim_controller p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "lerawr_mounted_synced_anim_controller_C", "ExecuteUbergraph_lerawr_mounted_synced_anim_controller", &p, (unsigned)sizeof(p))) return;
}

void Call_lerawr_mounted_synced_anim_controller_C_ReceiveOnTick(void* self, float DeltaTime) {
    Params::lerawr_mounted_synced_anim_controller_C_ReceiveOnTick p{};
    p.DeltaTime = DeltaTime;
    if (!Runtime::Exec(self, "lerawr_mounted_synced_anim_controller_C", "ReceiveOnTick", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
