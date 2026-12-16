// Dauntless 1.14.7 — package shadowcat_ground_attack_portal 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "shadowcat_ground_attack_portal_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_shadowcat_ground_attack_portal_C_ExecuteUbergraph_shadowcat_ground_attack_portal(void* self, int32 EntryPoint) {
    Params::shadowcat_ground_attack_portal_C_ExecuteUbergraph_shadowcat_ground_attack_portal p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "shadowcat_ground_attack_portal_C", "ExecuteUbergraph_shadowcat_ground_attack_portal", &p, (unsigned)sizeof(p))) return;
}

void Call_shadowcat_ground_attack_portal_C_SpawnDecals(void* self, struct SceneComponent* Location, struct MaterialInterface* DecalMaterial) {
    Params::shadowcat_ground_attack_portal_C_SpawnDecals p{};
    p.Location = Location;
    p.DecalMaterial = DecalMaterial;
    if (!Runtime::Exec(self, "shadowcat_ground_attack_portal_C", "SpawnDecals", &p, (unsigned)sizeof(p))) return;
}

void Call_shadowcat_ground_attack_portal_C_SpawnEmitterRaycast(void* self, struct SceneComponent* Location, struct ParticleSystem* ParticleSystem, struct ParticleSystemComponent*& EmitterOutput) {
    Params::shadowcat_ground_attack_portal_C_SpawnEmitterRaycast p{};
    p.Location = Location;
    p.ParticleSystem_ = ParticleSystem;
    p.EmitterOutput = EmitterOutput;
    if (!Runtime::Exec(self, "shadowcat_ground_attack_portal_C", "SpawnEmitterRaycast", &p, (unsigned)sizeof(p))) return;
    EmitterOutput = p.EmitterOutput;
}

void Call_shadowcat_ground_attack_portal_C_DamageTick(void* self) {
    Runtime::Exec(self, "shadowcat_ground_attack_portal_C", "DamageTick", nullptr, 0);
}

void Call_shadowcat_ground_attack_portal_C_StartTimelines(void* self) {
    Runtime::Exec(self, "shadowcat_ground_attack_portal_C", "StartTimelines", nullptr, 0);
}

void Call_shadowcat_ground_attack_portal_C_deactivate_active_particles(void* self) {
    Runtime::Exec(self, "shadowcat_ground_attack_portal_C", "deactivate_active_particles", nullptr, 0);
}

void Call_shadowcat_ground_attack_portal_C_deactivate_warmup(void* self) {
    Runtime::Exec(self, "shadowcat_ground_attack_portal_C", "deactivate_warmup", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
