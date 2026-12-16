// Dauntless 1.14.7 — package ClothingSystemRuntimeNv 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "ClothingSystemRuntimeNv_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_ClothingSimulationInteractorNv_SetAnimDriveDamperStiffness(void* self, float InStiffness) {
    Params::ClothingSimulationInteractorNv_SetAnimDriveDamperStiffness p{};
    p.InStiffness = InStiffness;
    if (!Runtime::Exec(self, "ClothingSimulationInteractorNv", "SetAnimDriveDamperStiffness", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
