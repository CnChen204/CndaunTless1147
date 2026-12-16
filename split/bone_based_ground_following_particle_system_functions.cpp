// Dauntless 1.14.7 — package bone_based_ground_following_particle_system 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "bone_based_ground_following_particle_system_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_bone_based_ground_following_particle_system_C_ExecuteUbergraph_bone_based_ground_following_particle_system(void* self, int32 EntryPoint) {
    Params::bone_based_ground_following_particle_system_C_ExecuteUbergraph_bone_based_ground_following_particle_system p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "bone_based_ground_following_particle_system_C", "ExecuteUbergraph_bone_based_ground_following_particle_system", &p, (unsigned)sizeof(p))) return;
}

void Call_bone_based_ground_following_particle_system_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::bone_based_ground_following_particle_system_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "bone_based_ground_following_particle_system_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_bone_based_ground_following_particle_system_C_DeactivateVFXAndDestroy(void* self) {
    Runtime::Exec(self, "bone_based_ground_following_particle_system_C", "DeactivateVFXAndDestroy", nullptr, 0);
}

void Call_bone_based_ground_following_particle_system_C_UserConstructionScript(void* self) {
    Runtime::Exec(self, "bone_based_ground_following_particle_system_C", "UserConstructionScript", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
