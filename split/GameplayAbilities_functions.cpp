// Dauntless 1.14.7 — package GameplayAbilities 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "GameplayAbilities_functions.hpp"

namespace CndaunTless {
namespace Call {

FGameplayAbilityTargetDataHandle Call_AbilitySystemBlueprintLibrary_AbilityTargetDataFromActor(void* self, struct Actor* Actor) {
    Params::AbilitySystemBlueprintLibrary_AbilityTargetDataFromActor p{};
    p.Actor_ = Actor;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "AbilityTargetDataFromActor", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FGameplayAbilityTargetDataHandle Call_AbilitySystemBlueprintLibrary_AbilityTargetDataFromActorArray(void* self, TArray<Actor*>& ActorArray, bool OneTargetPerHandle) {
    Params::AbilitySystemBlueprintLibrary_AbilityTargetDataFromActorArray p{};
    p.ActorArray = ActorArray;
    p.OneTargetPerHandle = OneTargetPerHandle;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "AbilityTargetDataFromActorArray", &p, (unsigned)sizeof(p))) return {};
    ActorArray = p.ActorArray;
    return p.ReturnValue;
}

FGameplayAbilityTargetDataHandle Call_AbilitySystemBlueprintLibrary_AbilityTargetDataFromHitResult(void* self, FHitResult& HitResult) {
    Params::AbilitySystemBlueprintLibrary_AbilityTargetDataFromHitResult p{};
    p.HitResult = HitResult;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "AbilityTargetDataFromHitResult", &p, (unsigned)sizeof(p))) return {};
    HitResult = p.HitResult;
    return p.ReturnValue;
}

FGameplayAbilityTargetDataHandle Call_AbilitySystemBlueprintLibrary_AbilityTargetDataFromLocations(void* self, FGameplayAbilityTargetingLocationInfo& SourceLocation, FGameplayAbilityTargetingLocationInfo& TargetLocation) {
    Params::AbilitySystemBlueprintLibrary_AbilityTargetDataFromLocations p{};
    p.SourceLocation = SourceLocation;
    p.TargetLocation = TargetLocation;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "AbilityTargetDataFromLocations", &p, (unsigned)sizeof(p))) return {};
    SourceLocation = p.SourceLocation;
    TargetLocation = p.TargetLocation;
    return p.ReturnValue;
}

FGameplayEffectSpecHandle Call_AbilitySystemBlueprintLibrary_AddAssetTag(void* self, FGameplayEffectSpecHandle SpecHandle, FGameplayTag NewGameplayTag) {
    Params::AbilitySystemBlueprintLibrary_AddAssetTag p{};
    p.SpecHandle = SpecHandle;
    p.NewGameplayTag = NewGameplayTag;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "AddAssetTag", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FGameplayEffectSpecHandle Call_AbilitySystemBlueprintLibrary_AddAssetTags(void* self, FGameplayEffectSpecHandle SpecHandle, FGameplayTagContainer NewGameplayTags) {
    Params::AbilitySystemBlueprintLibrary_AddAssetTags p{};
    p.SpecHandle = SpecHandle;
    p.NewGameplayTags = NewGameplayTags;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "AddAssetTags", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FGameplayEffectSpecHandle Call_AbilitySystemBlueprintLibrary_AddGrantedTag(void* self, FGameplayEffectSpecHandle SpecHandle, FGameplayTag NewGameplayTag) {
    Params::AbilitySystemBlueprintLibrary_AddGrantedTag p{};
    p.SpecHandle = SpecHandle;
    p.NewGameplayTag = NewGameplayTag;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "AddGrantedTag", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FGameplayEffectSpecHandle Call_AbilitySystemBlueprintLibrary_AddGrantedTags(void* self, FGameplayEffectSpecHandle SpecHandle, FGameplayTagContainer NewGameplayTags) {
    Params::AbilitySystemBlueprintLibrary_AddGrantedTags p{};
    p.SpecHandle = SpecHandle;
    p.NewGameplayTags = NewGameplayTags;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "AddGrantedTags", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FGameplayEffectSpecHandle Call_AbilitySystemBlueprintLibrary_AddLinkedGameplayEffect(void* self, FGameplayEffectSpecHandle SpecHandle, struct UClass* LinkedGameplayEffect) {
    Params::AbilitySystemBlueprintLibrary_AddLinkedGameplayEffect p{};
    p.SpecHandle = SpecHandle;
    p.LinkedGameplayEffect = LinkedGameplayEffect;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "AddLinkedGameplayEffect", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FGameplayEffectSpecHandle Call_AbilitySystemBlueprintLibrary_AddLinkedGameplayEffectSpec(void* self, FGameplayEffectSpecHandle SpecHandle, FGameplayEffectSpecHandle LinkedGameplayEffectSpec) {
    Params::AbilitySystemBlueprintLibrary_AddLinkedGameplayEffectSpec p{};
    p.SpecHandle = SpecHandle;
    p.LinkedGameplayEffectSpec = LinkedGameplayEffectSpec;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "AddLinkedGameplayEffectSpec", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FGameplayAbilityTargetDataHandle Call_AbilitySystemBlueprintLibrary_AppendTargetDataHandle(void* self, FGameplayAbilityTargetDataHandle TargetHandle, FGameplayAbilityTargetDataHandle& HandleToAdd) {
    Params::AbilitySystemBlueprintLibrary_AppendTargetDataHandle p{};
    p.TargetHandle = TargetHandle;
    p.HandleToAdd = HandleToAdd;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "AppendTargetDataHandle", &p, (unsigned)sizeof(p))) return {};
    HandleToAdd = p.HandleToAdd;
    return p.ReturnValue;
}

FGameplayEffectSpecHandle Call_AbilitySystemBlueprintLibrary_AssignSetByCallerMagnitude(void* self, FGameplayEffectSpecHandle SpecHandle, FName DataName, float Magnitude) {
    Params::AbilitySystemBlueprintLibrary_AssignSetByCallerMagnitude p{};
    p.SpecHandle = SpecHandle;
    p.DataName = DataName;
    p.Magnitude = Magnitude;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "AssignSetByCallerMagnitude", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FGameplayEffectSpecHandle Call_AbilitySystemBlueprintLibrary_AssignTagSetByCallerMagnitude(void* self, FGameplayEffectSpecHandle SpecHandle, FGameplayTag DataTag, float Magnitude) {
    Params::AbilitySystemBlueprintLibrary_AssignTagSetByCallerMagnitude p{};
    p.SpecHandle = SpecHandle;
    p.DataTag = DataTag;
    p.Magnitude = Magnitude;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "AssignTagSetByCallerMagnitude", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_AbilitySystemBlueprintLibrary_BreakGameplayCueParameters(void* self, FGameplayCueParameters& Parameters, float& NormalizedMagnitude, float& RawMagnitude, FGameplayEffectContextHandle& EffectContext, FGameplayTag& MatchedTagName, FGameplayTag& OriginalTag, FGameplayTagContainer& AggregatedSourceTags, FGameplayTagContainer& AggregatedTargetTags, FVector& Location, FVector& Normal, struct Actor*& Instigator, struct Actor*& EffectCauser, struct Object*& SourceObject, struct PhysicalMaterial*& PhysicalMaterial, int32& GameplayEffectLevel, int32& AbilityLevel, struct SceneComponent*& TargetAttachComponent) {
    Params::AbilitySystemBlueprintLibrary_BreakGameplayCueParameters p{};
    p.Parameters = Parameters;
    p.NormalizedMagnitude = NormalizedMagnitude;
    p.RawMagnitude = RawMagnitude;
    p.EffectContext = EffectContext;
    p.MatchedTagName = MatchedTagName;
    p.OriginalTag = OriginalTag;
    p.AggregatedSourceTags = AggregatedSourceTags;
    p.AggregatedTargetTags = AggregatedTargetTags;
    p.Location = Location;
    p.Normal = Normal;
    p.Instigator = Instigator;
    p.EffectCauser = EffectCauser;
    p.SourceObject = SourceObject;
    p.PhysicalMaterial_ = PhysicalMaterial;
    p.GameplayEffectLevel = GameplayEffectLevel;
    p.AbilityLevel = AbilityLevel;
    p.TargetAttachComponent = TargetAttachComponent;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "BreakGameplayCueParameters", &p, (unsigned)sizeof(p))) return;
    Parameters = p.Parameters;
    NormalizedMagnitude = p.NormalizedMagnitude;
    RawMagnitude = p.RawMagnitude;
    EffectContext = p.EffectContext;
    MatchedTagName = p.MatchedTagName;
    OriginalTag = p.OriginalTag;
    AggregatedSourceTags = p.AggregatedSourceTags;
    AggregatedTargetTags = p.AggregatedTargetTags;
    Location = p.Location;
    Normal = p.Normal;
    Instigator = p.Instigator;
    EffectCauser = p.EffectCauser;
    SourceObject = p.SourceObject;
    PhysicalMaterial = p.PhysicalMaterial_;
    GameplayEffectLevel = p.GameplayEffectLevel;
    AbilityLevel = p.AbilityLevel;
    TargetAttachComponent = p.TargetAttachComponent;
}

FGameplayEffectSpecHandle Call_AbilitySystemBlueprintLibrary_CloneSpecHandle(void* self, struct Actor* InNewInstigator, struct Actor* InEffectCauser, FGameplayEffectSpecHandle GameplayEffectSpecHandle_Clone) {
    Params::AbilitySystemBlueprintLibrary_CloneSpecHandle p{};
    p.InNewInstigator = InNewInstigator;
    p.InEffectCauser = InEffectCauser;
    p.GameplayEffectSpecHandle_Clone = GameplayEffectSpecHandle_Clone;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "CloneSpecHandle", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_AbilitySystemBlueprintLibrary_DoesGameplayCueMeetTagRequirements(void* self, FGameplayCueParameters Parameters, FGameplayTagRequirements& SourceTagReqs, FGameplayTagRequirements& TargetTagReqs) {
    Params::AbilitySystemBlueprintLibrary_DoesGameplayCueMeetTagRequirements p{};
    p.Parameters = Parameters;
    p.SourceTagReqs = SourceTagReqs;
    p.TargetTagReqs = TargetTagReqs;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "DoesGameplayCueMeetTagRequirements", &p, (unsigned)sizeof(p))) return false;
    SourceTagReqs = p.SourceTagReqs;
    TargetTagReqs = p.TargetTagReqs;
    return p.ReturnValue;
}

bool Call_AbilitySystemBlueprintLibrary_DoesTargetDataContainActor(void* self, FGameplayAbilityTargetDataHandle& TargetData, int32 Index, struct Actor* Actor) {
    Params::AbilitySystemBlueprintLibrary_DoesTargetDataContainActor p{};
    p.TargetData = TargetData;
    p.Index = Index;
    p.Actor_ = Actor;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "DoesTargetDataContainActor", &p, (unsigned)sizeof(p))) return false;
    TargetData = p.TargetData;
    return p.ReturnValue;
}

void Call_AbilitySystemBlueprintLibrary_EffectContextAddHitResult(void* self, FGameplayEffectContextHandle EffectContext, FHitResult HitResult, bool bReset) {
    Params::AbilitySystemBlueprintLibrary_EffectContextAddHitResult p{};
    p.EffectContext = EffectContext;
    p.HitResult = HitResult;
    p.bReset = bReset;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "EffectContextAddHitResult", &p, (unsigned)sizeof(p))) return;
}

struct Actor* Call_AbilitySystemBlueprintLibrary_EffectContextGetEffectCauser(void* self, FGameplayEffectContextHandle EffectContext) {
    Params::AbilitySystemBlueprintLibrary_EffectContextGetEffectCauser p{};
    p.EffectContext = EffectContext;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "EffectContextGetEffectCauser", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FVector Call_AbilitySystemBlueprintLibrary_EffectContextGetHitDirection(void* self, FGameplayEffectContextHandle EffectContext) {
    Params::AbilitySystemBlueprintLibrary_EffectContextGetHitDirection p{};
    p.EffectContext = EffectContext;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "EffectContextGetHitDirection", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FHitResult Call_AbilitySystemBlueprintLibrary_EffectContextGetHitResult(void* self, FGameplayEffectContextHandle EffectContext) {
    Params::AbilitySystemBlueprintLibrary_EffectContextGetHitResult p{};
    p.EffectContext = EffectContext;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "EffectContextGetHitResult", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct Actor* Call_AbilitySystemBlueprintLibrary_EffectContextGetInstigatorActor(void* self, FGameplayEffectContextHandle EffectContext) {
    Params::AbilitySystemBlueprintLibrary_EffectContextGetInstigatorActor p{};
    p.EffectContext = EffectContext;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "EffectContextGetInstigatorActor", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FVector Call_AbilitySystemBlueprintLibrary_EffectContextGetOrigin(void* self, FGameplayEffectContextHandle EffectContext) {
    Params::AbilitySystemBlueprintLibrary_EffectContextGetOrigin p{};
    p.EffectContext = EffectContext;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "EffectContextGetOrigin", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct Actor* Call_AbilitySystemBlueprintLibrary_EffectContextGetOriginalInstigatorActor(void* self, FGameplayEffectContextHandle EffectContext) {
    Params::AbilitySystemBlueprintLibrary_EffectContextGetOriginalInstigatorActor p{};
    p.EffectContext = EffectContext;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "EffectContextGetOriginalInstigatorActor", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct Object* Call_AbilitySystemBlueprintLibrary_EffectContextGetSourceObject(void* self, FGameplayEffectContextHandle EffectContext) {
    Params::AbilitySystemBlueprintLibrary_EffectContextGetSourceObject p{};
    p.EffectContext = EffectContext;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "EffectContextGetSourceObject", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

bool Call_AbilitySystemBlueprintLibrary_EffectContextHasHitResult(void* self, FGameplayEffectContextHandle EffectContext) {
    Params::AbilitySystemBlueprintLibrary_EffectContextHasHitResult p{};
    p.EffectContext = EffectContext;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "EffectContextHasHitResult", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_AbilitySystemBlueprintLibrary_EffectContextIsInstigatorLocallyControlled(void* self, FGameplayEffectContextHandle EffectContext) {
    Params::AbilitySystemBlueprintLibrary_EffectContextIsInstigatorLocallyControlled p{};
    p.EffectContext = EffectContext;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "EffectContextIsInstigatorLocallyControlled", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_AbilitySystemBlueprintLibrary_EffectContextIsValid(void* self, FGameplayEffectContextHandle EffectContext) {
    Params::AbilitySystemBlueprintLibrary_EffectContextIsValid p{};
    p.EffectContext = EffectContext;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "EffectContextIsValid", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

FGameplayEffectContextHandle Call_AbilitySystemBlueprintLibrary_EffectContextSetHitDirection(void* self, FGameplayEffectContextHandle EffectContext, FVector HitDirection) {
    Params::AbilitySystemBlueprintLibrary_EffectContextSetHitDirection p{};
    p.EffectContext = EffectContext;
    p.HitDirection = HitDirection;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "EffectContextSetHitDirection", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_AbilitySystemBlueprintLibrary_EffectContextSetOrigin(void* self, FGameplayEffectContextHandle EffectContext, FVector Origin) {
    Params::AbilitySystemBlueprintLibrary_EffectContextSetOrigin p{};
    p.EffectContext = EffectContext;
    p.Origin = Origin;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "EffectContextSetOrigin", &p, (unsigned)sizeof(p))) return;
}

bool Call_AbilitySystemBlueprintLibrary_EqualEqual_GameplayAttributeGameplayAttribute(void* self, FGameplayAttribute AttributeA, FGameplayAttribute AttributeB) {
    Params::AbilitySystemBlueprintLibrary_EqualEqual_GameplayAttributeGameplayAttribute p{};
    p.AttributeA = AttributeA;
    p.AttributeB = AttributeB;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "EqualEqual_GameplayAttributeGameplayAttribute", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

float Call_AbilitySystemBlueprintLibrary_EvaluateAttributeValueWithTags(void* self, struct AbilitySystemComponent* AbilitySystem, FGameplayAttribute Attribute, FGameplayTagContainer& SourceTags, FGameplayTagContainer& TargetTags, bool& bSuccess) {
    Params::AbilitySystemBlueprintLibrary_EvaluateAttributeValueWithTags p{};
    p.AbilitySystem = AbilitySystem;
    p.Attribute = Attribute;
    p.SourceTags = SourceTags;
    p.TargetTags = TargetTags;
    p.bSuccess = bSuccess;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "EvaluateAttributeValueWithTags", &p, (unsigned)sizeof(p))) return {};
    SourceTags = p.SourceTags;
    TargetTags = p.TargetTags;
    bSuccess = p.bSuccess;
    return p.ReturnValue;
}

float Call_AbilitySystemBlueprintLibrary_EvaluateAttributeValueWithTagsAndBase(void* self, struct AbilitySystemComponent* AbilitySystem, FGameplayAttribute Attribute, FGameplayTagContainer& SourceTags, FGameplayTagContainer& TargetTags, float BaseValue, bool& bSuccess) {
    Params::AbilitySystemBlueprintLibrary_EvaluateAttributeValueWithTagsAndBase p{};
    p.AbilitySystem = AbilitySystem;
    p.Attribute = Attribute;
    p.SourceTags = SourceTags;
    p.TargetTags = TargetTags;
    p.BaseValue = BaseValue;
    p.bSuccess = bSuccess;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "EvaluateAttributeValueWithTagsAndBase", &p, (unsigned)sizeof(p))) return {};
    SourceTags = p.SourceTags;
    TargetTags = p.TargetTags;
    bSuccess = p.bSuccess;
    return p.ReturnValue;
}

FGameplayAbilityTargetDataHandle Call_AbilitySystemBlueprintLibrary_FilterTargetData(void* self, FGameplayAbilityTargetDataHandle& TargetDataHandle, FGameplayTargetDataFilterHandle ActorFilterClass) {
    Params::AbilitySystemBlueprintLibrary_FilterTargetData p{};
    p.TargetDataHandle = TargetDataHandle;
    p.ActorFilterClass = ActorFilterClass;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "FilterTargetData", &p, (unsigned)sizeof(p))) return {};
    TargetDataHandle = p.TargetDataHandle;
    return p.ReturnValue;
}

void Call_AbilitySystemBlueprintLibrary_ForwardGameplayCueToTarget(void* self, TScriptInterface<IInterface> TargetCueInterface, TEnumAsByte<EGameplayCueEvent> EventType, FGameplayCueParameters Parameters) {
    Params::AbilitySystemBlueprintLibrary_ForwardGameplayCueToTarget p{};
    p.TargetCueInterface = TargetCueInterface;
    p.EventType = EventType;
    p.Parameters = Parameters;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "ForwardGameplayCueToTarget", &p, (unsigned)sizeof(p))) return;
}

struct AbilitySystemComponent* Call_AbilitySystemBlueprintLibrary_GetAbilitySystemComponent(void* self, struct Actor* Actor) {
    Params::AbilitySystemBlueprintLibrary_GetAbilitySystemComponent p{};
    p.Actor_ = Actor;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "GetAbilitySystemComponent", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FString Call_AbilitySystemBlueprintLibrary_GetActiveGameplayEffectDebugString(void* self, FActiveGameplayEffectHandle ActiveHandle) {
    Params::AbilitySystemBlueprintLibrary_GetActiveGameplayEffectDebugString p{};
    p.ActiveHandle = ActiveHandle;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "GetActiveGameplayEffectDebugString", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_AbilitySystemBlueprintLibrary_GetActiveGameplayEffectExpectedEndTime(void* self, FActiveGameplayEffectHandle ActiveHandle) {
    Params::AbilitySystemBlueprintLibrary_GetActiveGameplayEffectExpectedEndTime p{};
    p.ActiveHandle = ActiveHandle;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "GetActiveGameplayEffectExpectedEndTime", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_AbilitySystemBlueprintLibrary_GetActiveGameplayEffectRemainingDuration(void* self, struct Object* WorldContextObject, FActiveGameplayEffectHandle ActiveHandle) {
    Params::AbilitySystemBlueprintLibrary_GetActiveGameplayEffectRemainingDuration p{};
    p.WorldContextObject = WorldContextObject;
    p.ActiveHandle = ActiveHandle;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "GetActiveGameplayEffectRemainingDuration", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_AbilitySystemBlueprintLibrary_GetActiveGameplayEffectStackCount(void* self, FActiveGameplayEffectHandle ActiveHandle) {
    Params::AbilitySystemBlueprintLibrary_GetActiveGameplayEffectStackCount p{};
    p.ActiveHandle = ActiveHandle;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "GetActiveGameplayEffectStackCount", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_AbilitySystemBlueprintLibrary_GetActiveGameplayEffectStackLimitCount(void* self, FActiveGameplayEffectHandle ActiveHandle) {
    Params::AbilitySystemBlueprintLibrary_GetActiveGameplayEffectStackLimitCount p{};
    p.ActiveHandle = ActiveHandle;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "GetActiveGameplayEffectStackLimitCount", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_AbilitySystemBlueprintLibrary_GetActiveGameplayEffectStartTime(void* self, FActiveGameplayEffectHandle ActiveHandle) {
    Params::AbilitySystemBlueprintLibrary_GetActiveGameplayEffectStartTime p{};
    p.ActiveHandle = ActiveHandle;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "GetActiveGameplayEffectStartTime", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_AbilitySystemBlueprintLibrary_GetActiveGameplayEffectTotalDuration(void* self, FActiveGameplayEffectHandle ActiveHandle) {
    Params::AbilitySystemBlueprintLibrary_GetActiveGameplayEffectTotalDuration p{};
    p.ActiveHandle = ActiveHandle;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "GetActiveGameplayEffectTotalDuration", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct Actor* Call_AbilitySystemBlueprintLibrary_GetActorByIndex(void* self, FGameplayCueParameters Parameters, int32 Index) {
    Params::AbilitySystemBlueprintLibrary_GetActorByIndex p{};
    p.Parameters = Parameters;
    p.Index = Index;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "GetActorByIndex", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

int32 Call_AbilitySystemBlueprintLibrary_GetActorCount(void* self, FGameplayCueParameters Parameters) {
    Params::AbilitySystemBlueprintLibrary_GetActorCount p{};
    p.Parameters = Parameters;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "GetActorCount", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<Actor*> Call_AbilitySystemBlueprintLibrary_GetActorsFromTargetData(void* self, FGameplayAbilityTargetDataHandle& TargetData, int32 Index) {
    Params::AbilitySystemBlueprintLibrary_GetActorsFromTargetData p{};
    p.TargetData = TargetData;
    p.Index = Index;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "GetActorsFromTargetData", &p, (unsigned)sizeof(p))) return {};
    TargetData = p.TargetData;
    return p.ReturnValue;
}

TArray<Actor*> Call_AbilitySystemBlueprintLibrary_GetAllActorsFromTargetData(void* self, FGameplayAbilityTargetDataHandle& TargetData) {
    Params::AbilitySystemBlueprintLibrary_GetAllActorsFromTargetData p{};
    p.TargetData = TargetData;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "GetAllActorsFromTargetData", &p, (unsigned)sizeof(p))) return {};
    TargetData = p.TargetData;
    return p.ReturnValue;
}

TArray<FGameplayEffectSpecHandle> Call_AbilitySystemBlueprintLibrary_GetAllLinkedGameplayEffectSpecHandles(void* self, FGameplayEffectSpecHandle SpecHandle) {
    Params::AbilitySystemBlueprintLibrary_GetAllLinkedGameplayEffectSpecHandles p{};
    p.SpecHandle = SpecHandle;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "GetAllLinkedGameplayEffectSpecHandles", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_AbilitySystemBlueprintLibrary_GetDataCountFromTargetData(void* self, FGameplayAbilityTargetDataHandle& TargetData) {
    Params::AbilitySystemBlueprintLibrary_GetDataCountFromTargetData p{};
    p.TargetData = TargetData;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "GetDataCountFromTargetData", &p, (unsigned)sizeof(p))) return {};
    TargetData = p.TargetData;
    return p.ReturnValue;
}

FGameplayEffectContextHandle Call_AbilitySystemBlueprintLibrary_GetEffectContext(void* self, FGameplayEffectSpecHandle SpecHandle) {
    Params::AbilitySystemBlueprintLibrary_GetEffectContext p{};
    p.SpecHandle = SpecHandle;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "GetEffectContext", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_AbilitySystemBlueprintLibrary_GetFloatAttribute(void* self, struct Actor* Actor, FGameplayAttribute Attribute, bool& bSuccessfullyFoundAttribute) {
    Params::AbilitySystemBlueprintLibrary_GetFloatAttribute p{};
    p.Actor_ = Actor;
    p.Attribute = Attribute;
    p.bSuccessfullyFoundAttribute = bSuccessfullyFoundAttribute;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "GetFloatAttribute", &p, (unsigned)sizeof(p))) return {};
    bSuccessfullyFoundAttribute = p.bSuccessfullyFoundAttribute;
    return p.ReturnValue;
}

float Call_AbilitySystemBlueprintLibrary_GetFloatAttributeBase(void* self, struct Actor* Actor, FGameplayAttribute Attribute, bool& bSuccessfullyFoundAttribute) {
    Params::AbilitySystemBlueprintLibrary_GetFloatAttributeBase p{};
    p.Actor_ = Actor;
    p.Attribute = Attribute;
    p.bSuccessfullyFoundAttribute = bSuccessfullyFoundAttribute;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "GetFloatAttributeBase", &p, (unsigned)sizeof(p))) return {};
    bSuccessfullyFoundAttribute = p.bSuccessfullyFoundAttribute;
    return p.ReturnValue;
}

float Call_AbilitySystemBlueprintLibrary_GetFloatAttributeBaseFromAbilitySystemComponent(void* self, struct AbilitySystemComponent* AbilitySystemComponent, FGameplayAttribute Attribute, bool& bSuccessfullyFoundAttribute) {
    Params::AbilitySystemBlueprintLibrary_GetFloatAttributeBaseFromAbilitySystemComponent p{};
    p.AbilitySystemComponent_ = AbilitySystemComponent;
    p.Attribute = Attribute;
    p.bSuccessfullyFoundAttribute = bSuccessfullyFoundAttribute;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "GetFloatAttributeBaseFromAbilitySystemComponent", &p, (unsigned)sizeof(p))) return {};
    bSuccessfullyFoundAttribute = p.bSuccessfullyFoundAttribute;
    return p.ReturnValue;
}

float Call_AbilitySystemBlueprintLibrary_GetFloatAttributeFromAbilitySystemComponent(void* self, struct AbilitySystemComponent* AbilitySystem, FGameplayAttribute Attribute, bool& bSuccessfullyFoundAttribute) {
    Params::AbilitySystemBlueprintLibrary_GetFloatAttributeFromAbilitySystemComponent p{};
    p.AbilitySystem = AbilitySystem;
    p.Attribute = Attribute;
    p.bSuccessfullyFoundAttribute = bSuccessfullyFoundAttribute;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "GetFloatAttributeFromAbilitySystemComponent", &p, (unsigned)sizeof(p))) return {};
    bSuccessfullyFoundAttribute = p.bSuccessfullyFoundAttribute;
    return p.ReturnValue;
}

