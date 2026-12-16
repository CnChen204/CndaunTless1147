// Dauntless 1.14.7 — package base_periodic_behemoth_effect_modifier 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "base_periodic_behemoth_effect_modifier_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_base_periodic_behemoth_effect_modifier_C_ExecuteUbergraph_base_periodic_behemoth_effect_modifier(void* self, int32 EntryPoint) {
    Params::base_periodic_behemoth_effect_modifier_C_ExecuteUbergraph_base_periodic_behemoth_effect_modifier p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "base_periodic_behemoth_effect_modifier_C", "ExecuteUbergraph_base_periodic_behemoth_effect_modifier", &p, (unsigned)sizeof(p))) return;
}

void Call_base_periodic_behemoth_effect_modifier_C_ActivateEffect(void* self) {
    Runtime::Exec(self, "base_periodic_behemoth_effect_modifier_C", "ActivateEffect", nullptr, 0);
}

void Call_base_periodic_behemoth_effect_modifier_C_SetupTimerForNextActivation(void* self) {
    Runtime::Exec(self, "base_periodic_behemoth_effect_modifier_C", "SetupTimerForNextActivation", nullptr, 0);
}

void Call_base_periodic_behemoth_effect_modifier_C_TryActivateEffect(void* self) {
    Runtime::Exec(self, "base_periodic_behemoth_effect_modifier_C", "TryActivateEffect", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
