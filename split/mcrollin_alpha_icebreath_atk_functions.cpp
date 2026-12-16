// Dauntless 1.14.7 — package mcrollin_alpha_icebreath_atk 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "mcrollin_alpha_icebreath_atk_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_mcrollin_alpha_icebreath_atk_C_ActionSpecifcTests(void* self, bool& TestsPassed) {
    Params::mcrollin_alpha_icebreath_atk_C_ActionSpecifcTests p{};
    p.TestsPassed = TestsPassed;
    if (!Runtime::Exec(self, "mcrollin_alpha_icebreath_atk_C", "ActionSpecifcTests", &p, (unsigned)sizeof(p))) return;
    TestsPassed = p.TestsPassed;
}

} // namespace Call
} // namespace CndaunTless
