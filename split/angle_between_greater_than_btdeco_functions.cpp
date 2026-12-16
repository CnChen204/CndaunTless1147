// Dauntless 1.14.7 — package angle_between_greater_than_btdeco 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "angle_between_greater_than_btdeco_functions.hpp"

namespace CndaunTless {
namespace Call {

bool Call_angle_between_greater_than_btdeco_C_PerformConditionCheckAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::angle_between_greater_than_btdeco_C_PerformConditionCheckAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "angle_between_greater_than_btdeco_C", "PerformConditionCheckAI", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
