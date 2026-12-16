// Dauntless 1.14.7 — package host_minion_spitter_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "host_minion_spitter_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_host_minion_spitter_bp_C_ExecuteUbergraph_host_minion_spitter_bp(void* self, int32 EntryPoint) {
    Params::host_minion_spitter_bp_C_ExecuteUbergraph_host_minion_spitter_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "host_minion_spitter_bp_C", "ExecuteUbergraph_host_minion_spitter_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_host_minion_spitter_bp_C_GenericConditionCheck(void* self, FGameplayTag FunctionCheckToPerform) {
    Params::host_minion_spitter_bp_C_GenericConditionCheck p{};
    p.FunctionCheckToPerform = FunctionCheckToPerform;
    if (!Runtime::Exec(self, "host_minion_spitter_bp_C", "GenericConditionCheck", &p, (unsigned)sizeof(p))) return;
}

void Call_host_minion_spitter_bp_C_MulticastDeath(void* self) {
    Runtime::Exec(self, "host_minion_spitter_bp_C", "MulticastDeath", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
