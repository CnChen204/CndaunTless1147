// Dauntless 1.14.7 — package IceSpire 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "IceSpire_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_IceSpire_C_BndEvt__Capsule_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult) {
    Params::IceSpire_C_BndEvt__Capsule_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    p.bFromSweep = bFromSweep;
    p.SweepResult = SweepResult;
    if (!Runtime::Exec(self, "IceSpire_C", "BndEvt__Capsule_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    SweepResult = p.SweepResult;
}

void Call_IceSpire_C_ExecuteUbergraph_IceSpire(void* self, int32 EntryPoint) {
    Params::IceSpire_C_ExecuteUbergraph_IceSpire p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "IceSpire_C", "ExecuteUbergraph_IceSpire", &p, (unsigned)sizeof(p))) return;
}

void Call_IceSpire_C_Explode(void* self, struct Actor* Requester, struct Controller* Instigator) {
    Params::IceSpire_C_Explode p{};
    p.Requester = Requester;
    p.Instigator = Instigator;
    if (!Runtime::Exec(self, "IceSpire_C", "Explode", &p, (unsigned)sizeof(p))) return;
}

void Call_IceSpire_C_OnPostMitigationReceivedDamage(void* self, struct Actor* DamageGiver, struct Controller* DamageInstigator, FPostMitigationDamageSummary& DamageEventData, FGameplayTagContainer& DamageTags, FGameplayEffectContextHandle& Context) {
    Params::IceSpire_C_OnPostMitigationReceivedDamage p{};
    p.DamageGiver = DamageGiver;
    p.DamageInstigator = DamageInstigator;
    p.DamageEventData = DamageEventData;
    p.DamageTags = DamageTags;
    p.Context = Context;
    if (!Runtime::Exec(self, "IceSpire_C", "OnPostMitigationReceivedDamage", &p, (unsigned)sizeof(p))) return;
    DamageEventData = p.DamageEventData;
    DamageTags = p.DamageTags;
    Context = p.Context;
}

void Call_IceSpire_C_OnSpireDestroyed__DelegateSignature(void* self, struct Actor* LastDamageGiver) {
    Params::IceSpire_C_OnSpireDestroyed__DelegateSignature p{};
    p.LastDamageGiver = LastDamageGiver;
    if (!Runtime::Exec(self, "IceSpire_C", "OnSpireDestroyed__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_IceSpire_C_SetSpireCollision(void* self, bool IsEnabled) {
    Params::IceSpire_C_SetSpireCollision p{};
    p.IsEnabled = IsEnabled;
    if (!Runtime::Exec(self, "IceSpire_C", "SetSpireCollision", &p, (unsigned)sizeof(p))) return;
}

void Call_IceSpire_C_Spawn_AOE_Actor(void* self, struct UClass* AOE) {
    Params::IceSpire_C_Spawn_AOE_Actor p{};
    p.AOE = AOE;
    if (!Runtime::Exec(self, "IceSpire_C", "Spawn AOE Actor", &p, (unsigned)sizeof(p))) return;
}

void Call_IceSpire_C_AuthDie(void* self) {
    Runtime::Exec(self, "IceSpire_C", "AuthDie", nullptr, 0);
}

void Call_IceSpire_C_MulticastOnDeath(void* self) {
    Runtime::Exec(self, "IceSpire_C", "MulticastOnDeath", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
