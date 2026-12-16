// Dauntless 1.14.7 — package slime_radiant_zone_00_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "slime_radiant_zone_00_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_slime_radiant_zone_00_bp_C_AuthApplyCustomPersistentEffects(void* self, struct Actor* Target) {
    Params::slime_radiant_zone_00_bp_C_AuthApplyCustomPersistentEffects p{};
    p.Target = Target;
    if (!Runtime::Exec(self, "slime_radiant_zone_00_bp_C", "AuthApplyCustomPersistentEffects", &p, (unsigned)sizeof(p))) return;
}

void Call_slime_radiant_zone_00_bp_C_ExecuteUbergraph_slime_radiant_zone_00_bp(void* self, int32 EntryPoint) {
    Params::slime_radiant_zone_00_bp_C_ExecuteUbergraph_slime_radiant_zone_00_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "slime_radiant_zone_00_bp_C", "ExecuteUbergraph_slime_radiant_zone_00_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_slime_radiant_zone_00_bp_C_AuthDie(void* self) {
    Runtime::Exec(self, "slime_radiant_zone_00_bp_C", "AuthDie", nullptr, 0);
}

void Call_slime_radiant_zone_00_bp_C_AuthStartCustomExpiry(void* self) {
    Runtime::Exec(self, "slime_radiant_zone_00_bp_C", "AuthStartCustomExpiry", nullptr, 0);
}

void Call_slime_radiant_zone_00_bp_C_MulticastStartExpiry(void* self) {
    Runtime::Exec(self, "slime_radiant_zone_00_bp_C", "MulticastStartExpiry", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
