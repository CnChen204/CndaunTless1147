// Dauntless 1.14.7 — package escalation_frostbite_prop_actor_base 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_frostbite_prop_actor_base_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_frostbite_prop_actor_base_C_ExecuteUbergraph_escalation_frostbite_prop_actor_base(void* self, int32 EntryPoint) {
    Params::escalation_frostbite_prop_actor_base_C_ExecuteUbergraph_escalation_frostbite_prop_actor_base p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_frostbite_prop_actor_base_C", "ExecuteUbergraph_escalation_frostbite_prop_actor_base", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_frostbite_prop_actor_base_C_UpdateVFXValue(void* self, float FrostbiteValueTuner) {
    Params::escalation_frostbite_prop_actor_base_C_UpdateVFXValue p{};
    p.FrostbiteValueTuner = FrostbiteValueTuner;
    if (!Runtime::Exec(self, "escalation_frostbite_prop_actor_base_C", "UpdateVFXValue", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_frostbite_prop_actor_base_C_FindPlayersFrostbite(void* self) {
    Runtime::Exec(self, "escalation_frostbite_prop_actor_base_C", "FindPlayersFrostbite", nullptr, 0);
}

void Call_escalation_frostbite_prop_actor_base_C_FrostbitePctCheck(void* self) {
    Runtime::Exec(self, "escalation_frostbite_prop_actor_base_C", "FrostbitePctCheck", nullptr, 0);
}

void Call_escalation_frostbite_prop_actor_base_C_StartSearch(void* self) {
    Runtime::Exec(self, "escalation_frostbite_prop_actor_base_C", "StartSearch", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
