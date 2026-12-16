// Dauntless 1.14.7 — package sally_weapon_aoe_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "sally_weapon_aoe_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_sally_weapon_aoe_bp_C_ActivateParticleAndDecal(void* self, TArray<ParticleSystemComponent*>& ParticleSystem, TArray<SceneComponent*>& Scene) {
    Params::sally_weapon_aoe_bp_C_ActivateParticleAndDecal p{};
    p.ParticleSystem = ParticleSystem;
    p.Scene = Scene;
    if (!Runtime::Exec(self, "sally_weapon_aoe_bp_C", "ActivateParticleAndDecal", &p, (unsigned)sizeof(p))) return;
    ParticleSystem = p.ParticleSystem;
    Scene = p.Scene;
}

void Call_sally_weapon_aoe_bp_C_ExecuteUbergraph_sally_weapon_aoe_bp(void* self, int32 EntryPoint) {
    Params::sally_weapon_aoe_bp_C_ExecuteUbergraph_sally_weapon_aoe_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "sally_weapon_aoe_bp_C", "ExecuteUbergraph_sally_weapon_aoe_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_sally_weapon_aoe_bp_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::sally_weapon_aoe_bp_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "sally_weapon_aoe_bp_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
