// Dauntless 1.14.7 — package lamp_post_flags_00_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "lamp_post_flags_00_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_lamp_post_flags_00_bp_C_ExecuteUbergraph_lamp_post_flags_00_bp(void* self, int32 EntryPoint) {
    Params::lamp_post_flags_00_bp_C_ExecuteUbergraph_lamp_post_flags_00_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "lamp_post_flags_00_bp_C", "ExecuteUbergraph_lamp_post_flags_00_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_lamp_post_flags_00_bp_C_UserConstructionScript(void* self) {
    Runtime::Exec(self, "lamp_post_flags_00_bp_C", "UserConstructionScript", nullptr, 0);
}

void Call_lamp_post_flags_00_bp_C_apply_changes(void* self) {
    Runtime::Exec(self, "lamp_post_flags_00_bp_C", "apply_changes", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
