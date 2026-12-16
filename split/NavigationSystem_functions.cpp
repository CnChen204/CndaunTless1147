// Dauntless 1.14.7 — package NavigationSystem 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "NavigationSystem_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_NavModifierComponent_SetAreaClass(void* self, struct UClass* NewAreaClass) {
    Params::NavModifierComponent_SetAreaClass p{};
    p.NewAreaClass = NewAreaClass;
    if (!Runtime::Exec(self, "NavModifierComponent", "SetAreaClass", &p, (unsigned)sizeof(p))) return;
}

void Call_NavModifierVolume_SetAreaClass(void* self, struct UClass* NewAreaClass) {
    Params::NavModifierVolume_SetAreaClass p{};
    p.NewAreaClass = NewAreaClass;
    if (!Runtime::Exec(self, "NavModifierVolume", "SetAreaClass", &p, (unsigned)sizeof(p))) return;
}

void Call_NavRelevantComponent_SetNavigationRelevancy(void* self, bool bRelevant) {
    Params::NavRelevantComponent_SetNavigationRelevancy p{};
    p.bRelevant = bRelevant;
    if (!Runtime::Exec(self, "NavRelevantComponent", "SetNavigationRelevancy", &p, (unsigned)sizeof(p))) return;
}

void Call_NavigationPath_EnableDebugDrawing(void* self, bool bShouldDrawDebugData, FLinearColor PathColor) {
    Params::NavigationPath_EnableDebugDrawing p{};
    p.bShouldDrawDebugData = bShouldDrawDebugData;
    p.PathColor = PathColor;
    if (!Runtime::Exec(self, "NavigationPath", "EnableDebugDrawing", &p, (unsigned)sizeof(p))) return;
}

void Call_NavigationPath_EnableRecalculationOnInvalidation(void* self, TEnumAsByte<ENavigationOptionFlag> DoRecalculation) {
    Params::NavigationPath_EnableRecalculationOnInvalidation p{};
    p.DoRecalculation = DoRecalculation;
    if (!Runtime::Exec(self, "NavigationPath", "EnableRecalculationOnInvalidation", &p, (unsigned)sizeof(p))) return;
}

