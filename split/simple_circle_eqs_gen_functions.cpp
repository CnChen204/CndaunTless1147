// Dauntless 1.14.7 — package simple_circle_eqs_gen 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "simple_circle_eqs_gen_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_simple_circle_eqs_gen_C_DoItemGeneration(void* self, TArray<FVector>& ContextLocations) {
    Params::simple_circle_eqs_gen_C_DoItemGeneration p{};
    p.ContextLocations = ContextLocations;
    if (!Runtime::Exec(self, "simple_circle_eqs_gen_C", "DoItemGeneration", &p, (unsigned)sizeof(p))) return;
    ContextLocations = p.ContextLocations;
}

} // namespace Call
} // namespace CndaunTless
