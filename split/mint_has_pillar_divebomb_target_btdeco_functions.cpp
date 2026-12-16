// Dauntless 1.14.7 — package mint_has_pillar_divebomb_target_btdeco 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "mint_has_pillar_divebomb_target_btdeco_functions.hpp"

namespace CndaunTless {
namespace Call {

bool Call_mint_has_pillar_divebomb_target_btdeco_C_PerformConditionCheckAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::mint_has_pillar_divebomb_target_btdeco_C_PerformConditionCheckAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "mint_has_pillar_divebomb_target_btdeco_C", "PerformConditionCheckAI", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
