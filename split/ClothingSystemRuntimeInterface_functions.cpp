// Dauntless 1.14.7 — package ClothingSystemRuntimeInterface 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "ClothingSystemRuntimeInterface_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_ClothingSimulationInteractor_EnableGravityOverride(void* self, FVector& InVector) {
    Params::ClothingSimulationInteractor_EnableGravityOverride p{};
    p.InVector = InVector;
    if (!Runtime::Exec(self, "ClothingSimulationInteractor", "EnableGravityOverride", &p, (unsigned)sizeof(p))) return;
    InVector = p.InVector;
}

int32 Call_ClothingSimulationInteractor_GetNumCloths(void* self) {
    Params::ClothingSimulationInteractor_GetNumCloths p{};
    if (!Runtime::Exec(self, "ClothingSimulationInteractor", "GetNumCloths", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_ClothingSimulationInteractor_GetNumDynamicParticles(void* self) {
    Params::ClothingSimulationInteractor_GetNumDynamicParticles p{};
    if (!Runtime::Exec(self, "ClothingSimulationInteractor", "GetNumDynamicParticles", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_ClothingSimulationInteractor_GetNumIterations(void* self) {
    Params::ClothingSimulationInteractor_GetNumIterations p{};
    if (!Runtime::Exec(self, "ClothingSimulationInteractor", "GetNumIterations", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_ClothingSimulationInteractor_GetNumKinematicParticles(void* self) {
    Params::ClothingSimulationInteractor_GetNumKinematicParticles p{};
    if (!Runtime::Exec(self, "ClothingSimulationInteractor", "GetNumKinematicParticles", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_ClothingSimulationInteractor_GetNumSubsteps(void* self) {
    Params::ClothingSimulationInteractor_GetNumSubsteps p{};
    if (!Runtime::Exec(self, "ClothingSimulationInteractor", "GetNumSubsteps", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_ClothingSimulationInteractor_GetSimulationTime(void* self) {
    Params::ClothingSimulationInteractor_GetSimulationTime p{};
    if (!Runtime::Exec(self, "ClothingSimulationInteractor", "GetSimulationTime", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_ClothingSimulationInteractor_SetAnimDriveSpringStiffness(void* self, float InStiffness) {
    Params::ClothingSimulationInteractor_SetAnimDriveSpringStiffness p{};
    p.InStiffness = InStiffness;
    if (!Runtime::Exec(self, "ClothingSimulationInteractor", "SetAnimDriveSpringStiffness", &p, (unsigned)sizeof(p))) return;
}

void Call_ClothingSimulationInteractor_ClothConfigUpdated(void* self) {
    Runtime::Exec(self, "ClothingSimulationInteractor", "ClothConfigUpdated", nullptr, 0);
}

void Call_ClothingSimulationInteractor_DisableGravityOverride(void* self) {
    Runtime::Exec(self, "ClothingSimulationInteractor", "DisableGravityOverride", nullptr, 0);
}

void Call_ClothingSimulationInteractor_PhysicsAssetUpdated(void* self) {
    Runtime::Exec(self, "ClothingSimulationInteractor", "PhysicsAssetUpdated", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
