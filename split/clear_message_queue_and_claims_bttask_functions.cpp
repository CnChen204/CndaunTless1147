// Dauntless 1.14.7 — package clear_message_queue_and_claims_bttask 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "clear_message_queue_and_claims_bttask_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_clear_message_queue_and_claims_bttask_C_ExecuteUbergraph_clear_message_queue_and_claims_bttask(void* self, int32 EntryPoint) {
    Params::clear_message_queue_and_claims_bttask_C_ExecuteUbergraph_clear_message_queue_and_claims_bttask p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "clear_message_queue_and_claims_bttask_C", "ExecuteUbergraph_clear_message_queue_and_claims_bttask", &p, (unsigned)sizeof(p))) return;
}

void Call_clear_message_queue_and_claims_bttask_C_ReceiveExecuteAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::clear_message_queue_and_claims_bttask_C_ReceiveExecuteAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "clear_message_queue_and_claims_bttask_C", "ReceiveExecuteAI", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
