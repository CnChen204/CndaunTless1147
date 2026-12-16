// Dauntless 1.14.7 — package live_behemoths_generator 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "live_behemoths_generator_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_live_behemoths_generator_C_DoItemGeneration(void* self, TArray<FVector>& ContextLocations) {
    Params::live_behemoths_generator_C_DoItemGeneration p{};
    p.ContextLocations = ContextLocations;
    if (!Runtime::Exec(self, "live_behemoths_generator_C", "DoItemGeneration", &p, (unsigned)sizeof(p))) return;
    ContextLocations = p.ContextLocations;
}

} // namespace Call
} // namespace CndaunTless
