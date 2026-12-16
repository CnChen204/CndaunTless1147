// Dauntless 1.14.7 — package funguy_shield_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "funguy_shield_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_funguy_shield_bp_C_ExecuteUbergraph_funguy_shield_bp(void* self, int32 EntryPoint) {
    Params::funguy_shield_bp_C_ExecuteUbergraph_funguy_shield_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "funguy_shield_bp_C", "ExecuteUbergraph_funguy_shield_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_funguy_shield_bp_C_pulse(void* self) {
    Runtime::Exec(self, "funguy_shield_bp_C", "pulse", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
