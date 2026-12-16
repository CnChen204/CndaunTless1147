// Dauntless 1.14.7 — package BTDeco_CheckChosenAction 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "BTDeco_CheckChosenAction_functions.hpp"

namespace CndaunTless {
namespace Call {

bool Call_BTDeco_CheckChosenAction_C_PerformConditionCheckAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::BTDeco_CheckChosenAction_C_PerformConditionCheckAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "BTDeco_CheckChosenAction_C", "PerformConditionCheckAI", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
