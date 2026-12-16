// Dauntless 1.14.7 — package GeometryCollectionEngine 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "GeometryCollectionEngine_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_ChaosDestructionListener_AddChaosSolverActor(void* self, struct ChaosSolverActor* ChaosSolverActor) {
    Params::ChaosDestructionListener_AddChaosSolverActor p{};
    p.ChaosSolverActor_ = ChaosSolverActor;
    if (!Runtime::Exec(self, "ChaosDestructionListener", "AddChaosSolverActor", &p, (unsigned)sizeof(p))) return;
}

void Call_ChaosDestructionListener_AddGeometryCollectionActor(void* self, struct GeometryCollectionActor* GeometryCollectionActor) {
    Params::ChaosDestructionListener_AddGeometryCollectionActor p{};
    p.GeometryCollectionActor_ = GeometryCollectionActor;
    if (!Runtime::Exec(self, "ChaosDestructionListener", "AddGeometryCollectionActor", &p, (unsigned)sizeof(p))) return;
}

bool Call_ChaosDestructionListener_IsEventListening(void* self) {
    Params::ChaosDestructionListener_IsEventListening p{};
    if (!Runtime::Exec(self, "ChaosDestructionListener", "IsEventListening", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_ChaosDestructionListener_RemoveChaosSolverActor(void* self, struct ChaosSolverActor* ChaosSolverActor) {
    Params::ChaosDestructionListener_RemoveChaosSolverActor p{};
    p.ChaosSolverActor_ = ChaosSolverActor;
    if (!Runtime::Exec(self, "ChaosDestructionListener", "RemoveChaosSolverActor", &p, (unsigned)sizeof(p))) return;
}

void Call_ChaosDestructionListener_RemoveGeometryCollectionActor(void* self, struct GeometryCollectionActor* GeometryCollectionActor) {
    Params::ChaosDestructionListener_RemoveGeometryCollectionActor p{};
    p.GeometryCollectionActor_ = GeometryCollectionActor;
    if (!Runtime::Exec(self, "ChaosDestructionListener", "RemoveGeometryCollectionActor", &p, (unsigned)sizeof(p))) return;
}

void Call_ChaosDestructionListener_SetBreakingEventEnabled(void* self, bool bIsEnabled) {
    Params::ChaosDestructionListener_SetBreakingEventEnabled p{};
    p.bIsEnabled = bIsEnabled;
    if (!Runtime::Exec(self, "ChaosDestructionListener", "SetBreakingEventEnabled", &p, (unsigned)sizeof(p))) return;
}

void Call_ChaosDestructionListener_SetBreakingEventRequestSettings(void* self, FChaosBreakingEventRequestSettings& InSettings) {
    Params::ChaosDestructionListener_SetBreakingEventRequestSettings p{};
    p.InSettings = InSettings;
    if (!Runtime::Exec(self, "ChaosDestructionListener", "SetBreakingEventRequestSettings", &p, (unsigned)sizeof(p))) return;
    InSettings = p.InSettings;
}

void Call_ChaosDestructionListener_SetCollisionEventEnabled(void* self, bool bIsEnabled) {
    Params::ChaosDestructionListener_SetCollisionEventEnabled p{};
    p.bIsEnabled = bIsEnabled;
    if (!Runtime::Exec(self, "ChaosDestructionListener", "SetCollisionEventEnabled", &p, (unsigned)sizeof(p))) return;
}

void Call_ChaosDestructionListener_SetCollisionEventRequestSettings(void* self, FChaosCollisionEventRequestSettings& InSettings) {
    Params::ChaosDestructionListener_SetCollisionEventRequestSettings p{};
    p.InSettings = InSettings;
    if (!Runtime::Exec(self, "ChaosDestructionListener", "SetCollisionEventRequestSettings", &p, (unsigned)sizeof(p))) return;
    InSettings = p.InSettings;
}

void Call_ChaosDestructionListener_SetTrailingEventEnabled(void* self, bool bIsEnabled) {
    Params::ChaosDestructionListener_SetTrailingEventEnabled p{};
    p.bIsEnabled = bIsEnabled;
    if (!Runtime::Exec(self, "ChaosDestructionListener", "SetTrailingEventEnabled", &p, (unsigned)sizeof(p))) return;
}

void Call_ChaosDestructionListener_SetTrailingEventRequestSettings(void* self, FChaosTrailingEventRequestSettings& InSettings) {
    Params::ChaosDestructionListener_SetTrailingEventRequestSettings p{};
    p.InSettings = InSettings;
    if (!Runtime::Exec(self, "ChaosDestructionListener", "SetTrailingEventRequestSettings", &p, (unsigned)sizeof(p))) return;
    InSettings = p.InSettings;
}

void Call_ChaosDestructionListener_SortBreakingEvents(void* self, TArray<FChaosBreakingEventData>& BreakingEvents, EChaosBreakingSortMethod SortMethod) {
    Params::ChaosDestructionListener_SortBreakingEvents p{};
    p.BreakingEvents = BreakingEvents;
    p.SortMethod = SortMethod;
    if (!Runtime::Exec(self, "ChaosDestructionListener", "SortBreakingEvents", &p, (unsigned)sizeof(p))) return;
    BreakingEvents = p.BreakingEvents;
}

void Call_ChaosDestructionListener_SortCollisionEvents(void* self, TArray<FChaosCollisionEventData>& CollisionEvents, EChaosCollisionSortMethod SortMethod) {
    Params::ChaosDestructionListener_SortCollisionEvents p{};
    p.CollisionEvents = CollisionEvents;
    p.SortMethod = SortMethod;
    if (!Runtime::Exec(self, "ChaosDestructionListener", "SortCollisionEvents", &p, (unsigned)sizeof(p))) return;
    CollisionEvents = p.CollisionEvents;
}

void Call_ChaosDestructionListener_SortTrailingEvents(void* self, TArray<FChaosTrailingEventData>& TrailingEvents, EChaosTrailingSortMethod SortMethod) {
    Params::ChaosDestructionListener_SortTrailingEvents p{};
    p.TrailingEvents = TrailingEvents;
    p.SortMethod = SortMethod;
    if (!Runtime::Exec(self, "ChaosDestructionListener", "SortTrailingEvents", &p, (unsigned)sizeof(p))) return;
    TrailingEvents = p.TrailingEvents;
}

bool Call_GeometryCollectionActor_RaycastSingle(void* self, FVector Start, FVector End, FHitResult& OutHit) {
    Params::GeometryCollectionActor_RaycastSingle p{};
    p.Start = Start;
    p.End = End;
    p.OutHit = OutHit;
    if (!Runtime::Exec(self, "GeometryCollectionActor", "RaycastSingle", &p, (unsigned)sizeof(p))) return false;
    OutHit = p.OutHit;
    return p.ReturnValue;
}

void Call_GeometryCollectionComponent_ApplyKinematicField(void* self, float Radius, FVector Position) {
    Params::GeometryCollectionComponent_ApplyKinematicField p{};
    p.Radius = Radius;
    p.Position = Position;
    if (!Runtime::Exec(self, "GeometryCollectionComponent", "ApplyKinematicField", &p, (unsigned)sizeof(p))) return;
}

void Call_GeometryCollectionComponent_ApplyPhysicsField(void* self, bool Enabled, EGeometryCollectionPhysicsTypeEnum Target, struct FieldSystemMetaData* MetaData, struct FieldNodeBase* Field) {
    Params::GeometryCollectionComponent_ApplyPhysicsField p{};
    p.Enabled = Enabled;
    p.Target = Target;
    p.MetaData = MetaData;
    p.Field = Field;
    if (!Runtime::Exec(self, "GeometryCollectionComponent", "ApplyPhysicsField", &p, (unsigned)sizeof(p))) return;
}

void Call_GeometryCollectionComponent_NetAbandonCluster(void* self, int32 TransformIndex) {
    Params::GeometryCollectionComponent_NetAbandonCluster p{};
    p.TransformIndex = TransformIndex;
    if (!Runtime::Exec(self, "GeometryCollectionComponent", "NetAbandonCluster", &p, (unsigned)sizeof(p))) return;
}

void Call_GeometryCollectionComponent_NotifyGeometryCollectionPhysicsLoadingStateChange__DelegateSignature(void* self, struct GeometryCollectionComponent* FracturedComponent) {
    Params::GeometryCollectionComponent_NotifyGeometryCollectionPhysicsLoadingStateChange__DelegateSignature p{};
    p.FracturedComponent = FracturedComponent;
    if (!Runtime::Exec(self, "GeometryCollectionComponent", "NotifyGeometryCollectionPhysicsLoadingStateChange__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_GeometryCollectionComponent_NotifyGeometryCollectionPhysicsStateChange__DelegateSignature(void* self, struct GeometryCollectionComponent* FracturedComponent) {
    Params::GeometryCollectionComponent_NotifyGeometryCollectionPhysicsStateChange__DelegateSignature p{};
    p.FracturedComponent = FracturedComponent;
    if (!Runtime::Exec(self, "GeometryCollectionComponent", "NotifyGeometryCollectionPhysicsStateChange__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_GeometryCollectionComponent_OnRep_RepData(void* self, FGeometryCollectionRepData& OldData) {
    Params::GeometryCollectionComponent_OnRep_RepData p{};
    p.OldData = OldData;
    if (!Runtime::Exec(self, "GeometryCollectionComponent", "OnRep_RepData", &p, (unsigned)sizeof(p))) return;
    OldData = p.OldData;
}

void Call_GeometryCollectionComponent_ReceivePhysicsCollision(void* self, FChaosPhysicsCollisionInfo& CollisionInfo) {
    Params::GeometryCollectionComponent_ReceivePhysicsCollision p{};
    p.CollisionInfo = CollisionInfo;
    if (!Runtime::Exec(self, "GeometryCollectionComponent", "ReceivePhysicsCollision", &p, (unsigned)sizeof(p))) return;
    CollisionInfo = p.CollisionInfo;
}

void Call_GeometryCollectionComponent_SetNotifyBreaks(void* self, bool bNewNotifyBreaks) {
    Params::GeometryCollectionComponent_SetNotifyBreaks p{};
    p.bNewNotifyBreaks = bNewNotifyBreaks;
    if (!Runtime::Exec(self, "GeometryCollectionComponent", "SetNotifyBreaks", &p, (unsigned)sizeof(p))) return;
}

void Call_SkeletalMeshSimulationComponent_ReceivePhysicsCollision(void* self, FChaosPhysicsCollisionInfo& CollisionInfo) {
    Params::SkeletalMeshSimulationComponent_ReceivePhysicsCollision p{};
    p.CollisionInfo = CollisionInfo;
    if (!Runtime::Exec(self, "SkeletalMeshSimulationComponent", "ReceivePhysicsCollision", &p, (unsigned)sizeof(p))) return;
    CollisionInfo = p.CollisionInfo;
}

void Call_StaticMeshSimulationComponent_ReceivePhysicsCollision(void* self, FChaosPhysicsCollisionInfo& CollisionInfo) {
    Params::StaticMeshSimulationComponent_ReceivePhysicsCollision p{};
    p.CollisionInfo = CollisionInfo;
    if (!Runtime::Exec(self, "StaticMeshSimulationComponent", "ReceivePhysicsCollision", &p, (unsigned)sizeof(p))) return;
    CollisionInfo = p.CollisionInfo;
}

void Call_StaticMeshSimulationComponent_ForceRecreatePhysicsState(void* self) {
    Runtime::Exec(self, "StaticMeshSimulationComponent", "ForceRecreatePhysicsState", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
