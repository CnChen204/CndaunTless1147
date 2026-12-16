// Dauntless 1.14.7 — package vista_airship_spline_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "vista_airship_spline_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_vista_airship_spline_bp_C_ExecuteUbergraph_vista_airship_spline_bp(void* self, int32 EntryPoint) {
    Params::vista_airship_spline_bp_C_ExecuteUbergraph_vista_airship_spline_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "vista_airship_spline_bp_C", "ExecuteUbergraph_vista_airship_spline_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_vista_airship_spline_bp_C_SetAirshipPosition(void* self, float DistanceAlongSpline) {
    Params::vista_airship_spline_bp_C_SetAirshipPosition p{};
    p.DistanceAlongSpline = DistanceAlongSpline;
    if (!Runtime::Exec(self, "vista_airship_spline_bp_C", "SetAirshipPosition", &p, (unsigned)sizeof(p))) return;
}

void Call_vista_airship_spline_bp_C_MoveShip(void* self) {
    Runtime::Exec(self, "vista_airship_spline_bp_C", "MoveShip", nullptr, 0);
}

void Call_vista_airship_spline_bp_C_UserConstructionScript(void* self) {
    Runtime::Exec(self, "vista_airship_spline_bp_C", "UserConstructionScript", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
