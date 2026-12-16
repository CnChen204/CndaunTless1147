// Dauntless 1.14.7 — package mcr_shouldercheck_l_atk 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "mcr_shouldercheck_l_atk_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_mcr_shouldercheck_l_atk_C_ActionSpecifcTests(void* self, bool& TestsPassed) {
    Params::mcr_shouldercheck_l_atk_C_ActionSpecifcTests p{};
    p.TestsPassed = TestsPassed;
    if (!Runtime::Exec(self, "mcr_shouldercheck_l_atk_C", "ActionSpecifcTests", &p, (unsigned)sizeof(p))) return;
    TestsPassed = p.TestsPassed;
}

} // namespace Call
} // namespace CndaunTless
