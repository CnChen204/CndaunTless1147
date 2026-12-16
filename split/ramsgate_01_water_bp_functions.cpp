// Dauntless 1.14.7 — package ramsgate_01_water_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "ramsgate_01_water_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_ramsgate_01_water_bp_C_ExecuteUbergraph_ramsgate_01_water_bp(void* self, int32 EntryPoint) {
    Params::ramsgate_01_water_bp_C_ExecuteUbergraph_ramsgate_01_water_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "ramsgate_01_water_bp_C", "ExecuteUbergraph_ramsgate_01_water_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_ramsgate_01_water_bp_C_UserConstructionScript(void* self) {
    Runtime::Exec(self, "ramsgate_01_water_bp_C", "UserConstructionScript", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
