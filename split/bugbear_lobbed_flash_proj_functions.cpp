// Dauntless 1.14.7 — package bugbear_lobbed_flash_proj 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "bugbear_lobbed_flash_proj_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_bugbear_lobbed_flash_proj_C_BndEvt__DamageCollision_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult) {
    Params::bugbear_lobbed_flash_proj_C_BndEvt__DamageCollision_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    p.bFromSweep = bFromSweep;
    p.SweepResult = SweepResult;
    if (!Runtime::Exec(self, "bugbear_lobbed_flash_proj_C", "BndEvt__DamageCollision_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    SweepResult = p.SweepResult;
}

void Call_bugbear_lobbed_flash_proj_C_ExecuteUbergraph_bugbear_lobbed_flash_proj(void* self, int32 EntryPoint) {
    Params::bugbear_lobbed_flash_proj_C_ExecuteUbergraph_bugbear_lobbed_flash_proj p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "bugbear_lobbed_flash_proj_C", "ExecuteUbergraph_bugbear_lobbed_flash_proj", &p, (unsigned)sizeof(p))) return;
}

void Call_bugbear_lobbed_flash_proj_C_ProjectileExploded(void* self, FVector ExplosionLocation, EProjectileExplodeType ExplodeType) {
    Params::bugbear_lobbed_flash_proj_C_ProjectileExploded p{};
    p.ExplosionLocation = ExplosionLocation;
    p.ExplodeType = ExplodeType;
    if (!Runtime::Exec(self, "bugbear_lobbed_flash_proj_C", "ProjectileExploded", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
