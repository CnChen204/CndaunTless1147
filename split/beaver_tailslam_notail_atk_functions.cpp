// Dauntless 1.14.7 — package beaver_tailslam_notail_atk 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "beaver_tailslam_notail_atk_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_beaver_tailslam_notail_atk_C_ActionSpecifcTests(void* self, bool& TestsPassed) {
    Params::beaver_tailslam_notail_atk_C_ActionSpecifcTests p{};
    p.TestsPassed = TestsPassed;
    if (!Runtime::Exec(self, "beaver_tailslam_notail_atk_C", "ActionSpecifcTests", &p, (unsigned)sizeof(p))) return;
    TestsPassed = p.TestsPassed;
}

void Call_beaver_tailslam_notail_atk_C_UserConstructionScript(void* self) {
    Runtime::Exec(self, "beaver_tailslam_notail_atk_C", "UserConstructionScript", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
