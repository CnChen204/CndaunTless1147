// Dauntless 1.14.7 — package blinded_debuff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "blinded_debuff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_blinded_debuff_C_ExecuteUbergraph_blinded_debuff(void* self, int32 EntryPoint) {
    Params::blinded_debuff_C_ExecuteUbergraph_blinded_debuff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "blinded_debuff_C", "ExecuteUbergraph_blinded_debuff", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
