// Dauntless 1.14.7 — package rockrain_standalone_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "rockrain_standalone_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_rockrain_standalone_bp_C_ExecuteUbergraph_rockrain_standalone_bp(void* self, int32 EntryPoint) {
    Params::rockrain_standalone_bp_C_ExecuteUbergraph_rockrain_standalone_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "rockrain_standalone_bp_C", "ExecuteUbergraph_rockrain_standalone_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_rockrain_standalone_bp_C_RemoveVFX(void* self) {
    Runtime::Exec(self, "rockrain_standalone_bp_C", "RemoveVFX", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
