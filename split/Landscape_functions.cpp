// Dauntless 1.14.7 — package Landscape 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "Landscape_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_LandscapeBlueprintBrushBase_GetBlueprintRenderDependencies(void* self, TArray<Object*>& OutStreamableAssets) {
    Params::LandscapeBlueprintBrushBase_GetBlueprintRenderDependencies p{};
    p.OutStreamableAssets = OutStreamableAssets;
    if (!Runtime::Exec(self, "LandscapeBlueprintBrushBase", "GetBlueprintRenderDependencies", &p, (unsigned)sizeof(p))) return;
    OutStreamableAssets = p.OutStreamableAssets;
}

void Call_LandscapeBlueprintBrushBase_Initialize(void* self, FTransform& InLandscapeTransform, FIntPoint& InLandscapeSize, FIntPoint& InLandscapeRenderTargetSize) {
    Params::LandscapeBlueprintBrushBase_Initialize p{};
    p.InLandscapeTransform = InLandscapeTransform;
    p.InLandscapeSize = InLandscapeSize;
    p.InLandscapeRenderTargetSize = InLandscapeRenderTargetSize;
    if (!Runtime::Exec(self, "LandscapeBlueprintBrushBase", "Initialize", &p, (unsigned)sizeof(p))) return;
    InLandscapeTransform = p.InLandscapeTransform;
    InLandscapeSize = p.InLandscapeSize;
    InLandscapeRenderTargetSize = p.InLandscapeRenderTargetSize;
}

struct TextureRenderTarget2D* Call_LandscapeBlueprintBrushBase_Render(void* self, bool InIsHeightmap, struct TextureRenderTarget2D* InCombinedResult, FName& InWeightmapLayerName) {
    Params::LandscapeBlueprintBrushBase_Render p{};
    p.InIsHeightmap = InIsHeightmap;
    p.InCombinedResult = InCombinedResult;
    p.InWeightmapLayerName = InWeightmapLayerName;
    if (!Runtime::Exec(self, "LandscapeBlueprintBrushBase", "Render", &p, (unsigned)sizeof(p))) return nullptr;
    InWeightmapLayerName = p.InWeightmapLayerName;
    return p.ReturnValue;
}

float Call_LandscapeComponent_EditorGetPaintLayerWeightAtLocation(void* self, FVector& InLocation, struct LandscapeLayerInfoObject* PaintLayer) {
    Params::LandscapeComponent_EditorGetPaintLayerWeightAtLocation p{};
    p.InLocation = InLocation;
    p.PaintLayer = PaintLayer;
    if (!Runtime::Exec(self, "LandscapeComponent", "EditorGetPaintLayerWeightAtLocation", &p, (unsigned)sizeof(p))) return {};
    InLocation = p.InLocation;
    return p.ReturnValue;
}

float Call_LandscapeComponent_EditorGetPaintLayerWeightByNameAtLocation(void* self, FVector& InLocation, FName InPaintLayerName) {
    Params::LandscapeComponent_EditorGetPaintLayerWeightByNameAtLocation p{};
    p.InLocation = InLocation;
    p.InPaintLayerName = InPaintLayerName;
    if (!Runtime::Exec(self, "LandscapeComponent", "EditorGetPaintLayerWeightByNameAtLocation", &p, (unsigned)sizeof(p))) return {};
    InLocation = p.InLocation;
    return p.ReturnValue;
}

