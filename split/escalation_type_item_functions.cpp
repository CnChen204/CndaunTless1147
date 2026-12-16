// Dauntless 1.14.7 — package escalation_type_item 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_type_item_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_type_item_C_ExecuteUbergraph_escalation_type_item(void* self, int32 EntryPoint) {
    Params::escalation_type_item_C_ExecuteUbergraph_escalation_type_item p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_type_item_C", "ExecuteUbergraph_escalation_type_item", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
