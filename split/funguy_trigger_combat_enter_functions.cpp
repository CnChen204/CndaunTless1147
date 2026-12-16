// Dauntless 1.14.7 — package funguy_trigger_combat_enter 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "funguy_trigger_combat_enter_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_funguy_trigger_combat_enter_C_ExecuteUbergraph_funguy_trigger_combat_enter(void* self, int32 EntryPoint) {
    Params::funguy_trigger_combat_enter_C_ExecuteUbergraph_funguy_trigger_combat_enter p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "funguy_trigger_combat_enter_C", "ExecuteUbergraph_funguy_trigger_combat_enter", &p, (unsigned)sizeof(p))) return;
}

void Call_funguy_trigger_combat_enter_C_ReceiveExecuteAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::funguy_trigger_combat_enter_C_ReceiveExecuteAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "funguy_trigger_combat_enter_C", "ReceiveExecuteAI", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
