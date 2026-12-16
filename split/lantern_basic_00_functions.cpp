// Dauntless 1.14.7 — package lantern_basic_00 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "lantern_basic_00_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_lantern_basic_00_c_ExecuteUbergraph_lantern_basic_00(void* self, int32 EntryPoint) {
    Params::lantern_basic_00_c_ExecuteUbergraph_lantern_basic_00 p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "lantern_basic_00_c", "ExecuteUbergraph_lantern_basic_00", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
