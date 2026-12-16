// Dauntless 1.14.7 — package escalation_talent_masterclass 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_talent_masterclass_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_talent_masterclass_C_ExecuteUbergraph_escalation_talent_masterclass(void* self, int32 EntryPoint) {
    Params::escalation_talent_masterclass_C_ExecuteUbergraph_escalation_talent_masterclass p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_talent_masterclass_C", "ExecuteUbergraph_escalation_talent_masterclass", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
