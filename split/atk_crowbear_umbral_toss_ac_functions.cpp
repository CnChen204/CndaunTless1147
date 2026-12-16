// Dauntless 1.14.7 — package atk_crowbear_umbral_toss_ac 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "atk_crowbear_umbral_toss_ac_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_atk_crowbear_umbral_toss_ac_C_ActionSpecifcTests(void* self, bool& TestsPassed) {
    Params::atk_crowbear_umbral_toss_ac_C_ActionSpecifcTests p{};
    p.TestsPassed = TestsPassed;
    if (!Runtime::Exec(self, "atk_crowbear_umbral_toss_ac_C", "ActionSpecifcTests", &p, (unsigned)sizeof(p))) return;
    TestsPassed = p.TestsPassed;
}

} // namespace Call
} // namespace CndaunTless
