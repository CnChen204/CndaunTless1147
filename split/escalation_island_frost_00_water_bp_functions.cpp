// Dauntless 1.14.7 — package escalation_island_frost_00_water_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_island_frost_00_water_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_island_frost_00_water_bp_C_ExecuteUbergraph_escalation_island_frost_00_water_bp(void* self, int32 EntryPoint) {
    Params::escalation_island_frost_00_water_bp_C_ExecuteUbergraph_escalation_island_frost_00_water_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_island_frost_00_water_bp_C", "ExecuteUbergraph_escalation_island_frost_00_water_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_island_frost_00_water_bp_C_ApplyChanges(void* self) {
    Runtime::Exec(self, "escalation_island_frost_00_water_bp_C", "ApplyChanges", nullptr, 0);
}

void Call_escalation_island_frost_00_water_bp_C_UserConstructionScript(void* self) {
    Runtime::Exec(self, "escalation_island_frost_00_water_bp_C", "UserConstructionScript", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
