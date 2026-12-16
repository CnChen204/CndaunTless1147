// Dauntless 1.14.7 — package BPGS_ArchonGauntlet_GameState 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "BPGS_ArchonGauntlet_GameState_functions.hpp"

namespace CndaunTless {
namespace Call {

bool Call_BPGS_ArchonGauntlet_GameState_C_HasFinishedLoading(void* self) {
    Params::BPGS_ArchonGauntlet_GameState_C_HasFinishedLoading p{};
    if (!Runtime::Exec(self, "BPGS_ArchonGauntlet_GameState_C", "HasFinishedLoading", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
