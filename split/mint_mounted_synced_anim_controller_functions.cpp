// Dauntless 1.14.7 — package mint_mounted_synced_anim_controller 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "mint_mounted_synced_anim_controller_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_mint_mounted_synced_anim_controller_C_ExecuteUbergraph_mint_mounted_synced_anim_controller(void* self, int32 EntryPoint) {
    Params::mint_mounted_synced_anim_controller_C_ExecuteUbergraph_mint_mounted_synced_anim_controller p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "mint_mounted_synced_anim_controller_C", "ExecuteUbergraph_mint_mounted_synced_anim_controller", &p, (unsigned)sizeof(p))) return;
}

void Call_mint_mounted_synced_anim_controller_C_ReceiveOnTick(void* self, float DeltaTime) {
    Params::mint_mounted_synced_anim_controller_C_ReceiveOnTick p{};
    p.DeltaTime = DeltaTime;
    if (!Runtime::Exec(self, "mint_mounted_synced_anim_controller_C", "ReceiveOnTick", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
