// Dauntless 1.14.7 — package paper_splitting_umbral_proj 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "paper_splitting_umbral_proj_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_paper_splitting_umbral_proj_C_ExecuteUbergraph_paper_splitting_umbral_proj(void* self, int32 EntryPoint) {
    Params::paper_splitting_umbral_proj_C_ExecuteUbergraph_paper_splitting_umbral_proj p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "paper_splitting_umbral_proj_C", "ExecuteUbergraph_paper_splitting_umbral_proj", &p, (unsigned)sizeof(p))) return;
}

void Call_paper_splitting_umbral_proj_C_SpawnSplitVFX(void* self, FVector SpawnLocation) {
    Params::paper_splitting_umbral_proj_C_SpawnSplitVFX p{};
    p.SpawnLocation = SpawnLocation;
    if (!Runtime::Exec(self, "paper_splitting_umbral_proj_C", "SpawnSplitVFX", &p, (unsigned)sizeof(p))) return;
}

void Call_paper_splitting_umbral_proj_C_ActivateSplitVFX(void* self) {
    Runtime::Exec(self, "paper_splitting_umbral_proj_C", "ActivateSplitVFX", nullptr, 0);
}

void Call_paper_splitting_umbral_proj_C_SplitProjectileAndDestroy(void* self) {
    Runtime::Exec(self, "paper_splitting_umbral_proj_C", "SplitProjectileAndDestroy", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
