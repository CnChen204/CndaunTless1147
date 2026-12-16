// Dauntless 1.14.7 — package Water 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "Water_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_BuoyancyComponent_GetLastWaterSurfaceInfo(void* self, FVector& OutWaterPlaneLocation, FVector& OutWaterPlaneNormal, FVector& OutWaterSurfacePosition, float& OutWaterDepth, int32& OutWaterBodyIdx, FVector& OutWaterVelocity) {
    Params::BuoyancyComponent_GetLastWaterSurfaceInfo p{};
    p.OutWaterPlaneLocation = OutWaterPlaneLocation;
    p.OutWaterPlaneNormal = OutWaterPlaneNormal;
    p.OutWaterSurfacePosition = OutWaterSurfacePosition;
    p.OutWaterDepth = OutWaterDepth;
    p.OutWaterBodyIdx = OutWaterBodyIdx;
    p.OutWaterVelocity = OutWaterVelocity;
    if (!Runtime::Exec(self, "BuoyancyComponent", "GetLastWaterSurfaceInfo", &p, (unsigned)sizeof(p))) return;
    OutWaterPlaneLocation = p.OutWaterPlaneLocation;
    OutWaterPlaneNormal = p.OutWaterPlaneNormal;
    OutWaterSurfacePosition = p.OutWaterSurfacePosition;
    OutWaterDepth = p.OutWaterDepth;
    OutWaterBodyIdx = p.OutWaterBodyIdx;
    OutWaterVelocity = p.OutWaterVelocity;
}

