// Dauntless 1.14.7 — package encounter_phase_timer_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "encounter_phase_timer_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_encounter_phase_timer_bpw_C_ExecuteUbergraph_encounter_phase_timer_bpw(void* self, int32 EntryPoint) {
    Params::encounter_phase_timer_bpw_C_ExecuteUbergraph_encounter_phase_timer_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "encounter_phase_timer_bpw_C", "ExecuteUbergraph_encounter_phase_timer_bpw", &p, (unsigned)sizeof(p))) return;
}

void Call_encounter_phase_timer_bpw_C_PreConstruct(void* self, bool IsDesignTime) {
    Params::encounter_phase_timer_bpw_C_PreConstruct p{};
    p.IsDesignTime = IsDesignTime;
    if (!Runtime::Exec(self, "encounter_phase_timer_bpw_C", "PreConstruct", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
