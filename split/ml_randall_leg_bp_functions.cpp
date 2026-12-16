// Dauntless 1.14.7 — package ml_randall_leg_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "ml_randall_leg_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_ml_randall_leg_bp_C_BndEvt__randall_leg_K2Node_ComponentBoundEvent_0_ComponentHitSignature__DelegateSignature(void* self, struct PrimitiveComponent* HitComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, FVector NormalImpulse, FHitResult& Hit) {
    Params::ml_randall_leg_bp_C_BndEvt__randall_leg_K2Node_ComponentBoundEvent_0_ComponentHitSignature__DelegateSignature p{};
    p.HitComponent = HitComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.NormalImpulse = NormalImpulse;
    p.Hit = Hit;
    if (!Runtime::Exec(self, "ml_randall_leg_bp_C", "BndEvt__randall_leg_K2Node_ComponentBoundEvent_0_ComponentHitSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    Hit = p.Hit;
}

void Call_ml_randall_leg_bp_C_BndEvt__randall_leg_K2Node_ComponentBoundEvent_1_ComponentBeginOverlapSignature__DelegateSignature(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult) {
    Params::ml_randall_leg_bp_C_BndEvt__randall_leg_K2Node_ComponentBoundEvent_1_ComponentBeginOverlapSignature__DelegateSignature p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    p.bFromSweep = bFromSweep;
    p.SweepResult = SweepResult;
    if (!Runtime::Exec(self, "ml_randall_leg_bp_C", "BndEvt__randall_leg_K2Node_ComponentBoundEvent_1_ComponentBeginOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    SweepResult = p.SweepResult;
}

void Call_ml_randall_leg_bp_C_ExecuteUbergraph_ml_randall_leg_bp(void* self, int32 EntryPoint) {
    Params::ml_randall_leg_bp_C_ExecuteUbergraph_ml_randall_leg_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "ml_randall_leg_bp_C", "ExecuteUbergraph_ml_randall_leg_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_ml_randall_leg_bp_C_HandleHit_Client(void* self, struct Actor* Damager, struct Actor* DamagedActor, FArchonCombatHitParams Params, bool bHitWouldHaveSucceededOnServer) {
    Params::ml_randall_leg_bp_C_HandleHit_Client p{};
    p.Damager = Damager;
    p.DamagedActor = DamagedActor;
    p.Params = Params;
    p.bHitWouldHaveSucceededOnServer = bHitWouldHaveSucceededOnServer;
    if (!Runtime::Exec(self, "ml_randall_leg_bp_C", "HandleHit_Client", &p, (unsigned)sizeof(p))) return;
}

void Call_ml_randall_leg_bp_C_HandleHit_Server(void* self, struct Actor* Damager, struct Actor* DamagedActor, FArchonCombatHitParams Params) {
    Params::ml_randall_leg_bp_C_HandleHit_Server p{};
    p.Damager = Damager;
    p.DamagedActor = DamagedActor;
    p.Params = Params;
    if (!Runtime::Exec(self, "ml_randall_leg_bp_C", "HandleHit_Server", &p, (unsigned)sizeof(p))) return;
}

void Call_ml_randall_leg_bp_C_MulticastStartAttack(void* self, FRotator AttackDirection) {
    Params::ml_randall_leg_bp_C_MulticastStartAttack p{};
    p.AttackDirection = AttackDirection;
    if (!Runtime::Exec(self, "ml_randall_leg_bp_C", "MulticastStartAttack", &p, (unsigned)sizeof(p))) return;
}

void Call_ml_randall_leg_bp_C_OnActorHit_Event_0(void* self, struct Actor* SelfActor, struct Actor* OtherActor, FVector NormalImpulse, FHitResult& Hit) {
    Params::ml_randall_leg_bp_C_OnActorHit_Event_0 p{};
    p.SelfActor = SelfActor;
    p.OtherActor = OtherActor;
    p.NormalImpulse = NormalImpulse;
    p.Hit = Hit;
    if (!Runtime::Exec(self, "ml_randall_leg_bp_C", "OnActorHit_Event_0", &p, (unsigned)sizeof(p))) return;
    Hit = p.Hit;
}

void Call_ml_randall_leg_bp_C_OnBlendOut_4D9134D2462E294F0FA88CAF3E73538C(void* self, FName NotifyName) {
    Params::ml_randall_leg_bp_C_OnBlendOut_4D9134D2462E294F0FA88CAF3E73538C p{};
    p.NotifyName = NotifyName;
    if (!Runtime::Exec(self, "ml_randall_leg_bp_C", "OnBlendOut_4D9134D2462E294F0FA88CAF3E73538C", &p, (unsigned)sizeof(p))) return;
}

void Call_ml_randall_leg_bp_C_OnCompleted_4D9134D2462E294F0FA88CAF3E73538C(void* self, FName NotifyName) {
    Params::ml_randall_leg_bp_C_OnCompleted_4D9134D2462E294F0FA88CAF3E73538C p{};
    p.NotifyName = NotifyName;
    if (!Runtime::Exec(self, "ml_randall_leg_bp_C", "OnCompleted_4D9134D2462E294F0FA88CAF3E73538C", &p, (unsigned)sizeof(p))) return;
}

void Call_ml_randall_leg_bp_C_OnInterrupted_4D9134D2462E294F0FA88CAF3E73538C(void* self, FName NotifyName) {
    Params::ml_randall_leg_bp_C_OnInterrupted_4D9134D2462E294F0FA88CAF3E73538C p{};
    p.NotifyName = NotifyName;
    if (!Runtime::Exec(self, "ml_randall_leg_bp_C", "OnInterrupted_4D9134D2462E294F0FA88CAF3E73538C", &p, (unsigned)sizeof(p))) return;
}

void Call_ml_randall_leg_bp_C_OnNotifyBegin_4D9134D2462E294F0FA88CAF3E73538C(void* self, FName NotifyName) {
    Params::ml_randall_leg_bp_C_OnNotifyBegin_4D9134D2462E294F0FA88CAF3E73538C p{};
    p.NotifyName = NotifyName;
    if (!Runtime::Exec(self, "ml_randall_leg_bp_C", "OnNotifyBegin_4D9134D2462E294F0FA88CAF3E73538C", &p, (unsigned)sizeof(p))) return;
}

void Call_ml_randall_leg_bp_C_OnNotifyEnd_4D9134D2462E294F0FA88CAF3E73538C(void* self, FName NotifyName) {
    Params::ml_randall_leg_bp_C_OnNotifyEnd_4D9134D2462E294F0FA88CAF3E73538C p{};
    p.NotifyName = NotifyName;
    if (!Runtime::Exec(self, "ml_randall_leg_bp_C", "OnNotifyEnd_4D9134D2462E294F0FA88CAF3E73538C", &p, (unsigned)sizeof(p))) return;
}

void Call_ml_randall_leg_bp_C_OnPostMitigationReceivedDamage(void* self, struct Actor* DamageGiver, struct Controller* DamageInstigator, FPostMitigationDamageSummary& DamageEventData, FGameplayTagContainer& DamageTags, FGameplayEffectContextHandle& Context) {
    Params::ml_randall_leg_bp_C_OnPostMitigationReceivedDamage p{};
    p.DamageGiver = DamageGiver;
    p.DamageInstigator = DamageInstigator;
    p.DamageEventData = DamageEventData;
    p.DamageTags = DamageTags;
    p.Context = Context;
    if (!Runtime::Exec(self, "ml_randall_leg_bp_C", "OnPostMitigationReceivedDamage", &p, (unsigned)sizeof(p))) return;
    DamageEventData = p.DamageEventData;
    DamageTags = p.DamageTags;
    Context = p.Context;
}

void Call_ml_randall_leg_bp_C_Play_Hit_Effects(void* self, struct ParticleSystem* Particle_System_To_Spawn, FVector World_Location) {
    Params::ml_randall_leg_bp_C_Play_Hit_Effects p{};
    p.Particle_System_To_Spawn = Particle_System_To_Spawn;
    p.World_Location = World_Location;
    if (!Runtime::Exec(self, "ml_randall_leg_bp_C", "Play Hit Effects", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