FString Call_NavigationPath_GetDebugString(void* self) {
    Params::NavigationPath_GetDebugString p{};
    if (!Runtime::Exec(self, "NavigationPath", "GetDebugString", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_NavigationPath_GetPathCost(void* self) {
    Params::NavigationPath_GetPathCost p{};
    if (!Runtime::Exec(self, "NavigationPath", "GetPathCost", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_NavigationPath_GetPathLength(void* self) {
    Params::NavigationPath_GetPathLength p{};
    if (!Runtime::Exec(self, "NavigationPath", "GetPathLength", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_NavigationPath_IsPartial(void* self) {
    Params::NavigationPath_IsPartial p{};
    if (!Runtime::Exec(self, "NavigationPath", "IsPartial", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_NavigationPath_IsStringPulled(void* self) {
    Params::NavigationPath_IsStringPulled p{};
    if (!Runtime::Exec(self, "NavigationPath", "IsStringPulled", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_NavigationPath_IsValid(void* self) {
    Params::NavigationPath_IsValid p{};
    if (!Runtime::Exec(self, "NavigationPath", "IsValid", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

struct NavigationPath* Call_NavigationSystemV1_FindPathToActorSynchronously(void* self, struct Object* WorldContextObject, FVector& PathStart, struct Actor* GoalActor, float TetherDistance, struct Actor* PathfindingContext, struct UClass* FilterClass) {
    Params::NavigationSystemV1_FindPathToActorSynchronously p{};
    p.WorldContextObject = WorldContextObject;
    p.PathStart = PathStart;
    p.GoalActor = GoalActor;
    p.TetherDistance = TetherDistance;
    p.PathfindingContext = PathfindingContext;
    p.FilterClass = FilterClass;
    if (!Runtime::Exec(self, "NavigationSystemV1", "FindPathToActorSynchronously", &p, (unsigned)sizeof(p))) return nullptr;
    PathStart = p.PathStart;
    return p.ReturnValue;
}

struct NavigationPath* Call_NavigationSystemV1_FindPathToLocationSynchronously(void* self, struct Object* WorldContextObject, FVector& PathStart, FVector& PathEnd, struct Actor* PathfindingContext, struct UClass* FilterClass) {
    Params::NavigationSystemV1_FindPathToLocationSynchronously p{};
    p.WorldContextObject = WorldContextObject;
    p.PathStart = PathStart;
    p.PathEnd = PathEnd;
    p.PathfindingContext = PathfindingContext;
    p.FilterClass = FilterClass;
    if (!Runtime::Exec(self, "NavigationSystemV1", "FindPathToLocationSynchronously", &p, (unsigned)sizeof(p))) return nullptr;
    PathStart = p.PathStart;
    PathEnd = p.PathEnd;
    return p.ReturnValue;
}

struct NavigationSystemV1* Call_NavigationSystemV1_GetNavigationSystem(void* self, struct Object* WorldContextObject) {
    Params::NavigationSystemV1_GetNavigationSystem p{};
    p.WorldContextObject = WorldContextObject;
    if (!Runtime::Exec(self, "NavigationSystemV1", "GetNavigationSystem", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

TEnumAsByte<ENavigationQueryResult> Call_NavigationSystemV1_GetPathCost(void* self, struct Object* WorldContextObject, FVector& PathStart, FVector& PathEnd, float& PathCost, struct NavigationData* NavData, struct UClass* FilterClass) {
    Params::NavigationSystemV1_GetPathCost p{};
    p.WorldContextObject = WorldContextObject;
    p.PathStart = PathStart;
    p.PathEnd = PathEnd;
    p.PathCost = PathCost;
    p.NavData = NavData;
    p.FilterClass = FilterClass;
    if (!Runtime::Exec(self, "NavigationSystemV1", "GetPathCost", &p, (unsigned)sizeof(p))) return {};
    PathStart = p.PathStart;
    PathEnd = p.PathEnd;
    PathCost = p.PathCost;
    return p.ReturnValue;
}

TEnumAsByte<ENavigationQueryResult> Call_NavigationSystemV1_GetPathLength(void* self, struct Object* WorldContextObject, FVector& PathStart, FVector& PathEnd, float& PathLength, struct NavigationData* NavData, struct UClass* FilterClass) {
    Params::NavigationSystemV1_GetPathLength p{};
    p.WorldContextObject = WorldContextObject;
    p.PathStart = PathStart;
    p.PathEnd = PathEnd;
    p.PathLength = PathLength;
    p.NavData = NavData;
    p.FilterClass = FilterClass;
    if (!Runtime::Exec(self, "NavigationSystemV1", "GetPathLength", &p, (unsigned)sizeof(p))) return {};
    PathStart = p.PathStart;
    PathEnd = p.PathEnd;
    PathLength = p.PathLength;
    return p.ReturnValue;
}

FVector Call_NavigationSystemV1_GetRandomPointInNavigableRadius(void* self, struct Object* WorldContextObject, FVector& Origin, float Radius, struct NavigationData* NavData, struct UClass* FilterClass) {
    Params::NavigationSystemV1_GetRandomPointInNavigableRadius p{};
    p.WorldContextObject = WorldContextObject;
    p.Origin = Origin;
    p.Radius = Radius;
    p.NavData = NavData;
    p.FilterClass = FilterClass;
    if (!Runtime::Exec(self, "NavigationSystemV1", "GetRandomPointInNavigableRadius", &p, (unsigned)sizeof(p))) return {};
    Origin = p.Origin;
    return p.ReturnValue;
}

FVector Call_NavigationSystemV1_GetRandomReachablePointInRadius(void* self, struct Object* WorldContextObject, FVector& Origin, float Radius, struct NavigationData* NavData, struct UClass* FilterClass) {
    Params::NavigationSystemV1_GetRandomReachablePointInRadius p{};
    p.WorldContextObject = WorldContextObject;
    p.Origin = Origin;
    p.Radius = Radius;
    p.NavData = NavData;
    p.FilterClass = FilterClass;
    if (!Runtime::Exec(self, "NavigationSystemV1", "GetRandomReachablePointInRadius", &p, (unsigned)sizeof(p))) return {};
    Origin = p.Origin;
    return p.ReturnValue;
}

bool Call_NavigationSystemV1_IsNavigationBeingBuilt(void* self, struct Object* WorldContextObject) {
    Params::NavigationSystemV1_IsNavigationBeingBuilt p{};
    p.WorldContextObject = WorldContextObject;
    if (!Runtime::Exec(self, "NavigationSystemV1", "IsNavigationBeingBuilt", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_NavigationSystemV1_IsNavigationBeingBuiltOrLocked(void* self, struct Object* WorldContextObject) {
    Params::NavigationSystemV1_IsNavigationBeingBuiltOrLocked p{};
    p.WorldContextObject = WorldContextObject;
    if (!Runtime::Exec(self, "NavigationSystemV1", "IsNavigationBeingBuiltOrLocked", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_NavigationSystemV1_K2_GetRandomLocationInNavigableRadius(void* self, struct Object* WorldContextObject, FVector& Origin, FVector& RandomLocation, float Radius, struct NavigationData* NavData, struct UClass* FilterClass) {
    Params::NavigationSystemV1_K2_GetRandomLocationInNavigableRadius p{};
    p.WorldContextObject = WorldContextObject;
    p.Origin = Origin;
    p.RandomLocation = RandomLocation;
    p.Radius = Radius;
    p.NavData = NavData;
    p.FilterClass = FilterClass;
    if (!Runtime::Exec(self, "NavigationSystemV1", "K2_GetRandomLocationInNavigableRadius", &p, (unsigned)sizeof(p))) return false;
    Origin = p.Origin;
    RandomLocation = p.RandomLocation;
    return p.ReturnValue;
}

bool Call_NavigationSystemV1_K2_GetRandomPointInNavigableRadius(void* self, struct Object* WorldContextObject, FVector& Origin, FVector& RandomLocation, float Radius, struct NavigationData* NavData, struct UClass* FilterClass) {
    Params::NavigationSystemV1_K2_GetRandomPointInNavigableRadius p{};
    p.WorldContextObject = WorldContextObject;
    p.Origin = Origin;
    p.RandomLocation = RandomLocation;
    p.Radius = Radius;
    p.NavData = NavData;
    p.FilterClass = FilterClass;
    if (!Runtime::Exec(self, "NavigationSystemV1", "K2_GetRandomPointInNavigableRadius", &p, (unsigned)sizeof(p))) return false;
    Origin = p.Origin;
    RandomLocation = p.RandomLocation;
    return p.ReturnValue;
}

bool Call_NavigationSystemV1_K2_GetRandomReachablePointInRadius(void* self, struct Object* WorldContextObject, FVector& Origin, FVector& RandomLocation, float Radius, struct NavigationData* NavData, struct UClass* FilterClass) {
    Params::NavigationSystemV1_K2_GetRandomReachablePointInRadius p{};
    p.WorldContextObject = WorldContextObject;
    p.Origin = Origin;
    p.RandomLocation = RandomLocation;
    p.Radius = Radius;
    p.NavData = NavData;
    p.FilterClass = FilterClass;
    if (!Runtime::Exec(self, "NavigationSystemV1", "K2_GetRandomReachablePointInRadius", &p, (unsigned)sizeof(p))) return false;
    Origin = p.Origin;
    RandomLocation = p.RandomLocation;
    return p.ReturnValue;
}

bool Call_NavigationSystemV1_K2_ProjectPointToNavigation(void* self, struct Object* WorldContextObject, FVector& Point, FVector& ProjectedLocation, struct NavigationData* NavData, struct UClass* FilterClass, FVector QueryExtent) {
    Params::NavigationSystemV1_K2_ProjectPointToNavigation p{};
    p.WorldContextObject = WorldContextObject;
    p.Point = Point;
    p.ProjectedLocation = ProjectedLocation;
    p.NavData = NavData;
    p.FilterClass = FilterClass;
    p.QueryExtent = QueryExtent;
    if (!Runtime::Exec(self, "NavigationSystemV1", "K2_ProjectPointToNavigation", &p, (unsigned)sizeof(p))) return false;
    Point = p.Point;
    ProjectedLocation = p.ProjectedLocation;
    return p.ReturnValue;
}

bool Call_NavigationSystemV1_K2_ReplaceAreaInOctreeData(void* self, struct Object* Object, struct UClass* OldArea, struct UClass* NewArea) {
    Params::NavigationSystemV1_K2_ReplaceAreaInOctreeData p{};
    p.Object_ = Object;
    p.OldArea = OldArea;
    p.NewArea = NewArea;
    if (!Runtime::Exec(self, "NavigationSystemV1", "K2_ReplaceAreaInOctreeData", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_NavigationSystemV1_NavigationRaycast(void* self, struct Object* WorldContextObject, FVector& RayStart, FVector& RayEnd, FVector& HitLocation, struct UClass* FilterClass, struct Controller* Querier) {
    Params::NavigationSystemV1_NavigationRaycast p{};
    p.WorldContextObject = WorldContextObject;
    p.RayStart = RayStart;
    p.RayEnd = RayEnd;
    p.HitLocation = HitLocation;
    p.FilterClass = FilterClass;
    p.Querier = Querier;
    if (!Runtime::Exec(self, "NavigationSystemV1", "NavigationRaycast", &p, (unsigned)sizeof(p))) return false;
    RayStart = p.RayStart;
    RayEnd = p.RayEnd;
    HitLocation = p.HitLocation;
    return p.ReturnValue;
}

void Call_NavigationSystemV1_OnNavigationBoundsUpdated(void* self, struct NavMeshBoundsVolume* NavVolume) {
    Params::NavigationSystemV1_OnNavigationBoundsUpdated p{};
    p.NavVolume = NavVolume;
    if (!Runtime::Exec(self, "NavigationSystemV1", "OnNavigationBoundsUpdated", &p, (unsigned)sizeof(p))) return;
}

FVector Call_NavigationSystemV1_ProjectPointToNavigation(void* self, struct Object* WorldContextObject, FVector& Point, struct NavigationData* NavData, struct UClass* FilterClass, FVector QueryExtent) {
    Params::NavigationSystemV1_ProjectPointToNavigation p{};
    p.WorldContextObject = WorldContextObject;
    p.Point = Point;
    p.NavData = NavData;
    p.FilterClass = FilterClass;
    p.QueryExtent = QueryExtent;
    if (!Runtime::Exec(self, "NavigationSystemV1", "ProjectPointToNavigation", &p, (unsigned)sizeof(p))) return {};
    Point = p.Point;
    return p.ReturnValue;
}

void Call_NavigationSystemV1_RegisterNavigationInvoker(void* self, struct Actor* Invoker, float TileGenerationRadius, float TileRemovalRadius) {
    Params::NavigationSystemV1_RegisterNavigationInvoker p{};
    p.Invoker = Invoker;
    p.TileGenerationRadius = TileGenerationRadius;
    p.TileRemovalRadius = TileRemovalRadius;
    if (!Runtime::Exec(self, "NavigationSystemV1", "RegisterNavigationInvoker", &p, (unsigned)sizeof(p))) return;
}

void Call_NavigationSystemV1_SetGeometryGatheringMode(void* self, ENavDataGatheringModeConfig NewMode) {
    Params::NavigationSystemV1_SetGeometryGatheringMode p{};
    p.NewMode = NewMode;
    if (!Runtime::Exec(self, "NavigationSystemV1", "SetGeometryGatheringMode", &p, (unsigned)sizeof(p))) return;
}

void Call_NavigationSystemV1_SetMaxSimultaneousTileGenerationJobsCount(void* self, int32 MaxNumberOfJobs) {
    Params::NavigationSystemV1_SetMaxSimultaneousTileGenerationJobsCount p{};
    p.MaxNumberOfJobs = MaxNumberOfJobs;
    if (!Runtime::Exec(self, "NavigationSystemV1", "SetMaxSimultaneousTileGenerationJobsCount", &p, (unsigned)sizeof(p))) return;
}

void Call_NavigationSystemV1_SimpleMoveToActor(void* self, struct Controller* Controller, struct Actor* Goal) {
    Params::NavigationSystemV1_SimpleMoveToActor p{};
    p.Controller_ = Controller;
    p.Goal = Goal;
    if (!Runtime::Exec(self, "NavigationSystemV1", "SimpleMoveToActor", &p, (unsigned)sizeof(p))) return;
}

void Call_NavigationSystemV1_SimpleMoveToLocation(void* self, struct Controller* Controller, FVector& Goal) {
    Params::NavigationSystemV1_SimpleMoveToLocation p{};
    p.Controller_ = Controller;
    p.Goal = Goal;
    if (!Runtime::Exec(self, "NavigationSystemV1", "SimpleMoveToLocation", &p, (unsigned)sizeof(p))) return;
    Goal = p.Goal;
}

void Call_NavigationSystemV1_UnregisterNavigationInvoker(void* self, struct Actor* Invoker) {
    Params::NavigationSystemV1_UnregisterNavigationInvoker p{};
    p.Invoker = Invoker;
    if (!Runtime::Exec(self, "NavigationSystemV1", "UnregisterNavigationInvoker", &p, (unsigned)sizeof(p))) return;
}

bool Call_RecastNavMesh_K2_ReplaceAreaInTileBounds(void* self, FBox Bounds, struct UClass* OldArea, struct UClass* NewArea, bool ReplaceLinks) {
    Params::RecastNavMesh_K2_ReplaceAreaInTileBounds p{};
    p.Bounds = Bounds;
    p.OldArea = OldArea;
    p.NewArea = NewArea;
    p.ReplaceLinks = ReplaceLinks;
    if (!Runtime::Exec(self, "RecastNavMesh", "K2_ReplaceAreaInTileBounds", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_NavigationSystemV1_ResetMaxSimultaneousTileGenerationJobsCount(void* self) {
    Runtime::Exec(self, "NavigationSystemV1", "ResetMaxSimultaneousTileGenerationJobsCount", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
