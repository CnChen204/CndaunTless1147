// Dauntless 1.14.7 — package atk_crowbear_alpha_jumpslam_onspot_double 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "atk_crowbear_alpha_jumpslam_onspot_double_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_atk_crowbear_alpha_jumpslam_onspot_double_C_ActionSpecifcTests(void* self, bool& TestsPassed) {
    Params::atk_crowbear_alpha_jumpslam_onspot_double_C_ActionSpecifcTests p{};
    p.TestsPassed = TestsPassed;
    if (!Runtime::Exec(self, "atk_crowbear_alpha_jumpslam_onspot_double_C", "ActionSpecifcTests", &p, (unsigned)sizeof(p))) return;
    TestsPassed = p.TestsPassed;
}

void Call_atk_crowbear_alpha_jumpslam_onspot_double_C_ExecuteUbergraph_atk_crowbear_alpha_jumpslam_onspot_double(void* self, int32 EntryPoint) {
    Params::atk_crowbear_alpha_jumpslam_onspot_double_C_ExecuteUbergraph_atk_crowbear_alpha_jumpslam_onspot_double p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "atk_crowbear_alpha_jumpslam_onspot_double_C", "ExecuteUbergraph_atk_crowbear_alpha_jumpslam_onspot_double", &p, (unsigned)sizeof(p))) return;
}

void Call_atk_crowbear_alpha_jumpslam_onspot_double_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::atk_crowbear_alpha_jumpslam_onspot_double_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "atk_crowbear_alpha_jumpslam_onspot_double_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_atk_crowbear_alpha_jumpslam_onspot_double_C_UserConstructionScript(void* self) {
    Runtime::Exec(self, "atk_crowbear_alpha_jumpslam_onspot_double_C", "UserConstructionScript", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
