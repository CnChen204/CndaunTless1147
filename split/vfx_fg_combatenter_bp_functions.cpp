// Dauntless 1.14.7 — package vfx_fg_combatenter_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "vfx_fg_combatenter_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_vfx_fg_combatenter_bp_C_ExecuteUbergraph_vfx_fg_combatenter_bp(void* self, int32 EntryPoint) {
    Params::vfx_fg_combatenter_bp_C_ExecuteUbergraph_vfx_fg_combatenter_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "vfx_fg_combatenter_bp_C", "ExecuteUbergraph_vfx_fg_combatenter_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_vfx_fg_combatenter_bp_C_StartCombatEnterVFX(void* self) {
    Runtime::Exec(self, "vfx_fg_combatenter_bp_C", "StartCombatEnterVFX", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
