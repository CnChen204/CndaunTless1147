// Dauntless 1.14.7 — package stamina_amount_ec 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "stamina_amount_ec_functions.hpp"

namespace CndaunTless {
namespace Call {

bool Call_stamina_amount_ec_C_Evaluate(void* self, FConditionParams& Params) {
    Params::stamina_amount_ec_C_Evaluate p{};
    p.Params = Params;
    if (!Runtime::Exec(self, "stamina_amount_ec_C", "Evaluate", &p, (unsigned)sizeof(p))) return false;
    Params = p.Params;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
