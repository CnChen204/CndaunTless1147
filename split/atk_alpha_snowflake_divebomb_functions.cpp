// Dauntless 1.14.7 — package atk_alpha_snowflake_divebomb 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "atk_alpha_snowflake_divebomb_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_atk_alpha_snowflake_divebomb_C_ActionSpecifcTests(void* self, bool& TestsPassed) {
    Params::atk_alpha_snowflake_divebomb_C_ActionSpecifcTests p{};
    p.TestsPassed = TestsPassed;
    if (!Runtime::Exec(self, "atk_alpha_snowflake_divebomb_C", "ActionSpecifcTests", &p, (unsigned)sizeof(p))) return;
    TestsPassed = p.TestsPassed;
}

void Call_atk_alpha_snowflake_divebomb_C_UserConstructionScript(void* self) {
    Runtime::Exec(self, "atk_alpha_snowflake_divebomb_C", "UserConstructionScript", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
