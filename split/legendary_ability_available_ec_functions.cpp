// Dauntless 1.14.7 — package legendary_ability_available_ec 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "legendary_ability_available_ec_functions.hpp"

namespace CndaunTless {
namespace Call {

bool Call_legendary_ability_available_ec_C_Evaluate(void* self, FConditionParams& Params) {
    Params::legendary_ability_available_ec_C_Evaluate p{};
    p.Params = Params;
    if (!Runtime::Exec(self, "legendary_ability_available_ec_C", "Evaluate", &p, (unsigned)sizeof(p))) return false;
    Params = p.Params;
    return p.ReturnValue;
}

FString Call_legendary_ability_available_ec_C_GetConditionName(void* self) {
    Params::legendary_ability_available_ec_C_GetConditionName p{};
    if (!Runtime::Exec(self, "legendary_ability_available_ec_C", "GetConditionName", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
