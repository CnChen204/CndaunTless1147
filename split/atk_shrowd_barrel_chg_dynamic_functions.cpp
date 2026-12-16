// Dauntless 1.14.7 — package atk_shrowd_barrel_chg_dynamic 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "atk_shrowd_barrel_chg_dynamic_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_atk_shrowd_barrel_chg_dynamic_C_ActionSpecifcTests(void* self, bool& TestsPassed) {
    Params::atk_shrowd_barrel_chg_dynamic_C_ActionSpecifcTests p{};
    p.TestsPassed = TestsPassed;
    if (!Runtime::Exec(self, "atk_shrowd_barrel_chg_dynamic_C", "ActionSpecifcTests", &p, (unsigned)sizeof(p))) return;
    TestsPassed = p.TestsPassed;
}

void Call_atk_shrowd_barrel_chg_dynamic_C_UserConstructionScript(void* self) {
    Runtime::Exec(self, "atk_shrowd_barrel_chg_dynamic_C", "UserConstructionScript", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