bool Call_AbilitySystemBlueprintLibrary_GetGameplayCueDirection(void* self, struct Actor* TargetActor, FGameplayCueParameters Parameters, FVector& Direction) {
    Params::AbilitySystemBlueprintLibrary_GetGameplayCueDirection p{};
    p.TargetActor = TargetActor;
    p.Parameters = Parameters;
    p.Direction = Direction;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "GetGameplayCueDirection", &p, (unsigned)sizeof(p))) return false;
    Direction = p.Direction;
    return p.ReturnValue;
}

bool Call_AbilitySystemBlueprintLibrary_GetGameplayCueEndLocationAndNormal(void* self, struct Actor* TargetActor, FGameplayCueParameters Parameters, FVector& Location, FVector& Normal) {
    Params::AbilitySystemBlueprintLibrary_GetGameplayCueEndLocationAndNormal p{};
    p.TargetActor = TargetActor;
    p.Parameters = Parameters;
    p.Location = Location;
    p.Normal = Normal;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "GetGameplayCueEndLocationAndNormal", &p, (unsigned)sizeof(p))) return false;
    Location = p.Location;
    Normal = p.Normal;
    return p.ReturnValue;
}

FHitResult Call_AbilitySystemBlueprintLibrary_GetHitResult(void* self, FGameplayCueParameters Parameters) {
    Params::AbilitySystemBlueprintLibrary_GetHitResult p{};
    p.Parameters = Parameters;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "GetHitResult", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FHitResult Call_AbilitySystemBlueprintLibrary_GetHitResultFromTargetData(void* self, FGameplayAbilityTargetDataHandle& HitResult, int32 Index) {
    Params::AbilitySystemBlueprintLibrary_GetHitResultFromTargetData p{};
    p.HitResult = HitResult;
    p.Index = Index;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "GetHitResultFromTargetData", &p, (unsigned)sizeof(p))) return {};
    HitResult = p.HitResult;
    return p.ReturnValue;
}

struct Actor* Call_AbilitySystemBlueprintLibrary_GetInstigatorActor(void* self, FGameplayCueParameters Parameters) {
    Params::AbilitySystemBlueprintLibrary_GetInstigatorActor p{};
    p.Parameters = Parameters;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "GetInstigatorActor", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FTransform Call_AbilitySystemBlueprintLibrary_GetInstigatorTransform(void* self, FGameplayCueParameters Parameters) {
    Params::AbilitySystemBlueprintLibrary_GetInstigatorTransform p{};
    p.Parameters = Parameters;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "GetInstigatorTransform", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_AbilitySystemBlueprintLibrary_GetModifiedAttributeMagnitude(void* self, FGameplayEffectSpecHandle SpecHandle, FGameplayAttribute Attribute) {
    Params::AbilitySystemBlueprintLibrary_GetModifiedAttributeMagnitude p{};
    p.SpecHandle = SpecHandle;
    p.Attribute = Attribute;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "GetModifiedAttributeMagnitude", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FVector Call_AbilitySystemBlueprintLibrary_GetOrigin(void* self, FGameplayCueParameters Parameters) {
    Params::AbilitySystemBlueprintLibrary_GetOrigin p{};
    p.Parameters = Parameters;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "GetOrigin", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FVector Call_AbilitySystemBlueprintLibrary_GetTargetDataEndPoint(void* self, FGameplayAbilityTargetDataHandle& TargetData, int32 Index) {
    Params::AbilitySystemBlueprintLibrary_GetTargetDataEndPoint p{};
    p.TargetData = TargetData;
    p.Index = Index;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "GetTargetDataEndPoint", &p, (unsigned)sizeof(p))) return {};
    TargetData = p.TargetData;
    return p.ReturnValue;
}

FTransform Call_AbilitySystemBlueprintLibrary_GetTargetDataEndPointTransform(void* self, FGameplayAbilityTargetDataHandle& TargetData, int32 Index) {
    Params::AbilitySystemBlueprintLibrary_GetTargetDataEndPointTransform p{};
    p.TargetData = TargetData;
    p.Index = Index;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "GetTargetDataEndPointTransform", &p, (unsigned)sizeof(p))) return {};
    TargetData = p.TargetData;
    return p.ReturnValue;
}

FTransform Call_AbilitySystemBlueprintLibrary_GetTargetDataOrigin(void* self, FGameplayAbilityTargetDataHandle& TargetData, int32 Index) {
    Params::AbilitySystemBlueprintLibrary_GetTargetDataOrigin p{};
    p.TargetData = TargetData;
    p.Index = Index;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "GetTargetDataOrigin", &p, (unsigned)sizeof(p))) return {};
    TargetData = p.TargetData;
    return p.ReturnValue;
}

bool Call_AbilitySystemBlueprintLibrary_HasHitResult(void* self, FGameplayCueParameters Parameters) {
    Params::AbilitySystemBlueprintLibrary_HasHitResult p{};
    p.Parameters = Parameters;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "HasHitResult", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_AbilitySystemBlueprintLibrary_IsInstigatorLocallyControlled(void* self, FGameplayCueParameters Parameters) {
    Params::AbilitySystemBlueprintLibrary_IsInstigatorLocallyControlled p{};
    p.Parameters = Parameters;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "IsInstigatorLocallyControlled", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_AbilitySystemBlueprintLibrary_IsInstigatorLocallyControlledPlayer(void* self, FGameplayCueParameters Parameters) {
    Params::AbilitySystemBlueprintLibrary_IsInstigatorLocallyControlledPlayer p{};
    p.Parameters = Parameters;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "IsInstigatorLocallyControlledPlayer", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_AbilitySystemBlueprintLibrary_IsValid(void* self, FGameplayAttribute Attribute) {
    Params::AbilitySystemBlueprintLibrary_IsValid p{};
    p.Attribute = Attribute;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "IsValid", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

FGameplayTargetDataFilterHandle Call_AbilitySystemBlueprintLibrary_MakeFilterHandle(void* self, FGameplayTargetDataFilter Filter, struct Actor* FilterActor) {
    Params::AbilitySystemBlueprintLibrary_MakeFilterHandle p{};
    p.Filter = Filter;
    p.FilterActor = FilterActor;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "MakeFilterHandle", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FGameplayCueParameters Call_AbilitySystemBlueprintLibrary_MakeGameplayCueParameters(void* self, float NormalizedMagnitude, float RawMagnitude, FGameplayEffectContextHandle EffectContext, FGameplayTag MatchedTagName, FGameplayTag OriginalTag, FGameplayTagContainer AggregatedSourceTags, FGameplayTagContainer AggregatedTargetTags, FVector Location, FVector Normal, struct Actor* Instigator, struct Actor* EffectCauser, struct Object* SourceObject, struct PhysicalMaterial* PhysicalMaterial, int32 GameplayEffectLevel, int32 AbilityLevel, struct SceneComponent* TargetAttachComponent) {
    Params::AbilitySystemBlueprintLibrary_MakeGameplayCueParameters p{};
    p.NormalizedMagnitude = NormalizedMagnitude;
    p.RawMagnitude = RawMagnitude;
    p.EffectContext = EffectContext;
    p.MatchedTagName = MatchedTagName;
    p.OriginalTag = OriginalTag;
    p.AggregatedSourceTags = AggregatedSourceTags;
    p.AggregatedTargetTags = AggregatedTargetTags;
    p.Location = Location;
    p.Normal = Normal;
    p.Instigator = Instigator;
    p.EffectCauser = EffectCauser;
    p.SourceObject = SourceObject;
    p.PhysicalMaterial_ = PhysicalMaterial;
    p.GameplayEffectLevel = GameplayEffectLevel;
    p.AbilityLevel = AbilityLevel;
    p.TargetAttachComponent = TargetAttachComponent;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "MakeGameplayCueParameters", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FGameplayEffectSpecHandle Call_AbilitySystemBlueprintLibrary_MakeSpecHandle(void* self, struct GameplayEffect* InGameplayEffect, struct Actor* InInstigator, struct Actor* InEffectCauser, float InLevel) {
    Params::AbilitySystemBlueprintLibrary_MakeSpecHandle p{};
    p.InGameplayEffect = InGameplayEffect;
    p.InInstigator = InInstigator;
    p.InEffectCauser = InEffectCauser;
    p.InLevel = InLevel;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "MakeSpecHandle", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_AbilitySystemBlueprintLibrary_NotEqual_GameplayAttributeGameplayAttribute(void* self, FGameplayAttribute AttributeA, FGameplayAttribute AttributeB) {
    Params::AbilitySystemBlueprintLibrary_NotEqual_GameplayAttributeGameplayAttribute p{};
    p.AttributeA = AttributeA;
    p.AttributeB = AttributeB;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "NotEqual_GameplayAttributeGameplayAttribute", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_AbilitySystemBlueprintLibrary_SendGameplayEventToActor(void* self, struct Actor* Actor, FGameplayTag EventTag, FGameplayEventData Payload) {
    Params::AbilitySystemBlueprintLibrary_SendGameplayEventToActor p{};
    p.Actor_ = Actor;
    p.EventTag = EventTag;
    p.Payload = Payload;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "SendGameplayEventToActor", &p, (unsigned)sizeof(p))) return;
}

FGameplayEffectSpecHandle Call_AbilitySystemBlueprintLibrary_SetDuration(void* self, FGameplayEffectSpecHandle SpecHandle, float Duration) {
    Params::AbilitySystemBlueprintLibrary_SetDuration p{};
    p.SpecHandle = SpecHandle;
    p.Duration = Duration;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "SetDuration", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FGameplayEffectSpecHandle Call_AbilitySystemBlueprintLibrary_SetStackCount(void* self, FGameplayEffectSpecHandle SpecHandle, int32 StackCount) {
    Params::AbilitySystemBlueprintLibrary_SetStackCount p{};
    p.SpecHandle = SpecHandle;
    p.StackCount = StackCount;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "SetStackCount", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FGameplayEffectSpecHandle Call_AbilitySystemBlueprintLibrary_SetStackCountToMax(void* self, FGameplayEffectSpecHandle SpecHandle) {
    Params::AbilitySystemBlueprintLibrary_SetStackCountToMax p{};
    p.SpecHandle = SpecHandle;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "SetStackCountToMax", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_AbilitySystemBlueprintLibrary_TargetDataHasActor(void* self, FGameplayAbilityTargetDataHandle& TargetData, int32 Index) {
    Params::AbilitySystemBlueprintLibrary_TargetDataHasActor p{};
    p.TargetData = TargetData;
    p.Index = Index;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "TargetDataHasActor", &p, (unsigned)sizeof(p))) return false;
    TargetData = p.TargetData;
    return p.ReturnValue;
}

bool Call_AbilitySystemBlueprintLibrary_TargetDataHasEndPoint(void* self, FGameplayAbilityTargetDataHandle& TargetData, int32 Index) {
    Params::AbilitySystemBlueprintLibrary_TargetDataHasEndPoint p{};
    p.TargetData = TargetData;
    p.Index = Index;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "TargetDataHasEndPoint", &p, (unsigned)sizeof(p))) return false;
    TargetData = p.TargetData;
    return p.ReturnValue;
}

bool Call_AbilitySystemBlueprintLibrary_TargetDataHasHitResult(void* self, FGameplayAbilityTargetDataHandle& HitResult, int32 Index) {
    Params::AbilitySystemBlueprintLibrary_TargetDataHasHitResult p{};
    p.HitResult = HitResult;
    p.Index = Index;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "TargetDataHasHitResult", &p, (unsigned)sizeof(p))) return false;
    HitResult = p.HitResult;
    return p.ReturnValue;
}

bool Call_AbilitySystemBlueprintLibrary_TargetDataHasOrigin(void* self, FGameplayAbilityTargetDataHandle& TargetData, int32 Index) {
    Params::AbilitySystemBlueprintLibrary_TargetDataHasOrigin p{};
    p.TargetData = TargetData;
    p.Index = Index;
    if (!Runtime::Exec(self, "AbilitySystemBlueprintLibrary", "TargetDataHasOrigin", &p, (unsigned)sizeof(p))) return false;
    TargetData = p.TargetData;
    return p.ReturnValue;
}

void Call_AbilitySystemComponent_AbilityAbilityKey__DelegateSignature(void* self, int32 InputID) {
    Params::AbilitySystemComponent_AbilityAbilityKey__DelegateSignature p{};
    p.InputID = InputID;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "AbilityAbilityKey__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

FActiveGameplayEffectHandle Call_AbilitySystemComponent_BP_ApplyGameplayEffectSpecToSelf(void* self, FGameplayEffectSpecHandle& SpecHandle) {
    Params::AbilitySystemComponent_BP_ApplyGameplayEffectSpecToSelf p{};
    p.SpecHandle = SpecHandle;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "BP_ApplyGameplayEffectSpecToSelf", &p, (unsigned)sizeof(p))) return {};
    SpecHandle = p.SpecHandle;
    return p.ReturnValue;
}

FActiveGameplayEffectHandle Call_AbilitySystemComponent_BP_ApplyGameplayEffectSpecToTarget(void* self, FGameplayEffectSpecHandle& SpecHandle, struct AbilitySystemComponent* Target) {
    Params::AbilitySystemComponent_BP_ApplyGameplayEffectSpecToTarget p{};
    p.SpecHandle = SpecHandle;
    p.Target = Target;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "BP_ApplyGameplayEffectSpecToTarget", &p, (unsigned)sizeof(p))) return {};
    SpecHandle = p.SpecHandle;
    return p.ReturnValue;
}

