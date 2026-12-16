// Dauntless 1.14.7 — package randall_portaltrain_exit_mabp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "randall_portaltrain_exit_mabp_functions.hpp"

namespace CndaunTless {
namespace Call {

bool Call_randall_portaltrain_exit_mabp_C_Authority_ReceivePreActivation(void* self) {
    Params::randall_portaltrain_exit_mabp_C_Authority_ReceivePreActivation p{};
    if (!Runtime::Exec(self, "randall_portaltrain_exit_mabp_C", "Authority_ReceivePreActivation", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

FPhxAnimMontageSelection Call_randall_portaltrain_exit_mabp_C_Authority_SelectMontage(void* self) {
    Params::randall_portaltrain_exit_mabp_C_Authority_SelectMontage p{};
    if (!Runtime::Exec(self, "randall_portaltrain_exit_mabp_C", "Authority_SelectMontage", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_randall_portaltrain_exit_mabp_C_ExecuteUbergraph_randall_portaltrain_exit_mabp(void* self, int32 EntryPoint) {
    Params::randall_portaltrain_exit_mabp_C_ExecuteUbergraph_randall_portaltrain_exit_mabp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "randall_portaltrain_exit_mabp_C", "ExecuteUbergraph_randall_portaltrain_exit_mabp", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
