// Dauntless 1.14.7 — package af_boar_ai_state_manager 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "af_boar_ai_state_manager_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_af_boar_ai_state_manager_C_ExecuteUbergraph_af_boar_ai_state_manager(void* self, int32 EntryPoint) {
    Params::af_boar_ai_state_manager_C_ExecuteUbergraph_af_boar_ai_state_manager p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "af_boar_ai_state_manager_C", "ExecuteUbergraph_af_boar_ai_state_manager", &p, (unsigned)sizeof(p))) return;
}

void Call_af_boar_ai_state_manager_C_ReceivedOnEnterStaggerState(void* self, FArchonAiStaggerStateData& InStaggerStateData) {
    Params::af_boar_ai_state_manager_C_ReceivedOnEnterStaggerState p{};
    p.InStaggerStateData = InStaggerStateData;
    if (!Runtime::Exec(self, "af_boar_ai_state_manager_C", "ReceivedOnEnterStaggerState", &p, (unsigned)sizeof(p))) return;
    InStaggerStateData = p.InStaggerStateData;
}

} // namespace Call
} // namespace CndaunTless
