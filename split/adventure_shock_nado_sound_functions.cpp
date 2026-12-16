// Dauntless 1.14.7 — package adventure_shock_nado_sound 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "adventure_shock_nado_sound_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_adventure_shock_nado_sound_C_ExecuteUbergraph_adventure_shock_nado_sound(void* self, int32 EntryPoint) {
    Params::adventure_shock_nado_sound_C_ExecuteUbergraph_adventure_shock_nado_sound p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "adventure_shock_nado_sound_C", "ExecuteUbergraph_adventure_shock_nado_sound", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
