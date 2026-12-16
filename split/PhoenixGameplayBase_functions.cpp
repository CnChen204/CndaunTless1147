// Dauntless 1.14.7 — package PhoenixGameplayBase 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "PhoenixGameplayBase_functions.hpp"

namespace CndaunTless {
namespace Call {

bool Call_PhxBaseBlueprintGameplayTask_Authority_ReceivePreActivation(void* self) {
    Params::PhxBaseBlueprintGameplayTask_Authority_ReceivePreActivation p{};
    if (!Runtime::Exec(self, "PhxBaseBlueprintGameplayTask", "Authority_ReceivePreActivation", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_PhxBaseBlueprintGameplayTask_ReceiveOnTick(void* self, float DeltaTime) {
    Params::PhxBaseBlueprintGameplayTask_ReceiveOnTick p{};
    p.DeltaTime = DeltaTime;
    if (!Runtime::Exec(self, "PhxBaseBlueprintGameplayTask", "ReceiveOnTick", &p, (unsigned)sizeof(p))) return;
}

bool Call_PhxBaseGameplayTask_CheckAuthorityTaskFlag(void* self, EPhxBaseGameplayTaskFlags Flag) {
    Params::PhxBaseGameplayTask_CheckAuthorityTaskFlag p{};
    p.Flag = Flag;
    if (!Runtime::Exec(self, "PhxBaseGameplayTask", "CheckAuthorityTaskFlag", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PhxBaseGameplayTask_CheckLocalTaskFlag(void* self, EPhxBaseGameplayTaskFlags Flag) {
    Params::PhxBaseGameplayTask_CheckLocalTaskFlag p{};
    p.Flag = Flag;
    if (!Runtime::Exec(self, "PhxBaseGameplayTask", "CheckLocalTaskFlag", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PhxBaseGameplayTask_CheckOwningClientTaskFlag(void* self, EPhxBaseGameplayTaskFlags Flag) {
    Params::PhxBaseGameplayTask_CheckOwningClientTaskFlag p{};
    p.Flag = Flag;
    if (!Runtime::Exec(self, "PhxBaseGameplayTask", "CheckOwningClientTaskFlag", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

EPhxBaseGameplayTaskResult Call_PhxBaseGameplayTask_GetAuthorityResult(void* self) {
    Params::PhxBaseGameplayTask_GetAuthorityResult p{};
    if (!Runtime::Exec(self, "PhxBaseGameplayTask", "GetAuthorityResult", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_PhxBaseGameplayTask_GetElapsedTime(void* self) {
    Params::PhxBaseGameplayTask_GetElapsedTime p{};
    if (!Runtime::Exec(self, "PhxBaseGameplayTask", "GetElapsedTime", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

EPhxBaseGameplayTaskResult Call_PhxBaseGameplayTask_GetLocalResult(void* self) {
    Params::PhxBaseGameplayTask_GetLocalResult p{};
    if (!Runtime::Exec(self, "PhxBaseGameplayTask", "GetLocalResult", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct Actor* Call_PhxBaseGameplayTask_GetOwningActor(void* self) {
    Params::PhxBaseGameplayTask_GetOwningActor p{};
    if (!Runtime::Exec(self, "PhxBaseGameplayTask", "GetOwningActor", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

EPhxBaseGameplayTaskResult Call_PhxBaseGameplayTask_GetOwningClientResult(void* self) {
    Params::PhxBaseGameplayTask_GetOwningClientResult p{};
    if (!Runtime::Exec(self, "PhxBaseGameplayTask", "GetOwningClientResult", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_PhxBaseGameplayTask_GetStartTime(void* self) {
    Params::PhxBaseGameplayTask_GetStartTime p{};
    if (!Runtime::Exec(self, "PhxBaseGameplayTask", "GetStartTime", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_PhxBaseGameplayTask_HasAuthority(void* self) {
    Params::PhxBaseGameplayTask_HasAuthority p{};
    if (!Runtime::Exec(self, "PhxBaseGameplayTask", "HasAuthority", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PhxBaseGameplayTask_IsActivatedLocally(void* self) {
    Params::PhxBaseGameplayTask_IsActivatedLocally p{};
    if (!Runtime::Exec(self, "PhxBaseGameplayTask", "IsActivatedLocally", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PhxBaseGameplayTask_IsAuthorityActivated(void* self) {
    Params::PhxBaseGameplayTask_IsAuthorityActivated p{};
    if (!Runtime::Exec(self, "PhxBaseGameplayTask", "IsAuthorityActivated", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PhxBaseGameplayTask_IsAuthorityFinished(void* self) {
    Params::PhxBaseGameplayTask_IsAuthorityFinished p{};
    if (!Runtime::Exec(self, "PhxBaseGameplayTask", "IsAuthorityFinished", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PhxBaseGameplayTask_IsAuthorityStarted(void* self) {
    Params::PhxBaseGameplayTask_IsAuthorityStarted p{};
    if (!Runtime::Exec(self, "PhxBaseGameplayTask", "IsAuthorityStarted", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PhxBaseGameplayTask_IsFinishedLocally(void* self) {
    Params::PhxBaseGameplayTask_IsFinishedLocally p{};
    if (!Runtime::Exec(self, "PhxBaseGameplayTask", "IsFinishedLocally", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PhxBaseGameplayTask_IsOwningClient(void* self) {
    Params::PhxBaseGameplayTask_IsOwningClient p{};
    if (!Runtime::Exec(self, "PhxBaseGameplayTask", "IsOwningClient", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PhxBaseGameplayTask_IsOwningClientActivated(void* self) {
    Params::PhxBaseGameplayTask_IsOwningClientActivated p{};
    if (!Runtime::Exec(self, "PhxBaseGameplayTask", "IsOwningClientActivated", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PhxBaseGameplayTask_IsOwningClientFinished(void* self) {
    Params::PhxBaseGameplayTask_IsOwningClientFinished p{};
    if (!Runtime::Exec(self, "PhxBaseGameplayTask", "IsOwningClientFinished", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PhxBaseGameplayTask_IsOwningClientStarted(void* self) {
    Params::PhxBaseGameplayTask_IsOwningClientStarted p{};
    if (!Runtime::Exec(self, "PhxBaseGameplayTask", "IsOwningClientStarted", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PhxBaseGameplayTask_IsReplicating(void* self) {
    Params::PhxBaseGameplayTask_IsReplicating p{};
    if (!Runtime::Exec(self, "PhxBaseGameplayTask", "IsReplicating", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PhxBaseGameplayTask_IsSimulatedProxy(void* self) {
    Params::PhxBaseGameplayTask_IsSimulatedProxy p{};
    if (!Runtime::Exec(self, "PhxBaseGameplayTask", "IsSimulatedProxy", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PhxBaseGameplayTask_IsStartedLocally(void* self) {
    Params::PhxBaseGameplayTask_IsStartedLocally p{};
    if (!Runtime::Exec(self, "PhxBaseGameplayTask", "IsStartedLocally", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_PhxBaseGameplayTask_Local_EndTask(void* self, EPhxBaseGameplayTaskResult Result) {
    Params::PhxBaseGameplayTask_Local_EndTask p{};
    p.Result = Result;
    if (!Runtime::Exec(self, "PhxBaseGameplayTask", "Local_EndTask", &p, (unsigned)sizeof(p))) return;
}

void Call_PhxBaseGameplayTask_ReceiveOnTaskFinished__DelegateSignature(void* self, struct PhxBaseGameplayTask* Task) {
    Params::PhxBaseGameplayTask_ReceiveOnTaskFinished__DelegateSignature p{};
    p.Task = Task;
    if (!Runtime::Exec(self, "PhxBaseGameplayTask", "ReceiveOnTaskFinished__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_PhxBaseGameplayTask_ReceiveOnTaskStarted__DelegateSignature(void* self, struct PhxBaseGameplayTask* Task) {
    Params::PhxBaseGameplayTask_ReceiveOnTaskStarted__DelegateSignature p{};
    p.Task = Task;
    if (!Runtime::Exec(self, "PhxBaseGameplayTask", "ReceiveOnTaskStarted__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_PhxBaseGameplayTask_ReceiveOnTaskTicked__DelegateSignature(void* self, struct PhxBaseGameplayTask* Task) {
    Params::PhxBaseGameplayTask_ReceiveOnTaskTicked__DelegateSignature p{};
    p.Task = Task;
    if (!Runtime::Exec(self, "PhxBaseGameplayTask", "ReceiveOnTaskTicked__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_PhxBaseGameplayTask_Server_EndTask(void* self, EPhxBaseGameplayTaskResult Result) {
    Params::PhxBaseGameplayTask_Server_EndTask p{};
    p.Result = Result;
    if (!Runtime::Exec(self, "PhxBaseGameplayTask", "Server_EndTask", &p, (unsigned)sizeof(p))) return;
}

bool Call_PhxBaseGameplayTaskComponent_HasTaskAuthority(void* self) {
    Params::PhxBaseGameplayTaskComponent_HasTaskAuthority p{};
    if (!Runtime::Exec(self, "PhxBaseGameplayTaskComponent", "HasTaskAuthority", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PhxBaseGameplayTaskComponent_IsTaskReplicating(void* self, struct PhxBaseGameplayTask* Task) {
    Params::PhxBaseGameplayTaskComponent_IsTaskReplicating p{};
    p.Task = Task;
    if (!Runtime::Exec(self, "PhxBaseGameplayTaskComponent", "IsTaskReplicating", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_PhxBaseGameplayTaskComponent_Server_EndTask(void* self, struct PhxBaseGameplayTask* Task, EPhxBaseGameplayTaskResult Result) {
    Params::PhxBaseGameplayTaskComponent_Server_EndTask p{};
    p.Task = Task;
    p.Result = Result;
    if (!Runtime::Exec(self, "PhxBaseGameplayTaskComponent", "Server_EndTask", &p, (unsigned)sizeof(p))) return;
}

void Call_PhxBaseGameplayTaskComponent_Server_SetOwningClientTaskFlags(void* self, struct PhxBaseGameplayTask* Task, int32 Flags) {
    Params::PhxBaseGameplayTaskComponent_Server_SetOwningClientTaskFlags p{};
    p.Task = Task;
    p.Flags = Flags;
    if (!Runtime::Exec(self, "PhxBaseGameplayTaskComponent", "Server_SetOwningClientTaskFlags", &p, (unsigned)sizeof(p))) return;
}

FPhxCollisionShape Call_PhxGameplayCollisionStatics_GetComponentCollisionShape(void* self, struct PrimitiveComponent* PrimitiveComponent, float Inflation) {
    Params::PhxGameplayCollisionStatics_GetComponentCollisionShape p{};
    p.PrimitiveComponent_ = PrimitiveComponent;
    p.Inflation = Inflation;
    if (!Runtime::Exec(self, "PhxGameplayCollisionStatics", "GetComponentCollisionShape", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_PhxGameplayCollisionStatics_ShapeTraceByChannel(void* self, struct Object* WorldContextObject, FVector Start, FVector End, FPhxCollisionShape Shape, TEnumAsByte<ETraceTypeQuery> TraceChannel, bool bTraceComplex, TArray<Actor*>& ActorsToIgnore, TEnumAsByte<EDrawDebugTrace> DrawDebugType, FHitResult& OutHit, bool bIgnoreSelf, FLinearColor TraceColor, FLinearColor TraceHitColor, float DrawTime) {
    Params::PhxGameplayCollisionStatics_ShapeTraceByChannel p{};
    p.WorldContextObject = WorldContextObject;
    p.Start = Start;
    p.End = End;
    p.Shape = Shape;
    p.TraceChannel = TraceChannel;
    p.bTraceComplex = bTraceComplex;
    p.ActorsToIgnore = ActorsToIgnore;
    p.DrawDebugType = DrawDebugType;
    p.OutHit = OutHit;
    p.bIgnoreSelf = bIgnoreSelf;
    p.TraceColor = TraceColor;
    p.TraceHitColor = TraceHitColor;
    p.DrawTime = DrawTime;
    if (!Runtime::Exec(self, "PhxGameplayCollisionStatics", "ShapeTraceByChannel", &p, (unsigned)sizeof(p))) return false;
    ActorsToIgnore = p.ActorsToIgnore;
    OutHit = p.OutHit;
    return p.ReturnValue;
}

bool Call_PhxGameplayCollisionStatics_ShapeTraceForObjects(void* self, struct Object* WorldContextObject, FVector Start, FVector End, FPhxCollisionShape Shape, TArray<TEnumAsByte<EObjectTypeQuery>>& ObjectTypes, bool bTraceComplex, TArray<Actor*>& ActorsToIgnore, TEnumAsByte<EDrawDebugTrace> DrawDebugType, FHitResult& OutHit, bool bIgnoreSelf, FLinearColor TraceColor, FLinearColor TraceHitColor, float DrawTime) {
    Params::PhxGameplayCollisionStatics_ShapeTraceForObjects p{};
    p.WorldContextObject = WorldContextObject;
    p.Start = Start;
    p.End = End;
    p.Shape = Shape;
    p.ObjectTypes = ObjectTypes;
    p.bTraceComplex = bTraceComplex;
    p.ActorsToIgnore = ActorsToIgnore;
    p.DrawDebugType = DrawDebugType;
    p.OutHit = OutHit;
    p.bIgnoreSelf = bIgnoreSelf;
    p.TraceColor = TraceColor;
    p.TraceHitColor = TraceHitColor;
    p.DrawTime = DrawTime;
    if (!Runtime::Exec(self, "PhxGameplayCollisionStatics", "ShapeTraceForObjects", &p, (unsigned)sizeof(p))) return false;
    ObjectTypes = p.ObjectTypes;
    ActorsToIgnore = p.ActorsToIgnore;
    OutHit = p.OutHit;
    return p.ReturnValue;
}

FVector Call_PhxGameplayMathStatics_GetAxisNormalVector(void* self, TEnumAsByte<EAxis>& Axis) {
    Params::PhxGameplayMathStatics_GetAxisNormalVector p{};
    p.Axis = Axis;
    if (!Runtime::Exec(self, "PhxGameplayMathStatics", "GetAxisNormalVector", &p, (unsigned)sizeof(p))) return {};
    Axis = p.Axis;
    return p.ReturnValue;
}

bool Call_PhxGameplayMathStatics_LineSphereIntersection(void* self, FVector& LineOrigin, FVector& LineDirection, FVector& SphereLocation, float& SphereRadius, float& OutIntersectionSignedDistance1, float& OutIntersectionSignedDistance2) {
    Params::PhxGameplayMathStatics_LineSphereIntersection p{};
    p.LineOrigin = LineOrigin;
    p.LineDirection = LineDirection;
    p.SphereLocation = SphereLocation;
    p.SphereRadius = SphereRadius;
    p.OutIntersectionSignedDistance1 = OutIntersectionSignedDistance1;
    p.OutIntersectionSignedDistance2 = OutIntersectionSignedDistance2;
    if (!Runtime::Exec(self, "PhxGameplayMathStatics", "LineSphereIntersection", &p, (unsigned)sizeof(p))) return false;
    LineOrigin = p.LineOrigin;
    LineDirection = p.LineDirection;
    SphereLocation = p.SphereLocation;
    SphereRadius = p.SphereRadius;
    OutIntersectionSignedDistance1 = p.OutIntersectionSignedDistance1;
    OutIntersectionSignedDistance2 = p.OutIntersectionSignedDistance2;
    return p.ReturnValue;
}

FQuat Call_PhxGameplayMathStatics_Quat_MakeFromRotator(void* self, FRotator& Rotator) {
    Params::PhxGameplayMathStatics_Quat_MakeFromRotator p{};
    p.Rotator = Rotator;
    if (!Runtime::Exec(self, "PhxGameplayMathStatics", "Quat_MakeFromRotator", &p, (unsigned)sizeof(p))) return {};
    Rotator = p.Rotator;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
