// Dauntless 1.14.7 — package unused_patrol_points_generator 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "unused_patrol_points_generator_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_unused_patrol_points_generator_C_DoItemGeneration(void* self, TArray<FVector>& ContextLocations) {
    Params::unused_patrol_points_generator_C_DoItemGeneration p{};
    p.ContextLocations = ContextLocations;
    if (!Runtime::Exec(self, "unused_patrol_points_generator_C", "DoItemGeneration", &p, (unsigned)sizeof(p))) return;
    ContextLocations = p.ContextLocations;
}

} // namespace Call
} // namespace CndaunTless
