// Dauntless 1.14.7 — package swarmzone_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "swarmzone_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_swarmzone_bp_C_AuthApplyCustomPersistentEffects(void* self, struct Actor* Target) {
    Params::swarmzone_bp_C_AuthApplyCustomPersistentEffects p{};
    p.Target = Target;
    if (!Runtime::Exec(self, "swarmzone_bp_C", "AuthApplyCustomPersistentEffects", &p, (unsigned)sizeof(p))) return;
}

void Call_swarmzone_bp_C_ExecuteUbergraph_swarmzone_bp(void* self, int32 EntryPoint) {
    Params::swarmzone_bp_C_ExecuteUbergraph_swarmzone_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "swarmzone_bp_C", "ExecuteUbergraph_swarmzone_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_swarmzone_bp_C_AuthStartCustomExpiry(void* self) {
    Runtime::Exec(self, "swarmzone_bp_C", "AuthStartCustomExpiry", nullptr, 0);
}

void Call_swarmzone_bp_C_MultiCustomExpiry(void* self) {
    Runtime::Exec(self, "swarmzone_bp_C", "MultiCustomExpiry", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
