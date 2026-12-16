// Dauntless 1.14.7 — package BTService_LookAlongPath 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "BTService_LookAlongPath_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_BTService_LookAlongPath_C_ExecuteUbergraph_BTService_LookAlongPath(void* self, int32 EntryPoint) {
    Params::BTService_LookAlongPath_C_ExecuteUbergraph_BTService_LookAlongPath p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "BTService_LookAlongPath_C", "ExecuteUbergraph_BTService_LookAlongPath", &p, (unsigned)sizeof(p))) return;
}

void Call_BTService_LookAlongPath_C_ReceiveActivation(void* self, struct Actor* OwnerActor) {
    Params::BTService_LookAlongPath_C_ReceiveActivation p{};
    p.OwnerActor = OwnerActor;
    if (!Runtime::Exec(self, "BTService_LookAlongPath_C", "ReceiveActivation", &p, (unsigned)sizeof(p))) return;
}

void Call_BTService_LookAlongPath_C_ReceiveDeactivation(void* self, struct Actor* OwnerActor) {
    Params::BTService_LookAlongPath_C_ReceiveDeactivation p{};
    p.OwnerActor = OwnerActor;
    if (!Runtime::Exec(self, "BTService_LookAlongPath_C", "ReceiveDeactivation", &p, (unsigned)sizeof(p))) return;
}

void Call_BTService_LookAlongPath_C_ReceiveTick(void* self, struct Actor* OwnerActor, float DeltaSeconds) {
    Params::BTService_LookAlongPath_C_ReceiveTick p{};
    p.OwnerActor = OwnerActor;
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "BTService_LookAlongPath_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_BTService_LookAlongPath_C_SetLookAheadPosition(void* self, struct Bp_Behemoth_C* Behemoth) {
    Params::BTService_LookAlongPath_C_SetLookAheadPosition p{};
    p.Behemoth = Behemoth;
    if (!Runtime::Exec(self, "BTService_LookAlongPath_C", "SetLookAheadPosition", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
