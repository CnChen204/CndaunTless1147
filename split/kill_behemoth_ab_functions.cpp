// Dauntless 1.14.7 — package kill_behemoth_ab 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "kill_behemoth_ab_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_kill_behemoth_ab_C_ExecuteUbergraph_kill_behemoth_ab(void* self, int32 EntryPoint) {
    Params::kill_behemoth_ab_C_ExecuteUbergraph_kill_behemoth_ab p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "kill_behemoth_ab_C", "ExecuteUbergraph_kill_behemoth_ab", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
