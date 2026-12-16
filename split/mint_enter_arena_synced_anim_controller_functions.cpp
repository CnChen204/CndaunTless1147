// Dauntless 1.14.7 — package mint_enter_arena_synced_anim_controller 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "mint_enter_arena_synced_anim_controller_functions.hpp"

namespace CndaunTless {
namespace Call {

FPhxAnimMontageSelection Call_mint_enter_arena_synced_anim_controller_C_Authority_SelectMontage(void* self) {
    Params::mint_enter_arena_synced_anim_controller_C_Authority_SelectMontage p{};
    if (!Runtime::Exec(self, "mint_enter_arena_synced_anim_controller_C", "Authority_SelectMontage", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_mint_enter_arena_synced_anim_controller_C_ExecuteUbergraph_mint_enter_arena_synced_anim_controller(void* self, int32 EntryPoint) {
    Params::mint_enter_arena_synced_anim_controller_C_ExecuteUbergraph_mint_enter_arena_synced_anim_controller p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "mint_enter_arena_synced_anim_controller_C", "ExecuteUbergraph_mint_enter_arena_synced_anim_controller", &p, (unsigned)sizeof(p))) return;
}

void Call_mint_enter_arena_synced_anim_controller_C_Multicast_Enter_Arena(void* self) {
    Runtime::Exec(self, "mint_enter_arena_synced_anim_controller_C", "Multicast Enter Arena", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
