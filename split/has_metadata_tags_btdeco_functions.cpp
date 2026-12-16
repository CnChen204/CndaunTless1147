// Dauntless 1.14.7 — package has_metadata_tags_btdeco 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "has_metadata_tags_btdeco_functions.hpp"

namespace CndaunTless {
namespace Call {

bool Call_has_metadata_tags_btdeco_C_PerformConditionCheckAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::has_metadata_tags_btdeco_C_PerformConditionCheckAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "has_metadata_tags_btdeco_C", "PerformConditionCheckAI", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
