// Dauntless 1.14.7 — package EQGenerator_LivePlayers_RandomOrder 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "EQGenerator_LivePlayers_RandomOrder_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_EQGenerator_LivePlayers_RandomOrder_C_DoItemGeneration(void* self, TArray<FVector>& ContextLocations) {
    Params::EQGenerator_LivePlayers_RandomOrder_C_DoItemGeneration p{};
    p.ContextLocations = ContextLocations;
    if (!Runtime::Exec(self, "EQGenerator_LivePlayers_RandomOrder_C", "DoItemGeneration", &p, (unsigned)sizeof(p))) return;
    ContextLocations = p.ContextLocations;
}

} // namespace Call
} // namespace CndaunTless
