// Dauntless 1.14.7 — package atmosphere_adjustment_component_bpc 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "atmosphere_adjustment_component_bpc_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_atmosphere_adjustment_component_bpc_C_ExecuteUbergraph_atmosphere_adjustment_component_bpc(void* self, int32 EntryPoint) {
    Params::atmosphere_adjustment_component_bpc_C_ExecuteUbergraph_atmosphere_adjustment_component_bpc p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "atmosphere_adjustment_component_bpc_C", "ExecuteUbergraph_atmosphere_adjustment_component_bpc", &p, (unsigned)sizeof(p))) return;
}

void Call_atmosphere_adjustment_component_bpc_C_SetLighting(void* self, float Duration) {
    Params::atmosphere_adjustment_component_bpc_C_SetLighting p{};
    p.Duration = Duration;
    if (!Runtime::Exec(self, "atmosphere_adjustment_component_bpc_C", "SetLighting", &p, (unsigned)sizeof(p))) return;
}

void Call_atmosphere_adjustment_component_bpc_C_RestoreLighting(void* self) {
    Runtime::Exec(self, "atmosphere_adjustment_component_bpc_C", "RestoreLighting", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
