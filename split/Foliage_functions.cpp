// Dauntless 1.14.7 — package Foliage 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "Foliage_functions.hpp"

namespace CndaunTless {
namespace Call {

int32 Call_FoliageStatistics_FoliageOverlappingBoxCount(void* self, struct Object* WorldContextObject, struct StaticMesh* StaticMesh, FBox Box) {
    Params::FoliageStatistics_FoliageOverlappingBoxCount p{};
    p.WorldContextObject = WorldContextObject;
    p.StaticMesh_ = StaticMesh;
    p.Box = Box;
    if (!Runtime::Exec(self, "FoliageStatistics", "FoliageOverlappingBoxCount", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_FoliageStatistics_FoliageOverlappingSphereCount(void* self, struct Object* WorldContextObject, struct StaticMesh* StaticMesh, FVector CenterPosition, float Radius) {
    Params::FoliageStatistics_FoliageOverlappingSphereCount p{};
    p.WorldContextObject = WorldContextObject;
    p.StaticMesh_ = StaticMesh;
    p.CenterPosition = CenterPosition;
    p.Radius = Radius;
    if (!Runtime::Exec(self, "FoliageStatistics", "FoliageOverlappingSphereCount", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_InteractiveFoliageActor_CapsuleTouched(void* self, struct PrimitiveComponent* OverlappedComp, struct Actor* Other, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& OverlapInfo) {
    Params::InteractiveFoliageActor_CapsuleTouched p{};
    p.OverlappedComp = OverlappedComp;
    p.Other = Other;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    p.bFromSweep = bFromSweep;
    p.OverlapInfo = OverlapInfo;
    if (!Runtime::Exec(self, "InteractiveFoliageActor", "CapsuleTouched", &p, (unsigned)sizeof(p))) return;
    OverlapInfo = p.OverlapInfo;
}

void Call_ProceduralFoliageSpawner_Simulate(void* self, int32 NumSteps) {
    Params::ProceduralFoliageSpawner_Simulate p{};
    p.NumSteps = NumSteps;
    if (!Runtime::Exec(self, "ProceduralFoliageSpawner", "Simulate", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