FActiveGameplayEffectHandle Call_AbilitySystemComponent_BP_ApplyGameplayEffectToSelf(void* self, struct UClass* GameplayEffectClass, float Level, FGameplayEffectContextHandle EffectContext) {
    Params::AbilitySystemComponent_BP_ApplyGameplayEffectToSelf p{};
    p.GameplayEffectClass = GameplayEffectClass;
    p.Level = Level;
    p.EffectContext = EffectContext;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "BP_ApplyGameplayEffectToSelf", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FActiveGameplayEffectHandle Call_AbilitySystemComponent_BP_ApplyGameplayEffectToTarget(void* self, struct UClass* GameplayEffectClass, struct AbilitySystemComponent* Target, float Level, FGameplayEffectContextHandle Context) {
    Params::AbilitySystemComponent_BP_ApplyGameplayEffectToTarget p{};
    p.GameplayEffectClass = GameplayEffectClass;
    p.Target = Target;
    p.Level = Level;
    p.Context = Context;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "BP_ApplyGameplayEffectToTarget", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_AbilitySystemComponent_ClientActivateAbilityFailed(void* self, FGameplayAbilitySpecHandle AbilityToActivate, int16 PredictionKey) {
    Params::AbilitySystemComponent_ClientActivateAbilityFailed p{};
    p.AbilityToActivate = AbilityToActivate;
    p.PredictionKey = PredictionKey;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "ClientActivateAbilityFailed", &p, (unsigned)sizeof(p))) return;
}

void Call_AbilitySystemComponent_ClientActivateAbilitySucceed(void* self, FGameplayAbilitySpecHandle AbilityToActivate, FPredictionKey PredictionKey) {
    Params::AbilitySystemComponent_ClientActivateAbilitySucceed p{};
    p.AbilityToActivate = AbilityToActivate;
    p.PredictionKey = PredictionKey;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "ClientActivateAbilitySucceed", &p, (unsigned)sizeof(p))) return;
}

void Call_AbilitySystemComponent_ClientActivateAbilitySucceedWithEventData(void* self, FGameplayAbilitySpecHandle AbilityToActivate, FPredictionKey PredictionKey, FGameplayEventData TriggerEventData) {
    Params::AbilitySystemComponent_ClientActivateAbilitySucceedWithEventData p{};
    p.AbilityToActivate = AbilityToActivate;
    p.PredictionKey = PredictionKey;
    p.TriggerEventData = TriggerEventData;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "ClientActivateAbilitySucceedWithEventData", &p, (unsigned)sizeof(p))) return;
}

void Call_AbilitySystemComponent_ClientCancelAbility(void* self, FGameplayAbilitySpecHandle AbilityToCancel, FGameplayAbilityActivationInfo ActivationInfo) {
    Params::AbilitySystemComponent_ClientCancelAbility p{};
    p.AbilityToCancel = AbilityToCancel;
    p.ActivationInfo = ActivationInfo;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "ClientCancelAbility", &p, (unsigned)sizeof(p))) return;
}

void Call_AbilitySystemComponent_ClientEndAbility(void* self, FGameplayAbilitySpecHandle AbilityToEnd, FGameplayAbilityActivationInfo ActivationInfo) {
    Params::AbilitySystemComponent_ClientEndAbility p{};
    p.AbilityToEnd = AbilityToEnd;
    p.ActivationInfo = ActivationInfo;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "ClientEndAbility", &p, (unsigned)sizeof(p))) return;
}

void Call_AbilitySystemComponent_ClientPrintDebug_Response(void* self, TArray<FString> Strings, int32 GameFlags) {
    Params::AbilitySystemComponent_ClientPrintDebug_Response p{};
    p.Strings = Strings;
    p.GameFlags = GameFlags;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "ClientPrintDebug_Response", &p, (unsigned)sizeof(p))) return;
}

void Call_AbilitySystemComponent_ClientSetReplicatedEvent(void* self, TEnumAsByte<EAbilityGenericReplicatedEvent> EventType, FGameplayAbilitySpecHandle AbilityHandle, FPredictionKey AbilityOriginalPredictionKey) {
    Params::AbilitySystemComponent_ClientSetReplicatedEvent p{};
    p.EventType = EventType;
    p.AbilityHandle = AbilityHandle;
    p.AbilityOriginalPredictionKey = AbilityOriginalPredictionKey;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "ClientSetReplicatedEvent", &p, (unsigned)sizeof(p))) return;
}

void Call_AbilitySystemComponent_ClientTryActivateAbility(void* self, FGameplayAbilitySpecHandle AbilityToActivate) {
    Params::AbilitySystemComponent_ClientTryActivateAbility p{};
    p.AbilityToActivate = AbilityToActivate;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "ClientTryActivateAbility", &p, (unsigned)sizeof(p))) return;
}

TArray<FActiveGameplayEffectHandle> Call_AbilitySystemComponent_GetActiveEffects(void* self, FGameplayEffectQuery& Query) {
    Params::AbilitySystemComponent_GetActiveEffects p{};
    p.Query = Query;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "GetActiveEffects", &p, (unsigned)sizeof(p))) return {};
    Query = p.Query;
    return p.ReturnValue;
}

TArray<FActiveGameplayEffectHandle> Call_AbilitySystemComponent_GetActiveEffectsWithAllTags(void* self, FGameplayTagContainer Tags) {
    Params::AbilitySystemComponent_GetActiveEffectsWithAllTags p{};
    p.Tags = Tags;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "GetActiveEffectsWithAllTags", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_AbilitySystemComponent_GetGameplayEffectCount(void* self, struct UClass* SourceGameplayEffect, struct AbilitySystemComponent* OptionalInstigatorFilterComponent, bool bEnforceOnGoingCheck) {
    Params::AbilitySystemComponent_GetGameplayEffectCount p{};
    p.SourceGameplayEffect = SourceGameplayEffect;
    p.OptionalInstigatorFilterComponent = OptionalInstigatorFilterComponent;
    p.bEnforceOnGoingCheck = bEnforceOnGoingCheck;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "GetGameplayEffectCount", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_AbilitySystemComponent_GetGameplayEffectMagnitude(void* self, FActiveGameplayEffectHandle Handle, FGameplayAttribute Attribute) {
    Params::AbilitySystemComponent_GetGameplayEffectMagnitude p{};
    p.Handle = Handle;
    p.Attribute = Attribute;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "GetGameplayEffectMagnitude", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_AbilitySystemComponent_GetUserAbilityActivationInhibited(void* self) {
    Params::AbilitySystemComponent_GetUserAbilityActivationInhibited p{};
    if (!Runtime::Exec(self, "AbilitySystemComponent", "GetUserAbilityActivationInhibited", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_AbilitySystemComponent_IsGameplayCueActive(void* self, FGameplayTag GameplayCueTag) {
    Params::AbilitySystemComponent_IsGameplayCueActive p{};
    p.GameplayCueTag = GameplayCueTag;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "IsGameplayCueActive", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_AbilitySystemComponent_K2_InitStats(void* self, struct UClass* Attributes, struct DataTable* DataTable) {
    Params::AbilitySystemComponent_K2_InitStats p{};
    p.Attributes = Attributes;
    p.DataTable_ = DataTable;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "K2_InitStats", &p, (unsigned)sizeof(p))) return;
}

FGameplayEffectContextHandle Call_AbilitySystemComponent_MakeEffectContext(void* self) {
    Params::AbilitySystemComponent_MakeEffectContext p{};
    if (!Runtime::Exec(self, "AbilitySystemComponent", "MakeEffectContext", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FGameplayEffectSpecHandle Call_AbilitySystemComponent_MakeOutgoingSpec(void* self, struct UClass* GameplayEffectClass, float Level, FGameplayEffectContextHandle Context) {
    Params::AbilitySystemComponent_MakeOutgoingSpec p{};
    p.GameplayEffectClass = GameplayEffectClass;
    p.Level = Level;
    p.Context = Context;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "MakeOutgoingSpec", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_AbilitySystemComponent_NetMulticast_InvokeGameplayCueAdded(void* self, FGameplayTag GameplayCueTag, FPredictionKey PredictionKey, FGameplayEffectContextHandle EffectContext) {
    Params::AbilitySystemComponent_NetMulticast_InvokeGameplayCueAdded p{};
    p.GameplayCueTag = GameplayCueTag;
    p.PredictionKey = PredictionKey;
    p.EffectContext = EffectContext;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "NetMulticast_InvokeGameplayCueAdded", &p, (unsigned)sizeof(p))) return;
}

void Call_AbilitySystemComponent_NetMulticast_InvokeGameplayCueAddedAndWhileActive_FromSpec(void* self, FGameplayEffectSpecForRPC Spec, FPredictionKey PredictionKey) {
    Params::AbilitySystemComponent_NetMulticast_InvokeGameplayCueAddedAndWhileActive_FromSpec p{};
    p.Spec = Spec;
    p.PredictionKey = PredictionKey;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "NetMulticast_InvokeGameplayCueAddedAndWhileActive_FromSpec", &p, (unsigned)sizeof(p))) return;
}

void Call_AbilitySystemComponent_NetMulticast_InvokeGameplayCueAddedAndWhileActive_WithParams(void* self, FGameplayTag GameplayCueTag, FPredictionKey PredictionKey, FGameplayCueParameters GameplayCueParameters) {
    Params::AbilitySystemComponent_NetMulticast_InvokeGameplayCueAddedAndWhileActive_WithParams p{};
    p.GameplayCueTag = GameplayCueTag;
    p.PredictionKey = PredictionKey;
    p.GameplayCueParameters = GameplayCueParameters;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "NetMulticast_InvokeGameplayCueAddedAndWhileActive_WithParams", &p, (unsigned)sizeof(p))) return;
}

void Call_AbilitySystemComponent_NetMulticast_InvokeGameplayCueAdded_WithParams(void* self, FGameplayTag GameplayCueTag, FPredictionKey PredictionKey, FGameplayCueParameters Parameters) {
    Params::AbilitySystemComponent_NetMulticast_InvokeGameplayCueAdded_WithParams p{};
    p.GameplayCueTag = GameplayCueTag;
    p.PredictionKey = PredictionKey;
    p.Parameters = Parameters;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "NetMulticast_InvokeGameplayCueAdded_WithParams", &p, (unsigned)sizeof(p))) return;
}

void Call_AbilitySystemComponent_NetMulticast_InvokeGameplayCueExecuted(void* self, FGameplayTag GameplayCueTag, FPredictionKey PredictionKey, FGameplayEffectContextHandle EffectContext) {
    Params::AbilitySystemComponent_NetMulticast_InvokeGameplayCueExecuted p{};
    p.GameplayCueTag = GameplayCueTag;
    p.PredictionKey = PredictionKey;
    p.EffectContext = EffectContext;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "NetMulticast_InvokeGameplayCueExecuted", &p, (unsigned)sizeof(p))) return;
}

void Call_AbilitySystemComponent_NetMulticast_InvokeGameplayCueExecuted_FromSpec(void* self, FGameplayEffectSpecForRPC Spec, FPredictionKey PredictionKey) {
    Params::AbilitySystemComponent_NetMulticast_InvokeGameplayCueExecuted_FromSpec p{};
    p.Spec = Spec;
    p.PredictionKey = PredictionKey;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "NetMulticast_InvokeGameplayCueExecuted_FromSpec", &p, (unsigned)sizeof(p))) return;
}

void Call_AbilitySystemComponent_NetMulticast_InvokeGameplayCueExecuted_WithParams(void* self, FGameplayTag GameplayCueTag, FPredictionKey PredictionKey, FGameplayCueParameters GameplayCueParameters) {
    Params::AbilitySystemComponent_NetMulticast_InvokeGameplayCueExecuted_WithParams p{};
    p.GameplayCueTag = GameplayCueTag;
    p.PredictionKey = PredictionKey;
    p.GameplayCueParameters = GameplayCueParameters;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "NetMulticast_InvokeGameplayCueExecuted_WithParams", &p, (unsigned)sizeof(p))) return;
}

void Call_AbilitySystemComponent_NetMulticast_InvokeGameplayCuesAddedAndWhileActive_WithParams(void* self, FGameplayTagContainer GameplayCueTags, FPredictionKey PredictionKey, FGameplayCueParameters GameplayCueParameters) {
    Params::AbilitySystemComponent_NetMulticast_InvokeGameplayCuesAddedAndWhileActive_WithParams p{};
    p.GameplayCueTags = GameplayCueTags;
    p.PredictionKey = PredictionKey;
    p.GameplayCueParameters = GameplayCueParameters;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "NetMulticast_InvokeGameplayCuesAddedAndWhileActive_WithParams", &p, (unsigned)sizeof(p))) return;
}

void Call_AbilitySystemComponent_NetMulticast_InvokeGameplayCuesExecuted(void* self, FGameplayTagContainer GameplayCueTags, FPredictionKey PredictionKey, FGameplayEffectContextHandle EffectContext) {
    Params::AbilitySystemComponent_NetMulticast_InvokeGameplayCuesExecuted p{};
    p.GameplayCueTags = GameplayCueTags;
    p.PredictionKey = PredictionKey;
    p.EffectContext = EffectContext;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "NetMulticast_InvokeGameplayCuesExecuted", &p, (unsigned)sizeof(p))) return;
}

void Call_AbilitySystemComponent_NetMulticast_InvokeGameplayCuesExecuted_WithParams(void* self, FGameplayTagContainer GameplayCueTags, FPredictionKey PredictionKey, FGameplayCueParameters GameplayCueParameters) {
    Params::AbilitySystemComponent_NetMulticast_InvokeGameplayCuesExecuted_WithParams p{};
    p.GameplayCueTags = GameplayCueTags;
    p.PredictionKey = PredictionKey;
    p.GameplayCueParameters = GameplayCueParameters;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "NetMulticast_InvokeGameplayCuesExecuted_WithParams", &p, (unsigned)sizeof(p))) return;
}

int32 Call_AbilitySystemComponent_RemoveActiveEffectsWithAppliedTags(void* self, FGameplayTagContainer Tags) {
    Params::AbilitySystemComponent_RemoveActiveEffectsWithAppliedTags p{};
    p.Tags = Tags;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "RemoveActiveEffectsWithAppliedTags", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_AbilitySystemComponent_RemoveActiveEffectsWithGrantedTags(void* self, FGameplayTagContainer Tags) {
    Params::AbilitySystemComponent_RemoveActiveEffectsWithGrantedTags p{};
    p.Tags = Tags;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "RemoveActiveEffectsWithGrantedTags", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_AbilitySystemComponent_RemoveActiveEffectsWithSourceTags(void* self, FGameplayTagContainer Tags) {
    Params::AbilitySystemComponent_RemoveActiveEffectsWithSourceTags p{};
    p.Tags = Tags;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "RemoveActiveEffectsWithSourceTags", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_AbilitySystemComponent_RemoveActiveEffectsWithTags(void* self, FGameplayTagContainer Tags) {
    Params::AbilitySystemComponent_RemoveActiveEffectsWithTags p{};
    p.Tags = Tags;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "RemoveActiveEffectsWithTags", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_AbilitySystemComponent_RemoveActiveGameplayEffect(void* self, FActiveGameplayEffectHandle Handle, int32 StacksToRemove) {
    Params::AbilitySystemComponent_RemoveActiveGameplayEffect p{};
    p.Handle = Handle;
    p.StacksToRemove = StacksToRemove;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "RemoveActiveGameplayEffect", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_AbilitySystemComponent_RemoveActiveGameplayEffectBySourceEffect(void* self, struct UClass* GameplayEffect, struct AbilitySystemComponent* InstigatorAbilitySystemComponent, int32 StacksToRemove) {
    Params::AbilitySystemComponent_RemoveActiveGameplayEffectBySourceEffect p{};
    p.GameplayEffect = GameplayEffect;
    p.InstigatorAbilitySystemComponent = InstigatorAbilitySystemComponent;
    p.StacksToRemove = StacksToRemove;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "RemoveActiveGameplayEffectBySourceEffect", &p, (unsigned)sizeof(p))) return;
}

void Call_AbilitySystemComponent_ServerAbilityRPCBatch(void* self, FServerAbilityRPCBatch BatchInfo) {
    Params::AbilitySystemComponent_ServerAbilityRPCBatch p{};
    p.BatchInfo = BatchInfo;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "ServerAbilityRPCBatch", &p, (unsigned)sizeof(p))) return;
}

void Call_AbilitySystemComponent_ServerCancelAbility(void* self, FGameplayAbilitySpecHandle AbilityToCancel, FGameplayAbilityActivationInfo ActivationInfo) {
    Params::AbilitySystemComponent_ServerCancelAbility p{};
    p.AbilityToCancel = AbilityToCancel;
    p.ActivationInfo = ActivationInfo;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "ServerCancelAbility", &p, (unsigned)sizeof(p))) return;
}

void Call_AbilitySystemComponent_ServerCurrentMontageJumpToSectionName(void* self, struct AnimMontage* ClientAnimMontage, FName SectionName) {
    Params::AbilitySystemComponent_ServerCurrentMontageJumpToSectionName p{};
    p.ClientAnimMontage = ClientAnimMontage;
    p.SectionName = SectionName;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "ServerCurrentMontageJumpToSectionName", &p, (unsigned)sizeof(p))) return;
}

void Call_AbilitySystemComponent_ServerCurrentMontageSetNextSectionName(void* self, struct AnimMontage* ClientAnimMontage, float ClientPosition, FName SectionName, FName NextSectionName) {
    Params::AbilitySystemComponent_ServerCurrentMontageSetNextSectionName p{};
    p.ClientAnimMontage = ClientAnimMontage;
    p.ClientPosition = ClientPosition;
    p.SectionName = SectionName;
    p.NextSectionName = NextSectionName;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "ServerCurrentMontageSetNextSectionName", &p, (unsigned)sizeof(p))) return;
}

void Call_AbilitySystemComponent_ServerCurrentMontageSetPlayRate(void* self, struct AnimMontage* ClientAnimMontage, float InPlayRate) {
    Params::AbilitySystemComponent_ServerCurrentMontageSetPlayRate p{};
    p.ClientAnimMontage = ClientAnimMontage;
    p.InPlayRate = InPlayRate;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "ServerCurrentMontageSetPlayRate", &p, (unsigned)sizeof(p))) return;
}

void Call_AbilitySystemComponent_ServerEndAbility(void* self, FGameplayAbilitySpecHandle AbilityToEnd, FGameplayAbilityActivationInfo ActivationInfo, FPredictionKey PredictionKey) {
    Params::AbilitySystemComponent_ServerEndAbility p{};
    p.AbilityToEnd = AbilityToEnd;
    p.ActivationInfo = ActivationInfo;
    p.PredictionKey = PredictionKey;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "ServerEndAbility", &p, (unsigned)sizeof(p))) return;
}

void Call_AbilitySystemComponent_ServerPrintDebug_RequestWithStrings(void* self, TArray<FString> Strings) {
    Params::AbilitySystemComponent_ServerPrintDebug_RequestWithStrings p{};
    p.Strings = Strings;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "ServerPrintDebug_RequestWithStrings", &p, (unsigned)sizeof(p))) return;
}

void Call_AbilitySystemComponent_ServerSetInputPressed(void* self, FGameplayAbilitySpecHandle AbilityHandle) {
    Params::AbilitySystemComponent_ServerSetInputPressed p{};
    p.AbilityHandle = AbilityHandle;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "ServerSetInputPressed", &p, (unsigned)sizeof(p))) return;
}

