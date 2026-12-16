// Dauntless 1.14.7 — package Qos 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "Qos_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_QosBeaconClient_ClientQosResponse(void* self, EQosResponseType Response) {
    Params::QosBeaconClient_ClientQosResponse p{};
    p.Response = Response;
    if (!Runtime::Exec(self, "QosBeaconClient", "ClientQosResponse", &p, (unsigned)sizeof(p))) return;
}

void Call_QosBeaconClient_ServerQosRequest(void* self, FString InSessionId) {
    Params::QosBeaconClient_ServerQosRequest p{};
    p.InSessionId = InSessionId;
    if (!Runtime::Exec(self, "QosBeaconClient", "ServerQosRequest", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
