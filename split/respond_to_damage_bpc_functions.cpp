// Dauntless 1.14.7 — package respond_to_damage_bpc 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "respond_to_damage_bpc_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_respond_to_damage_bpc_C_CustomModifyDamageEventData(void* self, FDamageEventData DamageEventData, struct Actor* DamagedActor, FGameplayTagContainer DamageTags, bool HasHitResult, FHitResult HitResult, bool& ModifiedDamageEventData, FDamageEventData& OverriddenDamageEventData, bool& ShouldOverrideDamageTags, FGameplayTagContainer& OverriddenDamageTags) {
    Params::respond_to_damage_bpc_C_CustomModifyDamageEventData p{};
    p.DamageEventData = DamageEventData;
    p.DamagedActor = DamagedActor;
    p.DamageTags = DamageTags;
    p.HasHitResult = HasHitResult;
    p.HitResult = HitResult;
    p.ModifiedDamageEventData = ModifiedDamageEventData;
    p.OverriddenDamageEventData = OverriddenDamageEventData;
    p.ShouldOverrideDamageTags = ShouldOverrideDamageTags;
    p.OverriddenDamageTags = OverriddenDamageTags;
    if (!Runtime::Exec(self, "respond_to_damage_bpc_C", "CustomModifyDamageEventData", &p, (unsigned)sizeof(p))) return;
    ModifiedDamageEventData = p.ModifiedDamageEventData;
    OverriddenDamageEventData = p.OverriddenDamageEventData;
    ShouldOverrideDamageTags = p.ShouldOverrideDamageTags;
    OverriddenDamageTags = p.OverriddenDamageTags;
}

void Call_respond_to_damage_bpc_C_ExecuteUbergraph_respond_to_damage_bpc(void* self, int32 EntryPoint) {
    Params::respond_to_damage_bpc_C_ExecuteUbergraph_respond_to_damage_bpc p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "respond_to_damage_bpc_C", "ExecuteUbergraph_respond_to_damage_bpc", &p, (unsigned)sizeof(p))) return;
}

struct Actor* Call_respond_to_damage_bpc_C_GetActorForOperation(void* self) {
    Params::respond_to_damage_bpc_C_GetActorForOperation p{};
    if (!Runtime::Exec(self, "respond_to_damage_bpc_C", "GetActorForOperation", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_respond_to_damage_bpc_C_GetModifyDamageEventPriority(void* self, int32& Priority) {
    Params::respond_to_damage_bpc_C_GetModifyDamageEventPriority p{};
    p.Priority = Priority;
    if (!Runtime::Exec(self, "respond_to_damage_bpc_C", "GetModifyDamageEventPriority", &p, (unsigned)sizeof(p))) return;
    Priority = p.Priority;
}

void Call_respond_to_damage_bpc_C_OnMatchingDamageEvent__DelegateSignature(void* self, FDamageEventData Damage_Event_Data, struct Actor* Other_Actor, FGameplayTagContainer Damage_Tags, bool HasHitResult, FHitResult Hit_Result) {
    Params::respond_to_damage_bpc_C_OnMatchingDamageEvent__DelegateSignature p{};
    p.Damage_Event_Data = Damage_Event_Data;
    p.Other_Actor = Other_Actor;
    p.Damage_Tags = Damage_Tags;
    p.HasHitResult = HasHitResult;
    p.Hit_Result = Hit_Result;
    if (!Runtime::Exec(self, "respond_to_damage_bpc_C", "OnMatchingDamageEvent__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_respond_to_damage_bpc_C_ReceiveEndPlay(void* self, TEnumAsByte<EEndPlayReason> EndPlayReason) {
    Params::respond_to_damage_bpc_C_ReceiveEndPlay p{};
    p.EndPlayReason = EndPlayReason;
    if (!Runtime::Exec(self, "respond_to_damage_bpc_C", "ReceiveEndPlay", &p, (unsigned)sizeof(p))) return;
}

void Call_respond_to_damage_bpc_C_RegisterOrUnregisterModifier(void* self, bool Register) {
    Params::respond_to_damage_bpc_C_RegisterOrUnregisterModifier p{};
    p.Register = Register;
    if (!Runtime::Exec(self, "respond_to_damage_bpc_C", "RegisterOrUnregisterModifier", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
