// Dauntless 1.14.7 — package aggro_interface 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "aggro_interface_functions.hpp"

namespace CndaunTless {
namespace Call {

bool Call_aggro_interface_C_IsAbleToBuildFrustration(void* self) {
    Params::aggro_interface_C_IsAbleToBuildFrustration p{};
    if (!Runtime::Exec(self, "aggro_interface_C", "IsAbleToBuildFrustration", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
