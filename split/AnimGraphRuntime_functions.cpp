// Dauntless 1.14.7 — package AnimGraphRuntime 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "AnimGraphRuntime_functions.hpp"

namespace CndaunTless {
namespace Call {

float Call_KismetAnimationLibrary_K2_CalculateVelocityFromPositionHistory(void* self, float DeltaSeconds, FVector Position, FPositionHistory& History, int32 NumberOfSamples, float VelocityMin, float VelocityMax) {
    Params::KismetAnimationLibrary_K2_CalculateVelocityFromPositionHistory p{};
    p.DeltaSeconds = DeltaSeconds;
    p.Position = Position;
    p.History = History;
    p.NumberOfSamples = NumberOfSamples;
    p.VelocityMin = VelocityMin;
    p.VelocityMax = VelocityMax;
    if (!Runtime::Exec(self, "KismetAnimationLibrary", "K2_CalculateVelocityFromPositionHistory", &p, (unsigned)sizeof(p))) return {};
    History = p.History;
    return p.ReturnValue;
}

float Call_KismetAnimationLibrary_K2_CalculateVelocityFromSockets(void* self, float DeltaSeconds, struct SkeletalMeshComponent* Component, FName SocketOrBoneName, FName ReferenceSocketOrBone, TEnumAsByte<ERelativeTransformSpace> SocketSpace, FVector OffsetInBoneSpace, FPositionHistory& History, int32 NumberOfSamples, float VelocityMin, float VelocityMax, EEasingFuncType EasingType, FRuntimeFloatCurve& CustomCurve) {
    Params::KismetAnimationLibrary_K2_CalculateVelocityFromSockets p{};
    p.DeltaSeconds = DeltaSeconds;
    p.Component = Component;
    p.SocketOrBoneName = SocketOrBoneName;
    p.ReferenceSocketOrBone = ReferenceSocketOrBone;
    p.SocketSpace = SocketSpace;
    p.OffsetInBoneSpace = OffsetInBoneSpace;
    p.History = History;
    p.NumberOfSamples = NumberOfSamples;
    p.VelocityMin = VelocityMin;
    p.VelocityMax = VelocityMax;
    p.EasingType = EasingType;
    p.CustomCurve = CustomCurve;
    if (!Runtime::Exec(self, "KismetAnimationLibrary", "K2_CalculateVelocityFromSockets", &p, (unsigned)sizeof(p))) return {};
    History = p.History;
    CustomCurve = p.CustomCurve;
    return p.ReturnValue;
}

FVector Call_KismetAnimationLibrary_K2_DirectionBetweenSockets(void* self, struct SkeletalMeshComponent* Component, FName SocketOrBoneNameFrom, FName SocketOrBoneNameTo) {
    Params::KismetAnimationLibrary_K2_DirectionBetweenSockets p{};
    p.Component = Component;
    p.SocketOrBoneNameFrom = SocketOrBoneNameFrom;
    p.SocketOrBoneNameTo = SocketOrBoneNameTo;
    if (!Runtime::Exec(self, "KismetAnimationLibrary", "K2_DirectionBetweenSockets", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_KismetAnimationLibrary_K2_DistanceBetweenTwoSocketsAndMapRange(void* self, struct SkeletalMeshComponent* Component, FName SocketOrBoneNameA, TEnumAsByte<ERelativeTransformSpace> SocketSpaceA, FName SocketOrBoneNameB, TEnumAsByte<ERelativeTransformSpace> SocketSpaceB, bool bRemapRange, float InRangeMin, float InRangeMax, float OutRangeMin, float OutRangeMax) {
    Params::KismetAnimationLibrary_K2_DistanceBetweenTwoSocketsAndMapRange p{};
    p.Component = Component;
    p.SocketOrBoneNameA = SocketOrBoneNameA;
    p.SocketSpaceA = SocketSpaceA;
    p.SocketOrBoneNameB = SocketOrBoneNameB;
    p.SocketSpaceB = SocketSpaceB;
    p.bRemapRange = bRemapRange;
    p.InRangeMin = InRangeMin;
    p.InRangeMax = InRangeMax;
    p.OutRangeMin = OutRangeMin;
    p.OutRangeMax = OutRangeMax;
    if (!Runtime::Exec(self, "KismetAnimationLibrary", "K2_DistanceBetweenTwoSocketsAndMapRange", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_KismetAnimationLibrary_K2_EndProfilingTimer(void* self, bool bLog, FString LogPrefix) {
    Params::KismetAnimationLibrary_K2_EndProfilingTimer p{};
    p.bLog = bLog;
    p.LogPrefix = LogPrefix;
    if (!Runtime::Exec(self, "KismetAnimationLibrary", "K2_EndProfilingTimer", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FTransform Call_KismetAnimationLibrary_K2_LookAt(void* self, FTransform& CurrentTransform, FVector& TargetPosition, FVector LookAtVector, bool bUseUpVector, FVector UpVector, float ClampConeInDegree) {
    Params::KismetAnimationLibrary_K2_LookAt p{};
    p.CurrentTransform = CurrentTransform;
    p.TargetPosition = TargetPosition;
    p.LookAtVector = LookAtVector;
    p.bUseUpVector = bUseUpVector;
    p.UpVector = UpVector;
    p.ClampConeInDegree = ClampConeInDegree;
    if (!Runtime::Exec(self, "KismetAnimationLibrary", "K2_LookAt", &p, (unsigned)sizeof(p))) return {};
    CurrentTransform = p.CurrentTransform;
    TargetPosition = p.TargetPosition;
    return p.ReturnValue;
}

float Call_KismetAnimationLibrary_K2_MakePerlinNoiseAndRemap(void* self, float Value, float RangeOutMin, float RangeOutMax) {
    Params::KismetAnimationLibrary_K2_MakePerlinNoiseAndRemap p{};
    p.Value = Value;
    p.RangeOutMin = RangeOutMin;
    p.RangeOutMax = RangeOutMax;
    if (!Runtime::Exec(self, "KismetAnimationLibrary", "K2_MakePerlinNoiseAndRemap", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FVector Call_KismetAnimationLibrary_K2_MakePerlinNoiseVectorAndRemap(void* self, float X, float Y, float Z, float RangeOutMinX, float RangeOutMaxX, float RangeOutMinY, float RangeOutMaxY, float RangeOutMinZ, float RangeOutMaxZ) {
    Params::KismetAnimationLibrary_K2_MakePerlinNoiseVectorAndRemap p{};
    p.X = X;
    p.Y = Y;
    p.Z = Z;
    p.RangeOutMinX = RangeOutMinX;
    p.RangeOutMaxX = RangeOutMaxX;
    p.RangeOutMinY = RangeOutMinY;
    p.RangeOutMaxY = RangeOutMaxY;
    p.RangeOutMinZ = RangeOutMinZ;
    p.RangeOutMaxZ = RangeOutMaxZ;
    if (!Runtime::Exec(self, "KismetAnimationLibrary", "K2_MakePerlinNoiseVectorAndRemap", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_KismetAnimationLibrary_K2_TwoBoneIK(void* self, FVector& RootPos, FVector& JointPos, FVector& EndPos, FVector& JointTarget, FVector& Effector, FVector& OutJointPos, FVector& OutEndPos, bool bAllowStretching, float StartStretchRatio, float MaxStretchScale) {
    Params::KismetAnimationLibrary_K2_TwoBoneIK p{};
    p.RootPos = RootPos;
    p.JointPos = JointPos;
    p.EndPos = EndPos;
    p.JointTarget = JointTarget;
    p.Effector = Effector;
    p.OutJointPos = OutJointPos;
    p.OutEndPos = OutEndPos;
    p.bAllowStretching = bAllowStretching;
    p.StartStretchRatio = StartStretchRatio;
    p.MaxStretchScale = MaxStretchScale;
    if (!Runtime::Exec(self, "KismetAnimationLibrary", "K2_TwoBoneIK", &p, (unsigned)sizeof(p))) return;
    RootPos = p.RootPos;
    JointPos = p.JointPos;
    EndPos = p.EndPos;
    JointTarget = p.JointTarget;
    Effector = p.Effector;
    OutJointPos = p.OutJointPos;
    OutEndPos = p.OutEndPos;
}

struct PlayMontageCallbackProxy* Call_PlayMontageCallbackProxy_CreateProxyObjectForPlayMontage(void* self, struct SkeletalMeshComponent* InSkeletalMeshComponent, struct AnimMontage* MontageToPlay, float PlayRate, float StartingPosition, FName StartingSection) {
    Params::PlayMontageCallbackProxy_CreateProxyObjectForPlayMontage p{};
    p.InSkeletalMeshComponent = InSkeletalMeshComponent;
    p.MontageToPlay = MontageToPlay;
    p.PlayRate = PlayRate;
    p.StartingPosition = StartingPosition;
    p.StartingSection = StartingSection;
    if (!Runtime::Exec(self, "PlayMontageCallbackProxy", "CreateProxyObjectForPlayMontage", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_PlayMontageCallbackProxy_OnMontageBlendingOut(void* self, struct AnimMontage* Montage, bool bInterrupted) {
    Params::PlayMontageCallbackProxy_OnMontageBlendingOut p{};
    p.Montage = Montage;
    p.bInterrupted = bInterrupted;
    if (!Runtime::Exec(self, "PlayMontageCallbackProxy", "OnMontageBlendingOut", &p, (unsigned)sizeof(p))) return;
}

void Call_PlayMontageCallbackProxy_OnMontageEnded(void* self, struct AnimMontage* Montage, bool bInterrupted) {
    Params::PlayMontageCallbackProxy_OnMontageEnded p{};
    p.Montage = Montage;
    p.bInterrupted = bInterrupted;
    if (!Runtime::Exec(self, "PlayMontageCallbackProxy", "OnMontageEnded", &p, (unsigned)sizeof(p))) return;
}

void Call_PlayMontageCallbackProxy_OnNotifyBeginReceived(void* self, FName NotifyName, FBranchingPointNotifyPayload& BranchingPointNotifyPayload) {
    Params::PlayMontageCallbackProxy_OnNotifyBeginReceived p{};
    p.NotifyName = NotifyName;
    p.BranchingPointNotifyPayload = BranchingPointNotifyPayload;
    if (!Runtime::Exec(self, "PlayMontageCallbackProxy", "OnNotifyBeginReceived", &p, (unsigned)sizeof(p))) return;
    BranchingPointNotifyPayload = p.BranchingPointNotifyPayload;
}

void Call_PlayMontageCallbackProxy_OnNotifyEndReceived(void* self, FName NotifyName, FBranchingPointNotifyPayload& BranchingPointNotifyPayload) {
    Params::PlayMontageCallbackProxy_OnNotifyEndReceived p{};
    p.NotifyName = NotifyName;
    p.BranchingPointNotifyPayload = BranchingPointNotifyPayload;
    if (!Runtime::Exec(self, "PlayMontageCallbackProxy", "OnNotifyEndReceived", &p, (unsigned)sizeof(p))) return;
    BranchingPointNotifyPayload = p.BranchingPointNotifyPayload;
}

void Call_KismetAnimationLibrary_K2_StartProfilingTimer(void* self) {
    Runtime::Exec(self, "KismetAnimationLibrary", "K2_StartProfilingTimer", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
