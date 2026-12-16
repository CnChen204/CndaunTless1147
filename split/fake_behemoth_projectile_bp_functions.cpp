// Dauntless 1.14.7 — package fake_behemoth_projectile_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "fake_behemoth_projectile_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_fake_behemoth_projectile_bp_C_AllowBeamToPierce(void* self, FHitResult& Hit, bool& Pierce) {
    Params::fake_behemoth_projectile_bp_C_AllowBeamToPierce p{};
    p.Hit = Hit;
    p.Pierce_ = Pierce;
    if (!Runtime::Exec(self, "fake_behemoth_projectile_bp_C", "AllowBeamToPierce", &p, (unsigned)sizeof(p))) return;
    Hit = p.Hit;
    Pierce = p.Pierce_;
}

void Call_fake_behemoth_projectile_bp_C_AuthSweepHit(void* self, struct SceneComponent* CollisionReference) {
    Params::fake_behemoth_projectile_bp_C_AuthSweepHit p{};
    p.CollisionReference = CollisionReference;
    if (!Runtime::Exec(self, "fake_behemoth_projectile_bp_C", "AuthSweepHit", &p, (unsigned)sizeof(p))) return;
}

void Call_fake_behemoth_projectile_bp_C_BndEvt__Capsule1_K2Node_ComponentBoundEvent_1_ComponentBeginOverlapSignature__DelegateSignature(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult) {
    Params::fake_behemoth_projectile_bp_C_BndEvt__Capsule1_K2Node_ComponentBoundEvent_1_ComponentBeginOverlapSignature__DelegateSignature p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    p.bFromSweep = bFromSweep;
    p.SweepResult = SweepResult;
    if (!Runtime::Exec(self, "fake_behemoth_projectile_bp_C", "BndEvt__Capsule1_K2Node_ComponentBoundEvent_1_ComponentBeginOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    SweepResult = p.SweepResult;
}

void Call_fake_behemoth_projectile_bp_C_BndEvt__Capsule2_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult) {
    Params::fake_behemoth_projectile_bp_C_BndEvt__Capsule2_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    p.bFromSweep = bFromSweep;
    p.SweepResult = SweepResult;
    if (!Runtime::Exec(self, "fake_behemoth_projectile_bp_C", "BndEvt__Capsule2_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    SweepResult = p.SweepResult;
}

void Call_fake_behemoth_projectile_bp_C_BndEvt__Capsule3_K2Node_ComponentBoundEvent_1_ComponentBeginOverlapSignature__DelegateSignature(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult) {
    Params::fake_behemoth_projectile_bp_C_BndEvt__Capsule3_K2Node_ComponentBoundEvent_1_ComponentBeginOverlapSignature__DelegateSignature p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    p.bFromSweep = bFromSweep;
    p.SweepResult = SweepResult;
    if (!Runtime::Exec(self, "fake_behemoth_projectile_bp_C", "BndEvt__Capsule3_K2Node_ComponentBoundEvent_1_ComponentBeginOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    SweepResult = p.SweepResult;
}

void Call_fake_behemoth_projectile_bp_C_BndEvt__Capsule_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult) {
    Params::fake_behemoth_projectile_bp_C_BndEvt__Capsule_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    p.bFromSweep = bFromSweep;
    p.SweepResult = SweepResult;
    if (!Runtime::Exec(self, "fake_behemoth_projectile_bp_C", "BndEvt__Capsule_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    SweepResult = p.SweepResult;
}

void Call_fake_behemoth_projectile_bp_C_CanHitCBPushPullTarget(void* self, struct PrimitiveComponent* ComponentHit, bool& Hits) {
    Params::fake_behemoth_projectile_bp_C_CanHitCBPushPullTarget p{};
    p.ComponentHit = ComponentHit;
    p.Hits_ = Hits;
    if (!Runtime::Exec(self, "fake_behemoth_projectile_bp_C", "CanHitCBPushPullTarget", &p, (unsigned)sizeof(p))) return;
    Hits = p.Hits_;
}

void Call_fake_behemoth_projectile_bp_C_DoOverlap(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult) {
    Params::fake_behemoth_projectile_bp_C_DoOverlap p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    p.bFromSweep = bFromSweep;
    p.SweepResult = SweepResult;
    if (!Runtime::Exec(self, "fake_behemoth_projectile_bp_C", "DoOverlap", &p, (unsigned)sizeof(p))) return;
    SweepResult = p.SweepResult;
}

void Call_fake_behemoth_projectile_bp_C_ExecuteUbergraph_fake_behemoth_projectile_bp(void* self, int32 EntryPoint) {
    Params::fake_behemoth_projectile_bp_C_ExecuteUbergraph_fake_behemoth_projectile_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "fake_behemoth_projectile_bp_C", "ExecuteUbergraph_fake_behemoth_projectile_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_fake_behemoth_projectile_bp_C_GetDefaultElementalAttackType(void* self, EArchonElementType& DefaultElementalAttackType) {
    Params::fake_behemoth_projectile_bp_C_GetDefaultElementalAttackType p{};
    p.DefaultElementalAttackType = DefaultElementalAttackType;
    if (!Runtime::Exec(self, "fake_behemoth_projectile_bp_C", "GetDefaultElementalAttackType", &p, (unsigned)sizeof(p))) return;
    DefaultElementalAttackType = p.DefaultElementalAttackType;
}

void Call_fake_behemoth_projectile_bp_C_GetFallbackProjectileSpawnOffset(void* self, FVector& Offset) {
    Params::fake_behemoth_projectile_bp_C_GetFallbackProjectileSpawnOffset p{};
    p.Offset = Offset;
    if (!Runtime::Exec(self, "fake_behemoth_projectile_bp_C", "GetFallbackProjectileSpawnOffset", &p, (unsigned)sizeof(p))) return;
    Offset = p.Offset;
}

void Call_fake_behemoth_projectile_bp_C_GetLookAtAlpha(void* self, float& LookAtAlpha) {
    Params::fake_behemoth_projectile_bp_C_GetLookAtAlpha p{};
    p.LookAtAlpha = LookAtAlpha;
    if (!Runtime::Exec(self, "fake_behemoth_projectile_bp_C", "GetLookAtAlpha", &p, (unsigned)sizeof(p))) return;
    LookAtAlpha = p.LookAtAlpha;
}

void Call_fake_behemoth_projectile_bp_C_GetLookAtVector(void* self, FVector& LookAtVector) {
    Params::fake_behemoth_projectile_bp_C_GetLookAtVector p{};
    p.LookAtVector = LookAtVector;
    if (!Runtime::Exec(self, "fake_behemoth_projectile_bp_C", "GetLookAtVector", &p, (unsigned)sizeof(p))) return;
    LookAtVector = p.LookAtVector;
}

void Call_fake_behemoth_projectile_bp_C_GetMesh(void* self, struct SkeletalMeshComponent*& SkeletalMesh) {
    Params::fake_behemoth_projectile_bp_C_GetMesh p{};
    p.SkeletalMesh = SkeletalMesh;
    if (!Runtime::Exec(self, "fake_behemoth_projectile_bp_C", "GetMesh", &p, (unsigned)sizeof(p))) return;
    SkeletalMesh = p.SkeletalMesh;
}

void Call_fake_behemoth_projectile_bp_C_GetMeterGainScale(void* self, float& Scale) {
    Params::fake_behemoth_projectile_bp_C_GetMeterGainScale p{};
    p.Scale = Scale;
    if (!Runtime::Exec(self, "fake_behemoth_projectile_bp_C", "GetMeterGainScale", &p, (unsigned)sizeof(p))) return;
    Scale = p.Scale;
}

void Call_fake_behemoth_projectile_bp_C_HasDamageWindow(void* self, struct AnimMontage* Montage, bool& HasDamageWindow) {
    Params::fake_behemoth_projectile_bp_C_HasDamageWindow p{};
    p.Montage = Montage;
    p.HasDamageWindow = HasDamageWindow;
    if (!Runtime::Exec(self, "fake_behemoth_projectile_bp_C", "HasDamageWindow", &p, (unsigned)sizeof(p))) return;
    HasDamageWindow = p.HasDamageWindow;
}

void Call_fake_behemoth_projectile_bp_C_IgnoreEQSCharacterCapsuleAdjust(void* self, bool& IgnoreEQSCharacterCapsuleAdjust) {
    Params::fake_behemoth_projectile_bp_C_IgnoreEQSCharacterCapsuleAdjust p{};
    p.IgnoreEQSCharacterCapsuleAdjust = IgnoreEQSCharacterCapsuleAdjust;
    if (!Runtime::Exec(self, "fake_behemoth_projectile_bp_C", "IgnoreEQSCharacterCapsuleAdjust", &p, (unsigned)sizeof(p))) return;
    IgnoreEQSCharacterCapsuleAdjust = p.IgnoreEQSCharacterCapsuleAdjust;
}

void Call_fake_behemoth_projectile_bp_C_OnMontageBlendingOut_Event_0(void* self, struct AnimMontage* Montage, bool bInterrupted) {
    Params::fake_behemoth_projectile_bp_C_OnMontageBlendingOut_Event_0 p{};
    p.Montage = Montage;
    p.bInterrupted = bInterrupted;
    if (!Runtime::Exec(self, "fake_behemoth_projectile_bp_C", "OnMontageBlendingOut_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_fake_behemoth_projectile_bp_C_OnMontageEnded_Event_0(void* self, struct AnimMontage* Montage, bool bInterrupted) {
    Params::fake_behemoth_projectile_bp_C_OnMontageEnded_Event_0 p{};
    p.Montage = Montage;
    p.bInterrupted = bInterrupted;
    if (!Runtime::Exec(self, "fake_behemoth_projectile_bp_C", "OnMontageEnded_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_fake_behemoth_projectile_bp_C_ShouldPlayMonsterHitSounds(void* self, bool& ShouldPlayMonsterHitSounds) {
    Params::fake_behemoth_projectile_bp_C_ShouldPlayMonsterHitSounds p{};
    p.ShouldPlayMonsterHitSounds = ShouldPlayMonsterHitSounds;
    if (!Runtime::Exec(self, "fake_behemoth_projectile_bp_C", "ShouldPlayMonsterHitSounds", &p, (unsigned)sizeof(p))) return;
    ShouldPlayMonsterHitSounds = p.ShouldPlayMonsterHitSounds;
}

void Call_fake_behemoth_projectile_bp_C_StartDamageWindow(void* self) {
    Runtime::Exec(self, "fake_behemoth_projectile_bp_C", "StartDamageWindow", nullptr, 0);
}

void Call_fake_behemoth_projectile_bp_C_StopDamageWindow(void* self) {
    Runtime::Exec(self, "fake_behemoth_projectile_bp_C", "StopDamageWindow", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
