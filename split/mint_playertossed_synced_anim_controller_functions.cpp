// Dauntless 1.14.7 — package mint_playertossed_synced_anim_controller 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "mint_playertossed_synced_anim_controller_functions.hpp"

namespace CndaunTless {
namespace Call {

FPhxAnimMontageSelection Call_mint_playertossed_synced_anim_controller_C_Authority_SelectMontage(void* self) {
    Params::mint_playertossed_synced_anim_controller_C_Authority_SelectMontage p{};
    if (!Runtime::Exec(self, "mint_playertossed_synced_anim_controller_C", "Authority_SelectMontage", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