bool Call_BuoyancyComponent_IsInWaterBody(void* self) {
    Params::BuoyancyComponent_IsInWaterBody p{};
    if (!Runtime::Exec(self, "BuoyancyComponent", "IsInWaterBody", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_BuoyancyComponent_OnPontoonEnteredWater(void* self, FSphericalPontoon& Pontoon) {
    Params::BuoyancyComponent_OnPontoonEnteredWater p{};
    p.Pontoon = Pontoon;
    if (!Runtime::Exec(self, "BuoyancyComponent", "OnPontoonEnteredWater", &p, (unsigned)sizeof(p))) return;
    Pontoon = p.Pontoon;
}

void Call_BuoyancyComponent_OnPontoonExitedWater(void* self, FSphericalPontoon& Pontoon) {
    Params::BuoyancyComponent_OnPontoonExitedWater p{};
    p.Pontoon = Pontoon;
    if (!Runtime::Exec(self, "BuoyancyComponent", "OnPontoonExitedWater", &p, (unsigned)sizeof(p))) return;
    Pontoon = p.Pontoon;
}

void Call_GerstnerWaterWaveGeneratorBase_GenerateGerstnerWaves(void* self, TArray<FGerstnerWave>& OutWaves) {
    Params::GerstnerWaterWaveGeneratorBase_GenerateGerstnerWaves p{};
    p.OutWaves = OutWaves;
    if (!Runtime::Exec(self, "GerstnerWaterWaveGeneratorBase", "GenerateGerstnerWaves", &p, (unsigned)sizeof(p))) return;
    OutWaves = p.OutWaves;
}

void Call_NiagaraWaterFunctionLibrary_SetWaterBody(void* self, struct NiagaraComponent* NiagaraSystem, FString OverrideName, struct WaterBody* WaterBody) {
    Params::NiagaraWaterFunctionLibrary_SetWaterBody p{};
    p.NiagaraSystem = NiagaraSystem;
    p.OverrideName = OverrideName;
    p.WaterBody_ = WaterBody;
    if (!Runtime::Exec(self, "NiagaraWaterFunctionLibrary", "SetWaterBody", &p, (unsigned)sizeof(p))) return;
}

TArray<WaterBodyExclusionVolume*> Call_WaterBody_GetExclusionVolumes(void* self) {
    Params::WaterBody_GetExclusionVolumes p{};
    if (!Runtime::Exec(self, "WaterBody", "GetExclusionVolumes", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<WaterBodyIsland*> Call_WaterBody_GetIslands(void* self) {
    Params::WaterBody_GetIslands p{};
    if (!Runtime::Exec(self, "WaterBody", "GetIslands", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_WaterBody_GetMaxWaveHeight(void* self) {
    Params::WaterBody_GetMaxWaveHeight p{};
    if (!Runtime::Exec(self, "WaterBody", "GetMaxWaveHeight", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct MaterialInstanceDynamic* Call_WaterBody_GetRiverToLakeTransitionMaterialInstance(void* self) {
    Params::WaterBody_GetRiverToLakeTransitionMaterialInstance p{};
    if (!Runtime::Exec(self, "WaterBody", "GetRiverToLakeTransitionMaterialInstance", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct MaterialInstanceDynamic* Call_WaterBody_GetRiverToOceanTransitionMaterialInstance(void* self) {
    Params::WaterBody_GetRiverToOceanTransitionMaterialInstance p{};
    if (!Runtime::Exec(self, "WaterBody", "GetRiverToOceanTransitionMaterialInstance", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct MaterialInstanceDynamic* Call_WaterBody_GetUnderwaterPostProcessMaterialInstance(void* self) {
    Params::WaterBody_GetUnderwaterPostProcessMaterialInstance p{};
    if (!Runtime::Exec(self, "WaterBody", "GetUnderwaterPostProcessMaterialInstance", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct MaterialInterface* Call_WaterBody_GetWaterMaterial(void* self) {
    Params::WaterBody_GetWaterMaterial p{};
    if (!Runtime::Exec(self, "WaterBody", "GetWaterMaterial", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct MaterialInstanceDynamic* Call_WaterBody_GetWaterMaterialInstance(void* self) {
    Params::WaterBody_GetWaterMaterialInstance p{};
    if (!Runtime::Exec(self, "WaterBody", "GetWaterMaterialInstance", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct WaterSplineComponent* Call_WaterBody_GetWaterSpline(void* self) {
    Params::WaterBody_GetWaterSpline p{};
    if (!Runtime::Exec(self, "WaterBody", "GetWaterSpline", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_WaterBody_OnWaterBodyChanged(void* self, bool bShapeOrPositionChanged, bool bWeightmapSettingsChanged) {
    Params::WaterBody_OnWaterBodyChanged p{};
    p.bShapeOrPositionChanged = bShapeOrPositionChanged;
    p.bWeightmapSettingsChanged = bWeightmapSettingsChanged;
    if (!Runtime::Exec(self, "WaterBody", "OnWaterBodyChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_WaterBody_SetWaterWaves(void* self, struct WaterWavesBase* InWaterWaves) {
    Params::WaterBody_SetWaterWaves p{};
    p.InWaterWaves = InWaterWaves;
    if (!Runtime::Exec(self, "WaterBody", "SetWaterWaves", &p, (unsigned)sizeof(p))) return;
}

struct WaterSplineComponent* Call_WaterBodyIsland_GetWaterSpline(void* self) {
    Params::WaterBodyIsland_GetWaterSpline p{};
    if (!Runtime::Exec(self, "WaterBodyIsland", "GetWaterSpline", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

bool Call_WaterMeshComponent_IsEnabled(void* self) {
    Params::WaterMeshComponent_IsEnabled p{};
    if (!Runtime::Exec(self, "WaterMeshComponent", "IsEnabled", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

float Call_WaterSubsystem_GetCameraUnderwaterDepth(void* self) {
    Params::WaterSubsystem_GetCameraUnderwaterDepth p{};
    if (!Runtime::Exec(self, "WaterSubsystem", "GetCameraUnderwaterDepth", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_WaterSubsystem_GetOceanBaseHeight(void* self) {
    Params::WaterSubsystem_GetOceanBaseHeight p{};
    if (!Runtime::Exec(self, "WaterSubsystem", "GetOceanBaseHeight", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_WaterSubsystem_GetOceanFloodHeight(void* self) {
    Params::WaterSubsystem_GetOceanFloodHeight p{};
    if (!Runtime::Exec(self, "WaterSubsystem", "GetOceanFloodHeight", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_WaterSubsystem_GetOceanTotalHeight(void* self) {
    Params::WaterSubsystem_GetOceanTotalHeight p{};
    if (!Runtime::Exec(self, "WaterSubsystem", "GetOceanTotalHeight", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_WaterSubsystem_GetShallowWaterMaxDynamicForces(void* self) {
    Params::WaterSubsystem_GetShallowWaterMaxDynamicForces p{};
    if (!Runtime::Exec(self, "WaterSubsystem", "GetShallowWaterMaxDynamicForces", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_WaterSubsystem_GetShallowWaterMaxImpulseForces(void* self) {
    Params::WaterSubsystem_GetShallowWaterMaxImpulseForces p{};
    if (!Runtime::Exec(self, "WaterSubsystem", "GetShallowWaterMaxImpulseForces", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_WaterSubsystem_GetShallowWaterSimulationRenderTargetSize(void* self) {
    Params::WaterSubsystem_GetShallowWaterSimulationRenderTargetSize p{};
    if (!Runtime::Exec(self, "WaterSubsystem", "GetShallowWaterSimulationRenderTargetSize", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_WaterSubsystem_GetSmoothedWorldTimeSeconds(void* self) {
    Params::WaterSubsystem_GetSmoothedWorldTimeSeconds p{};
    if (!Runtime::Exec(self, "WaterSubsystem", "GetSmoothedWorldTimeSeconds", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_WaterSubsystem_GetWaterTimeSeconds(void* self) {
    Params::WaterSubsystem_GetWaterTimeSeconds p{};
    if (!Runtime::Exec(self, "WaterSubsystem", "GetWaterTimeSeconds", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_WaterSubsystem_IsShallowWaterSimulationEnabled(void* self) {
    Params::WaterSubsystem_IsShallowWaterSimulationEnabled p{};
    if (!Runtime::Exec(self, "WaterSubsystem", "IsShallowWaterSimulationEnabled", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_WaterSubsystem_IsUnderwaterPostProcessEnabled(void* self) {
    Params::WaterSubsystem_IsUnderwaterPostProcessEnabled p{};
    if (!Runtime::Exec(self, "WaterSubsystem", "IsUnderwaterPostProcessEnabled", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_WaterSubsystem_IsWaterRenderingEnabled(void* self) {
    Params::WaterSubsystem_IsWaterRenderingEnabled p{};
    if (!Runtime::Exec(self, "WaterSubsystem", "IsWaterRenderingEnabled", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_WaterSubsystem_PrintToWaterLog(void* self, FString Message, bool bWarning) {
    Params::WaterSubsystem_PrintToWaterLog p{};
    p.Message = Message;
    p.bWarning = bWarning;
    if (!Runtime::Exec(self, "WaterSubsystem", "PrintToWaterLog", &p, (unsigned)sizeof(p))) return;
}

void Call_WaterSubsystem_SetOceanFloodHeight(void* self, float InFloodHeight) {
    Params::WaterSubsystem_SetOceanFloodHeight p{};
    p.InFloodHeight = InFloodHeight;
    if (!Runtime::Exec(self, "WaterSubsystem", "SetOceanFloodHeight", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
