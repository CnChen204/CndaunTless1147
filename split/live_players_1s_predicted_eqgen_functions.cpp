// Dauntless 1.14.7 — package live_players_1s_predicted_eqgen 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "live_players_1s_predicted_eqgen_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_live_players_1s_predicted_eqgen_C_DoItemGeneration(void* self, TArray<FVector>& ContextLocations) {
    Params::live_players_1s_predicted_eqgen_C_DoItemGeneration p{};
    p.ContextLocations = ContextLocations;
    if (!Runtime::Exec(self, "live_players_1s_predicted_eqgen_C", "DoItemGeneration", &p, (unsigned)sizeof(p))) return;
    ContextLocations = p.ContextLocations;
}

} // namespace Call
} // namespace CndaunTless
