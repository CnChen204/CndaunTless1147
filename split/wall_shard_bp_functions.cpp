// Dauntless 1.14.7 — package wall_shard_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "wall_shard_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_wall_shard_bp_C_BndEvt__Capsule_K2Node_ComponentBoundEvent_545_ComponentBeginOverlapSignature__DelegateSignature(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult) {
    Params::wall_shard_bp_C_BndEvt__Capsule_K2Node_ComponentBoundEvent_545_ComponentBeginOverlapSignature__DelegateSignature p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    p.bFromSweep = bFromSweep;
    p.SweepResult = SweepResult;
    if (!Runtime::Exec(self, "wall_shard_bp_C", "BndEvt__Capsule_K2Node_ComponentBoundEvent_545_ComponentBeginOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    SweepResult = p.SweepResult;
}

void Call_wall_shard_bp_C_BndEvt__vfx_mesh_icicle_DM_K2Node_ComponentBoundEvent_528_ComponentHitSignature__DelegateSignature(void* self, struct PrimitiveComponent* HitComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, FVector NormalImpulse, FHitResult& Hit) {
    Params::wall_shard_bp_C_BndEvt__vfx_mesh_icicle_DM_K2Node_ComponentBoundEvent_528_ComponentHitSignature__DelegateSignature p{};
    p.HitComponent = HitComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.NormalImpulse = NormalImpulse;
    p.Hit = Hit;
    if (!Runtime::Exec(self, "wall_shard_bp_C", "BndEvt__vfx_mesh_icicle_DM_K2Node_ComponentBoundEvent_528_ComponentHitSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    Hit = p.Hit;
}

void Call_wall_shard_bp_C_ExecuteUbergraph_wall_shard_bp(void* self, int32 EntryPoint) {
    Params::wall_shard_bp_C_ExecuteUbergraph_wall_shard_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "wall_shard_bp_C", "ExecuteUbergraph_wall_shard_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_wall_shard_bp_C_ReceiveAnyDamage(void* self, float Damage, struct DamageType* DamageType, struct Controller* InstigatedBy, struct Actor* DamageCauser) {
    Params::wall_shard_bp_C_ReceiveAnyDamage p{};
    p.Damage = Damage;
    p.DamageType_ = DamageType;
    p.InstigatedBy = InstigatedBy;
    p.DamageCauser = DamageCauser;
    if (!Runtime::Exec(self, "wall_shard_bp_C", "ReceiveAnyDamage", &p, (unsigned)sizeof(p))) return;
}

void Call_wall_shard_bp_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::wall_shard_bp_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "wall_shard_bp_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_wall_shard_bp_C_Set_Audio_Group(void* self, int32 Audio_Group_ID) {
    Params::wall_shard_bp_C_Set_Audio_Group p{};
    p.Audio_Group_ID = Audio_Group_ID;
    if (!Runtime::Exec(self, "wall_shard_bp_C", "Set Audio Group", &p, (unsigned)sizeof(p))) return;
}

void Call_wall_shard_bp_C_Client_DestroyedShard(void* self) {
    Runtime::Exec(self, "wall_shard_bp_C", "Client_DestroyedShard", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
