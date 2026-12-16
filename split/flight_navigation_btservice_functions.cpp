// Dauntless 1.14.7 — package flight_navigation_btservice 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "flight_navigation_btservice_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_flight_navigation_btservice_C_ExecuteUbergraph_flight_navigation_btservice(void* self, int32 EntryPoint) {
    Params::flight_navigation_btservice_C_ExecuteUbergraph_flight_navigation_btservice p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "flight_navigation_btservice_C", "ExecuteUbergraph_flight_navigation_btservice", &p, (unsigned)sizeof(p))) return;
}

void Call_flight_navigation_btservice_C_ReceiveActivationAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::flight_navigation_btservice_C_ReceiveActivationAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "flight_navigation_btservice_C", "ReceiveActivationAI", &p, (unsigned)sizeof(p))) return;
}

void Call_flight_navigation_btservice_C_ReceiveDeactivationAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::flight_navigation_btservice_C_ReceiveDeactivationAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "flight_navigation_btservice_C", "ReceiveDeactivationAI", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
