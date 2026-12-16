// Dauntless 1.14.7 — package sq_rock_alpha_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "sq_rock_alpha_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_sq_rock_alpha_bp_C_ExecuteUbergraph_sq_rock_alpha_bp(void* self, int32 EntryPoint) {
    Params::sq_rock_alpha_bp_C_ExecuteUbergraph_sq_rock_alpha_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "sq_rock_alpha_bp_C", "ExecuteUbergraph_sq_rock_alpha_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_sq_rock_alpha_bp_C_AuthStartWhirlingFortress(void* self) {
    Runtime::Exec(self, "sq_rock_alpha_bp_C", "AuthStartWhirlingFortress", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
