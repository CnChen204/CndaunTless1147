// Dauntless 1.14.7 — package rockspire_2020_rework 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "rockspire_2020_rework_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_rockspire_2020_rework_C_ExecuteUbergraph_rockspire_2020_rework(void* self, int32 EntryPoint) {
    Params::rockspire_2020_rework_C_ExecuteUbergraph_rockspire_2020_rework p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "rockspire_2020_rework_C", "ExecuteUbergraph_rockspire_2020_rework", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
