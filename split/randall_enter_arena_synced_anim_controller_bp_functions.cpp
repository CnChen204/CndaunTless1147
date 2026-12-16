// Dauntless 1.14.7 — package randall_enter_arena_synced_anim_controller_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "randall_enter_arena_synced_anim_controller_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

FPhxAnimMontageSelection Call_randall_enter_arena_synced_anim_controller_bp_C_Authority_SelectMontage(void* self) {
    Params::randall_enter_arena_synced_anim_controller_bp_C_Authority_SelectMontage p{};
    if (!Runtime::Exec(self, "randall_enter_arena_synced_anim_controller_bp_C", "Authority_SelectMontage", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_randall_enter_arena_synced_anim_controller_bp_C_ExecuteUbergraph_randall_enter_arena_synced_anim_controller_bp(void* self, int32 EntryPoint) {
    Params::randall_enter_arena_synced_anim_controller_bp_C_ExecuteUbergraph_randall_enter_arena_synced_anim_controller_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "randall_enter_arena_synced_anim_controller_bp_C", "ExecuteUbergraph_randall_enter_arena_synced_anim_controller_bp", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
