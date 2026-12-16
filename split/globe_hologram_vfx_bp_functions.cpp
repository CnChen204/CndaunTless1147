// Dauntless 1.14.7 — package globe_hologram_vfx_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "globe_hologram_vfx_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_globe_hologram_vfx_bp_C_ExecuteUbergraph_globe_hologram_vfx_bp(void* self, int32 EntryPoint) {
    Params::globe_hologram_vfx_bp_C_ExecuteUbergraph_globe_hologram_vfx_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "globe_hologram_vfx_bp_C", "ExecuteUbergraph_globe_hologram_vfx_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_globe_hologram_vfx_bp_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::globe_hologram_vfx_bp_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "globe_hologram_vfx_bp_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_globe_hologram_vfx_bp_C_UserConstructionScript(void* self) {
    Runtime::Exec(self, "globe_hologram_vfx_bp_C", "UserConstructionScript", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
