// Dauntless 1.14.7 — package landscape_decals_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "landscape_decals_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_landscape_decals_bp_C_ExecuteUbergraph_landscape_decals_bp(void* self, int32 EntryPoint) {
    Params::landscape_decals_bp_C_ExecuteUbergraph_landscape_decals_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "landscape_decals_bp_C", "ExecuteUbergraph_landscape_decals_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_landscape_decals_bp_C_UserConstructionScript(void* self) {
    Runtime::Exec(self, "landscape_decals_bp_C", "UserConstructionScript", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
