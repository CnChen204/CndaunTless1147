// Dauntless 1.14.7 — package behemoth_desperation_mod 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "behemoth_desperation_mod_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_behemoth_desperation_mod_C_ExecuteUbergraph_behemoth_desperation_mod(void* self, int32 EntryPoint) {
    Params::behemoth_desperation_mod_C_ExecuteUbergraph_behemoth_desperation_mod p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "behemoth_desperation_mod_C", "ExecuteUbergraph_behemoth_desperation_mod", &p, (unsigned)sizeof(p))) return;
}

void Call_behemoth_desperation_mod_C_EnterRageIfBelowHealthThreshold(void* self) {
    Runtime::Exec(self, "behemoth_desperation_mod_C", "EnterRageIfBelowHealthThreshold", nullptr, 0);
}

void Call_behemoth_desperation_mod_C_FreezeRageMeter(void* self) {
    Runtime::Exec(self, "behemoth_desperation_mod_C", "FreezeRageMeter", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
