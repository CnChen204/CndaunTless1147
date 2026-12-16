// Dauntless 1.14.7 — package umbral_blinded_debuff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "umbral_blinded_debuff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_umbral_blinded_debuff_C_ExecuteUbergraph_umbral_blinded_debuff(void* self, int32 EntryPoint) {
    Params::umbral_blinded_debuff_C_ExecuteUbergraph_umbral_blinded_debuff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "umbral_blinded_debuff_C", "ExecuteUbergraph_umbral_blinded_debuff", &p, (unsigned)sizeof(p))) return;
}

void Call_umbral_blinded_debuff_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::umbral_blinded_debuff_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "umbral_blinded_debuff_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
