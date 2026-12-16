// Dauntless 1.14.7 — package destructible_01_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "destructible_01_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_destructible_01_bp_C_AudioImpactCausedBy(void* self, struct Actor* InstigatingActor, struct ActorComponent* SoundComponent) {
    Params::destructible_01_bp_C_AudioImpactCausedBy p{};
    p.InstigatingActor = InstigatingActor;
    p.SoundComponent = SoundComponent;
    if (!Runtime::Exec(self, "destructible_01_bp_C", "AudioImpactCausedBy", &p, (unsigned)sizeof(p))) return;
}

void Call_destructible_01_bp_C_ExecuteUbergraph_destructible_01_bp(void* self, int32 EntryPoint) {
    Params::destructible_01_bp_C_ExecuteUbergraph_destructible_01_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "destructible_01_bp_C", "ExecuteUbergraph_destructible_01_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_destructible_01_bp_C_GetComponentRadius(void* self, struct PrimitiveComponent* PrimitiveComponent, float& Radius, bool& bSuccess) {
    Params::destructible_01_bp_C_GetComponentRadius p{};
    p.PrimitiveComponent_ = PrimitiveComponent;
    p.Radius = Radius;
    p.bSuccess = bSuccess;
    if (!Runtime::Exec(self, "destructible_01_bp_C", "GetComponentRadius", &p, (unsigned)sizeof(p))) return;
    Radius = p.Radius;
    bSuccess = p.bSuccess;
}

void Call_destructible_01_bp_C_MultiDestruct(void* self, FHitResult& HitResult, struct Actor* DamageCauserActor) {
    Params::destructible_01_bp_C_MultiDestruct p{};
    p.HitResult = HitResult;
    p.DamageCauserActor = DamageCauserActor;
    if (!Runtime::Exec(self, "destructible_01_bp_C", "MultiDestruct", &p, (unsigned)sizeof(p))) return;
    HitResult = p.HitResult;
}

void Call_destructible_01_bp_C_OnInfluencerAdded(void* self, struct PrimitiveComponent*& InfluencerComponent, struct Actor* InfluencerActor) {
    Params::destructible_01_bp_C_OnInfluencerAdded p{};
    p.InfluencerComponent = InfluencerComponent;
    p.InfluencerActor = InfluencerActor;
    if (!Runtime::Exec(self, "destructible_01_bp_C", "OnInfluencerAdded", &p, (unsigned)sizeof(p))) return;
    InfluencerComponent = p.InfluencerComponent;
}

void Call_destructible_01_bp_C_OnInfluencerRemoved(void* self, struct PrimitiveComponent*& InfluencerComponent, struct Actor* InfluencerActor) {
    Params::destructible_01_bp_C_OnInfluencerRemoved p{};
    p.InfluencerComponent = InfluencerComponent;
    p.InfluencerActor = InfluencerActor;
    if (!Runtime::Exec(self, "destructible_01_bp_C", "OnInfluencerRemoved", &p, (unsigned)sizeof(p))) return;
    InfluencerComponent = p.InfluencerComponent;
}

void Call_destructible_01_bp_C_ReceivePointDamage(void* self, float Damage, struct DamageType* DamageType, FVector HitLocation, FVector HitNormal, struct PrimitiveComponent* HitComponent, FName BoneName, FVector ShotFromDirection, struct Controller* InstigatedBy, struct Actor* DamageCauser, FHitResult& HitInfo) {
    Params::destructible_01_bp_C_ReceivePointDamage p{};
    p.Damage = Damage;
    p.DamageType_ = DamageType;
    p.HitLocation = HitLocation;
    p.HitNormal = HitNormal;
    p.HitComponent = HitComponent;
    p.BoneName = BoneName;
    p.ShotFromDirection = ShotFromDirection;
    p.InstigatedBy = InstigatedBy;
    p.DamageCauser = DamageCauser;
    p.HitInfo = HitInfo;
    if (!Runtime::Exec(self, "destructible_01_bp_C", "ReceivePointDamage", &p, (unsigned)sizeof(p))) return;
    HitInfo = p.HitInfo;
}

void Call_destructible_01_bp_C_RotateClient(void* self, float Angle, FVector Up, float ZRotation) {
    Params::destructible_01_bp_C_RotateClient p{};
    p.Angle = Angle;
    p.Up = Up;
    p.ZRotation = ZRotation;
    if (!Runtime::Exec(self, "destructible_01_bp_C", "RotateClient", &p, (unsigned)sizeof(p))) return;
}

void Call_destructible_01_bp_C_Evaluate(void* self) {
    Runtime::Exec(self, "destructible_01_bp_C", "Evaluate", nullptr, 0);
}

void Call_destructible_01_bp_C_OnExploded__DelegateSignature(void* self) {
    Runtime::Exec(self, "destructible_01_bp_C", "OnExploded__DelegateSignature", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
