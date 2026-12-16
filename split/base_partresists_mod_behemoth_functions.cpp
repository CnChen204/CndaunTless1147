// Dauntless 1.14.7 — package base_partresists_mod_behemoth 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "base_partresists_mod_behemoth_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_base_partresists_mod_behemoth_C_ExecuteUbergraph_base_partresists_mod_behemoth(void* self, int32 EntryPoint) {
    Params::base_partresists_mod_behemoth_C_ExecuteUbergraph_base_partresists_mod_behemoth p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "base_partresists_mod_behemoth_C", "ExecuteUbergraph_base_partresists_mod_behemoth", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
