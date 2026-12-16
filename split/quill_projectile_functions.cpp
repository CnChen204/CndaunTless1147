// Dauntless 1.14.7 — package quill_projectile 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "quill_projectile_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_quill_projectile_C_BndEvt__DamageVolume_K2Node_ComponentBoundEvent_2_ComponentBeginOverlapSignature__DelegateSignature(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult) {
    Params::quill_projectile_C_BndEvt__DamageVolume_K2Node_ComponentBoundEvent_2_ComponentBeginOverlapSignature__DelegateSignature p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    p.bFromSweep = bFromSweep;
    p.SweepResult = SweepResult;
    if (!Runtime::Exec(self, "quill_projectile_C", "BndEvt__DamageVolume_K2Node_ComponentBoundEvent_2_ComponentBeginOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    SweepResult = p.SweepResult;
}

void Call_quill_projectile_C_ExecuteUbergraph_quill_projectile(void* self, int32 EntryPoint) {
    Params::quill_projectile_C_ExecuteUbergraph_quill_projectile p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "quill_projectile_C", "ExecuteUbergraph_quill_projectile", &p, (unsigned)sizeof(p))) return;
}

void Call_quill_projectile_C_GetDebrisData(void* self, TEnumAsByte<EPhysicalSurface> SurfaceType, Fdebris_vfx_struct& FoundVFX, bool& HasFound, FName& SurfaceName) {
    Params::quill_projectile_C_GetDebrisData p{};
    p.SurfaceType = SurfaceType;
    p.FoundVFX = FoundVFX;
    p.HasFound = HasFound;
    p.SurfaceName = SurfaceName;
    if (!Runtime::Exec(self, "quill_projectile_C", "GetDebrisData", &p, (unsigned)sizeof(p))) return;
    FoundVFX = p.FoundVFX;
    HasFound = p.HasFound;
    SurfaceName = p.SurfaceName;
}

void Call_quill_projectile_C_Multi_Explode(void* self, FVector HitLocation, FVector HitNormal, EProjectileExplodeType ExplodeType) {
    Params::quill_projectile_C_Multi_Explode p{};
    p.HitLocation = HitLocation;
    p.HitNormal = HitNormal;
    p.ExplodeType = ExplodeType;
    if (!Runtime::Exec(self, "quill_projectile_C", "Multi_Explode", &p, (unsigned)sizeof(p))) return;
}

void Call_quill_projectile_C_ProjectileExploded(void* self, FVector ExplosionLocation, EProjectileExplodeType ExplodeType) {
    Params::quill_projectile_C_ProjectileExploded p{};
    p.ExplosionLocation = ExplosionLocation;
    p.ExplodeType = ExplodeType;
    if (!Runtime::Exec(self, "quill_projectile_C", "ProjectileExploded", &p, (unsigned)sizeof(p))) return;
}

void Call_quill_projectile_C_AuthSweepHitEvent(void* self) {
    Runtime::Exec(self, "quill_projectile_C", "AuthSweepHitEvent", nullptr, 0);
}

void Call_quill_projectile_C_OnProjectileStopped(void* self) {
    Runtime::Exec(self, "quill_projectile_C", "OnProjectileStopped", nullptr, 0);
}

void Call_quill_projectile_C_UserConstructionScript(void* self) {
    Runtime::Exec(self, "quill_projectile_C", "UserConstructionScript", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
