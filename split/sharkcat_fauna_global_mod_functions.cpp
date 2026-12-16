// Dauntless 1.14.7 — package sharkcat_fauna_global_mod 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "sharkcat_fauna_global_mod_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_sharkcat_fauna_global_mod_C_ExecuteUbergraph_sharkcat_fauna_global_mod(void* self, int32 EntryPoint) {
    Params::sharkcat_fauna_global_mod_C_ExecuteUbergraph_sharkcat_fauna_global_mod p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "sharkcat_fauna_global_mod_C", "ExecuteUbergraph_sharkcat_fauna_global_mod", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