struct MaterialInstanceDynamic* Call_LandscapeComponent_GetMaterialInstanceDynamic(void* self, int32 InIndex) {
    Params::LandscapeComponent_GetMaterialInstanceDynamic p{};
    p.InIndex = InIndex;
    if (!Runtime::Exec(self, "LandscapeComponent", "GetMaterialInstanceDynamic", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct LandscapeComponent* Call_LandscapeHeightfieldCollisionComponent_GetRenderComponent(void* self) {
    Params::LandscapeHeightfieldCollisionComponent_GetRenderComponent p{};
    if (!Runtime::Exec(self, "LandscapeHeightfieldCollisionComponent", "GetRenderComponent", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_LandscapeProxy_ChangeComponentScreenSizeToUseSubSections(void* self, float InComponentScreenSizeToUseSubSections) {
    Params::LandscapeProxy_ChangeComponentScreenSizeToUseSubSections p{};
    p.InComponentScreenSizeToUseSubSections = InComponentScreenSizeToUseSubSections;
    if (!Runtime::Exec(self, "LandscapeProxy", "ChangeComponentScreenSizeToUseSubSections", &p, (unsigned)sizeof(p))) return;
}

void Call_LandscapeProxy_ChangeLODDistanceFactor(void* self, float InLODDistanceFactor) {
    Params::LandscapeProxy_ChangeLODDistanceFactor p{};
    p.InLODDistanceFactor = InLODDistanceFactor;
    if (!Runtime::Exec(self, "LandscapeProxy", "ChangeLODDistanceFactor", &p, (unsigned)sizeof(p))) return;
}

void Call_LandscapeProxy_ChangeTessellationComponentScreenSize(void* self, float InTessellationComponentScreenSize) {
    Params::LandscapeProxy_ChangeTessellationComponentScreenSize p{};
    p.InTessellationComponentScreenSize = InTessellationComponentScreenSize;
    if (!Runtime::Exec(self, "LandscapeProxy", "ChangeTessellationComponentScreenSize", &p, (unsigned)sizeof(p))) return;
}

void Call_LandscapeProxy_ChangeTessellationComponentScreenSizeFalloff(void* self, float InUseTessellationComponentScreenSizeFalloff) {
    Params::LandscapeProxy_ChangeTessellationComponentScreenSizeFalloff p{};
    p.InUseTessellationComponentScreenSizeFalloff = InUseTessellationComponentScreenSizeFalloff;
    if (!Runtime::Exec(self, "LandscapeProxy", "ChangeTessellationComponentScreenSizeFalloff", &p, (unsigned)sizeof(p))) return;
}

void Call_LandscapeProxy_ChangeUseTessellationComponentScreenSizeFalloff(void* self, bool InComponentScreenSizeToUseSubSections) {
    Params::LandscapeProxy_ChangeUseTessellationComponentScreenSizeFalloff p{};
    p.InComponentScreenSizeToUseSubSections = InComponentScreenSizeToUseSubSections;
    if (!Runtime::Exec(self, "LandscapeProxy", "ChangeUseTessellationComponentScreenSizeFalloff", &p, (unsigned)sizeof(p))) return;
}

void Call_LandscapeProxy_EditorApplySpline(void* self, struct SplineComponent* InSplineComponent, float StartWidth, float EndWidth, float StartSideFalloff, float EndSideFalloff, float StartRoll, float EndRoll, int32 NumSubdivisions, bool bRaiseHeights, bool bLowerHeights, struct LandscapeLayerInfoObject* PaintLayer, FName EditLayerName) {
    Params::LandscapeProxy_EditorApplySpline p{};
    p.InSplineComponent = InSplineComponent;
    p.StartWidth = StartWidth;
    p.EndWidth = EndWidth;
    p.StartSideFalloff = StartSideFalloff;
    p.EndSideFalloff = EndSideFalloff;
    p.StartRoll = StartRoll;
    p.EndRoll = EndRoll;
    p.NumSubdivisions = NumSubdivisions;
    p.bRaiseHeights = bRaiseHeights;
    p.bLowerHeights = bLowerHeights;
    p.PaintLayer = PaintLayer;
    p.EditLayerName = EditLayerName;
    if (!Runtime::Exec(self, "LandscapeProxy", "EditorApplySpline", &p, (unsigned)sizeof(p))) return;
}

void Call_LandscapeProxy_EditorSetLandscapeMaterial(void* self, struct MaterialInterface* NewLandscapeMaterial) {
    Params::LandscapeProxy_EditorSetLandscapeMaterial p{};
    p.NewLandscapeMaterial = NewLandscapeMaterial;
    if (!Runtime::Exec(self, "LandscapeProxy", "EditorSetLandscapeMaterial", &p, (unsigned)sizeof(p))) return;
}

bool Call_LandscapeProxy_LandscapeExportHeightmapToRenderTarget(void* self, struct TextureRenderTarget2D* InRenderTarget, bool InExportHeightIntoRGChannel, bool InExportLandscapeProxies) {
    Params::LandscapeProxy_LandscapeExportHeightmapToRenderTarget p{};
    p.InRenderTarget = InRenderTarget;
    p.InExportHeightIntoRGChannel = InExportHeightIntoRGChannel;
    p.InExportLandscapeProxies = InExportLandscapeProxies;
    if (!Runtime::Exec(self, "LandscapeProxy", "LandscapeExportHeightmapToRenderTarget", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_LandscapeProxy_SetLandscapeMaterialScalarParameterValue(void* self, FName ParameterName, float Value) {
    Params::LandscapeProxy_SetLandscapeMaterialScalarParameterValue p{};
    p.ParameterName = ParameterName;
    p.Value = Value;
    if (!Runtime::Exec(self, "LandscapeProxy", "SetLandscapeMaterialScalarParameterValue", &p, (unsigned)sizeof(p))) return;
}

void Call_LandscapeProxy_SetLandscapeMaterialTextureParameterValue(void* self, FName ParameterName, struct Texture* Value) {
    Params::LandscapeProxy_SetLandscapeMaterialTextureParameterValue p{};
    p.ParameterName = ParameterName;
    p.Value = Value;
    if (!Runtime::Exec(self, "LandscapeProxy", "SetLandscapeMaterialTextureParameterValue", &p, (unsigned)sizeof(p))) return;
}

void Call_LandscapeProxy_SetLandscapeMaterialVectorParameterValue(void* self, FName ParameterName, FLinearColor Value) {
    Params::LandscapeProxy_SetLandscapeMaterialVectorParameterValue p{};
    p.ParameterName = ParameterName;
    p.Value = Value;
    if (!Runtime::Exec(self, "LandscapeProxy", "SetLandscapeMaterialVectorParameterValue", &p, (unsigned)sizeof(p))) return;
}

TArray<SplineMeshComponent*> Call_LandscapeSplinesComponent_GetSplineMeshComponents(void* self) {
    Params::LandscapeSplinesComponent_GetSplineMeshComponents p{};
    if (!Runtime::Exec(self, "LandscapeSplinesComponent", "GetSplineMeshComponents", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_LandscapeBlueprintBrushBase_RequestLandscapeUpdate(void* self) {
    Runtime::Exec(self, "LandscapeBlueprintBrushBase", "RequestLandscapeUpdate", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
