// Dauntless 1.14.7 — package funguy_aether_enter_anim_controller 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "funguy_aether_enter_anim_controller_functions.hpp"

namespace CndaunTless {
namespace Call {

FPhxAnimMontageSelection Call_funguy_aether_enter_anim_controller_C_Authority_SelectMontage(void* self) {
    Params::funguy_aether_enter_anim_controller_C_Authority_SelectMontage p{};
    if (!Runtime::Exec(self, "funguy_aether_enter_anim_controller_C", "Authority_SelectMontage", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
