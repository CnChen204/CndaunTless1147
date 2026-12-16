// Dauntless 1.14.7 — package vfx_frostbite_snowdrift_md_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "vfx_frostbite_snowdrift_md_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_vfx_frostbite_snowdrift_md_bp_C_ExecuteUbergraph_vfx_frostbite_snowdrift_md_bp(void* self, int32 EntryPoint) {
    Params::vfx_frostbite_snowdrift_md_bp_C_ExecuteUbergraph_vfx_frostbite_snowdrift_md_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "vfx_frostbite_snowdrift_md_bp_C", "ExecuteUbergraph_vfx_frostbite_snowdrift_md_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_vfx_frostbite_snowdrift_md_bp_C_UpdateVFXValue(void* self, float FrostbiteValueTuner) {
    Params::vfx_frostbite_snowdrift_md_bp_C_UpdateVFXValue p{};
    p.FrostbiteValueTuner = FrostbiteValueTuner;
    if (!Runtime::Exec(self, "vfx_frostbite_snowdrift_md_bp_C", "UpdateVFXValue", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
