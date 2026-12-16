// Dauntless 1.14.7 — package disable_mountable_sockets_btservice 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "disable_mountable_sockets_btservice_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_disable_mountable_sockets_btservice_C_Authority_SetSocketsEnabled(void* self, struct Actor* OwningActor, bool bIsEnabled) {
    Params::disable_mountable_sockets_btservice_C_Authority_SetSocketsEnabled p{};
    p.OwningActor = OwningActor;
    p.bIsEnabled = bIsEnabled;
    if (!Runtime::Exec(self, "disable_mountable_sockets_btservice_C", "Authority_SetSocketsEnabled", &p, (unsigned)sizeof(p))) return;
}

void Call_disable_mountable_sockets_btservice_C_ExecuteUbergraph_disable_mountable_sockets_btservice(void* self, int32 EntryPoint) {
    Params::disable_mountable_sockets_btservice_C_ExecuteUbergraph_disable_mountable_sockets_btservice p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "disable_mountable_sockets_btservice_C", "ExecuteUbergraph_disable_mountable_sockets_btservice", &p, (unsigned)sizeof(p))) return;
}

void Call_disable_mountable_sockets_btservice_C_ReceiveActivation(void* self, struct Actor* OwnerActor) {
    Params::disable_mountable_sockets_btservice_C_ReceiveActivation p{};
    p.OwnerActor = OwnerActor;
    if (!Runtime::Exec(self, "disable_mountable_sockets_btservice_C", "ReceiveActivation", &p, (unsigned)sizeof(p))) return;
}

void Call_disable_mountable_sockets_btservice_C_ReceiveDeactivation(void* self, struct Actor* OwnerActor) {
    Params::disable_mountable_sockets_btservice_C_ReceiveDeactivation p{};
    p.OwnerActor = OwnerActor;
    if (!Runtime::Exec(self, "disable_mountable_sockets_btservice_C", "ReceiveDeactivation", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
