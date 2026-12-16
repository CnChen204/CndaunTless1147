// Dauntless 1.14.7 — package conditional_behemoth_particle_effect 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "conditional_behemoth_particle_effect_functions.hpp"

namespace CndaunTless {
namespace Call {

bool Call_conditional_behemoth_particle_effect_C_ShouldSpawnParticle(void* self, struct SkeletalMeshComponent* MeshComp) {
    Params::conditional_behemoth_particle_effect_C_ShouldSpawnParticle p{};
    p.MeshComp = MeshComp;
    if (!Runtime::Exec(self, "conditional_behemoth_particle_effect_C", "ShouldSpawnParticle", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