void Call_AbilitySystemComponent_ServerSetInputReleased(void* self, FGameplayAbilitySpecHandle AbilityHandle) {
    Params::AbilitySystemComponent_ServerSetInputReleased p{};
    p.AbilityHandle = AbilityHandle;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "ServerSetInputReleased", &p, (unsigned)sizeof(p))) return;
}

void Call_AbilitySystemComponent_ServerSetReplicatedEvent(void* self, TEnumAsByte<EAbilityGenericReplicatedEvent> EventType, FGameplayAbilitySpecHandle AbilityHandle, FPredictionKey AbilityOriginalPredictionKey, FPredictionKey CurrentPredictionKey) {
    Params::AbilitySystemComponent_ServerSetReplicatedEvent p{};
    p.EventType = EventType;
    p.AbilityHandle = AbilityHandle;
    p.AbilityOriginalPredictionKey = AbilityOriginalPredictionKey;
    p.CurrentPredictionKey = CurrentPredictionKey;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "ServerSetReplicatedEvent", &p, (unsigned)sizeof(p))) return;
}

void Call_AbilitySystemComponent_ServerSetReplicatedEventWithPayload(void* self, TEnumAsByte<EAbilityGenericReplicatedEvent> EventType, FGameplayAbilitySpecHandle AbilityHandle, FPredictionKey AbilityOriginalPredictionKey, FPredictionKey CurrentPredictionKey, FVector_NetQuantize100 VectorPayload) {
    Params::AbilitySystemComponent_ServerSetReplicatedEventWithPayload p{};
    p.EventType = EventType;
    p.AbilityHandle = AbilityHandle;
    p.AbilityOriginalPredictionKey = AbilityOriginalPredictionKey;
    p.CurrentPredictionKey = CurrentPredictionKey;
    p.VectorPayload = VectorPayload;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "ServerSetReplicatedEventWithPayload", &p, (unsigned)sizeof(p))) return;
}

void Call_AbilitySystemComponent_ServerSetReplicatedTargetData(void* self, FGameplayAbilitySpecHandle AbilityHandle, FPredictionKey AbilityOriginalPredictionKey, FGameplayAbilityTargetDataHandle ReplicatedTargetDataHandle, FGameplayTag ApplicationTag, FPredictionKey CurrentPredictionKey) {
    Params::AbilitySystemComponent_ServerSetReplicatedTargetData p{};
    p.AbilityHandle = AbilityHandle;
    p.AbilityOriginalPredictionKey = AbilityOriginalPredictionKey;
    p.ReplicatedTargetDataHandle = ReplicatedTargetDataHandle;
    p.ApplicationTag = ApplicationTag;
    p.CurrentPredictionKey = CurrentPredictionKey;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "ServerSetReplicatedTargetData", &p, (unsigned)sizeof(p))) return;
}

void Call_AbilitySystemComponent_ServerSetReplicatedTargetDataCancelled(void* self, FGameplayAbilitySpecHandle AbilityHandle, FPredictionKey AbilityOriginalPredictionKey, FPredictionKey CurrentPredictionKey) {
    Params::AbilitySystemComponent_ServerSetReplicatedTargetDataCancelled p{};
    p.AbilityHandle = AbilityHandle;
    p.AbilityOriginalPredictionKey = AbilityOriginalPredictionKey;
    p.CurrentPredictionKey = CurrentPredictionKey;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "ServerSetReplicatedTargetDataCancelled", &p, (unsigned)sizeof(p))) return;
}

void Call_AbilitySystemComponent_ServerTryActivateAbility(void* self, FGameplayAbilitySpecHandle AbilityToActivate, bool InputPressed, FPredictionKey PredictionKey) {
    Params::AbilitySystemComponent_ServerTryActivateAbility p{};
    p.AbilityToActivate = AbilityToActivate;
    p.InputPressed = InputPressed;
    p.PredictionKey = PredictionKey;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "ServerTryActivateAbility", &p, (unsigned)sizeof(p))) return;
}

void Call_AbilitySystemComponent_ServerTryActivateAbilityWithEventData(void* self, FGameplayAbilitySpecHandle AbilityToActivate, bool InputPressed, FPredictionKey PredictionKey, FGameplayEventData TriggerEventData) {
    Params::AbilitySystemComponent_ServerTryActivateAbilityWithEventData p{};
    p.AbilityToActivate = AbilityToActivate;
    p.InputPressed = InputPressed;
    p.PredictionKey = PredictionKey;
    p.TriggerEventData = TriggerEventData;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "ServerTryActivateAbilityWithEventData", &p, (unsigned)sizeof(p))) return;
}

void Call_AbilitySystemComponent_SetActiveGameplayEffectLevel(void* self, FActiveGameplayEffectHandle ActiveHandle, int32 NewLevel) {
    Params::AbilitySystemComponent_SetActiveGameplayEffectLevel p{};
    p.ActiveHandle = ActiveHandle;
    p.NewLevel = NewLevel;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "SetActiveGameplayEffectLevel", &p, (unsigned)sizeof(p))) return;
}

void Call_AbilitySystemComponent_SetActiveGameplayEffectLevelUsingQuery(void* self, FGameplayEffectQuery Query, int32 NewLevel) {
    Params::AbilitySystemComponent_SetActiveGameplayEffectLevelUsingQuery p{};
    p.Query = Query;
    p.NewLevel = NewLevel;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "SetActiveGameplayEffectLevelUsingQuery", &p, (unsigned)sizeof(p))) return;
}

void Call_AbilitySystemComponent_SetRemoveAbilityAfterActivation(void* self, FGameplayAbilitySpecHandle AbilitySpecHandle) {
    Params::AbilitySystemComponent_SetRemoveAbilityAfterActivation p{};
    p.AbilitySpecHandle = AbilitySpecHandle;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "SetRemoveAbilityAfterActivation", &p, (unsigned)sizeof(p))) return;
}

void Call_AbilitySystemComponent_SetUserAbilityActivationInhibited(void* self, bool NewInhibit) {
    Params::AbilitySystemComponent_SetUserAbilityActivationInhibited p{};
    p.NewInhibit = NewInhibit;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "SetUserAbilityActivationInhibited", &p, (unsigned)sizeof(p))) return;
}

bool Call_AbilitySystemComponent_TryActivateAbilitiesByTag(void* self, FGameplayTagContainer& GameplayTagContainer, bool bAllowRemoteActivation) {
    Params::AbilitySystemComponent_TryActivateAbilitiesByTag p{};
    p.GameplayTagContainer = GameplayTagContainer;
    p.bAllowRemoteActivation = bAllowRemoteActivation;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "TryActivateAbilitiesByTag", &p, (unsigned)sizeof(p))) return false;
    GameplayTagContainer = p.GameplayTagContainer;
    return p.ReturnValue;
}

