// Dauntless 1.14.7 — package BTDecorator_DistanceCheck 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "BTDecorator_DistanceCheck_functions.hpp"

namespace CndaunTless {
namespace Call {

bool Call_BTDecorator_DistanceCheck_C_PerformConditionCheckAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::BTDecorator_DistanceCheck_C_PerformConditionCheckAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "BTDecorator_DistanceCheck_C", "PerformConditionCheckAI", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
