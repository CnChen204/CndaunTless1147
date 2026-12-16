// Dauntless 1.14.7 — package umbral_realm_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "umbral_realm_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_umbral_realm_bp_C_ApplyImpact(void* self, FVector Position, FVector Direction, float DurationScale, float MagnitudeScale) {
    Params::umbral_realm_bp_C_ApplyImpact p{};
    p.Position = Position;
    p.Direction = Direction;
    p.DurationScale = DurationScale;
    p.MagnitudeScale = MagnitudeScale;
    if (!Runtime::Exec(self, "umbral_realm_bp_C", "ApplyImpact", &p, (unsigned)sizeof(p))) return;
}

void Call_umbral_realm_bp_C_ExecuteUbergraph_umbral_realm_bp(void* self, int32 EntryPoint) {
    Params::umbral_realm_bp_C_ExecuteUbergraph_umbral_realm_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "umbral_realm_bp_C", "ExecuteUbergraph_umbral_realm_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_umbral_realm_bp_C_Audio_voyage_start(void* self) {
    Runtime::Exec(self, "umbral_realm_bp_C", "Audio_voyage_start", nullptr, 0);
}

void Call_umbral_realm_bp_C_Audio_voyage_stop(void* self) {
    Runtime::Exec(self, "umbral_realm_bp_C", "Audio_voyage_stop", nullptr, 0);
}

void Call_umbral_realm_bp_C_ExitRealm(void* self) {
    Runtime::Exec(self, "umbral_realm_bp_C", "ExitRealm", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
