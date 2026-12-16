// Dauntless 1.14.7 — package PhoenixAnimationCore 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "PhoenixAnimationCore_functions.hpp"

namespace CndaunTless {
namespace Call {

struct PhxActorCompositeAlignmentTask* Call_PhxActorCompositeAlignmentTask_CreateActorComponentCompositeAlignmentTask(void* self, struct PhxBaseAlignmentComponent* AlignmentComponent, struct SceneComponent* AlignmentPointComponent, struct SceneComponent* TargetComponent, FPhxActorCompositeAlignmentTaskDescription& Description) {
    Params::PhxActorCompositeAlignmentTask_CreateActorComponentCompositeAlignmentTask p{};
    p.AlignmentComponent = AlignmentComponent;
    p.AlignmentPointComponent = AlignmentPointComponent;
    p.TargetComponent = TargetComponent;
    p.Description = Description;
    if (!Runtime::Exec(self, "PhxActorCompositeAlignmentTask", "CreateActorComponentCompositeAlignmentTask", &p, (unsigned)sizeof(p))) return nullptr;
    Description = p.Description;
    return p.ReturnValue;
}

struct PhxActorCompositeAlignmentTask* Call_PhxActorCompositeAlignmentTask_CreateActorCompositeAlignmentTask(void* self, struct PhxBaseAlignmentComponent* AlignmentComponent, struct SceneComponent* AlignmentPointComponent, struct Actor* TargetActor, FPhxActorCompositeAlignmentTaskDescription& Description) {
    Params::PhxActorCompositeAlignmentTask_CreateActorCompositeAlignmentTask p{};
    p.AlignmentComponent = AlignmentComponent;
    p.AlignmentPointComponent = AlignmentPointComponent;
    p.TargetActor = TargetActor;
    p.Description = Description;
    if (!Runtime::Exec(self, "PhxActorCompositeAlignmentTask", "CreateActorCompositeAlignmentTask", &p, (unsigned)sizeof(p))) return nullptr;
    Description = p.Description;
    return p.ReturnValue;
}

struct PhxActorLocationAlignmentTask* Call_PhxActorLocationAlignmentTask_CreateActorComponentLocationAlignmentTask(void* self, struct PhxBaseAlignmentComponent* AlignmentComponent, struct SceneComponent* AlignmentPointComponent, struct SceneComponent* TargetComponent, FPhxActorLocationAlignmentTaskDescription& Description) {
    Params::PhxActorLocationAlignmentTask_CreateActorComponentLocationAlignmentTask p{};
    p.AlignmentComponent = AlignmentComponent;
    p.AlignmentPointComponent = AlignmentPointComponent;
    p.TargetComponent = TargetComponent;
    p.Description = Description;
    if (!Runtime::Exec(self, "PhxActorLocationAlignmentTask", "CreateActorComponentLocationAlignmentTask", &p, (unsigned)sizeof(p))) return nullptr;
    Description = p.Description;
    return p.ReturnValue;
}

struct PhxActorLocationAlignmentTask* Call_PhxActorLocationAlignmentTask_CreateActorLocationAlignmentTask(void* self, struct PhxBaseAlignmentComponent* AlignmentComponent, struct SceneComponent* AlignmentPointComponent, struct Actor* TargetActor, FPhxActorLocationAlignmentTaskDescription& Description) {
    Params::PhxActorLocationAlignmentTask_CreateActorLocationAlignmentTask p{};
    p.AlignmentComponent = AlignmentComponent;
    p.AlignmentPointComponent = AlignmentPointComponent;
    p.TargetActor = TargetActor;
    p.Description = Description;
    if (!Runtime::Exec(self, "PhxActorLocationAlignmentTask", "CreateActorLocationAlignmentTask", &p, (unsigned)sizeof(p))) return nullptr;
    Description = p.Description;
    return p.ReturnValue;
}

struct PhxActorRotationAlignmentTask* Call_PhxActorRotationAlignmentTask_CreateActorComponentRotationAlignmentTask(void* self, struct PhxBaseAlignmentComponent* AlignmentComponent, struct SceneComponent* AlignmentPointComponent, struct SceneComponent* TargetComponent, FPhxActorRotationAlignmentTaskDescription& Description) {
    Params::PhxActorRotationAlignmentTask_CreateActorComponentRotationAlignmentTask p{};
    p.AlignmentComponent = AlignmentComponent;
    p.AlignmentPointComponent = AlignmentPointComponent;
    p.TargetComponent = TargetComponent;
    p.Description = Description;
    if (!Runtime::Exec(self, "PhxActorRotationAlignmentTask", "CreateActorComponentRotationAlignmentTask", &p, (unsigned)sizeof(p))) return nullptr;
    Description = p.Description;
    return p.ReturnValue;
}

struct PhxActorRotationAlignmentTask* Call_PhxActorRotationAlignmentTask_CreateActorRotationAlignmentTask(void* self, struct PhxBaseAlignmentComponent* AlignmentComponent, struct SceneComponent* AlignmentPointComponent, struct Actor* TargetActor, FPhxActorRotationAlignmentTaskDescription& Description) {
    Params::PhxActorRotationAlignmentTask_CreateActorRotationAlignmentTask p{};
    p.AlignmentComponent = AlignmentComponent;
    p.AlignmentPointComponent = AlignmentPointComponent;
    p.TargetActor = TargetActor;
    p.Description = Description;
    if (!Runtime::Exec(self, "PhxActorRotationAlignmentTask", "CreateActorRotationAlignmentTask", &p, (unsigned)sizeof(p))) return nullptr;
    Description = p.Description;
    return p.ReturnValue;
}

void Call_PhxAlignmentComponent_Server_StartActorCompositeAlignmentTask(void* self, struct SceneComponent* AlignmentPointComponent, struct Actor* TargetActor, FPhxActorCompositeAlignmentTaskDescription Description, float MaxDuration) {
    Params::PhxAlignmentComponent_Server_StartActorCompositeAlignmentTask p{};
    p.AlignmentPointComponent = AlignmentPointComponent;
    p.TargetActor = TargetActor;
    p.Description = Description;
    p.MaxDuration = MaxDuration;
    if (!Runtime::Exec(self, "PhxAlignmentComponent", "Server_StartActorCompositeAlignmentTask", &p, (unsigned)sizeof(p))) return;
}

void Call_PhxAlignmentComponent_Server_StartActorLocationAlignmentTask(void* self, struct SceneComponent* AlignmentPointComponent, struct Actor* TargetActor, FPhxActorLocationAlignmentTaskDescription Description, float MaxDuration) {
    Params::PhxAlignmentComponent_Server_StartActorLocationAlignmentTask p{};
    p.AlignmentPointComponent = AlignmentPointComponent;
    p.TargetActor = TargetActor;
    p.Description = Description;
    p.MaxDuration = MaxDuration;
    if (!Runtime::Exec(self, "PhxAlignmentComponent", "Server_StartActorLocationAlignmentTask", &p, (unsigned)sizeof(p))) return;
}

void Call_PhxAlignmentComponent_Server_StartActorRotationAlignmentTask(void* self, struct SceneComponent* AlignmentPointComponent, struct Actor* TargetActor, FPhxActorRotationAlignmentTaskDescription Description, float MaxDuration) {
    Params::PhxAlignmentComponent_Server_StartActorRotationAlignmentTask p{};
    p.AlignmentPointComponent = AlignmentPointComponent;
    p.TargetActor = TargetActor;
    p.Description = Description;
    p.MaxDuration = MaxDuration;
    if (!Runtime::Exec(self, "PhxAlignmentComponent", "Server_StartActorRotationAlignmentTask", &p, (unsigned)sizeof(p))) return;
}

void Call_PhxAlignmentComponent_Server_StartWorldCompositeAlignmentTask(void* self, struct SceneComponent* AlignmentPointComponent, FRotator TargetRotation, FVector TargetLocation, FPhxWorldCompositeAlignmentTaskDescription Description, float MaxDuration) {
    Params::PhxAlignmentComponent_Server_StartWorldCompositeAlignmentTask p{};
    p.AlignmentPointComponent = AlignmentPointComponent;
    p.TargetRotation = TargetRotation;
    p.TargetLocation = TargetLocation;
    p.Description = Description;
    p.MaxDuration = MaxDuration;
    if (!Runtime::Exec(self, "PhxAlignmentComponent", "Server_StartWorldCompositeAlignmentTask", &p, (unsigned)sizeof(p))) return;
}

void Call_PhxAlignmentComponent_Server_StartWorldLocationAlignmentTask(void* self, struct SceneComponent* AlignmentPointComponent, FVector TargetLocation, FPhxWorldLocationAlignmentTaskDescription Description, float MaxDuration) {
    Params::PhxAlignmentComponent_Server_StartWorldLocationAlignmentTask p{};
    p.AlignmentPointComponent = AlignmentPointComponent;
    p.TargetLocation = TargetLocation;
    p.Description = Description;
    p.MaxDuration = MaxDuration;
    if (!Runtime::Exec(self, "PhxAlignmentComponent", "Server_StartWorldLocationAlignmentTask", &p, (unsigned)sizeof(p))) return;
}

void Call_PhxAlignmentComponent_Server_StartWorldRotationAlignmentTask(void* self, struct SceneComponent* AlignmentPointComponent, FRotator TargetRotation, FPhxWorldRotationAlignmentTaskDescription Description, float MaxDuration) {
    Params::PhxAlignmentComponent_Server_StartWorldRotationAlignmentTask p{};
    p.AlignmentPointComponent = AlignmentPointComponent;
    p.TargetRotation = TargetRotation;
    p.Description = Description;
    p.MaxDuration = MaxDuration;
    if (!Runtime::Exec(self, "PhxAlignmentComponent", "Server_StartWorldRotationAlignmentTask", &p, (unsigned)sizeof(p))) return;
}

void Call_PhxAlignmentTargetLineComponent_GetLineTransforms(void* self, FTransform& OutStartTransform, FTransform& OutEndTransform) {
    Params::PhxAlignmentTargetLineComponent_GetLineTransforms p{};
    p.OutStartTransform = OutStartTransform;
    p.OutEndTransform = OutEndTransform;
    if (!Runtime::Exec(self, "PhxAlignmentTargetLineComponent", "GetLineTransforms", &p, (unsigned)sizeof(p))) return;
    OutStartTransform = p.OutStartTransform;
    OutEndTransform = p.OutEndTransform;
}

void Call_PhxAnimationDebugStatics_DrawDebugBoneTransform(void* self, struct SkeletalMeshComponent* SkeletalMeshComponent, FName BoneName, bool bRenderRefPoseDeltaRotation, float Radius, FLinearColor Color, float Duration, float Thickness) {
    Params::PhxAnimationDebugStatics_DrawDebugBoneTransform p{};
    p.SkeletalMeshComponent_ = SkeletalMeshComponent;
    p.BoneName = BoneName;
    p.bRenderRefPoseDeltaRotation = bRenderRefPoseDeltaRotation;
    p.Radius = Radius;
    p.Color = Color;
    p.Duration = Duration;
    p.Thickness = Thickness;
    if (!Runtime::Exec(self, "PhxAnimationDebugStatics", "DrawDebugBoneTransform", &p, (unsigned)sizeof(p))) return;
}

void Call_PhxAnimationDebugStatics_DrawDebugBoneTransforms(void* self, struct SkeletalMeshComponent* SkeletalMeshComponent, TArray<FName> BoneNames, bool bRenderRefPoseDeltaRotation, float Radius, FLinearColor Color, float Duration, float Thickness) {
    Params::PhxAnimationDebugStatics_DrawDebugBoneTransforms p{};
    p.SkeletalMeshComponent_ = SkeletalMeshComponent;
    p.BoneNames = BoneNames;
    p.bRenderRefPoseDeltaRotation = bRenderRefPoseDeltaRotation;
    p.Radius = Radius;
    p.Color = Color;
    p.Duration = Duration;
    p.Thickness = Thickness;
    if (!Runtime::Exec(self, "PhxAnimationDebugStatics", "DrawDebugBoneTransforms", &p, (unsigned)sizeof(p))) return;
}

void Call_PhxAnimationDebugStatics_DrawDebugBoneTransformsContainingString(void* self, struct SkeletalMeshComponent* SkeletalMeshComponent, FString BoneNameSearchString, bool bRenderRefPoseDeltaRotation, float Radius, FLinearColor Color, float Duration, float Thickness) {
    Params::PhxAnimationDebugStatics_DrawDebugBoneTransformsContainingString p{};
    p.SkeletalMeshComponent_ = SkeletalMeshComponent;
    p.BoneNameSearchString = BoneNameSearchString;
    p.bRenderRefPoseDeltaRotation = bRenderRefPoseDeltaRotation;
    p.Radius = Radius;
    p.Color = Color;
    p.Duration = Duration;
    p.Thickness = Thickness;
    if (!Runtime::Exec(self, "PhxAnimationDebugStatics", "DrawDebugBoneTransformsContainingString", &p, (unsigned)sizeof(p))) return;
}

void Call_PhxAnimationDebugStatics_DrawDebugSocketTransform(void* self, struct SceneComponent* SceneComponent, FName SocketName, float Radius, FLinearColor Color, float Duration, float Thickness) {
    Params::PhxAnimationDebugStatics_DrawDebugSocketTransform p{};
    p.SceneComponent_ = SceneComponent;
    p.SocketName = SocketName;
    p.Radius = Radius;
    p.Color = Color;
    p.Duration = Duration;
    p.Thickness = Thickness;
    if (!Runtime::Exec(self, "PhxAnimationDebugStatics", "DrawDebugSocketTransform", &p, (unsigned)sizeof(p))) return;
}

void Call_PhxAnimationDebugStatics_DrawDebugSocketTransforms(void* self, struct SceneComponent* SceneComponent, TArray<FName> SocketNames, float Radius, FLinearColor Color, float Duration, float Thickness) {
    Params::PhxAnimationDebugStatics_DrawDebugSocketTransforms p{};
    p.SceneComponent_ = SceneComponent;
    p.SocketNames = SocketNames;
    p.Radius = Radius;
    p.Color = Color;
    p.Duration = Duration;
    p.Thickness = Thickness;
    if (!Runtime::Exec(self, "PhxAnimationDebugStatics", "DrawDebugSocketTransforms", &p, (unsigned)sizeof(p))) return;
}

void Call_PhxAnimationDebugStatics_DrawDebugWorldSpaceTransform(void* self, struct Object* WorldContextObject, FTransform Transform, float Radius, FLinearColor Color, float Duration, float Thickness) {
    Params::PhxAnimationDebugStatics_DrawDebugWorldSpaceTransform p{};
    p.WorldContextObject = WorldContextObject;
    p.Transform = Transform;
    p.Radius = Radius;
    p.Color = Color;
    p.Duration = Duration;
    p.Thickness = Thickness;
    if (!Runtime::Exec(self, "PhxAnimationDebugStatics", "DrawDebugWorldSpaceTransform", &p, (unsigned)sizeof(p))) return;
}

FPhxPoseMatchingResult Call_PhxAnimationMatchingStatics_CalculatePoseMatchingScore(void* self, FPhxPoseMatchingPose& P1, FPhxPoseMatchingPose& P2, struct PhxPoseMatchingRig* Rig) {
    Params::PhxAnimationMatchingStatics_CalculatePoseMatchingScore p{};
    p.P1 = P1;
    p.P2 = P2;
    p.Rig = Rig;
    if (!Runtime::Exec(self, "PhxAnimationMatchingStatics", "CalculatePoseMatchingScore", &p, (unsigned)sizeof(p))) return {};
    P1 = p.P1;
    P2 = p.P2;
    return p.ReturnValue;
}

FPhxPoseMatchingSeriesResult Call_PhxAnimationMatchingStatics_CalculatePoseMatchingSeriesScores(void* self, FPhxPoseMatchingSeries& S1, FPhxPoseMatchingSeries& S2, struct PhxPoseMatchingRig* Rig) {
    Params::PhxAnimationMatchingStatics_CalculatePoseMatchingSeriesScores p{};
    p.S1 = S1;
    p.S2 = S2;
    p.Rig = Rig;
    if (!Runtime::Exec(self, "PhxAnimationMatchingStatics", "CalculatePoseMatchingSeriesScores", &p, (unsigned)sizeof(p))) return {};
    S1 = p.S1;
    S2 = p.S2;
    return p.ReturnValue;
}

bool Call_PhxAnimationMatchingStatics_GetPoseMatchingPoseFromMontageAtTime(void* self, struct AnimMontage* AnimMontage, float Time, struct PhxPoseMatchingRig* Rig, FPhxPoseMatchingPose& OutPose) {
    Params::PhxAnimationMatchingStatics_GetPoseMatchingPoseFromMontageAtTime p{};
    p.AnimMontage_ = AnimMontage;
    p.Time = Time;
    p.Rig = Rig;
    p.OutPose = OutPose;
    if (!Runtime::Exec(self, "PhxAnimationMatchingStatics", "GetPoseMatchingPoseFromMontageAtTime", &p, (unsigned)sizeof(p))) return false;
    OutPose = p.OutPose;
    return p.ReturnValue;
}

bool Call_PhxAnimationMatchingStatics_GetPoseMatchingPoseFromSequenceAtTime(void* self, struct AnimSequence* AnimSequence, float Time, struct PhxPoseMatchingRig* Rig, FPhxPoseMatchingPose& OutPose) {
    Params::PhxAnimationMatchingStatics_GetPoseMatchingPoseFromSequenceAtTime p{};
    p.AnimSequence_ = AnimSequence;
    p.Time = Time;
    p.Rig = Rig;
    p.OutPose = OutPose;
    if (!Runtime::Exec(self, "PhxAnimationMatchingStatics", "GetPoseMatchingPoseFromSequenceAtTime", &p, (unsigned)sizeof(p))) return false;
    OutPose = p.OutPose;
    return p.ReturnValue;
}

bool Call_PhxAnimationMatchingStatics_GetPoseMatchingPoseFromSkeletalMeshComponent(void* self, struct SkeletalMeshComponent* SkeletalMeshComponent, struct PhxPoseMatchingRig* Rig, FPhxPoseMatchingPose& OutPose) {
    Params::PhxAnimationMatchingStatics_GetPoseMatchingPoseFromSkeletalMeshComponent p{};
    p.SkeletalMeshComponent_ = SkeletalMeshComponent;
    p.Rig = Rig;
    p.OutPose = OutPose;
    if (!Runtime::Exec(self, "PhxAnimationMatchingStatics", "GetPoseMatchingPoseFromSkeletalMeshComponent", &p, (unsigned)sizeof(p))) return false;
    OutPose = p.OutPose;
    return p.ReturnValue;
}

bool Call_PhxAnimationMatchingStatics_GetPoseMatchingSeriesFromMontage(void* self, struct AnimMontage* AnimMontage, float StartTime, float EndTime, float TimeStep, struct PhxPoseMatchingRig* Rig, FPhxPoseMatchingSeries& OutSeries) {
    Params::PhxAnimationMatchingStatics_GetPoseMatchingSeriesFromMontage p{};
    p.AnimMontage_ = AnimMontage;
    p.StartTime = StartTime;
    p.EndTime = EndTime;
    p.TimeStep = TimeStep;
    p.Rig = Rig;
    p.OutSeries = OutSeries;
    if (!Runtime::Exec(self, "PhxAnimationMatchingStatics", "GetPoseMatchingSeriesFromMontage", &p, (unsigned)sizeof(p))) return false;
    OutSeries = p.OutSeries;
    return p.ReturnValue;
}

bool Call_PhxAnimationMatchingStatics_GetPoseMatchingSeriesFromSequence(void* self, struct AnimSequence* AnimSequence, float StartTime, float EndTime, float TimeStep, struct PhxPoseMatchingRig* Rig, FPhxPoseMatchingSeries& OutSeries) {
    Params::PhxAnimationMatchingStatics_GetPoseMatchingSeriesFromSequence p{};
    p.AnimSequence_ = AnimSequence;
    p.StartTime = StartTime;
    p.EndTime = EndTime;
    p.TimeStep = TimeStep;
    p.Rig = Rig;
    p.OutSeries = OutSeries;
    if (!Runtime::Exec(self, "PhxAnimationMatchingStatics", "GetPoseMatchingSeriesFromSequence", &p, (unsigned)sizeof(p))) return false;
    OutSeries = p.OutSeries;
    return p.ReturnValue;
}

bool Call_PhxAnimationStatics_GetAnimSequenceFromMontageAtTime(void* self, struct AnimMontage* AnimMontage, float Time, FName SlotName, struct AnimSequenceBase*& OutAnimSequence, float& OutAnimSequenceTime) {
    Params::PhxAnimationStatics_GetAnimSequenceFromMontageAtTime p{};
    p.AnimMontage_ = AnimMontage;
    p.Time = Time;
    p.SlotName = SlotName;
    p.OutAnimSequence = OutAnimSequence;
    p.OutAnimSequenceTime = OutAnimSequenceTime;
    if (!Runtime::Exec(self, "PhxAnimationStatics", "GetAnimSequenceFromMontageAtTime", &p, (unsigned)sizeof(p))) return false;
    OutAnimSequence = p.OutAnimSequence;
    OutAnimSequenceTime = p.OutAnimSequenceTime;
    return p.ReturnValue;
}

bool Call_PhxAnimationStatics_GetBoneTransformFromMontageAtTime(void* self, struct AnimMontage* AnimMontage, FName BoneName, float Time, FTransform& OutTransform, FName SlotName, TEnumAsByte<EBoneControlSpace> BoneSpace, EPhxExtractBoneTransformRootMotionMode RootMotionMode) {
    Params::PhxAnimationStatics_GetBoneTransformFromMontageAtTime p{};
    p.AnimMontage_ = AnimMontage;
    p.BoneName = BoneName;
    p.Time = Time;
    p.OutTransform = OutTransform;
    p.SlotName = SlotName;
    p.BoneSpace = BoneSpace;
    p.RootMotionMode = RootMotionMode;
    if (!Runtime::Exec(self, "PhxAnimationStatics", "GetBoneTransformFromMontageAtTime", &p, (unsigned)sizeof(p))) return false;
    OutTransform = p.OutTransform;
    return p.ReturnValue;
}

bool Call_PhxAnimationStatics_GetBoneTransformFromSequenceAtTime(void* self, struct AnimSequence* AnimSequence, FName BoneName, float Time, FTransform& OutTransform, TEnumAsByte<EBoneControlSpace> BoneSpace, EPhxExtractBoneTransformRootMotionMode RootMotionMode) {
    Params::PhxAnimationStatics_GetBoneTransformFromSequenceAtTime p{};
    p.AnimSequence_ = AnimSequence;
    p.BoneName = BoneName;
    p.Time = Time;
    p.OutTransform = OutTransform;
    p.BoneSpace = BoneSpace;
    p.RootMotionMode = RootMotionMode;
    if (!Runtime::Exec(self, "PhxAnimationStatics", "GetBoneTransformFromSequenceAtTime", &p, (unsigned)sizeof(p))) return false;
    OutTransform = p.OutTransform;
    return p.ReturnValue;
}

float Call_PhxAnimationStatics_GetEffectiveMontageBlendOutTriggerTime(void* self, struct AnimMontage* AnimMontage) {
    Params::PhxAnimationStatics_GetEffectiveMontageBlendOutTriggerTime p{};
    p.AnimMontage_ = AnimMontage;
    if (!Runtime::Exec(self, "PhxAnimationStatics", "GetEffectiveMontageBlendOutTriggerTime", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_PhxAnimationStatics_GetRootBoneTransformFromMontageAtTime(void* self, struct AnimMontage* AnimMontage, float Time, FTransform& OutTransform, EPhxExtractBoneTransformRootMotionMode RootMotionMode) {
    Params::PhxAnimationStatics_GetRootBoneTransformFromMontageAtTime p{};
    p.AnimMontage_ = AnimMontage;
    p.Time = Time;
    p.OutTransform = OutTransform;
    p.RootMotionMode = RootMotionMode;
    if (!Runtime::Exec(self, "PhxAnimationStatics", "GetRootBoneTransformFromMontageAtTime", &p, (unsigned)sizeof(p))) return false;
    OutTransform = p.OutTransform;
    return p.ReturnValue;
}

bool Call_PhxAnimationStatics_GetRootBoneTransformFromSequenceAtTime(void* self, struct AnimSequence* AnimSequence, float Time, FTransform& OutTransform, EPhxExtractBoneTransformRootMotionMode RootMotionMode) {
    Params::PhxAnimationStatics_GetRootBoneTransformFromSequenceAtTime p{};
    p.AnimSequence_ = AnimSequence;
    p.Time = Time;
    p.OutTransform = OutTransform;
    p.RootMotionMode = RootMotionMode;
    if (!Runtime::Exec(self, "PhxAnimationStatics", "GetRootBoneTransformFromSequenceAtTime", &p, (unsigned)sizeof(p))) return false;
    OutTransform = p.OutTransform;
    return p.ReturnValue;
}

bool Call_PhxAnimationStatics_HasAnimNotifyClass(void* self, struct AnimSequenceBase* AnimSequence, struct UClass* Class) {
    Params::PhxAnimationStatics_HasAnimNotifyClass p{};
    p.AnimSequence = AnimSequence;
    p.Class = Class;
    if (!Runtime::Exec(self, "PhxAnimationStatics", "HasAnimNotifyClass", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PhxAnimationStatics_HasAnimNotifyStateClass(void* self, struct AnimSequenceBase* AnimSequence, struct UClass* Class) {
    Params::PhxAnimationStatics_HasAnimNotifyStateClass p{};
    p.AnimSequence = AnimSequence;
    p.Class = Class;
    if (!Runtime::Exec(self, "PhxAnimationStatics", "HasAnimNotifyStateClass", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

struct PhxBaseLocationAlignmentTask* Call_PhxBaseAlignmentComponent_FindActiveLocationAlignmentTask(void* self) {
    Params::PhxBaseAlignmentComponent_FindActiveLocationAlignmentTask p{};
    if (!Runtime::Exec(self, "PhxBaseAlignmentComponent", "FindActiveLocationAlignmentTask", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct PhxBaseRotationAlignmentTask* Call_PhxBaseAlignmentComponent_FindActiveRotationAlignmentTask(void* self) {
    Params::PhxBaseAlignmentComponent_FindActiveRotationAlignmentTask p{};
    if (!Runtime::Exec(self, "PhxBaseAlignmentComponent", "FindActiveRotationAlignmentTask", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FQuat Call_PhxBaseAlignmentComponent_GetRemainingAlignmentRotation(void* self) {
    Params::PhxBaseAlignmentComponent_GetRemainingAlignmentRotation p{};
    if (!Runtime::Exec(self, "PhxBaseAlignmentComponent", "GetRemainingAlignmentRotation", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FVector Call_PhxBaseAlignmentComponent_GetRemainingAlignmentTranslation(void* self) {
    Params::PhxBaseAlignmentComponent_GetRemainingAlignmentTranslation p{};
    if (!Runtime::Exec(self, "PhxBaseAlignmentComponent", "GetRemainingAlignmentTranslation", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_PhxBaseAlignmentComponent_HasActiveAlignment(void* self) {
    Params::PhxBaseAlignmentComponent_HasActiveAlignment p{};
    if (!Runtime::Exec(self, "PhxBaseAlignmentComponent", "HasActiveAlignment", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PhxBaseAlignmentComponent_HasActiveLocationAlignment(void* self) {
    Params::PhxBaseAlignmentComponent_HasActiveLocationAlignment p{};
    if (!Runtime::Exec(self, "PhxBaseAlignmentComponent", "HasActiveLocationAlignment", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PhxBaseAlignmentComponent_HasActiveRotationAlignment(void* self) {
    Params::PhxBaseAlignmentComponent_HasActiveRotationAlignment p{};
    if (!Runtime::Exec(self, "PhxBaseAlignmentComponent", "HasActiveRotationAlignment", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PhxBaseAlignmentComponent_StartCompositeAlignmentTask(void* self, struct PhxBaseCompositeAlignmentTask* Task, EPhxBaseGameplayTaskNetMode NetMode, float MaxDuration) {
    Params::PhxBaseAlignmentComponent_StartCompositeAlignmentTask p{};
    p.Task = Task;
    p.NetMode = NetMode;
    p.MaxDuration = MaxDuration;
    if (!Runtime::Exec(self, "PhxBaseAlignmentComponent", "StartCompositeAlignmentTask", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PhxBaseAlignmentComponent_StartLocationAlignmentTask(void* self, struct PhxBaseLocationAlignmentTask* Task, EPhxBaseGameplayTaskNetMode NetMode, float MaxDuration) {
    Params::PhxBaseAlignmentComponent_StartLocationAlignmentTask p{};
    p.Task = Task;
    p.NetMode = NetMode;
    p.MaxDuration = MaxDuration;
    if (!Runtime::Exec(self, "PhxBaseAlignmentComponent", "StartLocationAlignmentTask", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PhxBaseAlignmentComponent_StartRotationAlignmentTask(void* self, struct PhxBaseRotationAlignmentTask* Task, EPhxBaseGameplayTaskNetMode NetMode, float MaxDuration) {
    Params::PhxBaseAlignmentComponent_StartRotationAlignmentTask p{};
    p.Task = Task;
    p.NetMode = NetMode;
    p.MaxDuration = MaxDuration;
    if (!Runtime::Exec(self, "PhxBaseAlignmentComponent", "StartRotationAlignmentTask", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_PhxBaseAlignmentTask_SetAlignmentKinematics(void* self, FPhxAlignmentKinematicProperties properties) {
    Params::PhxBaseAlignmentTask_SetAlignmentKinematics p{};
    p.properties = properties;
    if (!Runtime::Exec(self, "PhxBaseAlignmentTask", "SetAlignmentKinematics", &p, (unsigned)sizeof(p))) return;
}

void Call_PhxBaseAlignmentTask_SetMontageRootMotionAlignmentProperties(void* self, FPhxMontageRootMotionAlignmentProperties properties) {
    Params::PhxBaseAlignmentTask_SetMontageRootMotionAlignmentProperties p{};
    p.properties = properties;
    if (!Runtime::Exec(self, "PhxBaseAlignmentTask", "SetMontageRootMotionAlignmentProperties", &p, (unsigned)sizeof(p))) return;
}

void Call_PhxBaseAnimInstance_AddNotifyData(void* self, struct AnimNotifyState* notify_event, struct Object* data_object) {
    Params::PhxBaseAnimInstance_AddNotifyData p{};
    p.notify_event = notify_event;
    p.data_object = data_object;
    if (!Runtime::Exec(self, "PhxBaseAnimInstance", "AddNotifyData", &p, (unsigned)sizeof(p))) return;
}

void Call_PhxBaseAnimInstance_FindNotifyDataByClass(void* self, struct UClass* Class, TArray<Object*>& OutNotifyData) {
    Params::PhxBaseAnimInstance_FindNotifyDataByClass p{};
    p.Class = Class;
    p.OutNotifyData = OutNotifyData;
    if (!Runtime::Exec(self, "PhxBaseAnimInstance", "FindNotifyDataByClass", &p, (unsigned)sizeof(p))) return;
    OutNotifyData = p.OutNotifyData;
}

struct Object* Call_PhxBaseAnimInstance_GetNotifyData(void* self, struct AnimNotifyState* notify_event) {
    Params::PhxBaseAnimInstance_GetNotifyData p{};
    p.notify_event = notify_event;
    if (!Runtime::Exec(self, "PhxBaseAnimInstance", "GetNotifyData", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_PhxBaseAnimInstance_RemoveNotifyData(void* self, struct AnimNotifyState* notify_event) {
    Params::PhxBaseAnimInstance_RemoveNotifyData p{};
    p.notify_event = notify_event;
    if (!Runtime::Exec(self, "PhxBaseAnimInstance", "RemoveNotifyData", &p, (unsigned)sizeof(p))) return;
}

struct PhxBaseLocationAlignmentTask* Call_PhxBaseCompositeAlignmentTask_GetLocationAlignmentTask(void* self) {
    Params::PhxBaseCompositeAlignmentTask_GetLocationAlignmentTask p{};
    if (!Runtime::Exec(self, "PhxBaseCompositeAlignmentTask", "GetLocationAlignmentTask", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct PhxBaseRotationAlignmentTask* Call_PhxBaseCompositeAlignmentTask_GetRotationAlignmentTask(void* self) {
    Params::PhxBaseCompositeAlignmentTask_GetRotationAlignmentTask p{};
    if (!Runtime::Exec(self, "PhxBaseCompositeAlignmentTask", "GetRotationAlignmentTask", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FPhxAnimMontageSelection Call_PhxBaseSyncedAnimInstance_GetEntranceMontageSelection(void* self) {
    Params::PhxBaseSyncedAnimInstance_GetEntranceMontageSelection p{};
    if (!Runtime::Exec(self, "PhxBaseSyncedAnimInstance", "GetEntranceMontageSelection", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_PhxBaseSyncedAnimInstance_HasCompletedEntrance(void* self) {
    Params::PhxBaseSyncedAnimInstance_HasCompletedEntrance p{};
    if (!Runtime::Exec(self, "PhxBaseSyncedAnimInstance", "HasCompletedEntrance", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PhxBaseSyncedAnimInstance_HasCustomAlignmentWindow(void* self) {
    Params::PhxBaseSyncedAnimInstance_HasCustomAlignmentWindow p{};
    if (!Runtime::Exec(self, "PhxBaseSyncedAnimInstance", "HasCustomAlignmentWindow", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PhxBaseSyncedAnimInstance_HasStartedExit(void* self) {
    Params::PhxBaseSyncedAnimInstance_HasStartedExit p{};
    if (!Runtime::Exec(self, "PhxBaseSyncedAnimInstance", "HasStartedExit", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PhxBaseSyncedAnimInstance_Montage_PlayExitMontage(void* self, FPhxAnimMontageSelection MontageSelection) {
    Params::PhxBaseSyncedAnimInstance_Montage_PlayExitMontage p{};
    p.MontageSelection = MontageSelection;
    if (!Runtime::Exec(self, "PhxBaseSyncedAnimInstance", "Montage_PlayExitMontage", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_PhxBaseSyncedAnimInstance_OnMontageBlendingOutEvent(void* self, struct AnimMontage* Montage, bool bInterrupted) {
    Params::PhxBaseSyncedAnimInstance_OnMontageBlendingOutEvent p{};
    p.Montage = Montage;
    p.bInterrupted = bInterrupted;
    if (!Runtime::Exec(self, "PhxBaseSyncedAnimInstance", "OnMontageBlendingOutEvent", &p, (unsigned)sizeof(p))) return;
}

void Call_PhxBaseSyncedAnimInstance_OnMontageStartedEvent(void* self, struct AnimMontage* Montage) {
    Params::PhxBaseSyncedAnimInstance_OnMontageStartedEvent p{};
    p.Montage = Montage;
    if (!Runtime::Exec(self, "PhxBaseSyncedAnimInstance", "OnMontageStartedEvent", &p, (unsigned)sizeof(p))) return;
}

FPhxSyncedAnimInstanceSelection Call_PhxBaseSyncedAnimInstanceControllerTask_Authority_SelectAnimationBlueprint(void* self) {
    Params::PhxBaseSyncedAnimInstanceControllerTask_Authority_SelectAnimationBlueprint p{};
    if (!Runtime::Exec(self, "PhxBaseSyncedAnimInstanceControllerTask", "Authority_SelectAnimationBlueprint", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FPhxSyncedAnimInstanceSelection Call_PhxBaseSyncedAnimInstanceControllerTask_GetSelectedAnimationBlueprint(void* self) {
    Params::PhxBaseSyncedAnimInstanceControllerTask_GetSelectedAnimationBlueprint p{};
    if (!Runtime::Exec(self, "PhxBaseSyncedAnimInstanceControllerTask", "GetSelectedAnimationBlueprint", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct SkeletalMeshComponent* Call_PhxBaseSyncedAnimInstanceControllerTask_GetSkeletalMeshComponent(void* self) {
    Params::PhxBaseSyncedAnimInstanceControllerTask_GetSkeletalMeshComponent p{};
    if (!Runtime::Exec(self, "PhxBaseSyncedAnimInstanceControllerTask", "GetSkeletalMeshComponent", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct PhxBaseSyncedAnimInstance* Call_PhxBaseSyncedAnimInstanceControllerTask_GetSyncedAnimInstance(void* self) {
    Params::PhxBaseSyncedAnimInstanceControllerTask_GetSyncedAnimInstance p{};
    if (!Runtime::Exec(self, "PhxBaseSyncedAnimInstanceControllerTask", "GetSyncedAnimInstance", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_PhxBaseSyncedAnimInstanceControllerTask_ReceiveOnAnimationBlueprintInitialized(void* self, struct AnimInstance* AnimInstance) {
    Params::PhxBaseSyncedAnimInstanceControllerTask_ReceiveOnAnimationBlueprintInitialized p{};
    p.AnimInstance_ = AnimInstance;
    if (!Runtime::Exec(self, "PhxBaseSyncedAnimInstanceControllerTask", "ReceiveOnAnimationBlueprintInitialized", &p, (unsigned)sizeof(p))) return;
}

struct PhxSyncedAnimationComponent* Call_PhxBaseSyncedAnimationControllerTask_GetOwningSyncedAnimationComponent(void* self) {
    Params::PhxBaseSyncedAnimationControllerTask_GetOwningSyncedAnimationComponent p{};
    if (!Runtime::Exec(self, "PhxBaseSyncedAnimationControllerTask", "GetOwningSyncedAnimationComponent", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct PhxBaseSyncedAnimationControllerTask* Call_PhxBaseSyncedAnimationControllerTask_GetPartnerControllerTask(void* self) {
    Params::PhxBaseSyncedAnimationControllerTask_GetPartnerControllerTask p{};
    if (!Runtime::Exec(self, "PhxBaseSyncedAnimationControllerTask", "GetPartnerControllerTask", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct PhxBaseSyncedAnimationTask* Call_PhxBaseSyncedAnimationControllerTask_GetPartnerSyncedAnimationTask(void* self) {
    Params::PhxBaseSyncedAnimationControllerTask_GetPartnerSyncedAnimationTask p{};
    if (!Runtime::Exec(self, "PhxBaseSyncedAnimationControllerTask", "GetPartnerSyncedAnimationTask", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct InputComponent* Call_PhxBaseSyncedAnimationControllerTask_GetPlayerInputComponent(void* self) {
    Params::PhxBaseSyncedAnimationControllerTask_GetPlayerInputComponent p{};
    if (!Runtime::Exec(self, "PhxBaseSyncedAnimationControllerTask", "GetPlayerInputComponent", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct PhxBaseSyncedAnimationTask* Call_PhxBaseSyncedAnimationControllerTask_GetSyncedAnimationTask(void* self) {
    Params::PhxBaseSyncedAnimationControllerTask_GetSyncedAnimationTask p{};
    if (!Runtime::Exec(self, "PhxBaseSyncedAnimationControllerTask", "GetSyncedAnimationTask", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FPhxAnimMontageSelection Call_PhxBaseSyncedAnimationMontageControllerTask_Authority_SelectMontage(void* self) {
    Params::PhxBaseSyncedAnimationMontageControllerTask_Authority_SelectMontage p{};
    if (!Runtime::Exec(self, "PhxBaseSyncedAnimationMontageControllerTask", "Authority_SelectMontage", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct PhxBaseSyncedAnimationMontageControllerTask* Call_PhxBaseSyncedAnimationMontageControllerTask_GetPartnerMontageControllerTask(void* self) {
    Params::PhxBaseSyncedAnimationMontageControllerTask_GetPartnerMontageControllerTask p{};
    if (!Runtime::Exec(self, "PhxBaseSyncedAnimationMontageControllerTask", "GetPartnerMontageControllerTask", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FPhxAnimMontageSelection Call_PhxBaseSyncedAnimationMontageControllerTask_GetSelectedMontage(void* self) {
    Params::PhxBaseSyncedAnimationMontageControllerTask_GetSelectedMontage p{};
    if (!Runtime::Exec(self, "PhxBaseSyncedAnimationMontageControllerTask", "GetSelectedMontage", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_PhxBaseSyncedAnimationMontageControllerTask_Local_Montage_GetPosition(void* self) {
    Params::PhxBaseSyncedAnimationMontageControllerTask_Local_Montage_GetPosition p{};
    if (!Runtime::Exec(self, "PhxBaseSyncedAnimationMontageControllerTask", "Local_Montage_GetPosition", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_PhxBaseSyncedAnimationMontageControllerTask_Local_Montage_IsPlaying(void* self) {
    Params::PhxBaseSyncedAnimationMontageControllerTask_Local_Montage_IsPlaying p{};
    if (!Runtime::Exec(self, "PhxBaseSyncedAnimationMontageControllerTask", "Local_Montage_IsPlaying", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_PhxBaseSyncedAnimationMontageControllerTask_Local_SyncedAnimationMontage_SetNextSection(void* self, EPhxSyncedAnimationMontageGroup Group, FName SectionName, bool bJumpToSection) {
    Params::PhxBaseSyncedAnimationMontageControllerTask_Local_SyncedAnimationMontage_SetNextSection p{};
    p.Group = Group;
    p.SectionName = SectionName;
    p.bJumpToSection = bJumpToSection;
    if (!Runtime::Exec(self, "PhxBaseSyncedAnimationMontageControllerTask", "Local_SyncedAnimationMontage_SetNextSection", &p, (unsigned)sizeof(p))) return;
}

void Call_PhxBaseSyncedAnimationMontageControllerTask_Local_SyncedAnimationMontage_Stop(void* self, EPhxSyncedAnimationMontageGroup Group, float BlendOutTime) {
    Params::PhxBaseSyncedAnimationMontageControllerTask_Local_SyncedAnimationMontage_Stop p{};
    p.Group = Group;
    p.BlendOutTime = BlendOutTime;
    if (!Runtime::Exec(self, "PhxBaseSyncedAnimationMontageControllerTask", "Local_SyncedAnimationMontage_Stop", &p, (unsigned)sizeof(p))) return;
}

void Call_PhxBaseSyncedAnimationMontageControllerTask_OnMontageEnded(void* self, struct AnimMontage* InMontage, bool bInterrupted) {
    Params::PhxBaseSyncedAnimationMontageControllerTask_OnMontageEnded p{};
    p.InMontage = InMontage;
    p.bInterrupted = bInterrupted;
    if (!Runtime::Exec(self, "PhxBaseSyncedAnimationMontageControllerTask", "OnMontageEnded", &p, (unsigned)sizeof(p))) return;
}

void Call_PhxBaseSyncedAnimationMontageControllerTask_Server_SyncedAnimationMontage_SetNextSection(void* self, EPhxSyncedAnimationMontageGroup Group, FName SectionName, bool bJumpToSection) {
    Params::PhxBaseSyncedAnimationMontageControllerTask_Server_SyncedAnimationMontage_SetNextSection p{};
    p.Group = Group;
    p.SectionName = SectionName;
    p.bJumpToSection = bJumpToSection;
    if (!Runtime::Exec(self, "PhxBaseSyncedAnimationMontageControllerTask", "Server_SyncedAnimationMontage_SetNextSection", &p, (unsigned)sizeof(p))) return;
}

void Call_PhxBaseSyncedAnimationMontageControllerTask_Server_SyncedAnimationMontage_Stop(void* self, EPhxSyncedAnimationMontageGroup Group, float BlendOutTime) {
    Params::PhxBaseSyncedAnimationMontageControllerTask_Server_SyncedAnimationMontage_Stop p{};
    p.Group = Group;
    p.BlendOutTime = BlendOutTime;
    if (!Runtime::Exec(self, "PhxBaseSyncedAnimationMontageControllerTask", "Server_SyncedAnimationMontage_Stop", &p, (unsigned)sizeof(p))) return;
}

struct PhxBaseSyncedAnimationControllerTask* Call_PhxBaseSyncedAnimationTask_GetControllerTask(void* self) {
    Params::PhxBaseSyncedAnimationTask_GetControllerTask p{};
    if (!Runtime::Exec(self, "PhxBaseSyncedAnimationTask", "GetControllerTask", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct PhxSyncedAnimationComponent* Call_PhxBaseSyncedAnimationTask_GetOwningSyncedAnimationComponent(void* self) {
    Params::PhxBaseSyncedAnimationTask_GetOwningSyncedAnimationComponent p{};
    if (!Runtime::Exec(self, "PhxBaseSyncedAnimationTask", "GetOwningSyncedAnimationComponent", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct PhxBaseSyncedAnimationTask* Call_PhxBaseSyncedAnimationTask_GetPartnerSyncedAnimationTask(void* self) {
    Params::PhxBaseSyncedAnimationTask_GetPartnerSyncedAnimationTask p{};
    if (!Runtime::Exec(self, "PhxBaseSyncedAnimationTask", "GetPartnerSyncedAnimationTask", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

bool Call_PhxBaseSyncedAnimationTask_HasPartnerTask(void* self) {
    Params::PhxBaseSyncedAnimationTask_HasPartnerTask p{};
    if (!Runtime::Exec(self, "PhxBaseSyncedAnimationTask", "HasPartnerTask", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

struct PhxBaseAnimatedCameraTask* Call_PhxCameraAlignmentComponent_GetActiveAnimatedCameraTask(void* self) {
    Params::PhxCameraAlignmentComponent_GetActiveAnimatedCameraTask p{};
    if (!Runtime::Exec(self, "PhxCameraAlignmentComponent", "GetActiveAnimatedCameraTask", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

bool Call_PhxCameraAlignmentComponent_StartAnimatedCameraTask(void* self, struct PhxBaseAnimatedCameraTask* Task) {
    Params::PhxCameraAlignmentComponent_StartAnimatedCameraTask p{};
    p.Task = Task;
    if (!Runtime::Exec(self, "PhxCameraAlignmentComponent", "StartAnimatedCameraTask", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PhxChildActorSyncedAnimationTask_AttachToParent(void* self) {
    Params::PhxChildActorSyncedAnimationTask_AttachToParent p{};
    if (!Runtime::Exec(self, "PhxChildActorSyncedAnimationTask", "AttachToParent", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PhxChildActorSyncedAnimationTask_DetachFromParent(void* self) {
    Params::PhxChildActorSyncedAnimationTask_DetachFromParent p{};
    if (!Runtime::Exec(self, "PhxChildActorSyncedAnimationTask", "DetachFromParent", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

struct SceneComponent* Call_PhxChildActorSyncedAnimationTask_GetAlignmentTargetComponent(void* self) {
    Params::PhxChildActorSyncedAnimationTask_GetAlignmentTargetComponent p{};
    if (!Runtime::Exec(self, "PhxChildActorSyncedAnimationTask", "GetAlignmentTargetComponent", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct Actor* Call_PhxChildActorSyncedAnimationTask_GetParentActor(void* self) {
    Params::PhxChildActorSyncedAnimationTask_GetParentActor p{};
    if (!Runtime::Exec(self, "PhxChildActorSyncedAnimationTask", "GetParentActor", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_PhxChildActorSyncedAnimationTask_SetAttachmentRole(void* self, EPhxSyncedAnimationChildActorAttachmentRole InAttachmentRole) {
    Params::PhxChildActorSyncedAnimationTask_SetAttachmentRole p{};
    p.InAttachmentRole = InAttachmentRole;
    if (!Runtime::Exec(self, "PhxChildActorSyncedAnimationTask", "SetAttachmentRole", &p, (unsigned)sizeof(p))) return;
}

FPhxRelativeAlignmentPoint Call_PhxChildSyncedAnimationTask_GetAlignmentPoint(void* self) {
    Params::PhxChildSyncedAnimationTask_GetAlignmentPoint p{};
    if (!Runtime::Exec(self, "PhxChildSyncedAnimationTask", "GetAlignmentPoint", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

EPhxSyncedAnimationAlignmentState Call_PhxChildSyncedAnimationTask_GetAlignmentState(void* self) {
    Params::PhxChildSyncedAnimationTask_GetAlignmentState p{};
    if (!Runtime::Exec(self, "PhxChildSyncedAnimationTask", "GetAlignmentState", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

EPhxSyncedAnimationAttachmentState Call_PhxChildSyncedAnimationTask_GetAttachmentState(void* self) {
    Params::PhxChildSyncedAnimationTask_GetAttachmentState p{};
    if (!Runtime::Exec(self, "PhxChildSyncedAnimationTask", "GetAttachmentState", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

EPhxChildSyncedAnimationCollisionMode Call_PhxChildSyncedAnimationTask_GetCollisionMode(void* self) {
    Params::PhxChildSyncedAnimationTask_GetCollisionMode p{};
    if (!Runtime::Exec(self, "PhxChildSyncedAnimationTask", "GetCollisionMode", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_PhxChildSyncedAnimationTask_GetDefaultAlignmentDuration(void* self) {
    Params::PhxChildSyncedAnimationTask_GetDefaultAlignmentDuration p{};
    if (!Runtime::Exec(self, "PhxChildSyncedAnimationTask", "GetDefaultAlignmentDuration", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_PhxChildSyncedAnimationTask_GetRemainingAlignmentWindowTime(void* self) {
    Params::PhxChildSyncedAnimationTask_GetRemainingAlignmentWindowTime p{};
    if (!Runtime::Exec(self, "PhxChildSyncedAnimationTask", "GetRemainingAlignmentWindowTime", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FVector Call_PhxChildSyncedAnimationTask_GetTargetAlignmentLocation(void* self) {
    Params::PhxChildSyncedAnimationTask_GetTargetAlignmentLocation p{};
    if (!Runtime::Exec(self, "PhxChildSyncedAnimationTask", "GetTargetAlignmentLocation", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FRotator Call_PhxChildSyncedAnimationTask_GetTargetAlignmentRotation(void* self) {
    Params::PhxChildSyncedAnimationTask_GetTargetAlignmentRotation p{};
    if (!Runtime::Exec(self, "PhxChildSyncedAnimationTask", "GetTargetAlignmentRotation", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_PhxChildSyncedAnimationTask_IsAlignmentWindowOpen(void* self) {
    Params::PhxChildSyncedAnimationTask_IsAlignmentWindowOpen p{};
    if (!Runtime::Exec(self, "PhxChildSyncedAnimationTask", "IsAlignmentWindowOpen", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_PhxChildSyncedAnimationTask_OnMovementModeChanged(void* self, struct Character* Character, TEnumAsByte<EMovementMode> PrevMovementMode, uint8_t PreviousCustomMode) {
    Params::PhxChildSyncedAnimationTask_OnMovementModeChanged p{};
    p.Character_ = Character;
    p.PrevMovementMode = PrevMovementMode;
    p.PreviousCustomMode = PreviousCustomMode;
    if (!Runtime::Exec(self, "PhxChildSyncedAnimationTask", "OnMovementModeChanged", &p, (unsigned)sizeof(p))) return;
}

bool Call_PhxChildSyncedAnimationTask_OpenAlignmentWindow(void* self, float Duration) {
    Params::PhxChildSyncedAnimationTask_OpenAlignmentWindow p{};
    p.Duration = Duration;
    if (!Runtime::Exec(self, "PhxChildSyncedAnimationTask", "OpenAlignmentWindow", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

struct PhxFollowActorCameraTask* Call_PhxFollowActorCameraTask_CreateFollowActorCameraTask(void* self, struct PhxCameraAlignmentComponent* CameraAlignmentComponent, struct Actor* TargetActor, FPhxFollowActorCameraTaskDescription& Description, float MaxBlendInTime, float MaxBlendOutTime, float MaxDuration) {
    Params::PhxFollowActorCameraTask_CreateFollowActorCameraTask p{};
    p.CameraAlignmentComponent = CameraAlignmentComponent;
    p.TargetActor = TargetActor;
    p.Description = Description;
    p.MaxBlendInTime = MaxBlendInTime;
    p.MaxBlendOutTime = MaxBlendOutTime;
    p.MaxDuration = MaxDuration;
    if (!Runtime::Exec(self, "PhxFollowActorCameraTask", "CreateFollowActorCameraTask", &p, (unsigned)sizeof(p))) return nullptr;
    Description = p.Description;
    return p.ReturnValue;
}

bool Call_PhxFollowActorCameraTask_StartBlendingOut(void* self) {
    Params::PhxFollowActorCameraTask_StartBlendingOut p{};
    if (!Runtime::Exec(self, "PhxFollowActorCameraTask", "StartBlendingOut", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

FPhxRelativeAlignmentPoint Call_PhxParentSyncedAnimationTask_GetAlignmentPoint(void* self) {
    Params::PhxParentSyncedAnimationTask_GetAlignmentPoint p{};
    if (!Runtime::Exec(self, "PhxParentSyncedAnimationTask", "GetAlignmentPoint", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct Actor* Call_PhxParentSyncedAnimationTask_GetChildActor(void* self) {
    Params::PhxParentSyncedAnimationTask_GetChildActor p{};
    if (!Runtime::Exec(self, "PhxParentSyncedAnimationTask", "GetChildActor", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct PhxBaseSyncedAnimationControllerTask* Call_PhxSyncedAnimationComponent_FindActiveSyncedAnimationControllerTask(void* self, struct UClass* ControllerClass) {
    Params::PhxSyncedAnimationComponent_FindActiveSyncedAnimationControllerTask p{};
    p.ControllerClass = ControllerClass;
    if (!Runtime::Exec(self, "PhxSyncedAnimationComponent", "FindActiveSyncedAnimationControllerTask", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FPhxSyncedAnimationInstance Call_PhxSyncedAnimationComponent_FindActiveSyncedAnimationInstanceWithAnimation(void* self, struct AnimSequenceBase* Animation) {
    Params::PhxSyncedAnimationComponent_FindActiveSyncedAnimationInstanceWithAnimation p{};
    p.Animation = Animation;
    if (!Runtime::Exec(self, "PhxSyncedAnimationComponent", "FindActiveSyncedAnimationInstanceWithAnimation", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct PhxChildSyncedAnimationTask* Call_PhxSyncedAnimationComponent_GetActiveChildSyncedAnimationTask(void* self) {
    Params::PhxSyncedAnimationComponent_GetActiveChildSyncedAnimationTask p{};
    if (!Runtime::Exec(self, "PhxSyncedAnimationComponent", "GetActiveChildSyncedAnimationTask", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct PhxParentSyncedAnimationTask* Call_PhxSyncedAnimationComponent_GetActiveParentSyncedAnimationTask(void* self, struct Actor* ChildActor) {
    Params::PhxSyncedAnimationComponent_GetActiveParentSyncedAnimationTask p{};
    p.ChildActor = ChildActor;
    if (!Runtime::Exec(self, "PhxSyncedAnimationComponent", "GetActiveParentSyncedAnimationTask", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct PhxBaseSyncedAnimationTask* Call_PhxSyncedAnimationComponent_GetActorSyncedAnimationTask(void* self, EPhxSyncedAnimationRelativeActor Actor, FPhxSyncedAnimationInstance& SyncedAnimationInstance) {
    Params::PhxSyncedAnimationComponent_GetActorSyncedAnimationTask p{};
    p.Actor = Actor;
    p.SyncedAnimationInstance = SyncedAnimationInstance;
    if (!Runtime::Exec(self, "PhxSyncedAnimationComponent", "GetActorSyncedAnimationTask", &p, (unsigned)sizeof(p))) return nullptr;
    SyncedAnimationInstance = p.SyncedAnimationInstance;
    return p.ReturnValue;
}

FPhxSyncedAnimationInstance Call_PhxSyncedAnimationComponent_GetSyncedAnimationInstanceWithTask(void* self, struct PhxBaseSyncedAnimationTask* Task) {
    Params::PhxSyncedAnimationComponent_GetSyncedAnimationInstanceWithTask p{};
    p.Task = Task;
    if (!Runtime::Exec(self, "PhxSyncedAnimationComponent", "GetSyncedAnimationInstanceWithTask", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_PhxSyncedAnimationComponent_HasSyncedAnimation(void* self) {
    Params::PhxSyncedAnimationComponent_HasSyncedAnimation p{};
    if (!Runtime::Exec(self, "PhxSyncedAnimationComponent", "HasSyncedAnimation", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PhxSyncedAnimationComponent_IsSyncedAnimationChild(void* self) {
    Params::PhxSyncedAnimationComponent_IsSyncedAnimationChild p{};
    if (!Runtime::Exec(self, "PhxSyncedAnimationComponent", "IsSyncedAnimationChild", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PhxSyncedAnimationComponent_IsSyncedAnimationParent(void* self) {
    Params::PhxSyncedAnimationComponent_IsSyncedAnimationParent p{};
    if (!Runtime::Exec(self, "PhxSyncedAnimationComponent", "IsSyncedAnimationParent", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_PhxSyncedAnimationComponent_Multicast_OnChildAlignmentSucceeded(void* self, struct PhxChildSyncedAnimationTask* Task) {
    Params::PhxSyncedAnimationComponent_Multicast_OnChildAlignmentSucceeded p{};
    p.Task = Task;
    if (!Runtime::Exec(self, "PhxSyncedAnimationComponent", "Multicast_OnChildAlignmentSucceeded", &p, (unsigned)sizeof(p))) return;
}

void Call_PhxSyncedAnimationComponent_Multicast_SyncedAnimationMontage_SetNextSection(void* self, struct PhxBaseSyncedAnimationMontageControllerTask* Task, EPhxSyncedAnimationMontageGroup Group, FName SectionName, bool bJumpToSection) {
    Params::PhxSyncedAnimationComponent_Multicast_SyncedAnimationMontage_SetNextSection p{};
    p.Task = Task;
    p.Group = Group;
    p.SectionName = SectionName;
    p.bJumpToSection = bJumpToSection;
    if (!Runtime::Exec(self, "PhxSyncedAnimationComponent", "Multicast_SyncedAnimationMontage_SetNextSection", &p, (unsigned)sizeof(p))) return;
}

void Call_PhxSyncedAnimationComponent_Multicast_SyncedAnimationMontage_Stop(void* self, struct PhxBaseSyncedAnimationMontageControllerTask* Task, EPhxSyncedAnimationMontageGroup Group, float BlendOutTime) {
    Params::PhxSyncedAnimationComponent_Multicast_SyncedAnimationMontage_Stop p{};
    p.Task = Task;
    p.Group = Group;
    p.BlendOutTime = BlendOutTime;
    if (!Runtime::Exec(self, "PhxSyncedAnimationComponent", "Multicast_SyncedAnimationMontage_Stop", &p, (unsigned)sizeof(p))) return;
}

bool Call_PhxSyncedAnimationComponent_OpenAlignmentWindow(void* self, float& Duration) {
    Params::PhxSyncedAnimationComponent_OpenAlignmentWindow p{};
    p.Duration = Duration;
    if (!Runtime::Exec(self, "PhxSyncedAnimationComponent", "OpenAlignmentWindow", &p, (unsigned)sizeof(p))) return false;
    Duration = p.Duration;
    return p.ReturnValue;
}

void Call_PhxSyncedAnimationComponent_Server_OnChildAlignmentSucceeded(void* self, struct PhxChildSyncedAnimationTask* Task) {
    Params::PhxSyncedAnimationComponent_Server_OnChildAlignmentSucceeded p{};
    p.Task = Task;
    if (!Runtime::Exec(self, "PhxSyncedAnimationComponent", "Server_OnChildAlignmentSucceeded", &p, (unsigned)sizeof(p))) return;
}

void Call_PhxSyncedAnimationComponent_Server_StartSyncedAnimationWithActor(void* self, struct PhxSyncedAnimationComponent* PartnerComponent, EPhxSyncedAnimationActorRole PartnerRole, struct UClass* PartnerControllerClass, struct UClass* ControllerClass, struct SceneComponent* ChildAlignmentPointComponent, struct SceneComponent* ChildAlignmentTargetComponent, FPhxActorSyncedAnimationDescription& Description) {
    Params::PhxSyncedAnimationComponent_Server_StartSyncedAnimationWithActor p{};
    p.PartnerComponent = PartnerComponent;
    p.PartnerRole = PartnerRole;
    p.PartnerControllerClass = PartnerControllerClass;
    p.ControllerClass = ControllerClass;
    p.ChildAlignmentPointComponent = ChildAlignmentPointComponent;
    p.ChildAlignmentTargetComponent = ChildAlignmentTargetComponent;
    p.Description = Description;
    if (!Runtime::Exec(self, "PhxSyncedAnimationComponent", "Server_StartSyncedAnimationWithActor", &p, (unsigned)sizeof(p))) return;
    Description = p.Description;
}

void Call_PhxSyncedAnimationComponent_Server_StartSyncedAnimationWithActor_Internal(void* self, struct PhxSyncedAnimationComponent* PartnerComponent, EPhxSyncedAnimationActorRole PartnerRole, struct UClass* PartnerControllerClass, struct UClass* ControllerClass, struct SceneComponent* ChildAlignmentPointComponent, struct SceneComponent* ChildAlignmentTargetComponent, FPhxActorSyncedAnimationDescription Description) {
    Params::PhxSyncedAnimationComponent_Server_StartSyncedAnimationWithActor_Internal p{};
    p.PartnerComponent = PartnerComponent;
    p.PartnerRole = PartnerRole;
    p.PartnerControllerClass = PartnerControllerClass;
    p.ControllerClass = ControllerClass;
    p.ChildAlignmentPointComponent = ChildAlignmentPointComponent;
    p.ChildAlignmentTargetComponent = ChildAlignmentTargetComponent;
    p.Description = Description;
    if (!Runtime::Exec(self, "PhxSyncedAnimationComponent", "Server_StartSyncedAnimationWithActor_Internal", &p, (unsigned)sizeof(p))) return;
}

void Call_PhxSyncedAnimationComponent_Server_StartSyncedAnimationWithWorld(void* self, struct UClass* ControllerClass, struct SceneComponent* ChildAlignmentPointComponent, FRotator& TargetRotation, FVector& TargetLocation, FPhxWorldSyncedAnimationDescription& Description) {
    Params::PhxSyncedAnimationComponent_Server_StartSyncedAnimationWithWorld p{};
    p.ControllerClass = ControllerClass;
    p.ChildAlignmentPointComponent = ChildAlignmentPointComponent;
    p.TargetRotation = TargetRotation;
    p.TargetLocation = TargetLocation;
    p.Description = Description;
    if (!Runtime::Exec(self, "PhxSyncedAnimationComponent", "Server_StartSyncedAnimationWithWorld", &p, (unsigned)sizeof(p))) return;
    TargetRotation = p.TargetRotation;
    TargetLocation = p.TargetLocation;
    Description = p.Description;
}

void Call_PhxSyncedAnimationComponent_Server_StartSyncedAnimationWithWorldObject(void* self, struct UClass* ControllerClass, struct SceneComponent* ChildAlignmentPointComponent, struct SceneComponent* ChildAlignmentTargetComponent, FPhxActorSyncedAnimationDescription& Description) {
    Params::PhxSyncedAnimationComponent_Server_StartSyncedAnimationWithWorldObject p{};
    p.ControllerClass = ControllerClass;
    p.ChildAlignmentPointComponent = ChildAlignmentPointComponent;
    p.ChildAlignmentTargetComponent = ChildAlignmentTargetComponent;
    p.Description = Description;
    if (!Runtime::Exec(self, "PhxSyncedAnimationComponent", "Server_StartSyncedAnimationWithWorldObject", &p, (unsigned)sizeof(p))) return;
    Description = p.Description;
}

void Call_PhxSyncedAnimationComponent_Server_StartSyncedAnimationWithWorldObject_Internal(void* self, struct UClass* ControllerClass, struct SceneComponent* ChildAlignmentPointComponent, struct SceneComponent* ChildAlignmentTargetComponent, FPhxActorSyncedAnimationDescription Description) {
    Params::PhxSyncedAnimationComponent_Server_StartSyncedAnimationWithWorldObject_Internal p{};
    p.ControllerClass = ControllerClass;
    p.ChildAlignmentPointComponent = ChildAlignmentPointComponent;
    p.ChildAlignmentTargetComponent = ChildAlignmentTargetComponent;
    p.Description = Description;
    if (!Runtime::Exec(self, "PhxSyncedAnimationComponent", "Server_StartSyncedAnimationWithWorldObject_Internal", &p, (unsigned)sizeof(p))) return;
}

void Call_PhxSyncedAnimationComponent_Server_StartSyncedAnimationWithWorld_Internal(void* self, struct UClass* ControllerClass, struct SceneComponent* ChildAlignmentPointComponent, FRotator TargetRotation, FVector TargetLocation, FPhxWorldSyncedAnimationDescription Description) {
    Params::PhxSyncedAnimationComponent_Server_StartSyncedAnimationWithWorld_Internal p{};
    p.ControllerClass = ControllerClass;
    p.ChildAlignmentPointComponent = ChildAlignmentPointComponent;
    p.TargetRotation = TargetRotation;
    p.TargetLocation = TargetLocation;
    p.Description = Description;
    if (!Runtime::Exec(self, "PhxSyncedAnimationComponent", "Server_StartSyncedAnimationWithWorld_Internal", &p, (unsigned)sizeof(p))) return;
}

void Call_PhxSyncedAnimationComponent_Server_SyncedAnimationMontage_SetNextSection(void* self, struct PhxBaseSyncedAnimationMontageControllerTask* Task, EPhxSyncedAnimationMontageGroup Group, FName SectionName, bool bJumpToSection) {
    Params::PhxSyncedAnimationComponent_Server_SyncedAnimationMontage_SetNextSection p{};
    p.Task = Task;
    p.Group = Group;
    p.SectionName = SectionName;
    p.bJumpToSection = bJumpToSection;
    if (!Runtime::Exec(self, "PhxSyncedAnimationComponent", "Server_SyncedAnimationMontage_SetNextSection", &p, (unsigned)sizeof(p))) return;
}

void Call_PhxSyncedAnimationComponent_Server_SyncedAnimationMontage_Stop(void* self, struct PhxBaseSyncedAnimationMontageControllerTask* Task, EPhxSyncedAnimationMontageGroup Group, float BlendOutTime) {
    Params::PhxSyncedAnimationComponent_Server_SyncedAnimationMontage_Stop p{};
    p.Task = Task;
    p.Group = Group;
    p.BlendOutTime = BlendOutTime;
    if (!Runtime::Exec(self, "PhxSyncedAnimationComponent", "Server_SyncedAnimationMontage_Stop", &p, (unsigned)sizeof(p))) return;
}

struct PhxWorldCompositeAlignmentTask* Call_PhxWorldCompositeAlignmentTask_CreateWorldCompositeAlignmentTask(void* self, struct PhxBaseAlignmentComponent* AlignmentComponent, struct SceneComponent* AlignmentPointComponent, FRotator& TargetRotation, FVector& TargetLocation, FPhxWorldCompositeAlignmentTaskDescription& Description) {
    Params::PhxWorldCompositeAlignmentTask_CreateWorldCompositeAlignmentTask p{};
    p.AlignmentComponent = AlignmentComponent;
    p.AlignmentPointComponent = AlignmentPointComponent;
    p.TargetRotation = TargetRotation;
    p.TargetLocation = TargetLocation;
    p.Description = Description;
    if (!Runtime::Exec(self, "PhxWorldCompositeAlignmentTask", "CreateWorldCompositeAlignmentTask", &p, (unsigned)sizeof(p))) return nullptr;
    TargetRotation = p.TargetRotation;
    TargetLocation = p.TargetLocation;
    Description = p.Description;
    return p.ReturnValue;
}

struct PhxWorldLocationAlignmentTask* Call_PhxWorldLocationAlignmentTask_CreateWorldLocationAlignmentTask(void* self, struct PhxBaseAlignmentComponent* AlignmentComponent, struct SceneComponent* AlignmentPointComponent, FVector& TargetLocation, FPhxWorldLocationAlignmentTaskDescription& Description) {
    Params::PhxWorldLocationAlignmentTask_CreateWorldLocationAlignmentTask p{};
    p.AlignmentComponent = AlignmentComponent;
    p.AlignmentPointComponent = AlignmentPointComponent;
    p.TargetLocation = TargetLocation;
    p.Description = Description;
    if (!Runtime::Exec(self, "PhxWorldLocationAlignmentTask", "CreateWorldLocationAlignmentTask", &p, (unsigned)sizeof(p))) return nullptr;
    TargetLocation = p.TargetLocation;
    Description = p.Description;
    return p.ReturnValue;
}

void Call_PhxWorldLocationAlignmentTask_SetTargetLocation(void* self, FVector& InTargetLocation) {
    Params::PhxWorldLocationAlignmentTask_SetTargetLocation p{};
    p.InTargetLocation = InTargetLocation;
    if (!Runtime::Exec(self, "PhxWorldLocationAlignmentTask", "SetTargetLocation", &p, (unsigned)sizeof(p))) return;
    InTargetLocation = p.InTargetLocation;
}

struct PhxWorldRotationAlignmentTask* Call_PhxWorldRotationAlignmentTask_CreateWorldRotationAlignmentTask(void* self, struct PhxBaseAlignmentComponent* AlignmentComponent, struct SceneComponent* AlignmentPointComponent, FRotator& TargetRotation, FPhxWorldRotationAlignmentTaskDescription& Description) {
    Params::PhxWorldRotationAlignmentTask_CreateWorldRotationAlignmentTask p{};
    p.AlignmentComponent = AlignmentComponent;
    p.AlignmentPointComponent = AlignmentPointComponent;
    p.TargetRotation = TargetRotation;
    p.Description = Description;
    if (!Runtime::Exec(self, "PhxWorldRotationAlignmentTask", "CreateWorldRotationAlignmentTask", &p, (unsigned)sizeof(p))) return nullptr;
    TargetRotation = p.TargetRotation;
    Description = p.Description;
    return p.ReturnValue;
}

void Call_PhxWorldRotationAlignmentTask_SetTargetRotation(void* self, FRotator& InTargetRotation) {
    Params::PhxWorldRotationAlignmentTask_SetTargetRotation p{};
    p.InTargetRotation = InTargetRotation;
    if (!Runtime::Exec(self, "PhxWorldRotationAlignmentTask", "SetTargetRotation", &p, (unsigned)sizeof(p))) return;
    InTargetRotation = p.InTargetRotation;
}

void Call_PhxBaseAnimInstance_ClearAllNotifyData(void* self) {
    Runtime::Exec(self, "PhxBaseAnimInstance", "ClearAllNotifyData", nullptr, 0);
}

void Call_PhxBaseSyncedAnimInstanceControllerTask_RevertAnimationBlueprint(void* self) {
    Runtime::Exec(self, "PhxBaseSyncedAnimInstanceControllerTask", "RevertAnimationBlueprint", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
