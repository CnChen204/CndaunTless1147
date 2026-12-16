// Dauntless 1.14.7 — package enable_strafe_btservice 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "enable_strafe_btservice_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_enable_strafe_btservice_C_ExecuteUbergraph_enable_strafe_btservice(void* self, int32 EntryPoint) {
    Params::enable_strafe_btservice_C_ExecuteUbergraph_enable_strafe_btservice p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "enable_strafe_btservice_C", "ExecuteUbergraph_enable_strafe_btservice", &p, (unsigned)sizeof(p))) return;
}

void Call_enable_strafe_btservice_C_ReceiveActivationAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::enable_strafe_btservice_C_ReceiveActivationAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "enable_strafe_btservice_C", "ReceiveActivationAI", &p, (unsigned)sizeof(p))) return;
}

void Call_enable_strafe_btservice_C_ReceiveDeactivationAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::enable_strafe_btservice_C_ReceiveDeactivationAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "enable_strafe_btservice_C", "ReceiveDeactivationAI", &p, (unsigned)sizeof(p))) return;
}

void Call_enable_strafe_btservice_C_SetStrafeMode(void* self, struct Pawn* Pawn, bool enable) {
    Params::enable_strafe_btservice_C_SetStrafeMode p{};
    p.Pawn_ = Pawn;
    p.enable = enable;
    if (!Runtime::Exec(self, "enable_strafe_btservice_C", "SetStrafeMode", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
