// Dauntless 1.14.7 — package action_pattern_data_bpc 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "action_pattern_data_bpc_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_action_pattern_data_bpc_C_GetPatternActionsUsed(void* self, TArray<FName>& ActionsInUse) {
    Params::action_pattern_data_bpc_C_GetPatternActionsUsed p{};
    p.ActionsInUse = ActionsInUse;
    if (!Runtime::Exec(self, "action_pattern_data_bpc_C", "GetPatternActionsUsed", &p, (unsigned)sizeof(p))) return;
    ActionsInUse = p.ActionsInUse;
}

} // namespace Call
} // namespace CndaunTless
