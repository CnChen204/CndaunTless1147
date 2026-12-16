// Dauntless 1.14.7 — package Portal_Base 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "Portal_Base_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_Portal_Base_C_ExecuteUbergraph_Portal_Base(void* self, int32 EntryPoint) {
    Params::Portal_Base_C_ExecuteUbergraph_Portal_Base p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "Portal_Base_C", "ExecuteUbergraph_Portal_Base", &p, (unsigned)sizeof(p))) return;
}

void Call_Portal_Base_C_SpawnDecals(void* self, struct SceneComponent* Location, struct MaterialInterface* DecalMaterial) {
    Params::Portal_Base_C_SpawnDecals p{};
    p.Location = Location;
    p.DecalMaterial = DecalMaterial;
    if (!Runtime::Exec(self, "Portal_Base_C", "SpawnDecals", &p, (unsigned)sizeof(p))) return;
}

void Call_Portal_Base_C_SpawnEmitterRaycast(void* self, struct SceneComponent* Location, struct ParticleSystem* ParticleSystem, struct ParticleSystemComponent*& EmitterOutput) {
    Params::Portal_Base_C_SpawnEmitterRaycast p{};
    p.Location = Location;
    p.ParticleSystem_ = ParticleSystem;
    p.EmitterOutput = EmitterOutput;
    if (!Runtime::Exec(self, "Portal_Base_C", "SpawnEmitterRaycast", &p, (unsigned)sizeof(p))) return;
    EmitterOutput = p.EmitterOutput;
}

void Call_Portal_Base_C_check(void* self) {
    Runtime::Exec(self, "Portal_Base_C", "check", nullptr, 0);
}

void Call_Portal_Base_C_deactivate_particles(void* self) {
    Runtime::Exec(self, "Portal_Base_C", "deactivate_particles", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
