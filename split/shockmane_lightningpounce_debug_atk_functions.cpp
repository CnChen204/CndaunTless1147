// Dauntless 1.14.7 — package shockmane_lightningpounce_debug_atk 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "shockmane_lightningpounce_debug_atk_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_shockmane_lightningpounce_debug_atk_C_ActionSpecifcTests(void* self, bool& TestsPassed) {
    Params::shockmane_lightningpounce_debug_atk_C_ActionSpecifcTests p{};
    p.TestsPassed = TestsPassed;
    if (!Runtime::Exec(self, "shockmane_lightningpounce_debug_atk_C", "ActionSpecifcTests", &p, (unsigned)sizeof(p))) return;
    TestsPassed = p.TestsPassed;
}

void Call_shockmane_lightningpounce_debug_atk_C_ExecuteUbergraph_shockmane_lightningpounce_debug_atk(void* self, int32 EntryPoint) {
    Params::shockmane_lightningpounce_debug_atk_C_ExecuteUbergraph_shockmane_lightningpounce_debug_atk p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "shockmane_lightningpounce_debug_atk_C", "ExecuteUbergraph_shockmane_lightningpounce_debug_atk", &p, (unsigned)sizeof(p))) return;
}

void Call_shockmane_lightningpounce_debug_atk_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::shockmane_lightningpounce_debug_atk_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "shockmane_lightningpounce_debug_atk_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_shockmane_lightningpounce_debug_atk_C_UserConstructionScript(void* self) {
    Runtime::Exec(self, "shockmane_lightningpounce_debug_atk_C", "UserConstructionScript", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
