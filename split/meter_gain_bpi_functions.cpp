// Dauntless 1.14.7 — package meter_gain_bpi 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "meter_gain_bpi_functions.hpp"

namespace CndaunTless {
namespace Call {

bool Call_meter_gain_bpi_C_CanProcOnDamageEffects(void* self) {
    Params::meter_gain_bpi_C_CanProcOnDamageEffects p{};
    if (!Runtime::Exec(self, "meter_gain_bpi_C", "CanProcOnDamageEffects", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
