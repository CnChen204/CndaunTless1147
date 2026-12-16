// Dauntless 1.14.7 — package behemoth_ak_event_btservice 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "behemoth_ak_event_btservice_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_behemoth_ak_event_btservice_C_ExecuteUbergraph_behemoth_ak_event_btservice(void* self, int32 EntryPoint) {
    Params::behemoth_ak_event_btservice_C_ExecuteUbergraph_behemoth_ak_event_btservice p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "behemoth_ak_event_btservice_C", "ExecuteUbergraph_behemoth_ak_event_btservice", &p, (unsigned)sizeof(p))) return;
}

void Call_behemoth_ak_event_btservice_C_ReceiveActivationAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::behemoth_ak_event_btservice_C_ReceiveActivationAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "behemoth_ak_event_btservice_C", "ReceiveActivationAI", &p, (unsigned)sizeof(p))) return;
}

void Call_behemoth_ak_event_btservice_C_ReceiveDeactivationAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::behemoth_ak_event_btservice_C_ReceiveDeactivationAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "behemoth_ak_event_btservice_C", "ReceiveDeactivationAI", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
