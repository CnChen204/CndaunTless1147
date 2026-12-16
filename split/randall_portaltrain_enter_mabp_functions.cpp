// Dauntless 1.14.7 — package randall_portaltrain_enter_mabp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "randall_portaltrain_enter_mabp_functions.hpp"

namespace CndaunTless {
namespace Call {

FPhxAnimMontageSelection Call_randall_portaltrain_enter_mabp_C_Authority_SelectMontage(void* self) {
    Params::randall_portaltrain_enter_mabp_C_Authority_SelectMontage p{};
    if (!Runtime::Exec(self, "randall_portaltrain_enter_mabp_C", "Authority_SelectMontage", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
