// Dauntless 1.14.7 — package bugbear_blaze_orb_giant_beaver 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "bugbear_blaze_orb_giant_beaver_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_bugbear_blaze_orb_giant_beaver_C_ExecuteUbergraph_bugbear_blaze_orb_giant_beaver(void* self, int32 EntryPoint) {
    Params::bugbear_blaze_orb_giant_beaver_C_ExecuteUbergraph_bugbear_blaze_orb_giant_beaver p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "bugbear_blaze_orb_giant_beaver_C", "ExecuteUbergraph_bugbear_blaze_orb_giant_beaver", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
