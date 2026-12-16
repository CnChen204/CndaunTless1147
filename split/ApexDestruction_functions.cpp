// Dauntless 1.14.7 — package ApexDestruction 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "ApexDestruction_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_DestructibleComponent_ApplyDamage(void* self, float DamageAmount, FVector& HitLocation, FVector& ImpulseDir, float ImpulseStrength) {
    Params::DestructibleComponent_ApplyDamage p{};
    p.DamageAmount = DamageAmount;
    p.HitLocation = HitLocation;
    p.ImpulseDir = ImpulseDir;
    p.ImpulseStrength = ImpulseStrength;
    if (!Runtime::Exec(self, "DestructibleComponent", "ApplyDamage", &p, (unsigned)sizeof(p))) return;
    HitLocation = p.HitLocation;
    ImpulseDir = p.ImpulseDir;
}

void Call_DestructibleComponent_ApplyRadiusDamage(void* self, float BaseDamage, FVector& HurtOrigin, float DamageRadius, float ImpulseStrength, bool bFullDamage) {
    Params::DestructibleComponent_ApplyRadiusDamage p{};
    p.BaseDamage = BaseDamage;
    p.HurtOrigin = HurtOrigin;
    p.DamageRadius = DamageRadius;
    p.ImpulseStrength = ImpulseStrength;
    p.bFullDamage = bFullDamage;
    if (!Runtime::Exec(self, "DestructibleComponent", "ApplyRadiusDamage", &p, (unsigned)sizeof(p))) return;
    HurtOrigin = p.HurtOrigin;
}

struct DestructibleMesh* Call_DestructibleComponent_GetDestructibleMesh(void* self) {
    Params::DestructibleComponent_GetDestructibleMesh p{};
    if (!Runtime::Exec(self, "DestructibleComponent", "GetDestructibleMesh", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_DestructibleComponent_SetDestructibleMesh(void* self, struct DestructibleMesh* NewMesh) {
    Params::DestructibleComponent_SetDestructibleMesh p{};
    p.NewMesh = NewMesh;
    if (!Runtime::Exec(self, "DestructibleComponent", "SetDestructibleMesh", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
