// Dauntless 1.14.7 — package Atk_Fulgar_180swipeR 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "Atk_Fulgar_180swipeR_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_Atk_Fulgar_180swipeR_C_ActionSpecifcTests(void* self, bool& TestsPassed) {
    Params::Atk_Fulgar_180swipeR_C_ActionSpecifcTests p{};
    p.TestsPassed = TestsPassed;
    if (!Runtime::Exec(self, "Atk_Fulgar_180swipeR_C", "ActionSpecifcTests", &p, (unsigned)sizeof(p))) return;
    TestsPassed = p.TestsPassed;
}

void Call_Atk_Fulgar_180swipeR_C_UserConstructionScript(void* self) {
    Runtime::Exec(self, "Atk_Fulgar_180swipeR_C", "UserConstructionScript", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
