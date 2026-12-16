// Dauntless 1.14.7 — package shadowcat_backsupport_portals_atk 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "shadowcat_backsupport_portals_atk_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_shadowcat_backsupport_portals_atk_C_ActionSpecifcTests(void* self, bool& TestsPassed) {
    Params::shadowcat_backsupport_portals_atk_C_ActionSpecifcTests p{};
    p.TestsPassed = TestsPassed;
    if (!Runtime::Exec(self, "shadowcat_backsupport_portals_atk_C", "ActionSpecifcTests", &p, (unsigned)sizeof(p))) return;
    TestsPassed = p.TestsPassed;
}

void Call_shadowcat_backsupport_portals_atk_C_ExecuteUbergraph_shadowcat_backsupport_portals_atk(void* self, int32 EntryPoint) {
    Params::shadowcat_backsupport_portals_atk_C_ExecuteUbergraph_shadowcat_backsupport_portals_atk p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "shadowcat_backsupport_portals_atk_C", "ExecuteUbergraph_shadowcat_backsupport_portals_atk", &p, (unsigned)sizeof(p))) return;
}

void Call_shadowcat_backsupport_portals_atk_C_blaenrg(void* self) {
    Runtime::Exec(self, "shadowcat_backsupport_portals_atk_C", "blaenrg", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
