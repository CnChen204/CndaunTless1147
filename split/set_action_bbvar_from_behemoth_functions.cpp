// Dauntless 1.14.7 — package set_action_bbvar_from_behemoth 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "set_action_bbvar_from_behemoth_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_set_action_bbvar_from_behemoth_C_ExecuteUbergraph_set_action_bbvar_from_behemoth(void* self, int32 EntryPoint) {
    Params::set_action_bbvar_from_behemoth_C_ExecuteUbergraph_set_action_bbvar_from_behemoth p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "set_action_bbvar_from_behemoth_C", "ExecuteUbergraph_set_action_bbvar_from_behemoth", &p, (unsigned)sizeof(p))) return;
}

void Call_set_action_bbvar_from_behemoth_C_ReceiveExecuteAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::set_action_bbvar_from_behemoth_C_ReceiveExecuteAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "set_action_bbvar_from_behemoth_C", "ReceiveExecuteAI", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
