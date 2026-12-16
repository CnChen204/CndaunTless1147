// Dauntless 1.14.7 — package passes_behemoth_requirements_btdeco 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "passes_behemoth_requirements_btdeco_functions.hpp"

namespace CndaunTless {
namespace Call {

bool Call_passes_behemoth_requirements_btdeco_C_PerformConditionCheckAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::passes_behemoth_requirements_btdeco_C_PerformConditionCheckAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "passes_behemoth_requirements_btdeco_C", "PerformConditionCheckAI", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
