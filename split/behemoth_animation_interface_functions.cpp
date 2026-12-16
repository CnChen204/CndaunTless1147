// Dauntless 1.14.7 — package behemoth_animation_interface 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "behemoth_animation_interface_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_behemoth_animation_interface_C_SetCustomState(void* self, FName CustomStateName) {
    Params::behemoth_animation_interface_C_SetCustomState p{};
    p.CustomStateName = CustomStateName;
    if (!Runtime::Exec(self, "behemoth_animation_interface_C", "SetCustomState", &p, (unsigned)sizeof(p))) return;
}

void Call_behemoth_animation_interface_C_SetEnableAimOffset(void* self, bool enable) {
    Params::behemoth_animation_interface_C_SetEnableAimOffset p{};
    p.enable = enable;
    if (!Runtime::Exec(self, "behemoth_animation_interface_C", "SetEnableAimOffset", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
