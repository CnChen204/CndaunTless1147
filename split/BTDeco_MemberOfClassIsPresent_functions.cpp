// Dauntless 1.14.7 — package BTDeco_MemberOfClassIsPresent 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "BTDeco_MemberOfClassIsPresent_functions.hpp"

namespace CndaunTless {
namespace Call {

bool Call_BTDeco_MemberOfClassIsPresent_C_PerformConditionCheckAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::BTDeco_MemberOfClassIsPresent_C_PerformConditionCheckAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "BTDeco_MemberOfClassIsPresent_C", "PerformConditionCheckAI", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
