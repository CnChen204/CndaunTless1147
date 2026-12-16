// Dauntless 1.14.7 — package Atk_Fulgar_ChargedLightningBreath 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "Atk_Fulgar_ChargedLightningBreath_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_Atk_Fulgar_ChargedLightningBreath_C_ActionSpecifcTests(void* self, bool& TestsPassed) {
    Params::Atk_Fulgar_ChargedLightningBreath_C_ActionSpecifcTests p{};
    p.TestsPassed = TestsPassed;
    if (!Runtime::Exec(self, "Atk_Fulgar_ChargedLightningBreath_C", "ActionSpecifcTests", &p, (unsigned)sizeof(p))) return;
    TestsPassed = p.TestsPassed;
}

} // namespace Call
} // namespace CndaunTless
