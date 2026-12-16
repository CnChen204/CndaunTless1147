// Dauntless 1.14.7 — package paper_vines_base_volume_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "paper_vines_base_volume_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_paper_vines_base_volume_bp_C_AllowBeamToPierce(void* self, FHitResult& Hit, bool& Pierce) {
    Params::paper_vines_base_volume_bp_C_AllowBeamToPierce p{};
    p.Hit = Hit;
    p.Pierce_ = Pierce;
    if (!Runtime::Exec(self, "paper_vines_base_volume_bp_C", "AllowBeamToPierce", &p, (unsigned)sizeof(p))) return;
    Hit = p.Hit;
    Pierce = p.Pierce_;
}

void Call_paper_vines_base_volume_bp_C_BndEvt__InstanceMeshes_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult) {
    Params::paper_vines_base_volume_bp_C_BndEvt__InstanceMeshes_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    p.bFromSweep = bFromSweep;
    p.SweepResult = SweepResult;
    if (!Runtime::Exec(self, "paper_vines_base_volume_bp_C", "BndEvt__InstanceMeshes_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    SweepResult = p.SweepResult;
}

void Call_paper_vines_base_volume_bp_C_BndEvt__InstanceMeshes_K2Node_ComponentBoundEvent_1_ComponentEndOverlapSignature__DelegateSignature(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex) {
    Params::paper_vines_base_volume_bp_C_BndEvt__InstanceMeshes_K2Node_ComponentBoundEvent_1_ComponentEndOverlapSignature__DelegateSignature p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    if (!Runtime::Exec(self, "paper_vines_base_volume_bp_C", "BndEvt__InstanceMeshes_K2Node_ComponentBoundEvent_1_ComponentEndOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_paper_vines_base_volume_bp_C_CanHitCBPushPullTarget(void* self, struct PrimitiveComponent* ComponentHit, bool& Hits) {
    Params::paper_vines_base_volume_bp_C_CanHitCBPushPullTarget p{};
    p.ComponentHit = ComponentHit;
    p.Hits_ = Hits;
    if (!Runtime::Exec(self, "paper_vines_base_volume_bp_C", "CanHitCBPushPullTarget", &p, (unsigned)sizeof(p))) return;
    Hits = p.Hits_;
}

bool Call_paper_vines_base_volume_bp_C_CanProcOnDamageEffects(void* self) {
    Params::paper_vines_base_volume_bp_C_CanProcOnDamageEffects p{};
    if (!Runtime::Exec(self, "paper_vines_base_volume_bp_C", "CanProcOnDamageEffects", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_paper_vines_base_volume_bp_C_ExecuteUbergraph_paper_vines_base_volume_bp(void* self, int32 EntryPoint) {
    Params::paper_vines_base_volume_bp_C_ExecuteUbergraph_paper_vines_base_volume_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "paper_vines_base_volume_bp_C", "ExecuteUbergraph_paper_vines_base_volume_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_paper_vines_base_volume_bp_C_GameplayCue_Combat_OnDamageReceived(void* self, TEnumAsByte<EGameplayCueEvent> EventType, FGameplayCueParameters Parameters) {
    Params::paper_vines_base_volume_bp_C_GameplayCue_Combat_OnDamageReceived p{};
    p.EventType = EventType;
    p.Parameters = Parameters;
    if (!Runtime::Exec(self, "paper_vines_base_volume_bp_C", "GameplayCue.Combat.OnDamageReceived", &p, (unsigned)sizeof(p))) return;
}

void Call_paper_vines_base_volume_bp_C_GetDefaultElementalAttackType(void* self, EArchonElementType& DefaultElementalAttackType) {
    Params::paper_vines_base_volume_bp_C_GetDefaultElementalAttackType p{};
    p.DefaultElementalAttackType = DefaultElementalAttackType;
    if (!Runtime::Exec(self, "paper_vines_base_volume_bp_C", "GetDefaultElementalAttackType", &p, (unsigned)sizeof(p))) return;
    DefaultElementalAttackType = p.DefaultElementalAttackType;
}

void Call_paper_vines_base_volume_bp_C_GetFallbackProjectileSpawnOffset(void* self, FVector& Offset) {
    Params::paper_vines_base_volume_bp_C_GetFallbackProjectileSpawnOffset p{};
    p.Offset = Offset;
    if (!Runtime::Exec(self, "paper_vines_base_volume_bp_C", "GetFallbackProjectileSpawnOffset", &p, (unsigned)sizeof(p))) return;
    Offset = p.Offset;
}

void Call_paper_vines_base_volume_bp_C_GetLockOnSockets(void* self, TArray<FName>& SocketNames) {
    Params::paper_vines_base_volume_bp_C_GetLockOnSockets p{};
    p.SocketNames = SocketNames;
    if (!Runtime::Exec(self, "paper_vines_base_volume_bp_C", "GetLockOnSockets", &p, (unsigned)sizeof(p))) return;
    SocketNames = p.SocketNames;
}

void Call_paper_vines_base_volume_bp_C_GetLookAtAlpha(void* self, float& LookAtAlpha) {
    Params::paper_vines_base_volume_bp_C_GetLookAtAlpha p{};
    p.LookAtAlpha = LookAtAlpha;
    if (!Runtime::Exec(self, "paper_vines_base_volume_bp_C", "GetLookAtAlpha", &p, (unsigned)sizeof(p))) return;
    LookAtAlpha = p.LookAtAlpha;
}

void Call_paper_vines_base_volume_bp_C_GetLookAtVector(void* self, FVector& LookAtVector) {
    Params::paper_vines_base_volume_bp_C_GetLookAtVector p{};
    p.LookAtVector = LookAtVector;
    if (!Runtime::Exec(self, "paper_vines_base_volume_bp_C", "GetLookAtVector", &p, (unsigned)sizeof(p))) return;
    LookAtVector = p.LookAtVector;
}

void Call_paper_vines_base_volume_bp_C_GetMesh(void* self, struct SkeletalMeshComponent*& SkeletalMesh) {
    Params::paper_vines_base_volume_bp_C_GetMesh p{};
    p.SkeletalMesh = SkeletalMesh;
    if (!Runtime::Exec(self, "paper_vines_base_volume_bp_C", "GetMesh", &p, (unsigned)sizeof(p))) return;
    SkeletalMesh = p.SkeletalMesh;
}

void Call_paper_vines_base_volume_bp_C_GetMeterGainScale(void* self, float& Scale) {
    Params::paper_vines_base_volume_bp_C_GetMeterGainScale p{};
    p.Scale = Scale;
    if (!Runtime::Exec(self, "paper_vines_base_volume_bp_C", "GetMeterGainScale", &p, (unsigned)sizeof(p))) return;
    Scale = p.Scale;
}

void Call_paper_vines_base_volume_bp_C_IgnoreEQSCharacterCapsuleAdjust(void* self, bool& IgnoreEQSCharacterCapsuleAdjust) {
    Params::paper_vines_base_volume_bp_C_IgnoreEQSCharacterCapsuleAdjust p{};
    p.IgnoreEQSCharacterCapsuleAdjust = IgnoreEQSCharacterCapsuleAdjust;
    if (!Runtime::Exec(self, "paper_vines_base_volume_bp_C", "IgnoreEQSCharacterCapsuleAdjust", &p, (unsigned)sizeof(p))) return;
    IgnoreEQSCharacterCapsuleAdjust = p.IgnoreEQSCharacterCapsuleAdjust;
}

void Call_paper_vines_base_volume_bp_C_IsAuthPatchUpdate(void* self, int32 Index, TArray<float>& Values, FGameplayTagContainer& Tags, TArray<float>& Multis) {
    Params::paper_vines_base_volume_bp_C_IsAuthPatchUpdate p{};
    p.Index = Index;
    p.Values = Values;
    p.Tags = Tags;
    p.Multis = Multis;
    if (!Runtime::Exec(self, "paper_vines_base_volume_bp_C", "IsAuthPatchUpdate", &p, (unsigned)sizeof(p))) return;
    Values = p.Values;
    Tags = p.Tags;
    Multis = p.Multis;
}

void Call_paper_vines_base_volume_bp_C_ModValue(void* self, TArray<float>& InValues, FGameplayTagContainer InTags, TArray<float>& InMultis, TArray<float>& OutValues) {
    Params::paper_vines_base_volume_bp_C_ModValue p{};
    p.InValues = InValues;
    p.InTags = InTags;
    p.InMultis = InMultis;
    p.OutValues = OutValues;
    if (!Runtime::Exec(self, "paper_vines_base_volume_bp_C", "ModValue", &p, (unsigned)sizeof(p))) return;
    InValues = p.InValues;
    InMultis = p.InMultis;
    OutValues = p.OutValues;
}

void Call_paper_vines_base_volume_bp_C_MultiDamageText(void* self, float Value, FVector ImpactPoint, struct Actor* Instigator, struct PrimitiveComponent* Component, FGameplayTagContainer DamageTags) {
    Params::paper_vines_base_volume_bp_C_MultiDamageText p{};
    p.Value = Value;
    p.ImpactPoint = ImpactPoint;
    p.Instigator = Instigator;
    p.Component = Component;
    p.DamageTags = DamageTags;
    if (!Runtime::Exec(self, "paper_vines_base_volume_bp_C", "MultiDamageText", &p, (unsigned)sizeof(p))) return;
}

void Call_paper_vines_base_volume_bp_C_MultiRegrowth(void* self, TArray<int32>& Indecies) {
    Params::paper_vines_base_volume_bp_C_MultiRegrowth p{};
    p.Indecies = Indecies;
    if (!Runtime::Exec(self, "paper_vines_base_volume_bp_C", "MultiRegrowth", &p, (unsigned)sizeof(p))) return;
    Indecies = p.Indecies;
}

void Call_paper_vines_base_volume_bp_C_MultiRemoveItems(void* self, TArray<int32>& Index) {
    Params::paper_vines_base_volume_bp_C_MultiRemoveItems p{};
    p.Index = Index;
    if (!Runtime::Exec(self, "paper_vines_base_volume_bp_C", "MultiRemoveItems", &p, (unsigned)sizeof(p))) return;
    Index = p.Index;
}

void Call_paper_vines_base_volume_bp_C_OnAboutToDieBP(void* self, bool PreventDeath) {
    Params::paper_vines_base_volume_bp_C_OnAboutToDieBP p{};
    p.PreventDeath = PreventDeath;
    if (!Runtime::Exec(self, "paper_vines_base_volume_bp_C", "OnAboutToDieBP", &p, (unsigned)sizeof(p))) return;
}

void Call_paper_vines_base_volume_bp_C_OnDamageReceivedBP(void* self, float DamageReceived, struct Actor* DamageSource, FArchonAbilityDamageInfo& DamageInfo) {
    Params::paper_vines_base_volume_bp_C_OnDamageReceivedBP p{};
    p.DamageReceived = DamageReceived;
    p.DamageSource = DamageSource;
    p.DamageInfo = DamageInfo;
    if (!Runtime::Exec(self, "paper_vines_base_volume_bp_C", "OnDamageReceivedBP", &p, (unsigned)sizeof(p))) return;
    DamageInfo = p.DamageInfo;
}

void Call_paper_vines_base_volume_bp_C_OnPostMitigationReceivedDamage(void* self, struct Actor* DamageGiver, struct Controller* DamageInstigator, FPostMitigationDamageSummary& DamageEventData, FGameplayTagContainer& DamageTags, FGameplayEffectContextHandle& Context) {
    Params::paper_vines_base_volume_bp_C_OnPostMitigationReceivedDamage p{};
    p.DamageGiver = DamageGiver;
    p.DamageInstigator = DamageInstigator;
    p.DamageEventData = DamageEventData;
    p.DamageTags = DamageTags;
    p.Context = Context;
    if (!Runtime::Exec(self, "paper_vines_base_volume_bp_C", "OnPostMitigationReceivedDamage", &p, (unsigned)sizeof(p))) return;
    DamageEventData = p.DamageEventData;
    DamageTags = p.DamageTags;
    Context = p.Context;
}

FDamageEventData Call_paper_vines_base_volume_bp_C_OnPremitigateDamageNonNative(void* self, struct Actor* DamageGiver, FDamageEventData& DamageEventData, FGameplayTagContainer& DamageEventTags, bool bHasHitResult, FHitResult& HitResult, bool& bOverrideDamageData, FGameplayTagContainer& OutDamageEventTags) {
    Params::paper_vines_base_volume_bp_C_OnPremitigateDamageNonNative p{};
    p.DamageGiver = DamageGiver;
    p.DamageEventData = DamageEventData;
    p.DamageEventTags = DamageEventTags;
    p.bHasHitResult = bHasHitResult;
    p.HitResult = HitResult;
    p.bOverrideDamageData = bOverrideDamageData;
    p.OutDamageEventTags = OutDamageEventTags;
    if (!Runtime::Exec(self, "paper_vines_base_volume_bp_C", "OnPremitigateDamageNonNative", &p, (unsigned)sizeof(p))) return {};
    DamageEventData = p.DamageEventData;
    DamageEventTags = p.DamageEventTags;
    HitResult = p.HitResult;
    bOverrideDamageData = p.bOverrideDamageData;
    OutDamageEventTags = p.OutDamageEventTags;
    return p.ReturnValue;
}

bool Call_paper_vines_base_volume_bp_C_OnSweepHit(void* self, struct Actor* DamageGiver, FGameplayTagContainer& DamageEventTags, bool bHasHitResult, FHitResult& HitResult) {
    Params::paper_vines_base_volume_bp_C_OnSweepHit p{};
    p.DamageGiver = DamageGiver;
    p.DamageEventTags = DamageEventTags;
    p.bHasHitResult = bHasHitResult;
    p.HitResult = HitResult;
    if (!Runtime::Exec(self, "paper_vines_base_volume_bp_C", "OnSweepHit", &p, (unsigned)sizeof(p))) return false;
    DamageEventTags = p.DamageEventTags;
    HitResult = p.HitResult;
    return p.ReturnValue;
}

void Call_paper_vines_base_volume_bp_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::paper_vines_base_volume_bp_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "paper_vines_base_volume_bp_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_paper_vines_base_volume_bp_C_ReceivedArchonAbilityDamage(void* self, float DamageReceived, struct Controller* InstigatedBy, struct Actor* DamageCauser, FArchonAbilityDamageInfo& DamageInfo) {
    Params::paper_vines_base_volume_bp_C_ReceivedArchonAbilityDamage p{};
    p.DamageReceived = DamageReceived;
    p.InstigatedBy = InstigatedBy;
    p.DamageCauser = DamageCauser;
    p.DamageInfo = DamageInfo;
    if (!Runtime::Exec(self, "paper_vines_base_volume_bp_C", "ReceivedArchonAbilityDamage", &p, (unsigned)sizeof(p))) return;
    DamageInfo = p.DamageInfo;
}

void Call_paper_vines_base_volume_bp_C_RegisterIncomingDamageModifier(void* self, TScriptInterface<IInterface>& Modifier) {
    Params::paper_vines_base_volume_bp_C_RegisterIncomingDamageModifier p{};
    p.Modifier = Modifier;
    if (!Runtime::Exec(self, "paper_vines_base_volume_bp_C", "RegisterIncomingDamageModifier", &p, (unsigned)sizeof(p))) return;
    Modifier = p.Modifier;
}

void Call_paper_vines_base_volume_bp_C_SendToAuthPatchUpdate(void* self, int32 Index, TArray<float>& Values, FGameplayTagContainer& Tags, TArray<float>& Multis) {
    Params::paper_vines_base_volume_bp_C_SendToAuthPatchUpdate p{};
    p.Index = Index;
    p.Values = Values;
    p.Tags = Tags;
    p.Multis = Multis;
    if (!Runtime::Exec(self, "paper_vines_base_volume_bp_C", "SendToAuthPatchUpdate", &p, (unsigned)sizeof(p))) return;
    Values = p.Values;
    Tags = p.Tags;
    Multis = p.Multis;
}

void Call_paper_vines_base_volume_bp_C_SetCameraLockOnTargetSocket(void* self, FName TargetSocket) {
    Params::paper_vines_base_volume_bp_C_SetCameraLockOnTargetSocket p{};
    p.TargetSocket = TargetSocket;
    if (!Runtime::Exec(self, "paper_vines_base_volume_bp_C", "SetCameraLockOnTargetSocket", &p, (unsigned)sizeof(p))) return;
}

void Call_paper_vines_base_volume_bp_C_ShouldPlayMonsterHitSounds(void* self, bool& ShouldPlayMonsterHitSounds) {
    Params::paper_vines_base_volume_bp_C_ShouldPlayMonsterHitSounds p{};
    p.ShouldPlayMonsterHitSounds = ShouldPlayMonsterHitSounds;
    if (!Runtime::Exec(self, "paper_vines_base_volume_bp_C", "ShouldPlayMonsterHitSounds", &p, (unsigned)sizeof(p))) return;
    ShouldPlayMonsterHitSounds = p.ShouldPlayMonsterHitSounds;
}

void Call_paper_vines_base_volume_bp_C_UnregisterIncomingDamageModifier(void* self, TScriptInterface<IInterface>& Modifier) {
    Params::paper_vines_base_volume_bp_C_UnregisterIncomingDamageModifier p{};
    p.Modifier = Modifier;
    if (!Runtime::Exec(self, "paper_vines_base_volume_bp_C", "UnregisterIncomingDamageModifier", &p, (unsigned)sizeof(p))) return;
    Modifier = p.Modifier;
}

void Call_paper_vines_base_volume_bp_C_UpdatePatch(void* self, int32 Index, TArray<float>& InValues, FGameplayTagContainer InTags, TArray<float>& InMultis) {
    Params::paper_vines_base_volume_bp_C_UpdatePatch p{};
    p.Index = Index;
    p.InValues = InValues;
    p.InTags = InTags;
    p.InMultis = InMultis;
    if (!Runtime::Exec(self, "paper_vines_base_volume_bp_C", "UpdatePatch", &p, (unsigned)sizeof(p))) return;
    InValues = p.InValues;
    InMultis = p.InMultis;
}

void Call_paper_vines_base_volume_bp_C_AuthHurtStuff(void* self) {
    Runtime::Exec(self, "paper_vines_base_volume_bp_C", "AuthHurtStuff", nullptr, 0);
}

void Call_paper_vines_base_volume_bp_C_ClearLockOnCameraTarget(void* self) {
    Runtime::Exec(self, "paper_vines_base_volume_bp_C", "ClearLockOnCameraTarget", nullptr, 0);
}

void Call_paper_vines_base_volume_bp_C_SpawnedActor_Cleanup(void* self) {
    Runtime::Exec(self, "paper_vines_base_volume_bp_C", "SpawnedActor_Cleanup", nullptr, 0);
}

void Call_paper_vines_base_volume_bp_C_TurnOnCollision(void* self) {
    Runtime::Exec(self, "paper_vines_base_volume_bp_C", "TurnOnCollision", nullptr, 0);
}

void Call_paper_vines_base_volume_bp_C_UpdateOverlaps(void* self) {
    Runtime::Exec(self, "paper_vines_base_volume_bp_C", "UpdateOverlaps", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
