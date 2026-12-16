// Dauntless 1.14.7 — package weak_spot_umbral_modifier 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "weak_spot_umbral_modifier_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_weak_spot_umbral_modifier_C_ExecuteUbergraph_weak_spot_umbral_modifier(void* self, int32 EntryPoint) {
    Params::weak_spot_umbral_modifier_C_ExecuteUbergraph_weak_spot_umbral_modifier p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "weak_spot_umbral_modifier_C", "ExecuteUbergraph_weak_spot_umbral_modifier", &p, (unsigned)sizeof(p))) return;
}

void Call_weak_spot_umbral_modifier_C_MulticastBreakWeakspot(void* self) {
    Runtime::Exec(self, "weak_spot_umbral_modifier_C", "MulticastBreakWeakspot", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
