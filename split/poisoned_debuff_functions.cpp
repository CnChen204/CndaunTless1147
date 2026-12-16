// Dauntless 1.14.7 — package poisoned_debuff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "poisoned_debuff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_poisoned_debuff_C_ExecuteUbergraph_poisoned_debuff(void* self, int32 EntryPoint) {
    Params::poisoned_debuff_C_ExecuteUbergraph_poisoned_debuff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "poisoned_debuff_C", "ExecuteUbergraph_poisoned_debuff", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
