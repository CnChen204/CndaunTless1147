// Dauntless 1.14.7 — package PhoenixGameplayCore 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "PhoenixGameplayCore_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_PhxActorPool_DestroyActorPoolAgnostic(void* self, TScriptInterface<IInterface> PoolableActor) {
    Params::PhxActorPool_DestroyActorPoolAgnostic p{};
    p.PoolableActor = PoolableActor;
    if (!Runtime::Exec(self, "PhxActorPool", "DestroyActorPoolAgnostic", &p, (unsigned)sizeof(p))) return;
}

struct PhxActorPool* Call_PhxActorPool_FindActorPoolForType(void* self, struct Actor* PoolOwner, struct UClass* ActorClass) {
    Params::PhxActorPool_FindActorPoolForType p{};
    p.PoolOwner = PoolOwner;
    p.ActorClass = ActorClass;
    if (!Runtime::Exec(self, "PhxActorPool", "FindActorPoolForType", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_PhxActorPool_FinishSpawningActorFromPool(void* self, struct Actor* Actor, FPhxActorPoolSpawnParams& Params) {
    Params::PhxActorPool_FinishSpawningActorFromPool p{};
    p.Actor_ = Actor;
    p.Params = Params;
    if (!Runtime::Exec(self, "PhxActorPool", "FinishSpawningActorFromPool", &p, (unsigned)sizeof(p))) return;
    Params = p.Params;
}

struct UClass* Call_PhxActorPool_GetActorClass(void* self) {
    Params::PhxActorPool_GetActorClass p{};
    if (!Runtime::Exec(self, "PhxActorPool", "GetActorClass", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

bool Call_PhxActorPool_GetActorClassReplicates(void* self) {
    Params::PhxActorPool_GetActorClassReplicates p{};
    if (!Runtime::Exec(self, "PhxActorPool", "GetActorClassReplicates", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

TArray<Actor*> Call_PhxActorPool_GetAllocatedActors(void* self) {
    Params::PhxActorPool_GetAllocatedActors p{};
    if (!Runtime::Exec(self, "PhxActorPool", "GetAllocatedActors", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FPhxActorPoolDebugInfo Call_PhxActorPool_GetDebugInfo(void* self) {
    Params::PhxActorPool_GetDebugInfo p{};
    if (!Runtime::Exec(self, "PhxActorPool", "GetDebugInfo", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_PhxActorPool_GetNumToPreallocate(void* self) {
    Params::PhxActorPool_GetNumToPreallocate p{};
    if (!Runtime::Exec(self, "PhxActorPool", "GetNumToPreallocate", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_PhxActorPool_MulticastOnActorAllocated(void* self, struct Actor* Actor, FPhxActorPoolSpawnParams SpawnParams) {
    Params::PhxActorPool_MulticastOnActorAllocated p{};
    p.Actor_ = Actor;
    p.SpawnParams = SpawnParams;
    if (!Runtime::Exec(self, "PhxActorPool", "MulticastOnActorAllocated", &p, (unsigned)sizeof(p))) return;
}

void Call_PhxActorPool_MulticastOnActorDeallocated(void* self, struct Actor* Actor) {
    Params::PhxActorPool_MulticastOnActorDeallocated p{};
    p.Actor_ = Actor;
    if (!Runtime::Exec(self, "PhxActorPool", "MulticastOnActorDeallocated", &p, (unsigned)sizeof(p))) return;
}

void Call_PhxActorPool_OnPooledActorBeginPlay(void* self, struct Actor* Actor) {
    Params::PhxActorPool_OnPooledActorBeginPlay p{};
    p.Actor_ = Actor;
    if (!Runtime::Exec(self, "PhxActorPool", "OnPooledActorBeginPlay", &p, (unsigned)sizeof(p))) return;
}

void Call_PhxActorPool_OnPooledActorDestroyed(void* self, struct Actor* DestroyedActor) {
    Params::PhxActorPool_OnPooledActorDestroyed p{};
    p.DestroyedActor = DestroyedActor;
    if (!Runtime::Exec(self, "PhxActorPool", "OnPooledActorDestroyed", &p, (unsigned)sizeof(p))) return;
}

void Call_PhxActorPool_ReleaseToPool(void* self, struct Actor* Actor) {
    Params::PhxActorPool_ReleaseToPool p{};
    p.Actor_ = Actor;
    if (!Runtime::Exec(self, "PhxActorPool", "ReleaseToPool", &p, (unsigned)sizeof(p))) return;
}

struct Actor* Call_PhxActorPool_SpawnActorDeferredFromPool(void* self, FPhxActorPoolSpawnParams& Params) {
    Params::PhxActorPool_SpawnActorDeferredFromPool p{};
    p.Params = Params;
    if (!Runtime::Exec(self, "PhxActorPool", "SpawnActorDeferredFromPool", &p, (unsigned)sizeof(p))) return nullptr;
    Params = p.Params;
    return p.ReturnValue;
}

struct Actor* Call_PhxActorPool_SpawnActorFromPool(void* self, FPhxActorPoolSpawnParams& Params) {
    Params::PhxActorPool_SpawnActorFromPool p{};
    p.Params = Params;
    if (!Runtime::Exec(self, "PhxActorPool", "SpawnActorFromPool", &p, (unsigned)sizeof(p))) return nullptr;
    Params = p.Params;
    return p.ReturnValue;
}

struct Actor* Call_PhxActorSyncedAnimationGameplayAction_Authority_SelectPartner(void* self) {
    Params::PhxActorSyncedAnimationGameplayAction_Authority_SelectPartner p{};
    if (!Runtime::Exec(self, "PhxActorSyncedAnimationGameplayAction", "Authority_SelectPartner", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct UClass* Call_PhxActorSyncedAnimationGameplayAction_GetPartnerControllerClass(void* self) {
    Params::PhxActorSyncedAnimationGameplayAction_GetPartnerControllerClass p{};
    if (!Runtime::Exec(self, "PhxActorSyncedAnimationGameplayAction", "GetPartnerControllerClass", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct Actor* Call_PhxActorSyncedAnimationGameplayAction_GetSelectedPartner(void* self) {
    Params::PhxActorSyncedAnimationGameplayAction_GetSelectedPartner p{};
    if (!Runtime::Exec(self, "PhxActorSyncedAnimationGameplayAction", "GetSelectedPartner", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FPhxActorSyncedAnimationDescription Call_PhxActorSyncedAnimationGameplayAction_GetSyncedAnimationDescription(void* self) {
    Params::PhxActorSyncedAnimationGameplayAction_GetSyncedAnimationDescription p{};
    if (!Runtime::Exec(self, "PhxActorSyncedAnimationGameplayAction", "GetSyncedAnimationDescription", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_PhxBaseBlueprintCameraState_ReceiveEvaluateEntryConditions(void* self) {
    Params::PhxBaseBlueprintCameraState_ReceiveEvaluateEntryConditions p{};
    if (!Runtime::Exec(self, "PhxBaseBlueprintCameraState", "ReceiveEvaluateEntryConditions", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

EPhxCameraStateNumericPropertyOperation Call_PhxBaseBlueprintCameraState_ReceiveGetDesiredFieldOfView(void* self, float& FieldOfView) {
    Params::PhxBaseBlueprintCameraState_ReceiveGetDesiredFieldOfView p{};
    p.FieldOfView = FieldOfView;
    if (!Runtime::Exec(self, "PhxBaseBlueprintCameraState", "ReceiveGetDesiredFieldOfView", &p, (unsigned)sizeof(p))) return {};
    FieldOfView = p.FieldOfView;
    return p.ReturnValue;
}

EPhxCameraStateNumericPropertyOperation Call_PhxBaseBlueprintCameraState_ReceiveGetDesiredSpringArmCameraLagSpeed(void* self, float& SpringArmCameraLagSpeed) {
    Params::PhxBaseBlueprintCameraState_ReceiveGetDesiredSpringArmCameraLagSpeed p{};
    p.SpringArmCameraLagSpeed = SpringArmCameraLagSpeed;
    if (!Runtime::Exec(self, "PhxBaseBlueprintCameraState", "ReceiveGetDesiredSpringArmCameraLagSpeed", &p, (unsigned)sizeof(p))) return {};
    SpringArmCameraLagSpeed = p.SpringArmCameraLagSpeed;
    return p.ReturnValue;
}

EPhxCameraStateNumericPropertyOperation Call_PhxBaseBlueprintCameraState_ReceiveGetDesiredSpringArmLength(void* self, float& SpringArmLength) {
    Params::PhxBaseBlueprintCameraState_ReceiveGetDesiredSpringArmLength p{};
    p.SpringArmLength = SpringArmLength;
    if (!Runtime::Exec(self, "PhxBaseBlueprintCameraState", "ReceiveGetDesiredSpringArmLength", &p, (unsigned)sizeof(p))) return {};
    SpringArmLength = p.SpringArmLength;
    return p.ReturnValue;
}

EPhxCameraStateNumericPropertyOperation Call_PhxBaseBlueprintCameraState_ReceiveGetDesiredSpringArmSocketOffset(void* self, FVector& SpringArmSocketOffset) {
    Params::PhxBaseBlueprintCameraState_ReceiveGetDesiredSpringArmSocketOffset p{};
    p.SpringArmSocketOffset = SpringArmSocketOffset;
    if (!Runtime::Exec(self, "PhxBaseBlueprintCameraState", "ReceiveGetDesiredSpringArmSocketOffset", &p, (unsigned)sizeof(p))) return {};
    SpringArmSocketOffset = p.SpringArmSocketOffset;
    return p.ReturnValue;
}

EPhxCameraStateNumericPropertyOperation Call_PhxBaseBlueprintCameraState_ReceiveGetDesiredSpringArmWorldSpaceOffset(void* self, FVector& SpringArmWorldSpaceOffset) {
    Params::PhxBaseBlueprintCameraState_ReceiveGetDesiredSpringArmWorldSpaceOffset p{};
    p.SpringArmWorldSpaceOffset = SpringArmWorldSpaceOffset;
    if (!Runtime::Exec(self, "PhxBaseBlueprintCameraState", "ReceiveGetDesiredSpringArmWorldSpaceOffset", &p, (unsigned)sizeof(p))) return {};
    SpringArmWorldSpaceOffset = p.SpringArmWorldSpaceOffset;
    return p.ReturnValue;
}

void Call_PhxBaseBlueprintCameraState_ReceiveModifyDesiredCameraProperties(void* self, FPhxCameraStateProperties& DesiredCameraStateProperties) {
    Params::PhxBaseBlueprintCameraState_ReceiveModifyDesiredCameraProperties p{};
    p.DesiredCameraStateProperties = DesiredCameraStateProperties;
    if (!Runtime::Exec(self, "PhxBaseBlueprintCameraState", "ReceiveModifyDesiredCameraProperties", &p, (unsigned)sizeof(p))) return;
    DesiredCameraStateProperties = p.DesiredCameraStateProperties;
}

void Call_PhxBaseBlueprintCameraState_ReceivePostEvaluate_ModifyDesiredCameraProperties(void* self, FPhxCameraStateProperties& DesiredCameraStateProperties) {
    Params::PhxBaseBlueprintCameraState_ReceivePostEvaluate_ModifyDesiredCameraProperties p{};
    p.DesiredCameraStateProperties = DesiredCameraStateProperties;
    if (!Runtime::Exec(self, "PhxBaseBlueprintCameraState", "ReceivePostEvaluate_ModifyDesiredCameraProperties", &p, (unsigned)sizeof(p))) return;
    DesiredCameraStateProperties = p.DesiredCameraStateProperties;
}

struct PhxBaseCameraState* Call_PhxBaseCameraState_FindSubStateByClass(void* self, struct UClass* SubStateClass) {
    Params::PhxBaseCameraState_FindSubStateByClass p{};
    p.SubStateClass = SubStateClass;
    if (!Runtime::Exec(self, "PhxBaseCameraState", "FindSubStateByClass", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct Actor* Call_PhxBaseCameraState_GetOwningActor(void* self) {
    Params::PhxBaseCameraState_GetOwningActor p{};
    if (!Runtime::Exec(self, "PhxBaseCameraState", "GetOwningActor", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct PhxCameraStateMachineComponent* Call_PhxBaseCameraState_GetOwningComponent(void* self) {
    Params::PhxBaseCameraState_GetOwningComponent p{};
    if (!Runtime::Exec(self, "PhxBaseCameraState", "GetOwningComponent", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct PhxBaseGameplayAction* Call_PhxBaseCompositeGameplayAction_GetCurrentAction(void* self) {
    Params::PhxBaseCompositeGameplayAction_GetCurrentAction p{};
    if (!Runtime::Exec(self, "PhxBaseCompositeGameplayAction", "GetCurrentAction", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

int32 Call_PhxBaseCompositeGameplayAction_GetCurrentActionIndex(void* self) {
    Params::PhxBaseCompositeGameplayAction_GetCurrentActionIndex p{};
    if (!Runtime::Exec(self, "PhxBaseCompositeGameplayAction", "GetCurrentActionIndex", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct PhxBaseGameplayActionChooser* Call_PhxBaseCompositeGameplayAction_GetGameplayActionAtIndex(void* self, int32 Index) {
    Params::PhxBaseCompositeGameplayAction_GetGameplayActionAtIndex p{};
    p.Index = Index;
    if (!Runtime::Exec(self, "PhxBaseCompositeGameplayAction", "GetGameplayActionAtIndex", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

int32 Call_PhxBaseCompositeGameplayAction_GetNumGameplayActions(void* self) {
    Params::PhxBaseCompositeGameplayAction_GetNumGameplayActions p{};
    if (!Runtime::Exec(self, "PhxBaseCompositeGameplayAction", "GetNumGameplayActions", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_PhxBaseFloatGameplayPropertyHistory_GetCurrentValue(void* self) {
    Params::PhxBaseFloatGameplayPropertyHistory_GetCurrentValue p{};
    if (!Runtime::Exec(self, "PhxBaseFloatGameplayPropertyHistory", "GetCurrentValue", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_PhxBaseFloatGameplayPropertyHistory_GetNumHistoryPoints(void* self) {
    Params::PhxBaseFloatGameplayPropertyHistory_GetNumHistoryPoints p{};
    if (!Runtime::Exec(self, "PhxBaseFloatGameplayPropertyHistory", "GetNumHistoryPoints", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_PhxBaseFloatGameplayPropertyHistory_GetTimeAtIndex(void* self, int32 Index) {
    Params::PhxBaseFloatGameplayPropertyHistory_GetTimeAtIndex p{};
    p.Index = Index;
    if (!Runtime::Exec(self, "PhxBaseFloatGameplayPropertyHistory", "GetTimeAtIndex", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_PhxBaseFloatGameplayPropertyHistory_GetValueAtIndex(void* self, int32 Index) {
    Params::PhxBaseFloatGameplayPropertyHistory_GetValueAtIndex p{};
    p.Index = Index;
    if (!Runtime::Exec(self, "PhxBaseFloatGameplayPropertyHistory", "GetValueAtIndex", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_PhxBaseFloatGameplayPropertyHistory_GetValueAtTime(void* self, float Time) {
    Params::PhxBaseFloatGameplayPropertyHistory_GetValueAtTime p{};
    p.Time = Time;
    if (!Runtime::Exec(self, "PhxBaseFloatGameplayPropertyHistory", "GetValueAtTime", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct PhxBaseGameplayAction* Call_PhxBaseGameplayAction_CreateGameplayActionOfClass(void* self, struct PhxGameplayActionComponent* GameplayActionComponent, struct UClass* ActionClass) {
    Params::PhxBaseGameplayAction_CreateGameplayActionOfClass p{};
    p.GameplayActionComponent = GameplayActionComponent;
    p.ActionClass = ActionClass;
    if (!Runtime::Exec(self, "PhxBaseGameplayAction", "CreateGameplayActionOfClass", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct PhxBaseGameplayAction* Call_PhxBaseGameplayAction_DuplicateGameplayAction(void* self, struct PhxGameplayActionComponent* GameplayActionComponent, struct PhxBaseGameplayAction* GameplayAction) {
    Params::PhxBaseGameplayAction_DuplicateGameplayAction p{};
    p.GameplayActionComponent = GameplayActionComponent;
    p.GameplayAction = GameplayAction;
    if (!Runtime::Exec(self, "PhxBaseGameplayAction", "DuplicateGameplayAction", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct PhxBaseGameplayActionActorData* Call_PhxBaseGameplayAction_FindGameplayActionActorDataByClass(void* self, struct UClass* DataClass, bool bAcceptChildClasses) {
    Params::PhxBaseGameplayAction_FindGameplayActionActorDataByClass p{};
    p.DataClass = DataClass;
    p.bAcceptChildClasses = bAcceptChildClasses;
    if (!Runtime::Exec(self, "PhxBaseGameplayAction", "FindGameplayActionActorDataByClass", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct PhxBaseGameplayActionActorData* Call_PhxBaseGameplayAction_GetGameplayActionActorData(void* self) {
    Params::PhxBaseGameplayAction_GetGameplayActionActorData p{};
    if (!Runtime::Exec(self, "PhxBaseGameplayAction", "GetGameplayActionActorData", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct PhxGameplayActionComponent* Call_PhxBaseGameplayAction_GetOwningGameplayActionComponent(void* self) {
    Params::PhxBaseGameplayAction_GetOwningGameplayActionComponent p{};
    if (!Runtime::Exec(self, "PhxBaseGameplayAction", "GetOwningGameplayActionComponent", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct Actor* Call_PhxBaseGameplayActionActorData_GetOwningActor(void* self) {
    Params::PhxBaseGameplayActionActorData_GetOwningActor p{};
    if (!Runtime::Exec(self, "PhxBaseGameplayActionActorData", "GetOwningActor", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct PhxGameplayActionComponent* Call_PhxBaseGameplayActionActorData_GetOwningComponent(void* self) {
    Params::PhxBaseGameplayActionActorData_GetOwningComponent p{};
    if (!Runtime::Exec(self, "PhxBaseGameplayActionActorData", "GetOwningComponent", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct PhxBaseGameplayAction* Call_PhxBaseGameplayActionChooser_CreateGameplayAction(void* self, struct PhxGameplayActionComponent* GameplayActionComponent) {
    Params::PhxBaseGameplayActionChooser_CreateGameplayAction p{};
    p.GameplayActionComponent = GameplayActionComponent;
    if (!Runtime::Exec(self, "PhxBaseGameplayActionChooser", "CreateGameplayAction", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct PhxBaseGameplayAction* Call_PhxBaseGameplayActionChooser_StartGameplayAction(void* self, struct PhxGameplayActionComponent* GameplayActionComponent, EPhxBaseGameplayTaskNetMode NetMode) {
    Params::PhxBaseGameplayActionChooser_StartGameplayAction p{};
    p.GameplayActionComponent = GameplayActionComponent;
    p.NetMode = NetMode;
    if (!Runtime::Exec(self, "PhxBaseGameplayActionChooser", "StartGameplayAction", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

float Call_PhxBaseGameplayPropertyHistory_GetMaxHistoryTime(void* self) {
    Params::PhxBaseGameplayPropertyHistory_GetMaxHistoryTime p{};
    if (!Runtime::Exec(self, "PhxBaseGameplayPropertyHistory", "GetMaxHistoryTime", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_PhxBaseGameplayPropertyHistory_GetSavedHistoryTime(void* self) {
    Params::PhxBaseGameplayPropertyHistory_GetSavedHistoryTime p{};
    if (!Runtime::Exec(self, "PhxBaseGameplayPropertyHistory", "GetSavedHistoryTime", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_PhxBaseGameplayPropertyHistory_GetUpdateRate(void* self) {
    Params::PhxBaseGameplayPropertyHistory_GetUpdateRate p{};
    if (!Runtime::Exec(self, "PhxBaseGameplayPropertyHistory", "GetUpdateRate", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_PhxBaseGameplayPropertyHistory_IsPaused(void* self) {
    Params::PhxBaseGameplayPropertyHistory_IsPaused p{};
    if (!Runtime::Exec(self, "PhxBaseGameplayPropertyHistory", "IsPaused", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PhxBaseLevelInstancePortal_Authority_TryEnterPortal(void* self, struct Actor* Actor) {
    Params::PhxBaseLevelInstancePortal_Authority_TryEnterPortal p{};
    p.Actor_ = Actor;
    if (!Runtime::Exec(self, "PhxBaseLevelInstancePortal", "Authority_TryEnterPortal", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

struct PhxLevelInstance* Call_PhxBaseLevelInstancePortal_GetLevelInstanceToEnter(void* self) {
    Params::PhxBaseLevelInstancePortal_GetLevelInstanceToEnter p{};
    if (!Runtime::Exec(self, "PhxBaseLevelInstancePortal", "GetLevelInstanceToEnter", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct PhxLevelInstance* Call_PhxBaseLevelInstancePortal_GetOwningLevelInstance(void* self) {
    Params::PhxBaseLevelInstancePortal_GetOwningLevelInstance p{};
    if (!Runtime::Exec(self, "PhxBaseLevelInstancePortal", "GetOwningLevelInstance", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FName Call_PhxBaseLevelInstancePortal_GetPortalName(void* self) {
    Params::PhxBaseLevelInstancePortal_GetPortalName p{};
    if (!Runtime::Exec(self, "PhxBaseLevelInstancePortal", "GetPortalName", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_PhxBaseLevelInstancePortal_SetLevelInstanceToEnter(void* self, struct PhxLevelInstance* InLevelInstanceToEnter) {
    Params::PhxBaseLevelInstancePortal_SetLevelInstanceToEnter p{};
    p.InLevelInstanceToEnter = InLevelInstanceToEnter;
    if (!Runtime::Exec(self, "PhxBaseLevelInstancePortal", "SetLevelInstanceToEnter", &p, (unsigned)sizeof(p))) return;
}

bool Call_PhxBaseLevelInstancePortal_TryTeleportToExit(void* self, struct Actor* Actor) {
    Params::PhxBaseLevelInstancePortal_TryTeleportToExit p{};
    p.Actor_ = Actor;
    if (!Runtime::Exec(self, "PhxBaseLevelInstancePortal", "TryTeleportToExit", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_PhxBaseLevelInstanceVolumePortal_OnPortalVolumeBeginOverlap(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComponent, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult) {
    Params::PhxBaseLevelInstanceVolumePortal_OnPortalVolumeBeginOverlap p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComponent = OtherComponent;
    p.OtherBodyIndex = OtherBodyIndex;
    p.bFromSweep = bFromSweep;
    p.SweepResult = SweepResult;
    if (!Runtime::Exec(self, "PhxBaseLevelInstanceVolumePortal", "OnPortalVolumeBeginOverlap", &p, (unsigned)sizeof(p))) return;
    SweepResult = p.SweepResult;
}

void Call_PhxBaseLevelInstanceVolumePortal_SetPortalVolume(void* self, struct PrimitiveComponent* PrimitiveComponent) {
    Params::PhxBaseLevelInstanceVolumePortal_SetPortalVolume p{};
    p.PrimitiveComponent_ = PrimitiveComponent;
    if (!Runtime::Exec(self, "PhxBaseLevelInstanceVolumePortal", "SetPortalVolume", &p, (unsigned)sizeof(p))) return;
}

FQuat Call_PhxBaseQuatGameplayPropertyHistory_GetCurrentValue(void* self) {
    Params::PhxBaseQuatGameplayPropertyHistory_GetCurrentValue p{};
    if (!Runtime::Exec(self, "PhxBaseQuatGameplayPropertyHistory", "GetCurrentValue", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_PhxBaseQuatGameplayPropertyHistory_GetNumHistoryPoints(void* self) {
    Params::PhxBaseQuatGameplayPropertyHistory_GetNumHistoryPoints p{};
    if (!Runtime::Exec(self, "PhxBaseQuatGameplayPropertyHistory", "GetNumHistoryPoints", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_PhxBaseQuatGameplayPropertyHistory_GetTimeAtIndex(void* self, int32 Index) {
    Params::PhxBaseQuatGameplayPropertyHistory_GetTimeAtIndex p{};
    p.Index = Index;
    if (!Runtime::Exec(self, "PhxBaseQuatGameplayPropertyHistory", "GetTimeAtIndex", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FQuat Call_PhxBaseQuatGameplayPropertyHistory_GetValueAtIndex(void* self, int32 Index) {
    Params::PhxBaseQuatGameplayPropertyHistory_GetValueAtIndex p{};
    p.Index = Index;
    if (!Runtime::Exec(self, "PhxBaseQuatGameplayPropertyHistory", "GetValueAtIndex", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FQuat Call_PhxBaseQuatGameplayPropertyHistory_GetValueAtTime(void* self, float Time) {
    Params::PhxBaseQuatGameplayPropertyHistory_GetValueAtTime p{};
    p.Time = Time;
    if (!Runtime::Exec(self, "PhxBaseQuatGameplayPropertyHistory", "GetValueAtTime", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct UClass* Call_PhxBaseSyncedAnimationGameplayAction_GetControllerClass(void* self) {
    Params::PhxBaseSyncedAnimationGameplayAction_GetControllerClass p{};
    if (!Runtime::Exec(self, "PhxBaseSyncedAnimationGameplayAction", "GetControllerClass", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FVector Call_PhxBaseVectorGameplayPropertyHistory_GetCurrentValue(void* self) {
    Params::PhxBaseVectorGameplayPropertyHistory_GetCurrentValue p{};
    if (!Runtime::Exec(self, "PhxBaseVectorGameplayPropertyHistory", "GetCurrentValue", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_PhxBaseVectorGameplayPropertyHistory_GetNumHistoryPoints(void* self) {
    Params::PhxBaseVectorGameplayPropertyHistory_GetNumHistoryPoints p{};
    if (!Runtime::Exec(self, "PhxBaseVectorGameplayPropertyHistory", "GetNumHistoryPoints", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_PhxBaseVectorGameplayPropertyHistory_GetTimeAtIndex(void* self, int32 Index) {
    Params::PhxBaseVectorGameplayPropertyHistory_GetTimeAtIndex p{};
    p.Index = Index;
    if (!Runtime::Exec(self, "PhxBaseVectorGameplayPropertyHistory", "GetTimeAtIndex", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FVector Call_PhxBaseVectorGameplayPropertyHistory_GetValueAtIndex(void* self, int32 Index) {
    Params::PhxBaseVectorGameplayPropertyHistory_GetValueAtIndex p{};
    p.Index = Index;
    if (!Runtime::Exec(self, "PhxBaseVectorGameplayPropertyHistory", "GetValueAtIndex", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FVector Call_PhxBaseVectorGameplayPropertyHistory_GetValueAtTime(void* self, float Time) {
    Params::PhxBaseVectorGameplayPropertyHistory_GetValueAtTime p{};
    p.Time = Time;
    if (!Runtime::Exec(self, "PhxBaseVectorGameplayPropertyHistory", "GetValueAtTime", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct CameraComponent* Call_PhxCameraStateMachineComponent_GetCameraComponent(void* self) {
    Params::PhxCameraStateMachineComponent_GetCameraComponent p{};
    if (!Runtime::Exec(self, "PhxCameraStateMachineComponent", "GetCameraComponent", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct PhxBaseCameraState* Call_PhxCameraStateMachineComponent_GetRootState(void* self) {
    Params::PhxCameraStateMachineComponent_GetRootState p{};
    if (!Runtime::Exec(self, "PhxCameraStateMachineComponent", "GetRootState", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct SpringArmComponent* Call_PhxCameraStateMachineComponent_GetSpringArmComponent(void* self) {
    Params::PhxCameraStateMachineComponent_GetSpringArmComponent p{};
    if (!Runtime::Exec(self, "PhxCameraStateMachineComponent", "GetSpringArmComponent", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

bool Call_PhxCharacterBase_AddCollisionResponseOverrideWithoutHandle(void* self, struct PrimitiveComponent* PrimitiveComponent, TEnumAsByte<ECollisionChannel> CollisionChannel, TEnumAsByte<ECollisionResponse> NewCollisionResponse, EGameplayPropertyOverridePriority Priority) {
    Params::PhxCharacterBase_AddCollisionResponseOverrideWithoutHandle p{};
    p.PrimitiveComponent_ = PrimitiveComponent;
    p.CollisionChannel = CollisionChannel;
    p.NewCollisionResponse = NewCollisionResponse;
    p.Priority = Priority;
    if (!Runtime::Exec(self, "PhxCharacterBase", "AddCollisionResponseOverrideWithoutHandle", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

struct PhxAlignmentComponent* Call_PhxCharacterBase_GetAlignmentComponent(void* self) {
    Params::PhxCharacterBase_GetAlignmentComponent p{};
    if (!Runtime::Exec(self, "PhxCharacterBase", "GetAlignmentComponent", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct PhxGameplayActionComponent* Call_PhxCharacterBase_GetGameplayActionComponent(void* self) {
    Params::PhxCharacterBase_GetGameplayActionComponent p{};
    if (!Runtime::Exec(self, "PhxCharacterBase", "GetGameplayActionComponent", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct PhxGameplayPropertyOverrideComponent* Call_PhxCharacterBase_GetGameplayPropertyOverrideComponent(void* self) {
    Params::PhxCharacterBase_GetGameplayPropertyOverrideComponent p{};
    if (!Runtime::Exec(self, "PhxCharacterBase", "GetGameplayPropertyOverrideComponent", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct PhxSyncedAnimationComponent* Call_PhxCharacterBase_GetSyncedAnimationComponent(void* self) {
    Params::PhxCharacterBase_GetSyncedAnimationComponent p{};
    if (!Runtime::Exec(self, "PhxCharacterBase", "GetSyncedAnimationComponent", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_PhxCharacterBase_ReceiveOnControllerChanged(void* self, struct Controller* NewController, struct Controller* PrevController) {
    Params::PhxCharacterBase_ReceiveOnControllerChanged p{};
    p.NewController = NewController;
    p.PrevController = PrevController;
    if (!Runtime::Exec(self, "PhxCharacterBase", "ReceiveOnControllerChanged", &p, (unsigned)sizeof(p))) return;
}

bool Call_PhxCharacterBase_RemoveCollisionResponseOverrideWithoutHandle(void* self, struct PrimitiveComponent* PrimitiveComponent, TEnumAsByte<ECollisionChannel> CollisionChannel, TEnumAsByte<ECollisionResponse> CollisionResponse, EGameplayPropertyOverridePriority Priority) {
    Params::PhxCharacterBase_RemoveCollisionResponseOverrideWithoutHandle p{};
    p.PrimitiveComponent_ = PrimitiveComponent;
    p.CollisionChannel = CollisionChannel;
    p.CollisionResponse = CollisionResponse;
    p.Priority = Priority;
    if (!Runtime::Exec(self, "PhxCharacterBase", "RemoveCollisionResponseOverrideWithoutHandle", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PhxComboGameplayAction_Authority_QueueAction(void* self, struct PhxBaseGameplayAction* GameplayAction) {
    Params::PhxComboGameplayAction_Authority_QueueAction p{};
    p.GameplayAction = GameplayAction;
    if (!Runtime::Exec(self, "PhxComboGameplayAction", "Authority_QueueAction", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PhxComboGameplayAction_Authority_QueueActionAtIndex(void* self, struct PhxBaseGameplayAction* GameplayAction, int32 Index) {
    Params::PhxComboGameplayAction_Authority_QueueActionAtIndex p{};
    p.GameplayAction = GameplayAction;
    p.Index = Index;
    if (!Runtime::Exec(self, "PhxComboGameplayAction", "Authority_QueueActionAtIndex", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PhxComboGameplayAction_Authority_RemoveQueuedAction(void* self, struct PhxBaseGameplayAction* GameplayAction) {
    Params::PhxComboGameplayAction_Authority_RemoveQueuedAction p{};
    p.GameplayAction = GameplayAction;
    if (!Runtime::Exec(self, "PhxComboGameplayAction", "Authority_RemoveQueuedAction", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PhxComboGameplayAction_Authority_RemoveQueuedActionAtIndex(void* self, int32 Index) {
    Params::PhxComboGameplayAction_Authority_RemoveQueuedActionAtIndex p{};
    p.Index = Index;
    if (!Runtime::Exec(self, "PhxComboGameplayAction", "Authority_RemoveQueuedActionAtIndex", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

int32 Call_PhxComboGameplayAction_GetNumQueuedActions(void* self) {
    Params::PhxComboGameplayAction_GetNumQueuedActions p{};
    if (!Runtime::Exec(self, "PhxComboGameplayAction", "GetNumQueuedActions", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct PhxBaseGameplayAction* Call_PhxComboGameplayAction_GetQueuedActionAtIndex(void* self, int32 Index) {
    Params::PhxComboGameplayAction_GetQueuedActionAtIndex p{};
    p.Index = Index;
    if (!Runtime::Exec(self, "PhxComboGameplayAction", "GetQueuedActionAtIndex", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

float Call_PhxComboGameplayAction_GetRemainingComboExitTransitionWindowTime(void* self) {
    Params::PhxComboGameplayAction_GetRemainingComboExitTransitionWindowTime p{};
    if (!Runtime::Exec(self, "PhxComboGameplayAction", "GetRemainingComboExitTransitionWindowTime", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_PhxComboGameplayAction_IsComboExitTransitionWindowOpen(void* self) {
    Params::PhxComboGameplayAction_IsComboExitTransitionWindowOpen p{};
    if (!Runtime::Exec(self, "PhxComboGameplayAction", "IsComboExitTransitionWindowOpen", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PhxComboGameplayAction_IsComboPoseMatchingEnabled(void* self) {
    Params::PhxComboGameplayAction_IsComboPoseMatchingEnabled p{};
    if (!Runtime::Exec(self, "PhxComboGameplayAction", "IsComboPoseMatchingEnabled", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PhxComboGameplayAction_OpenComboExitTransitionWindow(void* self, float Duration) {
    Params::PhxComboGameplayAction_OpenComboExitTransitionWindow p{};
    p.Duration = Duration;
    if (!Runtime::Exec(self, "PhxComboGameplayAction", "OpenComboExitTransitionWindow", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

struct PhxFloatGameplayPropertyHistory* Call_PhxFloatGameplayPropertyHistory_CreateFloatGameplayPropertyHistory(void* self, struct Object* Outer, float InMaxHistoryTime, float InUpdateRate, FMulticastScriptDelegate PropertyAccessor) {
    Params::PhxFloatGameplayPropertyHistory_CreateFloatGameplayPropertyHistory p{};
    p.Outer = Outer;
    p.InMaxHistoryTime = InMaxHistoryTime;
    p.InUpdateRate = InUpdateRate;
    p.PropertyAccessor = PropertyAccessor;
    if (!Runtime::Exec(self, "PhxFloatGameplayPropertyHistory", "CreateFloatGameplayPropertyHistory", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_PhxFloatGameplayPropertyHistory_PropertyValueAccessorDelegate__DelegateSignature(void* self, struct Object* Outer, float& Value) {
    Params::PhxFloatGameplayPropertyHistory_PropertyValueAccessorDelegate__DelegateSignature p{};
    p.Outer = Outer;
    p.Value = Value;
    if (!Runtime::Exec(self, "PhxFloatGameplayPropertyHistory", "PropertyValueAccessorDelegate__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    Value = p.Value;
}

struct PhxBaseGameplayAction* Call_PhxGameplayActionComponent_FindActiveGameplayActionByClass(void* self, struct UClass* ActionClass) {
    Params::PhxGameplayActionComponent_FindActiveGameplayActionByClass p{};
    p.ActionClass = ActionClass;
    if (!Runtime::Exec(self, "PhxGameplayActionComponent", "FindActiveGameplayActionByClass", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_PhxGameplayActionComponent_FindActiveGameplayActionsByClass(void* self, struct UClass* ActionClass, TArray<PhxBaseGameplayAction*>& OutGameplayActions) {
    Params::PhxGameplayActionComponent_FindActiveGameplayActionsByClass p{};
    p.ActionClass = ActionClass;
    p.OutGameplayActions = OutGameplayActions;
    if (!Runtime::Exec(self, "PhxGameplayActionComponent", "FindActiveGameplayActionsByClass", &p, (unsigned)sizeof(p))) return;
    OutGameplayActions = p.OutGameplayActions;
}

struct PhxBaseGameplayAction* Call_PhxGameplayActionComponent_FindAndCreateGameplayActionByKey(void* self, struct PhxGameplayActionSetKey* Key) {
    Params::PhxGameplayActionComponent_FindAndCreateGameplayActionByKey p{};
    p.Key = Key;
    if (!Runtime::Exec(self, "PhxGameplayActionComponent", "FindAndCreateGameplayActionByKey", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct PhxBaseGameplayAction* Call_PhxGameplayActionComponent_FindDefaultGameplayActionObjectByKey(void* self, struct PhxGameplayActionSetKey* Key) {
    Params::PhxGameplayActionComponent_FindDefaultGameplayActionObjectByKey p{};
    p.Key = Key;
    if (!Runtime::Exec(self, "PhxGameplayActionComponent", "FindDefaultGameplayActionObjectByKey", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct PhxBaseGameplayActionActorData* Call_PhxGameplayActionComponent_FindGameplayActionActorDataByClass(void* self, struct UClass* DataClass, bool bAcceptChildClasses) {
    Params::PhxGameplayActionComponent_FindGameplayActionActorDataByClass p{};
    p.DataClass = DataClass;
    p.bAcceptChildClasses = bAcceptChildClasses;
    if (!Runtime::Exec(self, "PhxGameplayActionComponent", "FindGameplayActionActorDataByClass", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

bool Call_PhxGameplayActionComponent_HasActiveAction(void* self) {
    Params::PhxGameplayActionComponent_HasActiveAction p{};
    if (!Runtime::Exec(self, "PhxGameplayActionComponent", "HasActiveAction", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_PhxGameplayActionComponent_Server_StartGameplayActionByKey(void* self, struct PhxGameplayActionSetKey* Key) {
    Params::PhxGameplayActionComponent_Server_StartGameplayActionByKey p{};
    p.Key = Key;
    if (!Runtime::Exec(self, "PhxGameplayActionComponent", "Server_StartGameplayActionByKey", &p, (unsigned)sizeof(p))) return;
}

void Call_PhxGameplayActionComponent_Server_StartGameplayActionOfClass(void* self, struct UClass* ActionClass) {
    Params::PhxGameplayActionComponent_Server_StartGameplayActionOfClass p{};
    p.ActionClass = ActionClass;
    if (!Runtime::Exec(self, "PhxGameplayActionComponent", "Server_StartGameplayActionOfClass", &p, (unsigned)sizeof(p))) return;
}

bool Call_PhxGameplayActionComponent_StartGameplayAction(void* self, struct PhxBaseGameplayAction* Action, EPhxBaseGameplayTaskNetMode NetMode) {
    Params::PhxGameplayActionComponent_StartGameplayAction p{};
    p.Action = Action;
    p.NetMode = NetMode;
    if (!Runtime::Exec(self, "PhxGameplayActionComponent", "StartGameplayAction", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

struct PhxBaseGameplayAction* Call_PhxGameplayActionComponent_StartGameplayActionByKey(void* self, struct PhxGameplayActionSetKey* Key, EPhxBaseGameplayTaskNetMode NetMode) {
    Params::PhxGameplayActionComponent_StartGameplayActionByKey p{};
    p.Key = Key;
    p.NetMode = NetMode;
    if (!Runtime::Exec(self, "PhxGameplayActionComponent", "StartGameplayActionByKey", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct PhxBaseGameplayAction* Call_PhxGameplayActionComponent_StartGameplayActionOfClass(void* self, struct UClass* ActionClass, EPhxBaseGameplayTaskNetMode NetMode) {
    Params::PhxGameplayActionComponent_StartGameplayActionOfClass p{};
    p.ActionClass = ActionClass;
    p.NetMode = NetMode;
    if (!Runtime::Exec(self, "PhxGameplayActionComponent", "StartGameplayActionOfClass", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FPhxGameplayPropertyOverrideHandle Call_PhxGameplayPropertyOverrideComponent_AddMovementIgnoreClientErrorCorrectionOverride(void* self, bool bIgnoreClientErrorCorrection, EGameplayPropertyOverridePriority Priority) {
    Params::PhxGameplayPropertyOverrideComponent_AddMovementIgnoreClientErrorCorrectionOverride p{};
    p.bIgnoreClientErrorCorrection = bIgnoreClientErrorCorrection;
    p.Priority = Priority;
    if (!Runtime::Exec(self, "PhxGameplayPropertyOverrideComponent", "AddMovementIgnoreClientErrorCorrectionOverride", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FPhxGameplayPropertyOverrideHandle Call_PhxGameplayPropertyOverrideComponent_AddMovementServerAcceptClientAuthoritativePositionOverride(void* self, bool bServerAcceptClientAuthoritativePosition, EGameplayPropertyOverridePriority Priority) {
    Params::PhxGameplayPropertyOverrideComponent_AddMovementServerAcceptClientAuthoritativePositionOverride p{};
    p.bServerAcceptClientAuthoritativePosition = bServerAcceptClientAuthoritativePosition;
    p.Priority = Priority;
    if (!Runtime::Exec(self, "PhxGameplayPropertyOverrideComponent", "AddMovementServerAcceptClientAuthoritativePositionOverride", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FPhxGameplayPropertyOverrideHandle Call_PhxGameplayPropertyOverrideComponent_AddPrimitiveComponentBoundsScaleOverride(void* self, struct PrimitiveComponent* PrimitiveComponent, float BoundsScale, EGameplayPropertyOverridePriority Priority) {
    Params::PhxGameplayPropertyOverrideComponent_AddPrimitiveComponentBoundsScaleOverride p{};
    p.PrimitiveComponent_ = PrimitiveComponent;
    p.BoundsScale = BoundsScale;
    p.Priority = Priority;
    if (!Runtime::Exec(self, "PhxGameplayPropertyOverrideComponent", "AddPrimitiveComponentBoundsScaleOverride", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FPhxGameplayPropertyOverrideHandle Call_PhxGameplayPropertyOverrideComponent_AddPrimitiveComponentCollisionEnabledOverride(void* self, struct PrimitiveComponent* PrimitiveComponent, TEnumAsByte<ECollisionEnabled> CollisionEnabled, EGameplayPropertyOverridePriority Priority) {
    Params::PhxGameplayPropertyOverrideComponent_AddPrimitiveComponentCollisionEnabledOverride p{};
    p.PrimitiveComponent_ = PrimitiveComponent;
    p.CollisionEnabled = CollisionEnabled;
    p.Priority = Priority;
    if (!Runtime::Exec(self, "PhxGameplayPropertyOverrideComponent", "AddPrimitiveComponentCollisionEnabledOverride", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FPhxGameplayPropertyOverrideHandle Call_PhxGameplayPropertyOverrideComponent_AddPrimitiveComponentCollisionResponseOverride(void* self, struct PrimitiveComponent* PrimitiveComponent, TEnumAsByte<ECollisionChannel> CollisionChannel, TEnumAsByte<ECollisionResponse> NewCollisionResponse, EGameplayPropertyOverridePriority Priority) {
    Params::PhxGameplayPropertyOverrideComponent_AddPrimitiveComponentCollisionResponseOverride p{};
    p.PrimitiveComponent_ = PrimitiveComponent;
    p.CollisionChannel = CollisionChannel;
    p.NewCollisionResponse = NewCollisionResponse;
    p.Priority = Priority;
    if (!Runtime::Exec(self, "PhxGameplayPropertyOverrideComponent", "AddPrimitiveComponentCollisionResponseOverride", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FPhxGameplayPropertyOverrideHandle Call_PhxGameplayPropertyOverrideComponent_AddReplicatingMovementOverride(void* self, bool bReplicatingMovement, EGameplayPropertyOverridePriority Priority) {
    Params::PhxGameplayPropertyOverrideComponent_AddReplicatingMovementOverride p{};
    p.bReplicatingMovement = bReplicatingMovement;
    p.Priority = Priority;
    if (!Runtime::Exec(self, "PhxGameplayPropertyOverrideComponent", "AddReplicatingMovementOverride", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FPhxGameplayPropertyOverrideHandle Call_PhxGameplayPropertyOverrideComponent_AddSceneComponentHiddenInGameOverride(void* self, struct SceneComponent* SceneComponent, bool bNewHiddenInGame, EGameplayPropertyOverridePriority Priority) {
    Params::PhxGameplayPropertyOverrideComponent_AddSceneComponentHiddenInGameOverride p{};
    p.SceneComponent_ = SceneComponent;
    p.bNewHiddenInGame = bNewHiddenInGame;
    p.Priority = Priority;
    if (!Runtime::Exec(self, "PhxGameplayPropertyOverrideComponent", "AddSceneComponentHiddenInGameOverride", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_PhxGameplayPropertyOverrideComponent_RemoveMovementIgnoreClientErrorCorrectionOverride(void* self, FPhxGameplayPropertyOverrideHandle& Handle) {
    Params::PhxGameplayPropertyOverrideComponent_RemoveMovementIgnoreClientErrorCorrectionOverride p{};
    p.Handle = Handle;
    if (!Runtime::Exec(self, "PhxGameplayPropertyOverrideComponent", "RemoveMovementIgnoreClientErrorCorrectionOverride", &p, (unsigned)sizeof(p))) return false;
    Handle = p.Handle;
    return p.ReturnValue;
}

bool Call_PhxGameplayPropertyOverrideComponent_RemoveMovementServerAcceptClientAuthoritativePositionOverride(void* self, FPhxGameplayPropertyOverrideHandle& Handle) {
    Params::PhxGameplayPropertyOverrideComponent_RemoveMovementServerAcceptClientAuthoritativePositionOverride p{};
    p.Handle = Handle;
    if (!Runtime::Exec(self, "PhxGameplayPropertyOverrideComponent", "RemoveMovementServerAcceptClientAuthoritativePositionOverride", &p, (unsigned)sizeof(p))) return false;
    Handle = p.Handle;
    return p.ReturnValue;
}

bool Call_PhxGameplayPropertyOverrideComponent_RemovePrimitiveComponentBoundsScaleOverride(void* self, struct PrimitiveComponent* PrimitiveComponent, FPhxGameplayPropertyOverrideHandle& Handle) {
    Params::PhxGameplayPropertyOverrideComponent_RemovePrimitiveComponentBoundsScaleOverride p{};
    p.PrimitiveComponent_ = PrimitiveComponent;
    p.Handle = Handle;
    if (!Runtime::Exec(self, "PhxGameplayPropertyOverrideComponent", "RemovePrimitiveComponentBoundsScaleOverride", &p, (unsigned)sizeof(p))) return false;
    Handle = p.Handle;
    return p.ReturnValue;
}

bool Call_PhxGameplayPropertyOverrideComponent_RemovePrimitiveComponentCollisionEnabledOverride(void* self, struct PrimitiveComponent* PrimitiveComponent, FPhxGameplayPropertyOverrideHandle& Handle) {
    Params::PhxGameplayPropertyOverrideComponent_RemovePrimitiveComponentCollisionEnabledOverride p{};
    p.PrimitiveComponent_ = PrimitiveComponent;
    p.Handle = Handle;
    if (!Runtime::Exec(self, "PhxGameplayPropertyOverrideComponent", "RemovePrimitiveComponentCollisionEnabledOverride", &p, (unsigned)sizeof(p))) return false;
    Handle = p.Handle;
    return p.ReturnValue;
}

bool Call_PhxGameplayPropertyOverrideComponent_RemovePrimitiveComponentCollisionResponseOverride(void* self, struct PrimitiveComponent* PrimitiveComponent, FPhxGameplayPropertyOverrideHandle& Handle) {
    Params::PhxGameplayPropertyOverrideComponent_RemovePrimitiveComponentCollisionResponseOverride p{};
    p.PrimitiveComponent_ = PrimitiveComponent;
    p.Handle = Handle;
    if (!Runtime::Exec(self, "PhxGameplayPropertyOverrideComponent", "RemovePrimitiveComponentCollisionResponseOverride", &p, (unsigned)sizeof(p))) return false;
    Handle = p.Handle;
    return p.ReturnValue;
}

bool Call_PhxGameplayPropertyOverrideComponent_RemovePrimitiveComponentCollisionResponseOverrideFast(void* self, struct PrimitiveComponent* PrimitiveComponent, TEnumAsByte<ECollisionChannel> CollisionChannel, FPhxGameplayPropertyOverrideHandle& Handle) {
    Params::PhxGameplayPropertyOverrideComponent_RemovePrimitiveComponentCollisionResponseOverrideFast p{};
    p.PrimitiveComponent_ = PrimitiveComponent;
    p.CollisionChannel = CollisionChannel;
    p.Handle = Handle;
    if (!Runtime::Exec(self, "PhxGameplayPropertyOverrideComponent", "RemovePrimitiveComponentCollisionResponseOverrideFast", &p, (unsigned)sizeof(p))) return false;
    Handle = p.Handle;
    return p.ReturnValue;
}

bool Call_PhxGameplayPropertyOverrideComponent_RemoveReplicatingMovementOverride(void* self, FPhxGameplayPropertyOverrideHandle& Handle) {
    Params::PhxGameplayPropertyOverrideComponent_RemoveReplicatingMovementOverride p{};
    p.Handle = Handle;
    if (!Runtime::Exec(self, "PhxGameplayPropertyOverrideComponent", "RemoveReplicatingMovementOverride", &p, (unsigned)sizeof(p))) return false;
    Handle = p.Handle;
    return p.ReturnValue;
}

bool Call_PhxGameplayPropertyOverrideComponent_RemoveSceneComponentHiddenInGameOverride(void* self, struct SceneComponent* SceneComponent, FPhxGameplayPropertyOverrideHandle& Handle) {
    Params::PhxGameplayPropertyOverrideComponent_RemoveSceneComponentHiddenInGameOverride p{};
    p.SceneComponent_ = SceneComponent;
    p.Handle = Handle;
    if (!Runtime::Exec(self, "PhxGameplayPropertyOverrideComponent", "RemoveSceneComponentHiddenInGameOverride", &p, (unsigned)sizeof(p))) return false;
    Handle = p.Handle;
    return p.ReturnValue;
}

FPhxGameplayPropertyOverrideHandle Call_PhxGameplayStatics_AddBoolOverrideRequest(void* self, FPhxOverridableBoolProperty& Property, bool InValue, int32 InPriority) {
    Params::PhxGameplayStatics_AddBoolOverrideRequest p{};
    p.Property = Property;
    p.InValue = InValue;
    p.InPriority = InPriority;
    if (!Runtime::Exec(self, "PhxGameplayStatics", "AddBoolOverrideRequest", &p, (unsigned)sizeof(p))) return {};
    Property = p.Property;
    return p.ReturnValue;
}

FPhxGameplayPropertyOverrideHandle Call_PhxGameplayStatics_AddFloatOverrideRequest(void* self, FPhxOverridableFloatProperty& Property, float InValue, int32 InPriority) {
    Params::PhxGameplayStatics_AddFloatOverrideRequest p{};
    p.Property = Property;
    p.InValue = InValue;
    p.InPriority = InPriority;
    if (!Runtime::Exec(self, "PhxGameplayStatics", "AddFloatOverrideRequest", &p, (unsigned)sizeof(p))) return {};
    Property = p.Property;
    return p.ReturnValue;
}

bool Call_PhxGameplayStatics_GetOverridableBoolDefaultValue(void* self, FPhxOverridableBoolProperty& Property) {
    Params::PhxGameplayStatics_GetOverridableBoolDefaultValue p{};
    p.Property = Property;
    if (!Runtime::Exec(self, "PhxGameplayStatics", "GetOverridableBoolDefaultValue", &p, (unsigned)sizeof(p))) return false;
    Property = p.Property;
    return p.ReturnValue;
}

bool Call_PhxGameplayStatics_GetOverridableBoolValue(void* self, FPhxOverridableBoolProperty& Property) {
    Params::PhxGameplayStatics_GetOverridableBoolValue p{};
    p.Property = Property;
    if (!Runtime::Exec(self, "PhxGameplayStatics", "GetOverridableBoolValue", &p, (unsigned)sizeof(p))) return false;
    Property = p.Property;
    return p.ReturnValue;
}

float Call_PhxGameplayStatics_GetOverridableFloatDefaultValue(void* self, FPhxOverridableFloatProperty& Property) {
    Params::PhxGameplayStatics_GetOverridableFloatDefaultValue p{};
    p.Property = Property;
    if (!Runtime::Exec(self, "PhxGameplayStatics", "GetOverridableFloatDefaultValue", &p, (unsigned)sizeof(p))) return {};
    Property = p.Property;
    return p.ReturnValue;
}

float Call_PhxGameplayStatics_GetOverridableFloatValue(void* self, FPhxOverridableFloatProperty& Property) {
    Params::PhxGameplayStatics_GetOverridableFloatValue p{};
    p.Property = Property;
    if (!Runtime::Exec(self, "PhxGameplayStatics", "GetOverridableFloatValue", &p, (unsigned)sizeof(p))) return {};
    Property = p.Property;
    return p.ReturnValue;
}

void Call_PhxGameplayStatics_InvalidateGameplayPropertyOverrideHandle(void* self, FPhxGameplayPropertyOverrideHandle& Handle) {
    Params::PhxGameplayStatics_InvalidateGameplayPropertyOverrideHandle p{};
    p.Handle = Handle;
    if (!Runtime::Exec(self, "PhxGameplayStatics", "InvalidateGameplayPropertyOverrideHandle", &p, (unsigned)sizeof(p))) return;
    Handle = p.Handle;
}

bool Call_PhxGameplayStatics_IsValidGameplayPropertyOverrideHandle(void* self, FPhxGameplayPropertyOverrideHandle& Handle) {
    Params::PhxGameplayStatics_IsValidGameplayPropertyOverrideHandle p{};
    p.Handle = Handle;
    if (!Runtime::Exec(self, "PhxGameplayStatics", "IsValidGameplayPropertyOverrideHandle", &p, (unsigned)sizeof(p))) return false;
    Handle = p.Handle;
    return p.ReturnValue;
}

bool Call_PhxGameplayStatics_RemoveBoolOverrideRequestByHandle(void* self, FPhxOverridableBoolProperty& Property, FPhxGameplayPropertyOverrideHandle& InHandle) {
    Params::PhxGameplayStatics_RemoveBoolOverrideRequestByHandle p{};
    p.Property = Property;
    p.InHandle = InHandle;
    if (!Runtime::Exec(self, "PhxGameplayStatics", "RemoveBoolOverrideRequestByHandle", &p, (unsigned)sizeof(p))) return false;
    Property = p.Property;
    InHandle = p.InHandle;
    return p.ReturnValue;
}

bool Call_PhxGameplayStatics_RemoveFloatOverrideRequestByHandle(void* self, FPhxOverridableFloatProperty& Property, FPhxGameplayPropertyOverrideHandle& InHandle) {
    Params::PhxGameplayStatics_RemoveFloatOverrideRequestByHandle p{};
    p.Property = Property;
    p.InHandle = InHandle;
    if (!Runtime::Exec(self, "PhxGameplayStatics", "RemoveFloatOverrideRequestByHandle", &p, (unsigned)sizeof(p))) return false;
    Property = p.Property;
    InHandle = p.InHandle;
    return p.ReturnValue;
}

void Call_PhxGameplayStatics_SetOverridableBoolDefaultValue(void* self, FPhxOverridableBoolProperty& Property, bool InDefaultValue) {
    Params::PhxGameplayStatics_SetOverridableBoolDefaultValue p{};
    p.Property = Property;
    p.InDefaultValue = InDefaultValue;
    if (!Runtime::Exec(self, "PhxGameplayStatics", "SetOverridableBoolDefaultValue", &p, (unsigned)sizeof(p))) return;
    Property = p.Property;
}

void Call_PhxGameplayStatics_SetOverridableFloatDefaultValue(void* self, FPhxOverridableFloatProperty& Property, float InDefaultValue) {
    Params::PhxGameplayStatics_SetOverridableFloatDefaultValue p{};
    p.Property = Property;
    p.InDefaultValue = InDefaultValue;
    if (!Runtime::Exec(self, "PhxGameplayStatics", "SetOverridableFloatDefaultValue", &p, (unsigned)sizeof(p))) return;
    Property = p.Property;
}

struct PhxInstancedMontageGameplayAction* Call_PhxInstancedMontageGameplayAction_CreateInstancedMontageGameplayAction(void* self, struct PhxGameplayActionComponent* GameplayActionComponent, FPhxAnimMontageSelection Montage) {
    Params::PhxInstancedMontageGameplayAction_CreateInstancedMontageGameplayAction p{};
    p.GameplayActionComponent = GameplayActionComponent;
    p.Montage = Montage;
    if (!Runtime::Exec(self, "PhxInstancedMontageGameplayAction", "CreateInstancedMontageGameplayAction", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

bool Call_PhxLevelInstance_Authority_LoadLevelInstance(void* self) {
    Params::PhxLevelInstance_Authority_LoadLevelInstance p{};
    if (!Runtime::Exec(self, "PhxLevelInstance", "Authority_LoadLevelInstance", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_PhxLevelInstance_Authority_OnClientReadyToTeleport(void* self, struct Actor* Actor, bool bIsEntering) {
    Params::PhxLevelInstance_Authority_OnClientReadyToTeleport p{};
    p.Actor_ = Actor;
    p.bIsEntering = bIsEntering;
    if (!Runtime::Exec(self, "PhxLevelInstance", "Authority_OnClientReadyToTeleport", &p, (unsigned)sizeof(p))) return;
}

bool Call_PhxLevelInstance_Authority_TryEnterLevelInstance(void* self, struct Actor* Actor, FName PortalName) {
    Params::PhxLevelInstance_Authority_TryEnterLevelInstance p{};
    p.Actor_ = Actor;
    p.PortalName = PortalName;
    if (!Runtime::Exec(self, "PhxLevelInstance", "Authority_TryEnterLevelInstance", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PhxLevelInstance_Authority_TryEnterLevelInstanceInternal(void* self, struct Actor* Actor, FName& PortalName) {
    Params::PhxLevelInstance_Authority_TryEnterLevelInstanceInternal p{};
    p.Actor_ = Actor;
    p.PortalName = PortalName;
    if (!Runtime::Exec(self, "PhxLevelInstance", "Authority_TryEnterLevelInstanceInternal", &p, (unsigned)sizeof(p))) return false;
    PortalName = p.PortalName;
    return p.ReturnValue;
}

bool Call_PhxLevelInstance_Authority_TryExitLevelInstance(void* self, struct Actor* Actor, FName PortalName) {
    Params::PhxLevelInstance_Authority_TryExitLevelInstance p{};
    p.Actor_ = Actor;
    p.PortalName = PortalName;
    if (!Runtime::Exec(self, "PhxLevelInstance", "Authority_TryExitLevelInstance", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PhxLevelInstance_Authority_TryExitLevelInstanceInternal(void* self, struct Actor* Actor, FName& PortalName) {
    Params::PhxLevelInstance_Authority_TryExitLevelInstanceInternal p{};
    p.Actor_ = Actor;
    p.PortalName = PortalName;
    if (!Runtime::Exec(self, "PhxLevelInstance", "Authority_TryExitLevelInstanceInternal", &p, (unsigned)sizeof(p))) return false;
    PortalName = p.PortalName;
    return p.ReturnValue;
}

bool Call_PhxLevelInstance_Authority_TrySetLevel(void* self, TSoftObjectPtr<World> NewLevel) {
    Params::PhxLevelInstance_Authority_TrySetLevel p{};
    p.NewLevel = NewLevel;
    if (!Runtime::Exec(self, "PhxLevelInstance", "Authority_TrySetLevel", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PhxLevelInstance_Authority_UnloadLevelInstance(void* self) {
    Params::PhxLevelInstance_Authority_UnloadLevelInstance p{};
    if (!Runtime::Exec(self, "PhxLevelInstance", "Authority_UnloadLevelInstance", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PhxLevelInstance_IsLevelInstanceLoaded(void* self) {
    Params::PhxLevelInstance_IsLevelInstanceLoaded p{};
    if (!Runtime::Exec(self, "PhxLevelInstance", "IsLevelInstanceLoaded", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PhxLevelInstance_IsLevelInstanceLoading(void* self) {
    Params::PhxLevelInstance_IsLevelInstanceLoading p{};
    if (!Runtime::Exec(self, "PhxLevelInstance", "IsLevelInstanceLoading", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_PhxLevelInstance_Multicast_OnEndedTransitionForActor(void* self, struct Actor* Actor, bool bIsEntering) {
    Params::PhxLevelInstance_Multicast_OnEndedTransitionForActor p{};
    p.Actor_ = Actor;
    p.bIsEntering = bIsEntering;
    if (!Runtime::Exec(self, "PhxLevelInstance", "Multicast_OnEndedTransitionForActor", &p, (unsigned)sizeof(p))) return;
}

void Call_PhxLevelInstance_Multicast_OnStartedTransitionForActor(void* self, struct Actor* Actor, bool bIsEntering) {
    Params::PhxLevelInstance_Multicast_OnStartedTransitionForActor p{};
    p.Actor_ = Actor;
    p.bIsEntering = bIsEntering;
    if (!Runtime::Exec(self, "PhxLevelInstance", "Multicast_OnStartedTransitionForActor", &p, (unsigned)sizeof(p))) return;
}

void Call_PhxLevelInstance_RegisterEntrancePortal(void* self, struct PhxBaseLevelInstancePortal* Portal) {
    Params::PhxLevelInstance_RegisterEntrancePortal p{};
    p.Portal = Portal;
    if (!Runtime::Exec(self, "PhxLevelInstance", "RegisterEntrancePortal", &p, (unsigned)sizeof(p))) return;
}

bool Call_PhxLevelInstance_TeleportToPortal(void* self, struct Actor* Actor, struct PhxBaseLevelInstancePortal* Portal) {
    Params::PhxLevelInstance_TeleportToPortal p{};
    p.Actor_ = Actor;
    p.Portal = Portal;
    if (!Runtime::Exec(self, "PhxLevelInstance", "TeleportToPortal", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_PhxLevelInstance_UnregisterEntrancePortal(void* self, struct PhxBaseLevelInstancePortal* Portal) {
    Params::PhxLevelInstance_UnregisterEntrancePortal p{};
    p.Portal = Portal;
    if (!Runtime::Exec(self, "PhxLevelInstance", "UnregisterEntrancePortal", &p, (unsigned)sizeof(p))) return;
}

FPhxAnimMontageSelection Call_PhxMontageGameplayAction_Authority_SelectMontage(void* self) {
    Params::PhxMontageGameplayAction_Authority_SelectMontage p{};
    if (!Runtime::Exec(self, "PhxMontageGameplayAction", "Authority_SelectMontage", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct AnimInstance* Call_PhxMontageGameplayAction_GetAnimInstance(void* self) {
    Params::PhxMontageGameplayAction_GetAnimInstance p{};
    if (!Runtime::Exec(self, "PhxMontageGameplayAction", "GetAnimInstance", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FPhxAnimMontageSelection Call_PhxMontageGameplayAction_GetMontageSelection(void* self) {
    Params::PhxMontageGameplayAction_GetMontageSelection p{};
    if (!Runtime::Exec(self, "PhxMontageGameplayAction", "GetMontageSelection", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FName Call_PhxMontageGameplayAction_Local_Montage_GetCurrentSection(void* self) {
    Params::PhxMontageGameplayAction_Local_Montage_GetCurrentSection p{};
    if (!Runtime::Exec(self, "PhxMontageGameplayAction", "Local_Montage_GetCurrentSection", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_PhxMontageGameplayAction_Local_Montage_GetPosition(void* self) {
    Params::PhxMontageGameplayAction_Local_Montage_GetPosition p{};
    if (!Runtime::Exec(self, "PhxMontageGameplayAction", "Local_Montage_GetPosition", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_PhxMontageGameplayAction_Local_Montage_IsPlaying(void* self) {
    Params::PhxMontageGameplayAction_Local_Montage_IsPlaying p{};
    if (!Runtime::Exec(self, "PhxMontageGameplayAction", "Local_Montage_IsPlaying", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_PhxMontageGameplayAction_Local_Montage_SetNextSection(void* self, FName SectionName, bool bJumpToSection) {
    Params::PhxMontageGameplayAction_Local_Montage_SetNextSection p{};
    p.SectionName = SectionName;
    p.bJumpToSection = bJumpToSection;
    if (!Runtime::Exec(self, "PhxMontageGameplayAction", "Local_Montage_SetNextSection", &p, (unsigned)sizeof(p))) return;
}

void Call_PhxMontageGameplayAction_Local_Montage_SetPosition(void* self, float Position) {
    Params::PhxMontageGameplayAction_Local_Montage_SetPosition p{};
    p.Position = Position;
    if (!Runtime::Exec(self, "PhxMontageGameplayAction", "Local_Montage_SetPosition", &p, (unsigned)sizeof(p))) return;
}

void Call_PhxMontageGameplayAction_Local_Montage_Stop(void* self, float BlendOutTime) {
    Params::PhxMontageGameplayAction_Local_Montage_Stop p{};
    p.BlendOutTime = BlendOutTime;
    if (!Runtime::Exec(self, "PhxMontageGameplayAction", "Local_Montage_Stop", &p, (unsigned)sizeof(p))) return;
}

void Call_PhxMontageGameplayAction_OnMontageEnded(void* self, struct AnimMontage* InMontage, bool bInterrupted) {
    Params::PhxMontageGameplayAction_OnMontageEnded p{};
    p.InMontage = InMontage;
    p.bInterrupted = bInterrupted;
    if (!Runtime::Exec(self, "PhxMontageGameplayAction", "OnMontageEnded", &p, (unsigned)sizeof(p))) return;
}

float Call_PhxMoveAndDoGameplayAction_Authority_CalculateEstimatedMovementTime(void* self, FPhxMoveAndDoTarget& Target) {
    Params::PhxMoveAndDoGameplayAction_Authority_CalculateEstimatedMovementTime p{};
    p.Target = Target;
    if (!Runtime::Exec(self, "PhxMoveAndDoGameplayAction", "Authority_CalculateEstimatedMovementTime", &p, (unsigned)sizeof(p))) return {};
    Target = p.Target;
    return p.ReturnValue;
}

FPhxMoveAndDoTarget Call_PhxMoveAndDoGameplayAction_Authority_SelectTarget(void* self) {
    Params::PhxMoveAndDoGameplayAction_Authority_SelectTarget p{};
    if (!Runtime::Exec(self, "PhxMoveAndDoGameplayAction", "Authority_SelectTarget", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

EPhxMoveAndDoGameplayActionState Call_PhxMoveAndDoGameplayAction_GetCurrentState(void* self) {
    Params::PhxMoveAndDoGameplayAction_GetCurrentState p{};
    if (!Runtime::Exec(self, "PhxMoveAndDoGameplayAction", "GetCurrentState", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_PhxMoveAndDoGameplayAction_GetCurrentStateElapsedTime(void* self) {
    Params::PhxMoveAndDoGameplayAction_GetCurrentStateElapsedTime p{};
    if (!Runtime::Exec(self, "PhxMoveAndDoGameplayAction", "GetCurrentStateElapsedTime", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct PhxBaseGameplayAction* Call_PhxMoveAndDoGameplayAction_GetSelectedAction(void* self) {
    Params::PhxMoveAndDoGameplayAction_GetSelectedAction p{};
    if (!Runtime::Exec(self, "PhxMoveAndDoGameplayAction", "GetSelectedAction", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FPhxAnimMontageSelection Call_PhxMoveAndDoGameplayAction_GetSelectedActionMontage(void* self) {
    Params::PhxMoveAndDoGameplayAction_GetSelectedActionMontage p{};
    if (!Runtime::Exec(self, "PhxMoveAndDoGameplayAction", "GetSelectedActionMontage", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FPhxMoveAndDoTarget Call_PhxMoveAndDoGameplayAction_GetSelectedTarget(void* self) {
    Params::PhxMoveAndDoGameplayAction_GetSelectedTarget p{};
    if (!Runtime::Exec(self, "PhxMoveAndDoGameplayAction", "GetSelectedTarget", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FPhxRelativeAlignmentPoint Call_PhxMoveToGameplayAction_Authority_SelectTarget(void* self) {
    Params::PhxMoveToGameplayAction_Authority_SelectTarget p{};
    if (!Runtime::Exec(self, "PhxMoveToGameplayAction", "Authority_SelectTarget", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TEnumAsByte<EPathFollowingResult> Call_PhxMoveToGameplayAction_GetMoveResult(void* self) {
    Params::PhxMoveToGameplayAction_GetMoveResult p{};
    if (!Runtime::Exec(self, "PhxMoveToGameplayAction", "GetMoveResult", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct AIController* Call_PhxMoveToGameplayAction_GetOwningAIController(void* self) {
    Params::PhxMoveToGameplayAction_GetOwningAIController p{};
    if (!Runtime::Exec(self, "PhxMoveToGameplayAction", "GetOwningAIController", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

bool Call_PhxMoveToGameplayAction_HasPartialPath(void* self) {
    Params::PhxMoveToGameplayAction_HasPartialPath p{};
    if (!Runtime::Exec(self, "PhxMoveToGameplayAction", "HasPartialPath", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PhxMoveToGameplayAction_IsFollowingAPath(void* self) {
    Params::PhxMoveToGameplayAction_IsFollowingAPath p{};
    if (!Runtime::Exec(self, "PhxMoveToGameplayAction", "IsFollowingAPath", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_PhxMoveToGameplayAction_OnMoveCompleted(void* self, FAIRequestID RequestID, TEnumAsByte<EPathFollowingResult> Result) {
    Params::PhxMoveToGameplayAction_OnMoveCompleted p{};
    p.RequestID = RequestID;
    p.Result = Result;
    if (!Runtime::Exec(self, "PhxMoveToGameplayAction", "OnMoveCompleted", &p, (unsigned)sizeof(p))) return;
}

bool Call_PhxPawnBehaviorComponent_Authority_RunBehaviorTree(void* self, struct BehaviorTree* BehaviorTree) {
    Params::PhxPawnBehaviorComponent_Authority_RunBehaviorTree p{};
    p.BehaviorTree_ = BehaviorTree;
    if (!Runtime::Exec(self, "PhxPawnBehaviorComponent", "Authority_RunBehaviorTree", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PhxPawnBehaviorComponent_Authority_RunDefaultBehaviorTree(void* self) {
    Params::PhxPawnBehaviorComponent_Authority_RunDefaultBehaviorTree p{};
    if (!Runtime::Exec(self, "PhxPawnBehaviorComponent", "Authority_RunDefaultBehaviorTree", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

struct BehaviorTree* Call_PhxPawnBehaviorComponent_GetDefaultBehaviorTree(void* self) {
    Params::PhxPawnBehaviorComponent_GetDefaultBehaviorTree p{};
    if (!Runtime::Exec(self, "PhxPawnBehaviorComponent", "GetDefaultBehaviorTree", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_PhxPoolable_EndPlayFromPool(void* self, TEnumAsByte<EEndPlayReason> EndPlayReason) {
    Params::PhxPoolable_EndPlayFromPool p{};
    p.EndPlayReason = EndPlayReason;
    if (!Runtime::Exec(self, "PhxPoolable", "EndPlayFromPool", &p, (unsigned)sizeof(p))) return;
}

struct PhxPoolableComponent* Call_PhxPoolable_GetPoolableComponent(void* self) {
    Params::PhxPoolable_GetPoolableComponent p{};
    if (!Runtime::Exec(self, "PhxPoolable", "GetPoolableComponent", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_PhxPoolable_SetPool(void* self, struct PhxActorPool* ActorPool) {
    Params::PhxPoolable_SetPool p{};
    p.ActorPool = ActorPool;
    if (!Runtime::Exec(self, "PhxPoolable", "SetPool", &p, (unsigned)sizeof(p))) return;
}

void Call_PhxPoolable_SetPoolableComponent(void* self, struct PhxPoolableComponent* PoolableComponent) {
    Params::PhxPoolable_SetPoolableComponent p{};
    p.PoolableComponent = PoolableComponent;
    if (!Runtime::Exec(self, "PhxPoolable", "SetPoolableComponent", &p, (unsigned)sizeof(p))) return;
}

void Call_PhxPoolableComponent_SetOwnerComponentsActive(void* self, bool bActive) {
    Params::PhxPoolableComponent_SetOwnerComponentsActive p{};
    p.bActive = bActive;
    if (!Runtime::Exec(self, "PhxPoolableComponent", "SetOwnerComponentsActive", &p, (unsigned)sizeof(p))) return;
}

struct PhxQuatGameplayPropertyHistory* Call_PhxQuatGameplayPropertyHistory_CreateQuatGameplayPropertyHistory(void* self, struct Object* Outer, float InMaxHistoryTime, float InUpdateRate, FMulticastScriptDelegate PropertyAccessor) {
    Params::PhxQuatGameplayPropertyHistory_CreateQuatGameplayPropertyHistory p{};
    p.Outer = Outer;
    p.InMaxHistoryTime = InMaxHistoryTime;
    p.InUpdateRate = InUpdateRate;
    p.PropertyAccessor = PropertyAccessor;
    if (!Runtime::Exec(self, "PhxQuatGameplayPropertyHistory", "CreateQuatGameplayPropertyHistory", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_PhxQuatGameplayPropertyHistory_PropertyValueAccessorDelegate__DelegateSignature(void* self, struct Object* Outer, FQuat& Value) {
    Params::PhxQuatGameplayPropertyHistory_PropertyValueAccessorDelegate__DelegateSignature p{};
    p.Outer = Outer;
    p.Value = Value;
    if (!Runtime::Exec(self, "PhxQuatGameplayPropertyHistory", "PropertyValueAccessorDelegate__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    Value = p.Value;
}

struct PhxVectorGameplayPropertyHistory* Call_PhxVectorGameplayPropertyHistory_CreateVectorGameplayPropertyHistory(void* self, struct Object* Outer, float InMaxHistoryTime, float InUpdateRate, FMulticastScriptDelegate PropertyAccessor) {
    Params::PhxVectorGameplayPropertyHistory_CreateVectorGameplayPropertyHistory p{};
    p.Outer = Outer;
    p.InMaxHistoryTime = InMaxHistoryTime;
    p.InUpdateRate = InUpdateRate;
    p.PropertyAccessor = PropertyAccessor;
    if (!Runtime::Exec(self, "PhxVectorGameplayPropertyHistory", "CreateVectorGameplayPropertyHistory", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_PhxVectorGameplayPropertyHistory_PropertyValueAccessorDelegate__DelegateSignature(void* self, struct Object* Outer, FVector& Value) {
    Params::PhxVectorGameplayPropertyHistory_PropertyValueAccessorDelegate__DelegateSignature p{};
    p.Outer = Outer;
    p.Value = Value;
    if (!Runtime::Exec(self, "PhxVectorGameplayPropertyHistory", "PropertyValueAccessorDelegate__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    Value = p.Value;
}

struct SceneComponent* Call_PhxWorldObjectSyncedAnimationGameplayAction_Authority_SelectWorldObjectTargetComponent(void* self) {
    Params::PhxWorldObjectSyncedAnimationGameplayAction_Authority_SelectWorldObjectTargetComponent p{};
    if (!Runtime::Exec(self, "PhxWorldObjectSyncedAnimationGameplayAction", "Authority_SelectWorldObjectTargetComponent", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct SceneComponent* Call_PhxWorldObjectSyncedAnimationGameplayAction_GetSelectedTargetComponent(void* self) {
    Params::PhxWorldObjectSyncedAnimationGameplayAction_GetSelectedTargetComponent p{};
    if (!Runtime::Exec(self, "PhxWorldObjectSyncedAnimationGameplayAction", "GetSelectedTargetComponent", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct Actor* Call_PhxWorldObjectSyncedAnimationGameplayAction_GetSelectedWorldObject(void* self) {
    Params::PhxWorldObjectSyncedAnimationGameplayAction_GetSelectedWorldObject p{};
    if (!Runtime::Exec(self, "PhxWorldObjectSyncedAnimationGameplayAction", "GetSelectedWorldObject", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FPhxActorSyncedAnimationDescription Call_PhxWorldObjectSyncedAnimationGameplayAction_GetSyncedAnimationDescription(void* self) {
    Params::PhxWorldObjectSyncedAnimationGameplayAction_GetSyncedAnimationDescription p{};
    if (!Runtime::Exec(self, "PhxWorldObjectSyncedAnimationGameplayAction", "GetSyncedAnimationDescription", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_PhxWorldSyncedAnimationGameplayAction_Authority_SelectWorldTarget(void* self, FRotator& TargetRotation, FVector& TargetLocation) {
    Params::PhxWorldSyncedAnimationGameplayAction_Authority_SelectWorldTarget p{};
    p.TargetRotation = TargetRotation;
    p.TargetLocation = TargetLocation;
    if (!Runtime::Exec(self, "PhxWorldSyncedAnimationGameplayAction", "Authority_SelectWorldTarget", &p, (unsigned)sizeof(p))) return;
    TargetRotation = p.TargetRotation;
    TargetLocation = p.TargetLocation;
}

FVector Call_PhxWorldSyncedAnimationGameplayAction_GetSelectedTargetLocation(void* self) {
    Params::PhxWorldSyncedAnimationGameplayAction_GetSelectedTargetLocation p{};
    if (!Runtime::Exec(self, "PhxWorldSyncedAnimationGameplayAction", "GetSelectedTargetLocation", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FRotator Call_PhxWorldSyncedAnimationGameplayAction_GetSelectedTargetRotation(void* self) {
    Params::PhxWorldSyncedAnimationGameplayAction_GetSelectedTargetRotation p{};
    if (!Runtime::Exec(self, "PhxWorldSyncedAnimationGameplayAction", "GetSelectedTargetRotation", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FPhxWorldSyncedAnimationDescription Call_PhxWorldSyncedAnimationGameplayAction_GetSyncedAnimationDescription(void* self) {
    Params::PhxWorldSyncedAnimationGameplayAction_GetSyncedAnimationDescription p{};
    if (!Runtime::Exec(self, "PhxWorldSyncedAnimationGameplayAction", "GetSyncedAnimationDescription", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_PhxBaseGameplayPropertyHistory_ClearHistory(void* self) {
    Runtime::Exec(self, "PhxBaseGameplayPropertyHistory", "ClearHistory", nullptr, 0);
}

void Call_PhxBaseGameplayPropertyHistory_DestroyHistory(void* self) {
    Runtime::Exec(self, "PhxBaseGameplayPropertyHistory", "DestroyHistory", nullptr, 0);
}

void Call_PhxBaseGameplayPropertyHistory_Pause(void* self) {
    Runtime::Exec(self, "PhxBaseGameplayPropertyHistory", "Pause", nullptr, 0);
}

void Call_PhxBaseGameplayPropertyHistory_Resume(void* self) {
    Runtime::Exec(self, "PhxBaseGameplayPropertyHistory", "Resume", nullptr, 0);
}

void Call_PhxPoolableComponent_OnPoolableActorDestroyedOrReleased(void* self) {
    Runtime::Exec(self, "PhxPoolableComponent", "OnPoolableActorDestroyedOrReleased", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