bool Call_AbilitySystemComponent_TryActivateAbilityByClass(void* self, struct UClass* InAbilityToActivate, bool bAllowRemoteActivation) {
    Params::AbilitySystemComponent_TryActivateAbilityByClass p{};
    p.InAbilityToActivate = InAbilityToActivate;
    p.bAllowRemoteActivation = bAllowRemoteActivation;
    if (!Runtime::Exec(self, "AbilitySystemComponent", "TryActivateAbilityByClass", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_AbilitySystemGlobals_ServerActivatePlayerAbility(void* self, FString AbilityNameMatch) {
    Params::AbilitySystemGlobals_ServerActivatePlayerAbility p{};
    p.AbilityNameMatch = AbilityNameMatch;
    if (!Runtime::Exec(self, "AbilitySystemGlobals", "ServerActivatePlayerAbility", &p, (unsigned)sizeof(p))) return;
}

void Call_AbilitySystemGlobals_ServerCancelPlayerAbility(void* self, FString AbilityNameMatch) {
    Params::AbilitySystemGlobals_ServerCancelPlayerAbility p{};
    p.AbilityNameMatch = AbilityNameMatch;
    if (!Runtime::Exec(self, "AbilitySystemGlobals", "ServerCancelPlayerAbility", &p, (unsigned)sizeof(p))) return;
}

void Call_AbilitySystemGlobals_ServerEndPlayerAbility(void* self, FString AbilityNameMatch) {
    Params::AbilitySystemGlobals_ServerEndPlayerAbility p{};
    p.AbilityNameMatch = AbilityNameMatch;
    if (!Runtime::Exec(self, "AbilitySystemGlobals", "ServerEndPlayerAbility", &p, (unsigned)sizeof(p))) return;
}

struct AbilityTask_ApplyRootMotionConstantForce* Call_AbilityTask_ApplyRootMotionConstantForce_ApplyRootMotionConstantForce(void* self, struct GameplayAbility* OwningAbility, FName TaskInstanceName, FVector WorldDirection, float Strength, float Duration, bool bIsAdditive, struct CurveFloat* StrengthOverTime, ERootMotionFinishVelocityMode VelocityOnFinishMode, FVector SetVelocityOnFinish, float ClampVelocityOnFinish, bool bEnableGravity) {
    Params::AbilityTask_ApplyRootMotionConstantForce_ApplyRootMotionConstantForce p{};
    p.OwningAbility = OwningAbility;
    p.TaskInstanceName = TaskInstanceName;
    p.WorldDirection = WorldDirection;
    p.Strength = Strength;
    p.Duration = Duration;
    p.bIsAdditive = bIsAdditive;
    p.StrengthOverTime = StrengthOverTime;
    p.VelocityOnFinishMode = VelocityOnFinishMode;
    p.SetVelocityOnFinish = SetVelocityOnFinish;
    p.ClampVelocityOnFinish = ClampVelocityOnFinish;
    p.bEnableGravity = bEnableGravity;
    if (!Runtime::Exec(self, "AbilityTask_ApplyRootMotionConstantForce", "ApplyRootMotionConstantForce", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct AbilityTask_ApplyRootMotionJumpForce* Call_AbilityTask_ApplyRootMotionJumpForce_ApplyRootMotionJumpForce(void* self, struct GameplayAbility* OwningAbility, FName TaskInstanceName, FRotator Rotation, float Distance, float Height, float Duration, float MinimumLandedTriggerTime, bool bFinishOnLanded, ERootMotionFinishVelocityMode VelocityOnFinishMode, FVector SetVelocityOnFinish, float ClampVelocityOnFinish, struct CurveVector* PathOffsetCurve, struct CurveFloat* TimeMappingCurve) {
    Params::AbilityTask_ApplyRootMotionJumpForce_ApplyRootMotionJumpForce p{};
    p.OwningAbility = OwningAbility;
    p.TaskInstanceName = TaskInstanceName;
    p.Rotation = Rotation;
    p.Distance = Distance;
    p.Height = Height;
    p.Duration = Duration;
    p.MinimumLandedTriggerTime = MinimumLandedTriggerTime;
    p.bFinishOnLanded = bFinishOnLanded;
    p.VelocityOnFinishMode = VelocityOnFinishMode;
    p.SetVelocityOnFinish = SetVelocityOnFinish;
    p.ClampVelocityOnFinish = ClampVelocityOnFinish;
    p.PathOffsetCurve = PathOffsetCurve;
    p.TimeMappingCurve = TimeMappingCurve;
    if (!Runtime::Exec(self, "AbilityTask_ApplyRootMotionJumpForce", "ApplyRootMotionJumpForce", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_AbilityTask_ApplyRootMotionJumpForce_OnLandedCallback(void* self, FHitResult& Hit) {
    Params::AbilityTask_ApplyRootMotionJumpForce_OnLandedCallback p{};
    p.Hit = Hit;
    if (!Runtime::Exec(self, "AbilityTask_ApplyRootMotionJumpForce", "OnLandedCallback", &p, (unsigned)sizeof(p))) return;
    Hit = p.Hit;
}

struct AbilityTask_ApplyRootMotionMoveToActorForce* Call_AbilityTask_ApplyRootMotionMoveToActorForce_ApplyRootMotionMoveToActorForce(void* self, struct GameplayAbility* OwningAbility, FName TaskInstanceName, struct Actor* TargetActor, FVector TargetLocationOffset, ERootMotionMoveToActorTargetOffsetType OffsetAlignment, float Duration, struct CurveFloat* TargetLerpSpeedHorizontal, struct CurveFloat* TargetLerpSpeedVertical, bool bSetNewMovementMode, TEnumAsByte<EMovementMode> MovementMode, bool bRestrictSpeedToExpected, struct CurveVector* PathOffsetCurve, struct CurveFloat* TimeMappingCurve, ERootMotionFinishVelocityMode VelocityOnFinishMode, FVector SetVelocityOnFinish, float ClampVelocityOnFinish, bool bDisableDestinationReachedInterrupt) {
    Params::AbilityTask_ApplyRootMotionMoveToActorForce_ApplyRootMotionMoveToActorForce p{};
    p.OwningAbility = OwningAbility;
    p.TaskInstanceName = TaskInstanceName;
    p.TargetActor = TargetActor;
    p.TargetLocationOffset = TargetLocationOffset;
    p.OffsetAlignment = OffsetAlignment;
    p.Duration = Duration;
    p.TargetLerpSpeedHorizontal = TargetLerpSpeedHorizontal;
    p.TargetLerpSpeedVertical = TargetLerpSpeedVertical;
    p.bSetNewMovementMode = bSetNewMovementMode;
    p.MovementMode = MovementMode;
    p.bRestrictSpeedToExpected = bRestrictSpeedToExpected;
    p.PathOffsetCurve = PathOffsetCurve;
    p.TimeMappingCurve = TimeMappingCurve;
    p.VelocityOnFinishMode = VelocityOnFinishMode;
    p.SetVelocityOnFinish = SetVelocityOnFinish;
    p.ClampVelocityOnFinish = ClampVelocityOnFinish;
    p.bDisableDestinationReachedInterrupt = bDisableDestinationReachedInterrupt;
    if (!Runtime::Exec(self, "AbilityTask_ApplyRootMotionMoveToActorForce", "ApplyRootMotionMoveToActorForce", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct AbilityTask_ApplyRootMotionMoveToActorForce* Call_AbilityTask_ApplyRootMotionMoveToActorForce_ApplyRootMotionMoveToTargetDataActorForce(void* self, struct GameplayAbility* OwningAbility, FName TaskInstanceName, FGameplayAbilityTargetDataHandle TargetDataHandle, int32 TargetDataIndex, int32 TargetActorIndex, FVector TargetLocationOffset, ERootMotionMoveToActorTargetOffsetType OffsetAlignment, float Duration, struct CurveFloat* TargetLerpSpeedHorizontal, struct CurveFloat* TargetLerpSpeedVertical, bool bSetNewMovementMode, TEnumAsByte<EMovementMode> MovementMode, bool bRestrictSpeedToExpected, struct CurveVector* PathOffsetCurve, struct CurveFloat* TimeMappingCurve, ERootMotionFinishVelocityMode VelocityOnFinishMode, FVector SetVelocityOnFinish, float ClampVelocityOnFinish, bool bDisableDestinationReachedInterrupt) {
    Params::AbilityTask_ApplyRootMotionMoveToActorForce_ApplyRootMotionMoveToTargetDataActorForce p{};
    p.OwningAbility = OwningAbility;
    p.TaskInstanceName = TaskInstanceName;
    p.TargetDataHandle = TargetDataHandle;
    p.TargetDataIndex = TargetDataIndex;
    p.TargetActorIndex = TargetActorIndex;
    p.TargetLocationOffset = TargetLocationOffset;
    p.OffsetAlignment = OffsetAlignment;
    p.Duration = Duration;
    p.TargetLerpSpeedHorizontal = TargetLerpSpeedHorizontal;
    p.TargetLerpSpeedVertical = TargetLerpSpeedVertical;
    p.bSetNewMovementMode = bSetNewMovementMode;
    p.MovementMode = MovementMode;
    p.bRestrictSpeedToExpected = bRestrictSpeedToExpected;
    p.PathOffsetCurve = PathOffsetCurve;
    p.TimeMappingCurve = TimeMappingCurve;
    p.VelocityOnFinishMode = VelocityOnFinishMode;
    p.SetVelocityOnFinish = SetVelocityOnFinish;
    p.ClampVelocityOnFinish = ClampVelocityOnFinish;
    p.bDisableDestinationReachedInterrupt = bDisableDestinationReachedInterrupt;
    if (!Runtime::Exec(self, "AbilityTask_ApplyRootMotionMoveToActorForce", "ApplyRootMotionMoveToTargetDataActorForce", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_AbilityTask_ApplyRootMotionMoveToActorForce_OnTargetActorSwapped(void* self, struct Actor* OriginalTarget, struct Actor* NewTarget) {
    Params::AbilityTask_ApplyRootMotionMoveToActorForce_OnTargetActorSwapped p{};
    p.OriginalTarget = OriginalTarget;
    p.NewTarget = NewTarget;
    if (!Runtime::Exec(self, "AbilityTask_ApplyRootMotionMoveToActorForce", "OnTargetActorSwapped", &p, (unsigned)sizeof(p))) return;
}

struct AbilityTask_ApplyRootMotionMoveToForce* Call_AbilityTask_ApplyRootMotionMoveToForce_ApplyRootMotionMoveToForce(void* self, struct GameplayAbility* OwningAbility, FName TaskInstanceName, FVector TargetLocation, float Duration, bool bSetNewMovementMode, TEnumAsByte<EMovementMode> MovementMode, bool bRestrictSpeedToExpected, struct CurveVector* PathOffsetCurve, ERootMotionFinishVelocityMode VelocityOnFinishMode, FVector SetVelocityOnFinish, float ClampVelocityOnFinish) {
    Params::AbilityTask_ApplyRootMotionMoveToForce_ApplyRootMotionMoveToForce p{};
    p.OwningAbility = OwningAbility;
    p.TaskInstanceName = TaskInstanceName;
    p.TargetLocation = TargetLocation;
    p.Duration = Duration;
    p.bSetNewMovementMode = bSetNewMovementMode;
    p.MovementMode = MovementMode;
    p.bRestrictSpeedToExpected = bRestrictSpeedToExpected;
    p.PathOffsetCurve = PathOffsetCurve;
    p.VelocityOnFinishMode = VelocityOnFinishMode;
    p.SetVelocityOnFinish = SetVelocityOnFinish;
    p.ClampVelocityOnFinish = ClampVelocityOnFinish;
    if (!Runtime::Exec(self, "AbilityTask_ApplyRootMotionMoveToForce", "ApplyRootMotionMoveToForce", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct AbilityTask_ApplyRootMotionRadialForce* Call_AbilityTask_ApplyRootMotionRadialForce_ApplyRootMotionRadialForce(void* self, struct GameplayAbility* OwningAbility, FName TaskInstanceName, FVector Location, struct Actor* LocationActor, float Strength, float Duration, float Radius, bool bIsPush, bool bIsAdditive, bool bNoZForce, struct CurveFloat* StrengthDistanceFalloff, struct CurveFloat* StrengthOverTime, bool bUseFixedWorldDirection, FRotator FixedWorldDirection, ERootMotionFinishVelocityMode VelocityOnFinishMode, FVector SetVelocityOnFinish, float ClampVelocityOnFinish) {
    Params::AbilityTask_ApplyRootMotionRadialForce_ApplyRootMotionRadialForce p{};
    p.OwningAbility = OwningAbility;
    p.TaskInstanceName = TaskInstanceName;
    p.Location = Location;
    p.LocationActor = LocationActor;
    p.Strength = Strength;
    p.Duration = Duration;
    p.Radius = Radius;
    p.bIsPush = bIsPush;
    p.bIsAdditive = bIsAdditive;
    p.bNoZForce = bNoZForce;
    p.StrengthDistanceFalloff = StrengthDistanceFalloff;
    p.StrengthOverTime = StrengthOverTime;
    p.bUseFixedWorldDirection = bUseFixedWorldDirection;
    p.FixedWorldDirection = FixedWorldDirection;
    p.VelocityOnFinishMode = VelocityOnFinishMode;
    p.SetVelocityOnFinish = SetVelocityOnFinish;
    p.ClampVelocityOnFinish = ClampVelocityOnFinish;
    if (!Runtime::Exec(self, "AbilityTask_ApplyRootMotionRadialForce", "ApplyRootMotionRadialForce", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct AbilityTask_MoveToLocation* Call_AbilityTask_MoveToLocation_MoveToLocation(void* self, struct GameplayAbility* OwningAbility, FName TaskInstanceName, FVector Location, float Duration, struct CurveFloat* OptionalInterpolationCurve, struct CurveVector* OptionalVectorInterpolationCurve) {
    Params::AbilityTask_MoveToLocation_MoveToLocation p{};
    p.OwningAbility = OwningAbility;
    p.TaskInstanceName = TaskInstanceName;
    p.Location = Location;
    p.Duration = Duration;
    p.OptionalInterpolationCurve = OptionalInterpolationCurve;
    p.OptionalVectorInterpolationCurve = OptionalVectorInterpolationCurve;
    if (!Runtime::Exec(self, "AbilityTask_MoveToLocation", "MoveToLocation", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct AbilityTask_NetworkSyncPoint* Call_AbilityTask_NetworkSyncPoint_WaitNetSync(void* self, struct GameplayAbility* OwningAbility, EAbilityTaskNetSyncType SyncType) {
    Params::AbilityTask_NetworkSyncPoint_WaitNetSync p{};
    p.OwningAbility = OwningAbility;
    p.SyncType = SyncType;
    if (!Runtime::Exec(self, "AbilityTask_NetworkSyncPoint", "WaitNetSync", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct AbilityTask_PlayMontageAndWait* Call_AbilityTask_PlayMontageAndWait_CreatePlayMontageAndWaitProxy(void* self, struct GameplayAbility* OwningAbility, FName TaskInstanceName, struct AnimMontage* MontageToPlay, float Rate, FName StartSection, bool bStopWhenAbilityEnds, float AnimRootMotionTranslationScale, float StartTimeSeconds) {
    Params::AbilityTask_PlayMontageAndWait_CreatePlayMontageAndWaitProxy p{};
    p.OwningAbility = OwningAbility;
    p.TaskInstanceName = TaskInstanceName;
    p.MontageToPlay = MontageToPlay;
    p.Rate = Rate;
    p.StartSection = StartSection;
    p.bStopWhenAbilityEnds = bStopWhenAbilityEnds;
    p.AnimRootMotionTranslationScale = AnimRootMotionTranslationScale;
    p.StartTimeSeconds = StartTimeSeconds;
    if (!Runtime::Exec(self, "AbilityTask_PlayMontageAndWait", "CreatePlayMontageAndWaitProxy", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_AbilityTask_PlayMontageAndWait_OnMontageBlendingOut(void* self, struct AnimMontage* Montage, bool bInterrupted) {
    Params::AbilityTask_PlayMontageAndWait_OnMontageBlendingOut p{};
    p.Montage = Montage;
    p.bInterrupted = bInterrupted;
    if (!Runtime::Exec(self, "AbilityTask_PlayMontageAndWait", "OnMontageBlendingOut", &p, (unsigned)sizeof(p))) return;
}

void Call_AbilityTask_PlayMontageAndWait_OnMontageEnded(void* self, struct AnimMontage* Montage, bool bInterrupted) {
    Params::AbilityTask_PlayMontageAndWait_OnMontageEnded p{};
    p.Montage = Montage;
    p.bInterrupted = bInterrupted;
    if (!Runtime::Exec(self, "AbilityTask_PlayMontageAndWait", "OnMontageEnded", &p, (unsigned)sizeof(p))) return;
}

struct AbilityTask_Repeat* Call_AbilityTask_Repeat_RepeatAction(void* self, struct GameplayAbility* OwningAbility, float TimeBetweenActions, int32 TotalActionCount) {
    Params::AbilityTask_Repeat_RepeatAction p{};
    p.OwningAbility = OwningAbility;
    p.TimeBetweenActions = TimeBetweenActions;
    p.TotalActionCount = TotalActionCount;
    if (!Runtime::Exec(self, "AbilityTask_Repeat", "RepeatAction", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

bool Call_AbilityTask_SpawnActor_BeginSpawningActor(void* self, struct GameplayAbility* OwningAbility, FGameplayAbilityTargetDataHandle TargetData, struct UClass* Class, struct Actor*& SpawnedActor) {
    Params::AbilityTask_SpawnActor_BeginSpawningActor p{};
    p.OwningAbility = OwningAbility;
    p.TargetData = TargetData;
    p.Class = Class;
    p.SpawnedActor = SpawnedActor;
    if (!Runtime::Exec(self, "AbilityTask_SpawnActor", "BeginSpawningActor", &p, (unsigned)sizeof(p))) return false;
    SpawnedActor = p.SpawnedActor;
    return p.ReturnValue;
}

void Call_AbilityTask_SpawnActor_FinishSpawningActor(void* self, struct GameplayAbility* OwningAbility, FGameplayAbilityTargetDataHandle TargetData, struct Actor* SpawnedActor) {
    Params::AbilityTask_SpawnActor_FinishSpawningActor p{};
    p.OwningAbility = OwningAbility;
    p.TargetData = TargetData;
    p.SpawnedActor = SpawnedActor;
    if (!Runtime::Exec(self, "AbilityTask_SpawnActor", "FinishSpawningActor", &p, (unsigned)sizeof(p))) return;
}

struct AbilityTask_SpawnActor* Call_AbilityTask_SpawnActor_SpawnActor(void* self, struct GameplayAbility* OwningAbility, FGameplayAbilityTargetDataHandle TargetData, struct UClass* Class) {
    Params::AbilityTask_SpawnActor_SpawnActor p{};
    p.OwningAbility = OwningAbility;
    p.TargetData = TargetData;
    p.Class = Class;
    if (!Runtime::Exec(self, "AbilityTask_SpawnActor", "SpawnActor", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct AbilityTask_StartAbilityState* Call_AbilityTask_StartAbilityState_StartAbilityState(void* self, struct GameplayAbility* OwningAbility, FName StateName, bool bEndCurrentState) {
    Params::AbilityTask_StartAbilityState_StartAbilityState p{};
    p.OwningAbility = OwningAbility;
    p.StateName = StateName;
    p.bEndCurrentState = bEndCurrentState;
    if (!Runtime::Exec(self, "AbilityTask_StartAbilityState", "StartAbilityState", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

bool Call_AbilityTask_VisualizeTargeting_BeginSpawningActor(void* self, struct GameplayAbility* OwningAbility, struct UClass* Class, struct GameplayAbilityTargetActor*& SpawnedActor) {
    Params::AbilityTask_VisualizeTargeting_BeginSpawningActor p{};
    p.OwningAbility = OwningAbility;
    p.Class = Class;
    p.SpawnedActor = SpawnedActor;
    if (!Runtime::Exec(self, "AbilityTask_VisualizeTargeting", "BeginSpawningActor", &p, (unsigned)sizeof(p))) return false;
    SpawnedActor = p.SpawnedActor;
    return p.ReturnValue;
}

void Call_AbilityTask_VisualizeTargeting_FinishSpawningActor(void* self, struct GameplayAbility* OwningAbility, struct GameplayAbilityTargetActor* SpawnedActor) {
    Params::AbilityTask_VisualizeTargeting_FinishSpawningActor p{};
    p.OwningAbility = OwningAbility;
    p.SpawnedActor = SpawnedActor;
    if (!Runtime::Exec(self, "AbilityTask_VisualizeTargeting", "FinishSpawningActor", &p, (unsigned)sizeof(p))) return;
}

struct AbilityTask_VisualizeTargeting* Call_AbilityTask_VisualizeTargeting_VisualizeTargeting(void* self, struct GameplayAbility* OwningAbility, struct UClass* Class, FName TaskInstanceName, float Duration) {
    Params::AbilityTask_VisualizeTargeting_VisualizeTargeting p{};
    p.OwningAbility = OwningAbility;
    p.Class = Class;
    p.TaskInstanceName = TaskInstanceName;
    p.Duration = Duration;
    if (!Runtime::Exec(self, "AbilityTask_VisualizeTargeting", "VisualizeTargeting", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct AbilityTask_VisualizeTargeting* Call_AbilityTask_VisualizeTargeting_VisualizeTargetingUsingActor(void* self, struct GameplayAbility* OwningAbility, struct GameplayAbilityTargetActor* TargetActor, FName TaskInstanceName, float Duration) {
    Params::AbilityTask_VisualizeTargeting_VisualizeTargetingUsingActor p{};
    p.OwningAbility = OwningAbility;
    p.TargetActor = TargetActor;
    p.TaskInstanceName = TaskInstanceName;
    p.Duration = Duration;
    if (!Runtime::Exec(self, "AbilityTask_VisualizeTargeting", "VisualizeTargetingUsingActor", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_AbilityTask_WaitAbilityActivate_OnAbilityActivate(void* self, struct GameplayAbility* ActivatedAbility) {
    Params::AbilityTask_WaitAbilityActivate_OnAbilityActivate p{};
    p.ActivatedAbility = ActivatedAbility;
    if (!Runtime::Exec(self, "AbilityTask_WaitAbilityActivate", "OnAbilityActivate", &p, (unsigned)sizeof(p))) return;
}

struct AbilityTask_WaitAbilityActivate* Call_AbilityTask_WaitAbilityActivate_WaitForAbilityActivate(void* self, struct GameplayAbility* OwningAbility, FGameplayTag WithTag, FGameplayTag WithoutTag, bool IncludeTriggeredAbilities, bool TriggerOnce) {
    Params::AbilityTask_WaitAbilityActivate_WaitForAbilityActivate p{};
    p.OwningAbility = OwningAbility;
    p.WithTag = WithTag;
    p.WithoutTag = WithoutTag;
    p.IncludeTriggeredAbilities = IncludeTriggeredAbilities;
    p.TriggerOnce = TriggerOnce;
    if (!Runtime::Exec(self, "AbilityTask_WaitAbilityActivate", "WaitForAbilityActivate", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct AbilityTask_WaitAbilityActivate* Call_AbilityTask_WaitAbilityActivate_WaitForAbilityActivateWithTagRequirements(void* self, struct GameplayAbility* OwningAbility, FGameplayTagRequirements TagRequirements, bool IncludeTriggeredAbilities, bool TriggerOnce) {
    Params::AbilityTask_WaitAbilityActivate_WaitForAbilityActivateWithTagRequirements p{};
    p.OwningAbility = OwningAbility;
    p.TagRequirements = TagRequirements;
    p.IncludeTriggeredAbilities = IncludeTriggeredAbilities;
    p.TriggerOnce = TriggerOnce;
    if (!Runtime::Exec(self, "AbilityTask_WaitAbilityActivate", "WaitForAbilityActivateWithTagRequirements", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct AbilityTask_WaitAbilityActivate* Call_AbilityTask_WaitAbilityActivate_WaitForAbilityActivate_Query(void* self, struct GameplayAbility* OwningAbility, FGameplayTagQuery Query, bool IncludeTriggeredAbilities, bool TriggerOnce) {
    Params::AbilityTask_WaitAbilityActivate_WaitForAbilityActivate_Query p{};
    p.OwningAbility = OwningAbility;
    p.Query = Query;
    p.IncludeTriggeredAbilities = IncludeTriggeredAbilities;
    p.TriggerOnce = TriggerOnce;
    if (!Runtime::Exec(self, "AbilityTask_WaitAbilityActivate", "WaitForAbilityActivate_Query", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_AbilityTask_WaitAbilityCommit_OnAbilityCommit(void* self, struct GameplayAbility* ActivatedAbility) {
    Params::AbilityTask_WaitAbilityCommit_OnAbilityCommit p{};
    p.ActivatedAbility = ActivatedAbility;
    if (!Runtime::Exec(self, "AbilityTask_WaitAbilityCommit", "OnAbilityCommit", &p, (unsigned)sizeof(p))) return;
}

struct AbilityTask_WaitAbilityCommit* Call_AbilityTask_WaitAbilityCommit_WaitForAbilityCommit(void* self, struct GameplayAbility* OwningAbility, FGameplayTag WithTag, FGameplayTag WithoutTage, bool TriggerOnce) {
    Params::AbilityTask_WaitAbilityCommit_WaitForAbilityCommit p{};
    p.OwningAbility = OwningAbility;
    p.WithTag = WithTag;
    p.WithoutTage = WithoutTage;
    p.TriggerOnce = TriggerOnce;
    if (!Runtime::Exec(self, "AbilityTask_WaitAbilityCommit", "WaitForAbilityCommit", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct AbilityTask_WaitAbilityCommit* Call_AbilityTask_WaitAbilityCommit_WaitForAbilityCommit_Query(void* self, struct GameplayAbility* OwningAbility, FGameplayTagQuery Query, bool TriggerOnce) {
    Params::AbilityTask_WaitAbilityCommit_WaitForAbilityCommit_Query p{};
    p.OwningAbility = OwningAbility;
    p.Query = Query;
    p.TriggerOnce = TriggerOnce;
    if (!Runtime::Exec(self, "AbilityTask_WaitAbilityCommit", "WaitForAbilityCommit_Query", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct AbilityTask_WaitAttributeChange* Call_AbilityTask_WaitAttributeChange_WaitForAttributeChange(void* self, struct GameplayAbility* OwningAbility, FGameplayAttribute Attribute, FGameplayTag WithSrcTag, FGameplayTag WithoutSrcTag, bool TriggerOnce, struct Actor* OptionalExternalOwner) {
    Params::AbilityTask_WaitAttributeChange_WaitForAttributeChange p{};
    p.OwningAbility = OwningAbility;
    p.Attribute = Attribute;
    p.WithSrcTag = WithSrcTag;
    p.WithoutSrcTag = WithoutSrcTag;
    p.TriggerOnce = TriggerOnce;
    p.OptionalExternalOwner = OptionalExternalOwner;
    if (!Runtime::Exec(self, "AbilityTask_WaitAttributeChange", "WaitForAttributeChange", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct AbilityTask_WaitAttributeChange* Call_AbilityTask_WaitAttributeChange_WaitForAttributeChangeWithComparison(void* self, struct GameplayAbility* OwningAbility, FGameplayAttribute InAttribute, FGameplayTag InWithTag, FGameplayTag InWithoutTag, TEnumAsByte<EWaitAttributeChangeComparison> InComparisonType, float InComparisonValue, bool TriggerOnce, struct Actor* OptionalExternalOwner) {
    Params::AbilityTask_WaitAttributeChange_WaitForAttributeChangeWithComparison p{};
    p.OwningAbility = OwningAbility;
    p.InAttribute = InAttribute;
    p.InWithTag = InWithTag;
    p.InWithoutTag = InWithoutTag;
    p.InComparisonType = InComparisonType;
    p.InComparisonValue = InComparisonValue;
    p.TriggerOnce = TriggerOnce;
    p.OptionalExternalOwner = OptionalExternalOwner;
    if (!Runtime::Exec(self, "AbilityTask_WaitAttributeChange", "WaitForAttributeChangeWithComparison", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct AbilityTask_WaitAttributeChangeRatioThreshold* Call_AbilityTask_WaitAttributeChangeRatioThreshold_WaitForAttributeChangeRatioThreshold(void* self, struct GameplayAbility* OwningAbility, FGameplayAttribute AttributeNumerator, FGameplayAttribute AttributeDenominator, TEnumAsByte<EWaitAttributeChangeComparison> ComparisonType, float ComparisonValue, bool bTriggerOnce, struct Actor* OptionalExternalOwner) {
    Params::AbilityTask_WaitAttributeChangeRatioThreshold_WaitForAttributeChangeRatioThreshold p{};
    p.OwningAbility = OwningAbility;
    p.AttributeNumerator = AttributeNumerator;
    p.AttributeDenominator = AttributeDenominator;
    p.ComparisonType = ComparisonType;
    p.ComparisonValue = ComparisonValue;
    p.bTriggerOnce = bTriggerOnce;
    p.OptionalExternalOwner = OptionalExternalOwner;
    if (!Runtime::Exec(self, "AbilityTask_WaitAttributeChangeRatioThreshold", "WaitForAttributeChangeRatioThreshold", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct AbilityTask_WaitAttributeChangeThreshold* Call_AbilityTask_WaitAttributeChangeThreshold_WaitForAttributeChangeThreshold(void* self, struct GameplayAbility* OwningAbility, FGameplayAttribute Attribute, TEnumAsByte<EWaitAttributeChangeComparison> ComparisonType, float ComparisonValue, bool bTriggerOnce, struct Actor* OptionalExternalOwner) {
    Params::AbilityTask_WaitAttributeChangeThreshold_WaitForAttributeChangeThreshold p{};
    p.OwningAbility = OwningAbility;
    p.Attribute = Attribute;
    p.ComparisonType = ComparisonType;
    p.ComparisonValue = ComparisonValue;
    p.bTriggerOnce = bTriggerOnce;
    p.OptionalExternalOwner = OptionalExternalOwner;
    if (!Runtime::Exec(self, "AbilityTask_WaitAttributeChangeThreshold", "WaitForAttributeChangeThreshold", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct AbilityTask_WaitCancel* Call_AbilityTask_WaitCancel_WaitCancel(void* self, struct GameplayAbility* OwningAbility) {
    Params::AbilityTask_WaitCancel_WaitCancel p{};
    p.OwningAbility = OwningAbility;
    if (!Runtime::Exec(self, "AbilityTask_WaitCancel", "WaitCancel", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_AbilityTask_WaitConfirm_OnConfirmCallback(void* self, struct GameplayAbility* InAbility) {
    Params::AbilityTask_WaitConfirm_OnConfirmCallback p{};
    p.InAbility = InAbility;
    if (!Runtime::Exec(self, "AbilityTask_WaitConfirm", "OnConfirmCallback", &p, (unsigned)sizeof(p))) return;
}

struct AbilityTask_WaitConfirm* Call_AbilityTask_WaitConfirm_WaitConfirm(void* self, struct GameplayAbility* OwningAbility) {
    Params::AbilityTask_WaitConfirm_WaitConfirm p{};
    p.OwningAbility = OwningAbility;
    if (!Runtime::Exec(self, "AbilityTask_WaitConfirm", "WaitConfirm", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct AbilityTask_WaitConfirmCancel* Call_AbilityTask_WaitConfirmCancel_WaitConfirmCancel(void* self, struct GameplayAbility* OwningAbility) {
    Params::AbilityTask_WaitConfirmCancel_WaitConfirmCancel p{};
    p.OwningAbility = OwningAbility;
    if (!Runtime::Exec(self, "AbilityTask_WaitConfirmCancel", "WaitConfirmCancel", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct AbilityTask_WaitDelay* Call_AbilityTask_WaitDelay_WaitDelay(void* self, struct GameplayAbility* OwningAbility, float Time) {
    Params::AbilityTask_WaitDelay_WaitDelay p{};
    p.OwningAbility = OwningAbility;
    p.Time = Time;
    if (!Runtime::Exec(self, "AbilityTask_WaitDelay", "WaitDelay", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_AbilityTask_WaitGameplayEffectApplied_OnApplyGameplayEffectCallback(void* self, struct AbilitySystemComponent* Target, FGameplayEffectSpec& SpecApplied, FActiveGameplayEffectHandle ActiveHandle) {
    Params::AbilityTask_WaitGameplayEffectApplied_OnApplyGameplayEffectCallback p{};
    p.Target = Target;
    p.SpecApplied = SpecApplied;
    p.ActiveHandle = ActiveHandle;
    if (!Runtime::Exec(self, "AbilityTask_WaitGameplayEffectApplied", "OnApplyGameplayEffectCallback", &p, (unsigned)sizeof(p))) return;
    SpecApplied = p.SpecApplied;
}

struct AbilityTask_WaitGameplayEffectApplied_Self* Call_AbilityTask_WaitGameplayEffectApplied_Self_WaitGameplayEffectAppliedToSelf(void* self, struct GameplayAbility* OwningAbility, FGameplayTargetDataFilterHandle SourceFilter, FGameplayTagRequirements SourceTagRequirements, FGameplayTagRequirements TargetTagRequirements, bool TriggerOnce, struct Actor* OptionalExternalOwner, bool ListenForPeriodicEffect) {
    Params::AbilityTask_WaitGameplayEffectApplied_Self_WaitGameplayEffectAppliedToSelf p{};
    p.OwningAbility = OwningAbility;
    p.SourceFilter = SourceFilter;
    p.SourceTagRequirements = SourceTagRequirements;
    p.TargetTagRequirements = TargetTagRequirements;
    p.TriggerOnce = TriggerOnce;
    p.OptionalExternalOwner = OptionalExternalOwner;
    p.ListenForPeriodicEffect = ListenForPeriodicEffect;
    if (!Runtime::Exec(self, "AbilityTask_WaitGameplayEffectApplied_Self", "WaitGameplayEffectAppliedToSelf", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct AbilityTask_WaitGameplayEffectApplied_Self* Call_AbilityTask_WaitGameplayEffectApplied_Self_WaitGameplayEffectAppliedToSelf_Query(void* self, struct GameplayAbility* OwningAbility, FGameplayTargetDataFilterHandle SourceFilter, FGameplayTagQuery SourceTagQuery, FGameplayTagQuery TargetTagQuery, bool TriggerOnce, struct Actor* OptionalExternalOwner, bool ListenForPeriodicEffect) {
    Params::AbilityTask_WaitGameplayEffectApplied_Self_WaitGameplayEffectAppliedToSelf_Query p{};
    p.OwningAbility = OwningAbility;
    p.SourceFilter = SourceFilter;
    p.SourceTagQuery = SourceTagQuery;
    p.TargetTagQuery = TargetTagQuery;
    p.TriggerOnce = TriggerOnce;
    p.OptionalExternalOwner = OptionalExternalOwner;
    p.ListenForPeriodicEffect = ListenForPeriodicEffect;
    if (!Runtime::Exec(self, "AbilityTask_WaitGameplayEffectApplied_Self", "WaitGameplayEffectAppliedToSelf_Query", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct AbilityTask_WaitGameplayEffectApplied_Target* Call_AbilityTask_WaitGameplayEffectApplied_Target_WaitGameplayEffectAppliedToTarget(void* self, struct GameplayAbility* OwningAbility, FGameplayTargetDataFilterHandle TargetFilter, FGameplayTagRequirements SourceTagRequirements, FGameplayTagRequirements TargetTagRequirements, bool TriggerOnce, struct Actor* OptionalExternalOwner, bool ListenForPeriodicEffects) {
    Params::AbilityTask_WaitGameplayEffectApplied_Target_WaitGameplayEffectAppliedToTarget p{};
    p.OwningAbility = OwningAbility;
    p.TargetFilter = TargetFilter;
    p.SourceTagRequirements = SourceTagRequirements;
    p.TargetTagRequirements = TargetTagRequirements;
    p.TriggerOnce = TriggerOnce;
    p.OptionalExternalOwner = OptionalExternalOwner;
    p.ListenForPeriodicEffects = ListenForPeriodicEffects;
    if (!Runtime::Exec(self, "AbilityTask_WaitGameplayEffectApplied_Target", "WaitGameplayEffectAppliedToTarget", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct AbilityTask_WaitGameplayEffectApplied_Target* Call_AbilityTask_WaitGameplayEffectApplied_Target_WaitGameplayEffectAppliedToTarget_Query(void* self, struct GameplayAbility* OwningAbility, FGameplayTargetDataFilterHandle SourceFilter, FGameplayTagQuery SourceTagQuery, FGameplayTagQuery TargetTagQuery, bool TriggerOnce, struct Actor* OptionalExternalOwner, bool ListenForPeriodicEffect) {
    Params::AbilityTask_WaitGameplayEffectApplied_Target_WaitGameplayEffectAppliedToTarget_Query p{};
    p.OwningAbility = OwningAbility;
    p.SourceFilter = SourceFilter;
    p.SourceTagQuery = SourceTagQuery;
    p.TargetTagQuery = TargetTagQuery;
    p.TriggerOnce = TriggerOnce;
    p.OptionalExternalOwner = OptionalExternalOwner;
    p.ListenForPeriodicEffect = ListenForPeriodicEffect;
    if (!Runtime::Exec(self, "AbilityTask_WaitGameplayEffectApplied_Target", "WaitGameplayEffectAppliedToTarget_Query", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct AbilityTask_WaitGameplayEffectBlockedImmunity* Call_AbilityTask_WaitGameplayEffectBlockedImmunity_WaitGameplayEffectBlockedByImmunity(void* self, struct GameplayAbility* OwningAbility, FGameplayTagRequirements SourceTagRequirements, FGameplayTagRequirements TargetTagRequirements, struct Actor* OptionalExternalTarget, bool OnlyTriggerOnce) {
    Params::AbilityTask_WaitGameplayEffectBlockedImmunity_WaitGameplayEffectBlockedByImmunity p{};
    p.OwningAbility = OwningAbility;
    p.SourceTagRequirements = SourceTagRequirements;
    p.TargetTagRequirements = TargetTagRequirements;
    p.OptionalExternalTarget = OptionalExternalTarget;
    p.OnlyTriggerOnce = OnlyTriggerOnce;
    if (!Runtime::Exec(self, "AbilityTask_WaitGameplayEffectBlockedImmunity", "WaitGameplayEffectBlockedByImmunity", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_AbilityTask_WaitGameplayEffectRemoved_OnGameplayEffectRemoved(void* self, FGameplayEffectRemovalInfo& InGameplayEffectRemovalInfo) {
    Params::AbilityTask_WaitGameplayEffectRemoved_OnGameplayEffectRemoved p{};
    p.InGameplayEffectRemovalInfo = InGameplayEffectRemovalInfo;
    if (!Runtime::Exec(self, "AbilityTask_WaitGameplayEffectRemoved", "OnGameplayEffectRemoved", &p, (unsigned)sizeof(p))) return;
    InGameplayEffectRemovalInfo = p.InGameplayEffectRemovalInfo;
}

struct AbilityTask_WaitGameplayEffectRemoved* Call_AbilityTask_WaitGameplayEffectRemoved_WaitForGameplayEffectRemoved(void* self, struct GameplayAbility* OwningAbility, FActiveGameplayEffectHandle Handle) {
    Params::AbilityTask_WaitGameplayEffectRemoved_WaitForGameplayEffectRemoved p{};
    p.OwningAbility = OwningAbility;
    p.Handle = Handle;
    if (!Runtime::Exec(self, "AbilityTask_WaitGameplayEffectRemoved", "WaitForGameplayEffectRemoved", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_AbilityTask_WaitGameplayEffectStackChange_OnGameplayEffectStackChange(void* self, FActiveGameplayEffectHandle Handle, int32 NewCount, int32 OldCount) {
    Params::AbilityTask_WaitGameplayEffectStackChange_OnGameplayEffectStackChange p{};
    p.Handle = Handle;
    p.NewCount = NewCount;
    p.OldCount = OldCount;
    if (!Runtime::Exec(self, "AbilityTask_WaitGameplayEffectStackChange", "OnGameplayEffectStackChange", &p, (unsigned)sizeof(p))) return;
}

struct AbilityTask_WaitGameplayEffectStackChange* Call_AbilityTask_WaitGameplayEffectStackChange_WaitForGameplayEffectStackChange(void* self, struct GameplayAbility* OwningAbility, FActiveGameplayEffectHandle Handle) {
    Params::AbilityTask_WaitGameplayEffectStackChange_WaitForGameplayEffectStackChange p{};
    p.OwningAbility = OwningAbility;
    p.Handle = Handle;
    if (!Runtime::Exec(self, "AbilityTask_WaitGameplayEffectStackChange", "WaitForGameplayEffectStackChange", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct AbilityTask_WaitGameplayEvent* Call_AbilityTask_WaitGameplayEvent_WaitGameplayEvent(void* self, struct GameplayAbility* OwningAbility, FGameplayTag EventTag, struct Actor* OptionalExternalTarget, bool OnlyTriggerOnce, bool OnlyMatchExact) {
    Params::AbilityTask_WaitGameplayEvent_WaitGameplayEvent p{};
    p.OwningAbility = OwningAbility;
    p.EventTag = EventTag;
    p.OptionalExternalTarget = OptionalExternalTarget;
    p.OnlyTriggerOnce = OnlyTriggerOnce;
    p.OnlyMatchExact = OnlyMatchExact;
    if (!Runtime::Exec(self, "AbilityTask_WaitGameplayEvent", "WaitGameplayEvent", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_AbilityTask_WaitGameplayTag_GameplayTagCallback(void* self, FGameplayTag Tag, int32 NewCount) {
    Params::AbilityTask_WaitGameplayTag_GameplayTagCallback p{};
    p.Tag = Tag;
    p.NewCount = NewCount;
    if (!Runtime::Exec(self, "AbilityTask_WaitGameplayTag", "GameplayTagCallback", &p, (unsigned)sizeof(p))) return;
}

struct AbilityTask_WaitGameplayTagAdded* Call_AbilityTask_WaitGameplayTagAdded_WaitGameplayTagAdd(void* self, struct GameplayAbility* OwningAbility, FGameplayTag Tag, struct Actor* InOptionalExternalTarget, bool OnlyTriggerOnce) {
    Params::AbilityTask_WaitGameplayTagAdded_WaitGameplayTagAdd p{};
    p.OwningAbility = OwningAbility;
    p.Tag = Tag;
    p.InOptionalExternalTarget = InOptionalExternalTarget;
    p.OnlyTriggerOnce = OnlyTriggerOnce;
    if (!Runtime::Exec(self, "AbilityTask_WaitGameplayTagAdded", "WaitGameplayTagAdd", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct AbilityTask_WaitGameplayTagRemoved* Call_AbilityTask_WaitGameplayTagRemoved_WaitGameplayTagRemove(void* self, struct GameplayAbility* OwningAbility, FGameplayTag Tag, struct Actor* InOptionalExternalTarget, bool OnlyTriggerOnce) {
    Params::AbilityTask_WaitGameplayTagRemoved_WaitGameplayTagRemove p{};
    p.OwningAbility = OwningAbility;
    p.Tag = Tag;
    p.InOptionalExternalTarget = InOptionalExternalTarget;
    p.OnlyTriggerOnce = OnlyTriggerOnce;
    if (!Runtime::Exec(self, "AbilityTask_WaitGameplayTagRemoved", "WaitGameplayTagRemove", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct AbilityTask_WaitInputPress* Call_AbilityTask_WaitInputPress_WaitInputPress(void* self, struct GameplayAbility* OwningAbility, bool bTestAlreadyPressed) {
    Params::AbilityTask_WaitInputPress_WaitInputPress p{};
    p.OwningAbility = OwningAbility;
    p.bTestAlreadyPressed = bTestAlreadyPressed;
    if (!Runtime::Exec(self, "AbilityTask_WaitInputPress", "WaitInputPress", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct AbilityTask_WaitInputRelease* Call_AbilityTask_WaitInputRelease_WaitInputRelease(void* self, struct GameplayAbility* OwningAbility, bool bTestAlreadyReleased) {
    Params::AbilityTask_WaitInputRelease_WaitInputRelease p{};
    p.OwningAbility = OwningAbility;
    p.bTestAlreadyReleased = bTestAlreadyReleased;
    if (!Runtime::Exec(self, "AbilityTask_WaitInputRelease", "WaitInputRelease", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct AbilityTask_WaitMovementModeChange* Call_AbilityTask_WaitMovementModeChange_CreateWaitMovementModeChange(void* self, struct GameplayAbility* OwningAbility, TEnumAsByte<EMovementMode> NewMode) {
    Params::AbilityTask_WaitMovementModeChange_CreateWaitMovementModeChange p{};
    p.OwningAbility = OwningAbility;
    p.NewMode = NewMode;
    if (!Runtime::Exec(self, "AbilityTask_WaitMovementModeChange", "CreateWaitMovementModeChange", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_AbilityTask_WaitMovementModeChange_OnMovementModeChange(void* self, struct Character* Character, TEnumAsByte<EMovementMode> PrevMovementMode, uint8_t PreviousCustomMode) {
    Params::AbilityTask_WaitMovementModeChange_OnMovementModeChange p{};
    p.Character_ = Character;
    p.PrevMovementMode = PrevMovementMode;
    p.PreviousCustomMode = PreviousCustomMode;
    if (!Runtime::Exec(self, "AbilityTask_WaitMovementModeChange", "OnMovementModeChange", &p, (unsigned)sizeof(p))) return;
}

void Call_AbilityTask_WaitOverlap_OnHitCallback(void* self, struct PrimitiveComponent* HitComp, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, FVector NormalImpulse, FHitResult& Hit) {
    Params::AbilityTask_WaitOverlap_OnHitCallback p{};
    p.HitComp = HitComp;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.NormalImpulse = NormalImpulse;
    p.Hit = Hit;
    if (!Runtime::Exec(self, "AbilityTask_WaitOverlap", "OnHitCallback", &p, (unsigned)sizeof(p))) return;
    Hit = p.Hit;
}

struct AbilityTask_WaitOverlap* Call_AbilityTask_WaitOverlap_WaitForOverlap(void* self, struct GameplayAbility* OwningAbility) {
    Params::AbilityTask_WaitOverlap_WaitForOverlap p{};
    p.OwningAbility = OwningAbility;
    if (!Runtime::Exec(self, "AbilityTask_WaitOverlap", "WaitForOverlap", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

bool Call_AbilityTask_WaitTargetData_BeginSpawningActor(void* self, struct GameplayAbility* OwningAbility, struct UClass* Class, struct GameplayAbilityTargetActor*& SpawnedActor) {
    Params::AbilityTask_WaitTargetData_BeginSpawningActor p{};
    p.OwningAbility = OwningAbility;
    p.Class = Class;
    p.SpawnedActor = SpawnedActor;
    if (!Runtime::Exec(self, "AbilityTask_WaitTargetData", "BeginSpawningActor", &p, (unsigned)sizeof(p))) return false;
    SpawnedActor = p.SpawnedActor;
    return p.ReturnValue;
}

void Call_AbilityTask_WaitTargetData_FinishSpawningActor(void* self, struct GameplayAbility* OwningAbility, struct GameplayAbilityTargetActor* SpawnedActor) {
    Params::AbilityTask_WaitTargetData_FinishSpawningActor p{};
    p.OwningAbility = OwningAbility;
    p.SpawnedActor = SpawnedActor;
    if (!Runtime::Exec(self, "AbilityTask_WaitTargetData", "FinishSpawningActor", &p, (unsigned)sizeof(p))) return;
}

void Call_AbilityTask_WaitTargetData_OnTargetDataCancelledCallback(void* self, FGameplayAbilityTargetDataHandle& Data) {
    Params::AbilityTask_WaitTargetData_OnTargetDataCancelledCallback p{};
    p.Data = Data;
    if (!Runtime::Exec(self, "AbilityTask_WaitTargetData", "OnTargetDataCancelledCallback", &p, (unsigned)sizeof(p))) return;
    Data = p.Data;
}

void Call_AbilityTask_WaitTargetData_OnTargetDataReadyCallback(void* self, FGameplayAbilityTargetDataHandle& Data) {
    Params::AbilityTask_WaitTargetData_OnTargetDataReadyCallback p{};
    p.Data = Data;
    if (!Runtime::Exec(self, "AbilityTask_WaitTargetData", "OnTargetDataReadyCallback", &p, (unsigned)sizeof(p))) return;
    Data = p.Data;
}

void Call_AbilityTask_WaitTargetData_OnTargetDataReplicatedCallback(void* self, FGameplayAbilityTargetDataHandle& Data, FGameplayTag ActivationTag) {
    Params::AbilityTask_WaitTargetData_OnTargetDataReplicatedCallback p{};
    p.Data = Data;
    p.ActivationTag = ActivationTag;
    if (!Runtime::Exec(self, "AbilityTask_WaitTargetData", "OnTargetDataReplicatedCallback", &p, (unsigned)sizeof(p))) return;
    Data = p.Data;
}

struct AbilityTask_WaitTargetData* Call_AbilityTask_WaitTargetData_WaitTargetData(void* self, struct GameplayAbility* OwningAbility, FName TaskInstanceName, TEnumAsByte<EGameplayTargetingConfirmation> ConfirmationType, struct UClass* Class) {
    Params::AbilityTask_WaitTargetData_WaitTargetData p{};
    p.OwningAbility = OwningAbility;
    p.TaskInstanceName = TaskInstanceName;
    p.ConfirmationType = ConfirmationType;
    p.Class = Class;
    if (!Runtime::Exec(self, "AbilityTask_WaitTargetData", "WaitTargetData", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct AbilityTask_WaitTargetData* Call_AbilityTask_WaitTargetData_WaitTargetDataUsingActor(void* self, struct GameplayAbility* OwningAbility, FName TaskInstanceName, TEnumAsByte<EGameplayTargetingConfirmation> ConfirmationType, struct GameplayAbilityTargetActor* TargetActor) {
    Params::AbilityTask_WaitTargetData_WaitTargetDataUsingActor p{};
    p.OwningAbility = OwningAbility;
    p.TaskInstanceName = TaskInstanceName;
    p.ConfirmationType = ConfirmationType;
    p.TargetActor = TargetActor;
    if (!Runtime::Exec(self, "AbilityTask_WaitTargetData", "WaitTargetDataUsingActor", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct AbilityTask_WaitVelocityChange* Call_AbilityTask_WaitVelocityChange_CreateWaitVelocityChange(void* self, struct GameplayAbility* OwningAbility, FVector Direction, float MinimumMagnitude) {
    Params::AbilityTask_WaitVelocityChange_CreateWaitVelocityChange p{};
    p.OwningAbility = OwningAbility;
    p.Direction = Direction;
    p.MinimumMagnitude = MinimumMagnitude;
    if (!Runtime::Exec(self, "AbilityTask_WaitVelocityChange", "CreateWaitVelocityChange", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_ArchonAbilitySystemBlueprintLibrary_CancelAbilitiesWithTags(void* self, struct AbilitySystemComponent* AbilitySystem, FGameplayTagContainer& WithTags, FGameplayTagContainer& WithoutTags) {
    Params::ArchonAbilitySystemBlueprintLibrary_CancelAbilitiesWithTags p{};
    p.AbilitySystem = AbilitySystem;
    p.WithTags = WithTags;
    p.WithoutTags = WithoutTags;
    if (!Runtime::Exec(self, "ArchonAbilitySystemBlueprintLibrary", "CancelAbilitiesWithTags", &p, (unsigned)sizeof(p))) return;
    WithTags = p.WithTags;
    WithoutTags = p.WithoutTags;
}

void Call_ArchonAbilitySystemBlueprintLibrary_CancelAbilityWithHandle(void* self, struct AbilitySystemComponent* AbilitySystem, FGameplayAbilitySpecHandle& AbilityHandle) {
    Params::ArchonAbilitySystemBlueprintLibrary_CancelAbilityWithHandle p{};
    p.AbilitySystem = AbilitySystem;
    p.AbilityHandle = AbilityHandle;
    if (!Runtime::Exec(self, "ArchonAbilitySystemBlueprintLibrary", "CancelAbilityWithHandle", &p, (unsigned)sizeof(p))) return;
    AbilityHandle = p.AbilityHandle;
}

struct AbilitySystemComponent* Call_ArchonAbilitySystemBlueprintLibrary_EffectContextGetInstigatorAbilitySystemComponent(void* self, FGameplayEffectContextHandle EffectContext) {
    Params::ArchonAbilitySystemBlueprintLibrary_EffectContextGetInstigatorAbilitySystemComponent p{};
    p.EffectContext = EffectContext;
    if (!Runtime::Exec(self, "ArchonAbilitySystemBlueprintLibrary", "EffectContextGetInstigatorAbilitySystemComponent", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct AbilitySystemComponent* Call_ArchonAbilitySystemBlueprintLibrary_EffectContextGetOriginalInstigatorAbilitySystemComponent(void* self, FGameplayEffectContextHandle EffectContext) {
    Params::ArchonAbilitySystemBlueprintLibrary_EffectContextGetOriginalInstigatorAbilitySystemComponent p{};
    p.EffectContext = EffectContext;
    if (!Runtime::Exec(self, "ArchonAbilitySystemBlueprintLibrary", "EffectContextGetOriginalInstigatorAbilitySystemComponent", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FGameplayEffectContextHandle Call_ArchonAbilitySystemBlueprintLibrary_EffectContextSetHitResult(void* self, FGameplayEffectContextHandle EffectContext, FHitResult& Hit) {
    Params::ArchonAbilitySystemBlueprintLibrary_EffectContextSetHitResult p{};
    p.EffectContext = EffectContext;
    p.Hit = Hit;
    if (!Runtime::Exec(self, "ArchonAbilitySystemBlueprintLibrary", "EffectContextSetHitResult", &p, (unsigned)sizeof(p))) return {};
    Hit = p.Hit;
    return p.ReturnValue;
}

float Call_ArchonAbilitySystemBlueprintLibrary_GetActiveDuration(void* self, FActiveGameplayEffectHandle ActiveHandle) {
    Params::ArchonAbilitySystemBlueprintLibrary_GetActiveDuration p{};
    p.ActiveHandle = ActiveHandle;
    if (!Runtime::Exec(self, "ArchonAbilitySystemBlueprintLibrary", "GetActiveDuration", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_ArchonAbilitySystemBlueprintLibrary_GetBaseFloatAttribute(void* self, struct Actor* Actor, FGameplayAttribute Attribute, bool& bSuccessfullyFoundAttribute) {
    Params::ArchonAbilitySystemBlueprintLibrary_GetBaseFloatAttribute p{};
    p.Actor_ = Actor;
    p.Attribute = Attribute;
    p.bSuccessfullyFoundAttribute = bSuccessfullyFoundAttribute;
    if (!Runtime::Exec(self, "ArchonAbilitySystemBlueprintLibrary", "GetBaseFloatAttribute", &p, (unsigned)sizeof(p))) return {};
    bSuccessfullyFoundAttribute = p.bSuccessfullyFoundAttribute;
    return p.ReturnValue;
}

float Call_ArchonAbilitySystemBlueprintLibrary_GetBaseFloatAttributeFromAbilitySystemComponent(void* self, struct AbilitySystemComponent* AbilitySystem, FGameplayAttribute Attribute, bool& bSuccessfullyFoundAttribute) {
    Params::ArchonAbilitySystemBlueprintLibrary_GetBaseFloatAttributeFromAbilitySystemComponent p{};
    p.AbilitySystem = AbilitySystem;
    p.Attribute = Attribute;
    p.bSuccessfullyFoundAttribute = bSuccessfullyFoundAttribute;
    if (!Runtime::Exec(self, "ArchonAbilitySystemBlueprintLibrary", "GetBaseFloatAttributeFromAbilitySystemComponent", &p, (unsigned)sizeof(p))) return {};
    bSuccessfullyFoundAttribute = p.bSuccessfullyFoundAttribute;
    return p.ReturnValue;
}

float Call_ArchonAbilitySystemBlueprintLibrary_GetDuration(void* self, FGameplayEffectSpec& GameplayEffectSpec) {
    Params::ArchonAbilitySystemBlueprintLibrary_GetDuration p{};
    p.GameplayEffectSpec = GameplayEffectSpec;
    if (!Runtime::Exec(self, "ArchonAbilitySystemBlueprintLibrary", "GetDuration", &p, (unsigned)sizeof(p))) return {};
    GameplayEffectSpec = p.GameplayEffectSpec;
    return p.ReturnValue;
}

FGameplayEffectContextHandle Call_ArchonAbilitySystemBlueprintLibrary_GetEffectContext(void* self, FGameplayEffectSpec& GameplayEffectSpec) {
    Params::ArchonAbilitySystemBlueprintLibrary_GetEffectContext p{};
    p.GameplayEffectSpec = GameplayEffectSpec;
    if (!Runtime::Exec(self, "ArchonAbilitySystemBlueprintLibrary", "GetEffectContext", &p, (unsigned)sizeof(p))) return {};
    GameplayEffectSpec = p.GameplayEffectSpec;
    return p.ReturnValue;
}

FName Call_ArchonAbilitySystemBlueprintLibrary_GetNameFromTag(void* self, FGameplayTag& Tag) {
    Params::ArchonAbilitySystemBlueprintLibrary_GetNameFromTag p{};
    p.Tag = Tag;
    if (!Runtime::Exec(self, "ArchonAbilitySystemBlueprintLibrary", "GetNameFromTag", &p, (unsigned)sizeof(p))) return {};
    Tag = p.Tag;
    return p.ReturnValue;
}

float Call_ArchonAbilitySystemBlueprintLibrary_GetPeriod(void* self, FGameplayEffectSpec& GameplayEffectSpec) {
    Params::ArchonAbilitySystemBlueprintLibrary_GetPeriod p{};
    p.GameplayEffectSpec = GameplayEffectSpec;
    if (!Runtime::Exec(self, "ArchonAbilitySystemBlueprintLibrary", "GetPeriod", &p, (unsigned)sizeof(p))) return {};
    GameplayEffectSpec = p.GameplayEffectSpec;
    return p.ReturnValue;
}

FGameplayTag Call_ArchonAbilitySystemBlueprintLibrary_GetTagFromName(void* self, FName& Name) {
    Params::ArchonAbilitySystemBlueprintLibrary_GetTagFromName p{};
    p.Name = Name;
    if (!Runtime::Exec(self, "ArchonAbilitySystemBlueprintLibrary", "GetTagFromName", &p, (unsigned)sizeof(p))) return {};
    Name = p.Name;
    return p.ReturnValue;
}

float Call_ArchonAbilitySystemBlueprintLibrary_GetTimeFromStart(void* self, FActiveGameplayEffectHandle ActiveHandle) {
    Params::ArchonAbilitySystemBlueprintLibrary_GetTimeFromStart p{};
    p.ActiveHandle = ActiveHandle;
    if (!Runtime::Exec(self, "ArchonAbilitySystemBlueprintLibrary", "GetTimeFromStart", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_ArchonAbilitySystemBlueprintLibrary_GetTimeRemaining(void* self, FActiveGameplayEffectHandle ActiveHandle) {
    Params::ArchonAbilitySystemBlueprintLibrary_GetTimeRemaining p{};
    p.ActiveHandle = ActiveHandle;
    if (!Runtime::Exec(self, "ArchonAbilitySystemBlueprintLibrary", "GetTimeRemaining", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct GameplayAbility* Call_ArchonAbilitySystemBlueprintLibrary_GiveAbility(void* self, struct Object* WorldContextObject, struct UClass* AbilityClass, float Level, bool bActivateAndRemoveOnEnd, struct AbilitySystemComponent* AbilitySystem, FGameplayAbilitySpecHandle& OutAbilitySpecHandle) {
    Params::ArchonAbilitySystemBlueprintLibrary_GiveAbility p{};
    p.WorldContextObject = WorldContextObject;
    p.AbilityClass = AbilityClass;
    p.Level = Level;
    p.bActivateAndRemoveOnEnd = bActivateAndRemoveOnEnd;
    p.AbilitySystem = AbilitySystem;
    p.OutAbilitySpecHandle = OutAbilitySpecHandle;
    if (!Runtime::Exec(self, "ArchonAbilitySystemBlueprintLibrary", "GiveAbility", &p, (unsigned)sizeof(p))) return nullptr;
    OutAbilitySpecHandle = p.OutAbilitySpecHandle;
    return p.ReturnValue;
}

bool Call_ArchonAbilitySystemBlueprintLibrary_IsGameplayEffectActive(void* self, FActiveGameplayEffectHandle ActiveHandle) {
    Params::ArchonAbilitySystemBlueprintLibrary_IsGameplayEffectActive p{};
    p.ActiveHandle = ActiveHandle;
    if (!Runtime::Exec(self, "ArchonAbilitySystemBlueprintLibrary", "IsGameplayEffectActive", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_ArchonAbilitySystemBlueprintLibrary_IsGameplayTagQueryEmpty(void* self, FGameplayTagQuery& Query) {
    Params::ArchonAbilitySystemBlueprintLibrary_IsGameplayTagQueryEmpty p{};
    p.Query = Query;
    if (!Runtime::Exec(self, "ArchonAbilitySystemBlueprintLibrary", "IsGameplayTagQueryEmpty", &p, (unsigned)sizeof(p))) return false;
    Query = p.Query;
    return p.ReturnValue;
}

FGameplayEffectSpecHandle Call_ArchonAbilitySystemBlueprintLibrary_SetEffectContext(void* self, FGameplayEffectSpecHandle SpecHandle, FGameplayEffectContextHandle ContextHandle) {
    Params::ArchonAbilitySystemBlueprintLibrary_SetEffectContext p{};
    p.SpecHandle = SpecHandle;
    p.ContextHandle = ContextHandle;
    if (!Runtime::Exec(self, "ArchonAbilitySystemBlueprintLibrary", "SetEffectContext", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_ArchonAbilitySystemBlueprintLibrary_TryActivateAbilityBySpecHandle(void* self, struct AbilitySystemComponent* AbilitySystem, FGameplayAbilitySpecHandle AbilityToActivate, bool bAllowRemoteActivation) {
    Params::ArchonAbilitySystemBlueprintLibrary_TryActivateAbilityBySpecHandle p{};
    p.AbilitySystem = AbilitySystem;
    p.AbilityToActivate = AbilityToActivate;
    p.bAllowRemoteActivation = bAllowRemoteActivation;
    if (!Runtime::Exec(self, "ArchonAbilitySystemBlueprintLibrary", "TryActivateAbilityBySpecHandle", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

FActiveGameplayEffectHandle Call_GameplayAbility_BP_ApplyGameplayEffectToOwner(void* self, struct UClass* GameplayEffectClass, int32 GameplayEffectLevel, int32 Stacks) {
    Params::GameplayAbility_BP_ApplyGameplayEffectToOwner p{};
    p.GameplayEffectClass = GameplayEffectClass;
    p.GameplayEffectLevel = GameplayEffectLevel;
    p.Stacks = Stacks;
    if (!Runtime::Exec(self, "GameplayAbility", "BP_ApplyGameplayEffectToOwner", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<FActiveGameplayEffectHandle> Call_GameplayAbility_BP_ApplyGameplayEffectToTarget(void* self, FGameplayAbilityTargetDataHandle TargetData, struct UClass* GameplayEffectClass, int32 GameplayEffectLevel, int32 Stacks) {
    Params::GameplayAbility_BP_ApplyGameplayEffectToTarget p{};
    p.TargetData = TargetData;
    p.GameplayEffectClass = GameplayEffectClass;
    p.GameplayEffectLevel = GameplayEffectLevel;
    p.Stacks = Stacks;
    if (!Runtime::Exec(self, "GameplayAbility", "BP_ApplyGameplayEffectToTarget", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_GameplayAbility_BP_RemoveGameplayEffectFromOwnerWithAssetTags(void* self, FGameplayTagContainer WithAssetTags, int32 StacksToRemove) {
    Params::GameplayAbility_BP_RemoveGameplayEffectFromOwnerWithAssetTags p{};
    p.WithAssetTags = WithAssetTags;
    p.StacksToRemove = StacksToRemove;
    if (!Runtime::Exec(self, "GameplayAbility", "BP_RemoveGameplayEffectFromOwnerWithAssetTags", &p, (unsigned)sizeof(p))) return;
}

void Call_GameplayAbility_BP_RemoveGameplayEffectFromOwnerWithGrantedTags(void* self, FGameplayTagContainer WithGrantedTags, int32 StacksToRemove) {
    Params::GameplayAbility_BP_RemoveGameplayEffectFromOwnerWithGrantedTags p{};
    p.WithGrantedTags = WithGrantedTags;
    p.StacksToRemove = StacksToRemove;
    if (!Runtime::Exec(self, "GameplayAbility", "BP_RemoveGameplayEffectFromOwnerWithGrantedTags", &p, (unsigned)sizeof(p))) return;
}

void Call_GameplayAbility_BP_RemoveGameplayEffectFromOwnerWithHandle(void* self, FActiveGameplayEffectHandle Handle, int32 StacksToRemove) {
    Params::GameplayAbility_BP_RemoveGameplayEffectFromOwnerWithHandle p{};
    p.Handle = Handle;
    p.StacksToRemove = StacksToRemove;
    if (!Runtime::Exec(self, "GameplayAbility", "BP_RemoveGameplayEffectFromOwnerWithHandle", &p, (unsigned)sizeof(p))) return;
}

void Call_GameplayAbility_CancelTaskByInstanceName(void* self, FName InstanceName) {
    Params::GameplayAbility_CancelTaskByInstanceName p{};
    p.InstanceName = InstanceName;
    if (!Runtime::Exec(self, "GameplayAbility", "CancelTaskByInstanceName", &p, (unsigned)sizeof(p))) return;
}

void Call_GameplayAbility_ConfirmTaskByInstanceName(void* self, FName InstanceName, bool bEndTask) {
    Params::GameplayAbility_ConfirmTaskByInstanceName p{};
    p.InstanceName = InstanceName;
    p.bEndTask = bEndTask;
    if (!Runtime::Exec(self, "GameplayAbility", "ConfirmTaskByInstanceName", &p, (unsigned)sizeof(p))) return;
}

void Call_GameplayAbility_EndAbilityState(void* self, FName OptionalStateNameToEnd) {
    Params::GameplayAbility_EndAbilityState p{};
    p.OptionalStateNameToEnd = OptionalStateNameToEnd;
    if (!Runtime::Exec(self, "GameplayAbility", "EndAbilityState", &p, (unsigned)sizeof(p))) return;
}

void Call_GameplayAbility_EndTaskByInstanceName(void* self, FName InstanceName) {
    Params::GameplayAbility_EndTaskByInstanceName p{};
    p.InstanceName = InstanceName;
    if (!Runtime::Exec(self, "GameplayAbility", "EndTaskByInstanceName", &p, (unsigned)sizeof(p))) return;
}

int32 Call_GameplayAbility_GetAbilityLevel(void* self) {
    Params::GameplayAbility_GetAbilityLevel p{};
    if (!Runtime::Exec(self, "GameplayAbility", "GetAbilityLevel", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct AbilitySystemComponent* Call_GameplayAbility_GetAbilitySystemComponentFromActorInfo(void* self) {
    Params::GameplayAbility_GetAbilitySystemComponentFromActorInfo p{};
    if (!Runtime::Exec(self, "GameplayAbility", "GetAbilitySystemComponentFromActorInfo", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FGameplayAbilityActorInfo Call_GameplayAbility_GetActorInfo(void* self) {
    Params::GameplayAbility_GetActorInfo p{};
    if (!Runtime::Exec(self, "GameplayAbility", "GetActorInfo", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct Actor* Call_GameplayAbility_GetAvatarActorFromActorInfo(void* self) {
    Params::GameplayAbility_GetAvatarActorFromActorInfo p{};
    if (!Runtime::Exec(self, "GameplayAbility", "GetAvatarActorFromActorInfo", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FGameplayEffectContextHandle Call_GameplayAbility_GetContextFromOwner(void* self, FGameplayAbilityTargetDataHandle OptionalTargetData) {
    Params::GameplayAbility_GetContextFromOwner p{};
    p.OptionalTargetData = OptionalTargetData;
    if (!Runtime::Exec(self, "GameplayAbility", "GetContextFromOwner", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_GameplayAbility_GetCooldownTimeRemaining(void* self) {
    Params::GameplayAbility_GetCooldownTimeRemaining p{};
    if (!Runtime::Exec(self, "GameplayAbility", "GetCooldownTimeRemaining", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct AnimMontage* Call_GameplayAbility_GetCurrentMontage(void* self) {
    Params::GameplayAbility_GetCurrentMontage p{};
    if (!Runtime::Exec(self, "GameplayAbility", "GetCurrentMontage", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct Object* Call_GameplayAbility_GetCurrentSourceObject(void* self) {
    Params::GameplayAbility_GetCurrentSourceObject p{};
    if (!Runtime::Exec(self, "GameplayAbility", "GetCurrentSourceObject", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FGameplayEffectContextHandle Call_GameplayAbility_GetGrantedByEffectContext(void* self) {
    Params::GameplayAbility_GetGrantedByEffectContext p{};
    if (!Runtime::Exec(self, "GameplayAbility", "GetGrantedByEffectContext", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct Actor* Call_GameplayAbility_GetOwningActorFromActorInfo(void* self) {
    Params::GameplayAbility_GetOwningActorFromActorInfo p{};
    if (!Runtime::Exec(self, "GameplayAbility", "GetOwningActorFromActorInfo", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct SkeletalMeshComponent* Call_GameplayAbility_GetOwningComponentFromActorInfo(void* self) {
    Params::GameplayAbility_GetOwningComponentFromActorInfo p{};
    if (!Runtime::Exec(self, "GameplayAbility", "GetOwningComponentFromActorInfo", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

bool Call_GameplayAbility_IsLocallyControlled(void* self) {
    Params::GameplayAbility_IsLocallyControlled p{};
    if (!Runtime::Exec(self, "GameplayAbility", "IsLocallyControlled", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_GameplayAbility_K2_ActivateAbilityFromEvent(void* self, FGameplayEventData& EventData) {
    Params::GameplayAbility_K2_ActivateAbilityFromEvent p{};
    p.EventData = EventData;
    if (!Runtime::Exec(self, "GameplayAbility", "K2_ActivateAbilityFromEvent", &p, (unsigned)sizeof(p))) return;
    EventData = p.EventData;
}

void Call_GameplayAbility_K2_AddGameplayCue(void* self, FGameplayTag GameplayCueTag, FGameplayEffectContextHandle Context, bool bRemoveOnAbilityEnd) {
    Params::GameplayAbility_K2_AddGameplayCue p{};
    p.GameplayCueTag = GameplayCueTag;
    p.Context = Context;
    p.bRemoveOnAbilityEnd = bRemoveOnAbilityEnd;
    if (!Runtime::Exec(self, "GameplayAbility", "K2_AddGameplayCue", &p, (unsigned)sizeof(p))) return;
}

void Call_GameplayAbility_K2_AddGameplayCueWithParams(void* self, FGameplayTag GameplayCueTag, FGameplayCueParameters& GameplayCueParameter, bool bRemoveOnAbilityEnd) {
    Params::GameplayAbility_K2_AddGameplayCueWithParams p{};
    p.GameplayCueTag = GameplayCueTag;
    p.GameplayCueParameter = GameplayCueParameter;
    p.bRemoveOnAbilityEnd = bRemoveOnAbilityEnd;
    if (!Runtime::Exec(self, "GameplayAbility", "K2_AddGameplayCueWithParams", &p, (unsigned)sizeof(p))) return;
    GameplayCueParameter = p.GameplayCueParameter;
}

FActiveGameplayEffectHandle Call_GameplayAbility_K2_ApplyGameplayEffectSpecToOwner(void* self, FGameplayEffectSpecHandle EffectSpecHandle) {
    Params::GameplayAbility_K2_ApplyGameplayEffectSpecToOwner p{};
    p.EffectSpecHandle = EffectSpecHandle;
    if (!Runtime::Exec(self, "GameplayAbility", "K2_ApplyGameplayEffectSpecToOwner", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<FActiveGameplayEffectHandle> Call_GameplayAbility_K2_ApplyGameplayEffectSpecToTarget(void* self, FGameplayEffectSpecHandle EffectSpecHandle, FGameplayAbilityTargetDataHandle TargetData) {
    Params::GameplayAbility_K2_ApplyGameplayEffectSpecToTarget p{};
    p.EffectSpecHandle = EffectSpecHandle;
    p.TargetData = TargetData;
    if (!Runtime::Exec(self, "GameplayAbility", "K2_ApplyGameplayEffectSpecToTarget", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_GameplayAbility_K2_CanActivateAbility(void* self, FGameplayAbilityActorInfo ActorInfo, FGameplayTagContainer& RelevantTags) {
    Params::GameplayAbility_K2_CanActivateAbility p{};
    p.ActorInfo = ActorInfo;
    p.RelevantTags = RelevantTags;
    if (!Runtime::Exec(self, "GameplayAbility", "K2_CanActivateAbility", &p, (unsigned)sizeof(p))) return false;
    RelevantTags = p.RelevantTags;
    return p.ReturnValue;
}

bool Call_GameplayAbility_K2_CheckAbilityCooldown(void* self) {
    Params::GameplayAbility_K2_CheckAbilityCooldown p{};
    if (!Runtime::Exec(self, "GameplayAbility", "K2_CheckAbilityCooldown", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_GameplayAbility_K2_CheckAbilityCost(void* self) {
    Params::GameplayAbility_K2_CheckAbilityCost p{};
    if (!Runtime::Exec(self, "GameplayAbility", "K2_CheckAbilityCost", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_GameplayAbility_K2_CommitAbility(void* self) {
    Params::GameplayAbility_K2_CommitAbility p{};
    if (!Runtime::Exec(self, "GameplayAbility", "K2_CommitAbility", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_GameplayAbility_K2_CommitAbilityCooldown(void* self, bool BroadcastCommitEvent, bool ForceCooldown) {
    Params::GameplayAbility_K2_CommitAbilityCooldown p{};
    p.BroadcastCommitEvent = BroadcastCommitEvent;
    p.ForceCooldown = ForceCooldown;
    if (!Runtime::Exec(self, "GameplayAbility", "K2_CommitAbilityCooldown", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_GameplayAbility_K2_CommitAbilityCost(void* self, bool BroadcastCommitEvent) {
    Params::GameplayAbility_K2_CommitAbilityCost p{};
    p.BroadcastCommitEvent = BroadcastCommitEvent;
    if (!Runtime::Exec(self, "GameplayAbility", "K2_CommitAbilityCost", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_GameplayAbility_K2_ExecuteGameplayCue(void* self, FGameplayTag GameplayCueTag, FGameplayEffectContextHandle Context) {
    Params::GameplayAbility_K2_ExecuteGameplayCue p{};
    p.GameplayCueTag = GameplayCueTag;
    p.Context = Context;
    if (!Runtime::Exec(self, "GameplayAbility", "K2_ExecuteGameplayCue", &p, (unsigned)sizeof(p))) return;
}

void Call_GameplayAbility_K2_ExecuteGameplayCueWithParams(void* self, FGameplayTag GameplayCueTag, FGameplayCueParameters& GameplayCueParameters) {
    Params::GameplayAbility_K2_ExecuteGameplayCueWithParams p{};
    p.GameplayCueTag = GameplayCueTag;
    p.GameplayCueParameters = GameplayCueParameters;
    if (!Runtime::Exec(self, "GameplayAbility", "K2_ExecuteGameplayCueWithParams", &p, (unsigned)sizeof(p))) return;
    GameplayCueParameters = p.GameplayCueParameters;
}

bool Call_GameplayAbility_K2_HasAuthority(void* self) {
    Params::GameplayAbility_K2_HasAuthority p{};
    if (!Runtime::Exec(self, "GameplayAbility", "K2_HasAuthority", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_GameplayAbility_K2_OnEndAbility(void* self, bool bWasCancelled) {
    Params::GameplayAbility_K2_OnEndAbility p{};
    p.bWasCancelled = bWasCancelled;
    if (!Runtime::Exec(self, "GameplayAbility", "K2_OnEndAbility", &p, (unsigned)sizeof(p))) return;
}

void Call_GameplayAbility_K2_RemoveGameplayCue(void* self, FGameplayTag GameplayCueTag) {
    Params::GameplayAbility_K2_RemoveGameplayCue p{};
    p.GameplayCueTag = GameplayCueTag;
    if (!Runtime::Exec(self, "GameplayAbility", "K2_RemoveGameplayCue", &p, (unsigned)sizeof(p))) return;
}

bool Call_GameplayAbility_K2_ShouldAbilityRespondToEvent(void* self, FGameplayAbilityActorInfo ActorInfo, FGameplayEventData Payload) {
    Params::GameplayAbility_K2_ShouldAbilityRespondToEvent p{};
    p.ActorInfo = ActorInfo;
    p.Payload = Payload;
    if (!Runtime::Exec(self, "GameplayAbility", "K2_ShouldAbilityRespondToEvent", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

FGameplayEffectSpecHandle Call_GameplayAbility_MakeOutgoingGameplayEffectSpec(void* self, struct UClass* GameplayEffectClass, float Level) {
    Params::GameplayAbility_MakeOutgoingGameplayEffectSpec p{};
    p.GameplayEffectClass = GameplayEffectClass;
    p.Level = Level;
    if (!Runtime::Exec(self, "GameplayAbility", "MakeOutgoingGameplayEffectSpec", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FGameplayAbilityTargetingLocationInfo Call_GameplayAbility_MakeTargetLocationInfoFromOwnerActor(void* self) {
    Params::GameplayAbility_MakeTargetLocationInfoFromOwnerActor p{};
    if (!Runtime::Exec(self, "GameplayAbility", "MakeTargetLocationInfoFromOwnerActor", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FGameplayAbilityTargetingLocationInfo Call_GameplayAbility_MakeTargetLocationInfoFromOwnerSkeletalMeshComponent(void* self, FName SocketName) {
    Params::GameplayAbility_MakeTargetLocationInfoFromOwnerSkeletalMeshComponent p{};
    p.SocketName = SocketName;
    if (!Runtime::Exec(self, "GameplayAbility", "MakeTargetLocationInfoFromOwnerSkeletalMeshComponent", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_GameplayAbility_MontageJumpToSection(void* self, FName SectionName) {
    Params::GameplayAbility_MontageJumpToSection p{};
    p.SectionName = SectionName;
    if (!Runtime::Exec(self, "GameplayAbility", "MontageJumpToSection", &p, (unsigned)sizeof(p))) return;
}

void Call_GameplayAbility_MontageSetNextSectionName(void* self, FName FromSectionName, FName ToSectionName) {
    Params::GameplayAbility_MontageSetNextSectionName p{};
    p.FromSectionName = FromSectionName;
    p.ToSectionName = ToSectionName;
    if (!Runtime::Exec(self, "GameplayAbility", "MontageSetNextSectionName", &p, (unsigned)sizeof(p))) return;
}

void Call_GameplayAbility_MontageStop(void* self, float OverrideBlendOutTime) {
    Params::GameplayAbility_MontageStop p{};
    p.OverrideBlendOutTime = OverrideBlendOutTime;
    if (!Runtime::Exec(self, "GameplayAbility", "MontageStop", &p, (unsigned)sizeof(p))) return;
}

void Call_GameplayAbility_SendGameplayEvent(void* self, FGameplayTag EventTag, FGameplayEventData Payload) {
    Params::GameplayAbility_SendGameplayEvent p{};
    p.EventTag = EventTag;
    p.Payload = Payload;
    if (!Runtime::Exec(self, "GameplayAbility", "SendGameplayEvent", &p, (unsigned)sizeof(p))) return;
}

void Call_GameplayAbility_SetCanBeCanceled(void* self, bool bCanBeCanceled) {
    Params::GameplayAbility_SetCanBeCanceled p{};
    p.bCanBeCanceled = bCanBeCanceled;
    if (!Runtime::Exec(self, "GameplayAbility", "SetCanBeCanceled", &p, (unsigned)sizeof(p))) return;
}

void Call_GameplayAbility_SetShouldBlockOtherAbilities(void* self, bool bShouldBlockAbilities) {
    Params::GameplayAbility_SetShouldBlockOtherAbilities p{};
    p.bShouldBlockAbilities = bShouldBlockAbilities;
    if (!Runtime::Exec(self, "GameplayAbility", "SetShouldBlockOtherAbilities", &p, (unsigned)sizeof(p))) return;
}

void Call_GameplayAbilityWorldReticle_FaceTowardSource(void* self, bool bFaceIn2D) {
    Params::GameplayAbilityWorldReticle_FaceTowardSource p{};
    p.bFaceIn2D = bFaceIn2D;
    if (!Runtime::Exec(self, "GameplayAbilityWorldReticle", "FaceTowardSource", &p, (unsigned)sizeof(p))) return;
}

void Call_GameplayAbilityWorldReticle_OnTargetingAnActor(void* self, bool bNewValue) {
    Params::GameplayAbilityWorldReticle_OnTargetingAnActor p{};
    p.bNewValue = bNewValue;
    if (!Runtime::Exec(self, "GameplayAbilityWorldReticle", "OnTargetingAnActor", &p, (unsigned)sizeof(p))) return;
}

void Call_GameplayAbilityWorldReticle_OnValidTargetChanged(void* self, bool bNewValue) {
    Params::GameplayAbilityWorldReticle_OnValidTargetChanged p{};
    p.bNewValue = bNewValue;
    if (!Runtime::Exec(self, "GameplayAbilityWorldReticle", "OnValidTargetChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_GameplayAbilityWorldReticle_SetReticleMaterialParamFloat(void* self, FName ParamName, float Value) {
    Params::GameplayAbilityWorldReticle_SetReticleMaterialParamFloat p{};
    p.ParamName = ParamName;
    p.Value = Value;
    if (!Runtime::Exec(self, "GameplayAbilityWorldReticle", "SetReticleMaterialParamFloat", &p, (unsigned)sizeof(p))) return;
}

void Call_GameplayAbilityWorldReticle_SetReticleMaterialParamVector(void* self, FName ParamName, FVector Value) {
    Params::GameplayAbilityWorldReticle_SetReticleMaterialParamVector p{};
    p.ParamName = ParamName;
    p.Value = Value;
    if (!Runtime::Exec(self, "GameplayAbilityWorldReticle", "SetReticleMaterialParamVector", &p, (unsigned)sizeof(p))) return;
}

void Call_GameplayCueInterface_BlueprintCustomHandler(void* self, TEnumAsByte<EGameplayCueEvent> EventType, FGameplayCueParameters Parameters) {
    Params::GameplayCueInterface_BlueprintCustomHandler p{};
    p.EventType = EventType;
    p.Parameters = Parameters;
    if (!Runtime::Exec(self, "GameplayCueInterface", "BlueprintCustomHandler", &p, (unsigned)sizeof(p))) return;
}

void Call_GameplayCueNotify_Actor_K2_HandleGameplayCue(void* self, struct Actor* MyTarget, TEnumAsByte<EGameplayCueEvent> EventType, FGameplayCueParameters& Parameters) {
    Params::GameplayCueNotify_Actor_K2_HandleGameplayCue p{};
    p.MyTarget = MyTarget;
    p.EventType = EventType;
    p.Parameters = Parameters;
    if (!Runtime::Exec(self, "GameplayCueNotify_Actor", "K2_HandleGameplayCue", &p, (unsigned)sizeof(p))) return;
    Parameters = p.Parameters;
}

bool Call_GameplayCueNotify_Actor_OnActive(void* self, struct Actor* MyTarget, FGameplayCueParameters& Parameters) {
    Params::GameplayCueNotify_Actor_OnActive p{};
    p.MyTarget = MyTarget;
    p.Parameters = Parameters;
    if (!Runtime::Exec(self, "GameplayCueNotify_Actor", "OnActive", &p, (unsigned)sizeof(p))) return false;
    Parameters = p.Parameters;
    return p.ReturnValue;
}

bool Call_GameplayCueNotify_Actor_OnExecute(void* self, struct Actor* MyTarget, FGameplayCueParameters& Parameters) {
    Params::GameplayCueNotify_Actor_OnExecute p{};
    p.MyTarget = MyTarget;
    p.Parameters = Parameters;
    if (!Runtime::Exec(self, "GameplayCueNotify_Actor", "OnExecute", &p, (unsigned)sizeof(p))) return false;
    Parameters = p.Parameters;
    return p.ReturnValue;
}

void Call_GameplayCueNotify_Actor_OnOwnerDestroyed(void* self, struct Actor* DestroyedActor) {
    Params::GameplayCueNotify_Actor_OnOwnerDestroyed p{};
    p.DestroyedActor = DestroyedActor;
    if (!Runtime::Exec(self, "GameplayCueNotify_Actor", "OnOwnerDestroyed", &p, (unsigned)sizeof(p))) return;
}

bool Call_GameplayCueNotify_Actor_OnRemove(void* self, struct Actor* MyTarget, FGameplayCueParameters& Parameters) {
    Params::GameplayCueNotify_Actor_OnRemove p{};
    p.MyTarget = MyTarget;
    p.Parameters = Parameters;
    if (!Runtime::Exec(self, "GameplayCueNotify_Actor", "OnRemove", &p, (unsigned)sizeof(p))) return false;
    Parameters = p.Parameters;
    return p.ReturnValue;
}

bool Call_GameplayCueNotify_Actor_WhileActive(void* self, struct Actor* MyTarget, FGameplayCueParameters& Parameters) {
    Params::GameplayCueNotify_Actor_WhileActive p{};
    p.MyTarget = MyTarget;
    p.Parameters = Parameters;
    if (!Runtime::Exec(self, "GameplayCueNotify_Actor", "WhileActive", &p, (unsigned)sizeof(p))) return false;
    Parameters = p.Parameters;
    return p.ReturnValue;
}

void Call_GameplayCueNotify_Static_K2_HandleGameplayCue(void* self, struct Actor* MyTarget, TEnumAsByte<EGameplayCueEvent> EventType, FGameplayCueParameters& Parameters) {
    Params::GameplayCueNotify_Static_K2_HandleGameplayCue p{};
    p.MyTarget = MyTarget;
    p.EventType = EventType;
    p.Parameters = Parameters;
    if (!Runtime::Exec(self, "GameplayCueNotify_Static", "K2_HandleGameplayCue", &p, (unsigned)sizeof(p))) return;
    Parameters = p.Parameters;
}

bool Call_GameplayCueNotify_Static_OnActive(void* self, struct Actor* MyTarget, FGameplayCueParameters& Parameters) {
    Params::GameplayCueNotify_Static_OnActive p{};
    p.MyTarget = MyTarget;
    p.Parameters = Parameters;
    if (!Runtime::Exec(self, "GameplayCueNotify_Static", "OnActive", &p, (unsigned)sizeof(p))) return false;
    Parameters = p.Parameters;
    return p.ReturnValue;
}

bool Call_GameplayCueNotify_Static_OnExecute(void* self, struct Actor* MyTarget, FGameplayCueParameters& Parameters) {
    Params::GameplayCueNotify_Static_OnExecute p{};
    p.MyTarget = MyTarget;
    p.Parameters = Parameters;
    if (!Runtime::Exec(self, "GameplayCueNotify_Static", "OnExecute", &p, (unsigned)sizeof(p))) return false;
    Parameters = p.Parameters;
    return p.ReturnValue;
}

bool Call_GameplayCueNotify_Static_OnRemove(void* self, struct Actor* MyTarget, FGameplayCueParameters& Parameters) {
    Params::GameplayCueNotify_Static_OnRemove p{};
    p.MyTarget = MyTarget;
    p.Parameters = Parameters;
    if (!Runtime::Exec(self, "GameplayCueNotify_Static", "OnRemove", &p, (unsigned)sizeof(p))) return false;
    Parameters = p.Parameters;
    return p.ReturnValue;
}

bool Call_GameplayCueNotify_Static_WhileActive(void* self, struct Actor* MyTarget, FGameplayCueParameters& Parameters) {
    Params::GameplayCueNotify_Static_WhileActive p{};
    p.MyTarget = MyTarget;
    p.Parameters = Parameters;
    if (!Runtime::Exec(self, "GameplayCueNotify_Static", "WhileActive", &p, (unsigned)sizeof(p))) return false;
    Parameters = p.Parameters;
    return p.ReturnValue;
}

bool Call_GameplayEffectCustomApplicationRequirement_CanApplyGameplayEffect(void* self, struct GameplayEffect* GameplayEffect, FGameplayEffectSpec& Spec, struct AbilitySystemComponent* ASC) {
    Params::GameplayEffectCustomApplicationRequirement_CanApplyGameplayEffect p{};
    p.GameplayEffect_ = GameplayEffect;
    p.Spec = Spec;
    p.ASC = ASC;
    if (!Runtime::Exec(self, "GameplayEffectCustomApplicationRequirement", "CanApplyGameplayEffect", &p, (unsigned)sizeof(p))) return false;
    Spec = p.Spec;
    return p.ReturnValue;
}

void Call_GameplayEffectExecutionCalculation_Execute(void* self, FGameplayEffectCustomExecutionParameters& ExecutionParams, FGameplayEffectCustomExecutionOutput& OutExecutionOutput) {
    Params::GameplayEffectExecutionCalculation_Execute p{};
    p.ExecutionParams = ExecutionParams;
    p.OutExecutionOutput = OutExecutionOutput;
    if (!Runtime::Exec(self, "GameplayEffectExecutionCalculation", "Execute", &p, (unsigned)sizeof(p))) return;
    ExecutionParams = p.ExecutionParams;
    OutExecutionOutput = p.OutExecutionOutput;
}

float Call_GameplayModMagnitudeCalculation_CalculateBaseMagnitude(void* self, FActiveGameplayEffectHandle ActiveEffect, FGameplayEffectSpec& Spec) {
    Params::GameplayModMagnitudeCalculation_CalculateBaseMagnitude p{};
    p.ActiveEffect = ActiveEffect;
    p.Spec = Spec;
    if (!Runtime::Exec(self, "GameplayModMagnitudeCalculation", "CalculateBaseMagnitude", &p, (unsigned)sizeof(p))) return {};
    Spec = p.Spec;
    return p.ReturnValue;
}

void Call_GameplayTagReponseTable_TagResponseEvent(void* self, FGameplayTag Tag, int32 NewCount, struct AbilitySystemComponent* ASC, int32 idx) {
    Params::GameplayTagReponseTable_TagResponseEvent p{};
    p.Tag = Tag;
    p.NewCount = NewCount;
    p.ASC = ASC;
    p.idx = idx;
    if (!Runtime::Exec(self, "GameplayTagReponseTable", "TagResponseEvent", &p, (unsigned)sizeof(p))) return;
}

void Call_AbilitySystemComponent_TargetCancel(void* self) {
    Runtime::Exec(self, "AbilitySystemComponent", "TargetCancel", nullptr, 0);
}

void Call_AbilitySystemComponent_TargetConfirm(void* self) {
    Runtime::Exec(self, "AbilitySystemComponent", "TargetConfirm", nullptr, 0);
}

void Call_AbilityTask_ApplyRootMotionJumpForce_Finish(void* self) {
    Runtime::Exec(self, "AbilityTask_ApplyRootMotionJumpForce", "Finish", nullptr, 0);
}

void Call_GameplayAbility_InvalidateClientPredictionKey(void* self) {
    Runtime::Exec(self, "GameplayAbility", "InvalidateClientPredictionKey", nullptr, 0);
}

void Call_GameplayAbility_K2_CancelAbility(void* self) {
    Runtime::Exec(self, "GameplayAbility", "K2_CancelAbility", nullptr, 0);
}

void Call_GameplayAbility_K2_EndAbility(void* self) {
    Runtime::Exec(self, "GameplayAbility", "K2_EndAbility", nullptr, 0);
}

void Call_GameplayAbility_RemoveGrantedByEffect(void* self) {
    Runtime::Exec(self, "GameplayAbility", "RemoveGrantedByEffect", nullptr, 0);
}

void Call_GameplayCueInterface_ForwardGameplayCueToParent(void* self) {
    Runtime::Exec(self, "GameplayCueInterface", "ForwardGameplayCueToParent", nullptr, 0);
}

void Call_GameplayCueNotify_Actor_K2_EndGameplayCue(void* self) {
    Runtime::Exec(self, "GameplayCueNotify_Actor", "K2_EndGameplayCue", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
