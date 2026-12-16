// Dauntless 1.14.7 — package host_alpha_spitter_proj 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "host_alpha_spitter_proj_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_host_alpha_spitter_proj_C_ExecuteUbergraph_host_alpha_spitter_proj(void* self, int32 EntryPoint) {
    Params::host_alpha_spitter_proj_C_ExecuteUbergraph_host_alpha_spitter_proj p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "host_alpha_spitter_proj_C", "ExecuteUbergraph_host_alpha_spitter_proj", &p, (unsigned)sizeof(p))) return;
}

void Call_host_alpha_spitter_proj_C_OnProjectileStopped(void* self) {
    Runtime::Exec(self, "host_alpha_spitter_proj_C", "OnProjectileStopped", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
