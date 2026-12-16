// Dauntless 1.14.7 — package ChaosSolverEngine 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "ChaosSolverEngine_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_ChaosSolverActor_SetSolverActive(void* self, bool bActive) {
    Params::ChaosSolverActor_SetSolverActive p{};
    p.bActive = bActive;
    if (!Runtime::Exec(self, "ChaosSolverActor", "SetSolverActive", &p, (unsigned)sizeof(p))) return;
}

FHitResult Call_ChaosSolverEngineBlueprintLibrary_ConvertPhysicsCollisionToHitResult(void* self, FChaosPhysicsCollisionInfo& PhysicsCollision) {
    Params::ChaosSolverEngineBlueprintLibrary_ConvertPhysicsCollisionToHitResult p{};
    p.PhysicsCollision = PhysicsCollision;
    if (!Runtime::Exec(self, "ChaosSolverEngineBlueprintLibrary", "ConvertPhysicsCollisionToHitResult", &p, (unsigned)sizeof(p))) return {};
    PhysicsCollision = p.PhysicsCollision;
    return p.ReturnValue;
}

void Call_ChaosSolverActor_SetAsCurrentWorldSolver(void* self) {
    Runtime::Exec(self, "ChaosSolverActor", "SetAsCurrentWorldSolver", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
