// Dauntless 1.14.7 — package clear_forcepersonalityanim_ondeact_btservice 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "clear_forcepersonalityanim_ondeact_btservice_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_clear_forcepersonalityanim_ondeact_btservice_C_ExecuteUbergraph_clear_forcepersonalityanim_ondeact_btservice(void* self, int32 EntryPoint) {
    Params::clear_forcepersonalityanim_ondeact_btservice_C_ExecuteUbergraph_clear_forcepersonalityanim_ondeact_btservice p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "clear_forcepersonalityanim_ondeact_btservice_C", "ExecuteUbergraph_clear_forcepersonalityanim_ondeact_btservice", &p, (unsigned)sizeof(p))) return;
}

void Call_clear_forcepersonalityanim_ondeact_btservice_C_ReceiveDeactivationAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::clear_forcepersonalityanim_ondeact_btservice_C_ReceiveDeactivationAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "clear_forcepersonalityanim_ondeact_btservice_C", "ReceiveDeactivationAI", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
