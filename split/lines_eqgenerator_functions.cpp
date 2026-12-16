// Dauntless 1.14.7 — package lines_eqgenerator 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "lines_eqgenerator_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_lines_eqgenerator_C_DoItemGeneration(void* self, TArray<FVector>& ContextLocations) {
    Params::lines_eqgenerator_C_DoItemGeneration p{};
    p.ContextLocations = ContextLocations;
    if (!Runtime::Exec(self, "lines_eqgenerator_C", "DoItemGeneration", &p, (unsigned)sizeof(p))) return;
    ContextLocations = p.ContextLocations;
}

} // namespace Call
} // namespace CndaunTless
