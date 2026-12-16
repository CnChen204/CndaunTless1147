// Dauntless 1.14.7 — package current_target_is_valid_btdeco 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "current_target_is_valid_btdeco_functions.hpp"

namespace CndaunTless {
namespace Call {

bool Call_current_target_is_valid_btdeco_C_PerformConditionCheckAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::current_target_is_valid_btdeco_C_PerformConditionCheckAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "current_target_is_valid_btdeco_C", "PerformConditionCheckAI", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
