// Dauntless 1.14.7 — package longbird_archetype_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "longbird_archetype_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_longbird_archetype_bp_C_ExecuteUbergraph_longbird_archetype_bp(void* self, int32 EntryPoint) {
    Params::longbird_archetype_bp_C_ExecuteUbergraph_longbird_archetype_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "longbird_archetype_bp_C", "ExecuteUbergraph_longbird_archetype_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_longbird_archetype_bp_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::longbird_archetype_bp_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "longbird_archetype_bp_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
