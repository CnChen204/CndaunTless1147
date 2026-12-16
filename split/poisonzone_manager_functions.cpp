// Dauntless 1.14.7 — package poisonzone_manager 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "poisonzone_manager_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_poisonzone_manager_C_CanZoneAffectTarget(void* self, struct poisonzone_bp_C* Zone, struct Actor* TargetActor, bool& Can) {
    Params::poisonzone_manager_C_CanZoneAffectTarget p{};
    p.Zone = Zone;
    p.TargetActor = TargetActor;
    p.Can_ = Can;
    if (!Runtime::Exec(self, "poisonzone_manager_C", "CanZoneAffectTarget", &p, (unsigned)sizeof(p))) return;
    Can = p.Can_;
}

void Call_poisonzone_manager_C_ZoneAffectedTarget(void* self, struct poisonzone_bp_C* Zone, struct Actor* TargetActor) {
    Params::poisonzone_manager_C_ZoneAffectedTarget p{};
    p.Zone = Zone;
    p.TargetActor = TargetActor;
    if (!Runtime::Exec(self, "poisonzone_manager_C", "ZoneAffectedTarget", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
