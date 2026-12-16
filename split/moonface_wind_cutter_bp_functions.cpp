// Dauntless 1.14.7 — package moonface_wind_cutter_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "moonface_wind_cutter_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_moonface_wind_cutter_bp_C_ExecuteUbergraph_moonface_wind_cutter_bp(void* self, int32 EntryPoint) {
    Params::moonface_wind_cutter_bp_C_ExecuteUbergraph_moonface_wind_cutter_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "moonface_wind_cutter_bp_C", "ExecuteUbergraph_moonface_wind_cutter_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_moonface_wind_cutter_bp_C_OnProjectileStopped(void* self) {
    Runtime::Exec(self, "moonface_wind_cutter_bp_C", "OnProjectileStopped", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
