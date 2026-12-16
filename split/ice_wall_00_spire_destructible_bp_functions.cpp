// Dauntless 1.14.7 — package ice_wall_00_spire_destructible_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "ice_wall_00_spire_destructible_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_ice_wall_00_spire_destructible_bp_C_ExecuteUbergraph_ice_wall_00_spire_destructible_bp(void* self, int32 EntryPoint) {
    Params::ice_wall_00_spire_destructible_bp_C_ExecuteUbergraph_ice_wall_00_spire_destructible_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "ice_wall_00_spire_destructible_bp_C", "ExecuteUbergraph_ice_wall_00_spire_destructible_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_ice_wall_00_spire_destructible_bp_C_OnExploded_Event_0(void* self) {
    Runtime::Exec(self, "ice_wall_00_spire_destructible_bp_C", "OnExploded_Event_0", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
