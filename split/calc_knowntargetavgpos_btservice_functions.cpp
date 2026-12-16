// Dauntless 1.14.7 — package calc_knowntargetavgpos_btservice 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "calc_knowntargetavgpos_btservice_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_calc_knowntargetavgpos_btservice_C_ExecuteUbergraph_calc_knowntargetavgpos_btservice(void* self, int32 EntryPoint) {
    Params::calc_knowntargetavgpos_btservice_C_ExecuteUbergraph_calc_knowntargetavgpos_btservice p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "calc_knowntargetavgpos_btservice_C", "ExecuteUbergraph_calc_knowntargetavgpos_btservice", &p, (unsigned)sizeof(p))) return;
}

void Call_calc_knowntargetavgpos_btservice_C_ReceiveTickAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn, float DeltaSeconds) {
    Params::calc_knowntargetavgpos_btservice_C_ReceiveTickAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "calc_knowntargetavgpos_btservice_C", "ReceiveTickAI", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
