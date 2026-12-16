// Dauntless 1.14.7 — package eqs_generator_valid_action_helpers 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "eqs_generator_valid_action_helpers_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_eqs_generator_valid_action_helpers_C_DoItemGeneration(void* self, TArray<FVector>& ContextLocations) {
    Params::eqs_generator_valid_action_helpers_C_DoItemGeneration p{};
    p.ContextLocations = ContextLocations;
    if (!Runtime::Exec(self, "eqs_generator_valid_action_helpers_C", "DoItemGeneration", &p, (unsigned)sizeof(p))) return;
    ContextLocations = p.ContextLocations;
}

} // namespace Call
} // namespace CndaunTless
