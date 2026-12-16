// Dauntless 1.14.7 — package AugmentedReality 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "AugmentedReality_functions.hpp"

namespace CndaunTless {
namespace Call {

struct ARComponent* Call_ARActor_AddARComponent(void* self, struct UClass* InComponentClass, FGuid& NativeID) {
    Params::ARActor_AddARComponent p{};
    p.InComponentClass = InComponentClass;
    p.NativeID = NativeID;
    if (!Runtime::Exec(self, "ARActor", "AddARComponent", &p, (unsigned)sizeof(p))) return nullptr;
    NativeID = p.NativeID;
    return p.ReturnValue;
}

FLinearColor Call_ARBasicLightEstimate_GetAmbientColor(void* self) {
    Params::ARBasicLightEstimate_GetAmbientColor p{};
    if (!Runtime::Exec(self, "ARBasicLightEstimate", "GetAmbientColor", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_ARBasicLightEstimate_GetAmbientColorTemperatureKelvin(void* self) {
    Params::ARBasicLightEstimate_GetAmbientColorTemperatureKelvin p{};
    if (!Runtime::Exec(self, "ARBasicLightEstimate", "GetAmbientColorTemperatureKelvin", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_ARBasicLightEstimate_GetAmbientIntensityLumens(void* self) {
    Params::ARBasicLightEstimate_GetAmbientIntensityLumens p{};
    if (!Runtime::Exec(self, "ARBasicLightEstimate", "GetAmbientIntensityLumens", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_ARBlueprintLibrary_AddManualEnvironmentCaptureProbe(void* self, FVector Location, FVector Extent) {
    Params::ARBlueprintLibrary_AddManualEnvironmentCaptureProbe p{};
    p.Location = Location;
    p.Extent = Extent;
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "AddManualEnvironmentCaptureProbe", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

struct ARCandidateImage* Call_ARBlueprintLibrary_AddRuntimeCandidateImage(void* self, struct ARSessionConfig* SessionConfig, struct Texture2D* CandidateTexture, FString FriendlyName, float PhysicalWidth) {
    Params::ARBlueprintLibrary_AddRuntimeCandidateImage p{};
    p.SessionConfig = SessionConfig;
    p.CandidateTexture = CandidateTexture;
    p.FriendlyName = FriendlyName;
    p.PhysicalWidth = PhysicalWidth;
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "AddRuntimeCandidateImage", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

bool Call_ARBlueprintLibrary_AddTrackedPointWithName(void* self, FTransform& WorldTransform, FString PointName, bool bDeletePointsWithSameName) {
    Params::ARBlueprintLibrary_AddTrackedPointWithName p{};
    p.WorldTransform = WorldTransform;
    p.PointName = PointName;
    p.bDeletePointsWithSameName = bDeletePointsWithSameName;
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "AddTrackedPointWithName", &p, (unsigned)sizeof(p))) return false;
    WorldTransform = p.WorldTransform;
    return p.ReturnValue;
}

void Call_ARBlueprintLibrary_CalculateAlignmentTransform(void* self, FTransform& TransformInFirstCoordinateSystem, FTransform& TransformInSecondCoordinateSystem, FTransform& AlignmentTransform) {
    Params::ARBlueprintLibrary_CalculateAlignmentTransform p{};
    p.TransformInFirstCoordinateSystem = TransformInFirstCoordinateSystem;
    p.TransformInSecondCoordinateSystem = TransformInSecondCoordinateSystem;
    p.AlignmentTransform = AlignmentTransform;
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "CalculateAlignmentTransform", &p, (unsigned)sizeof(p))) return;
    TransformInFirstCoordinateSystem = p.TransformInFirstCoordinateSystem;
    TransformInSecondCoordinateSystem = p.TransformInSecondCoordinateSystem;
    AlignmentTransform = p.AlignmentTransform;
}

void Call_ARBlueprintLibrary_CalculateClosestIntersection(void* self, TArray<FVector>& StartPoints, TArray<FVector>& EndPoints, FVector& ClosestIntersection) {
    Params::ARBlueprintLibrary_CalculateClosestIntersection p{};
    p.StartPoints = StartPoints;
    p.EndPoints = EndPoints;
    p.ClosestIntersection = ClosestIntersection;
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "CalculateClosestIntersection", &p, (unsigned)sizeof(p))) return;
    StartPoints = p.StartPoints;
    EndPoints = p.EndPoints;
    ClosestIntersection = p.ClosestIntersection;
}

void Call_ARBlueprintLibrary_DebugDrawPin(void* self, struct ARPin* ARPin, struct Object* WorldContextObject, FLinearColor Color, float Scale, float PersistForSeconds) {
    Params::ARBlueprintLibrary_DebugDrawPin p{};
    p.ARPin_ = ARPin;
    p.WorldContextObject = WorldContextObject;
    p.Color = Color;
    p.Scale = Scale;
    p.PersistForSeconds = PersistForSeconds;
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "DebugDrawPin", &p, (unsigned)sizeof(p))) return;
}

void Call_ARBlueprintLibrary_DebugDrawTrackedGeometry(void* self, struct ARTrackedGeometry* TrackedGeometry, struct Object* WorldContextObject, FLinearColor Color, float OutlineThickness, float PersistForSeconds) {
    Params::ARBlueprintLibrary_DebugDrawTrackedGeometry p{};
    p.TrackedGeometry = TrackedGeometry;
    p.WorldContextObject = WorldContextObject;
    p.Color = Color;
    p.OutlineThickness = OutlineThickness;
    p.PersistForSeconds = PersistForSeconds;
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "DebugDrawTrackedGeometry", &p, (unsigned)sizeof(p))) return;
}

TArray<ARTrackedPoint*> Call_ARBlueprintLibrary_FindTrackedPointsByName(void* self, FString PointName) {
    Params::ARBlueprintLibrary_FindTrackedPointsByName p{};
    p.PointName = PointName;
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "FindTrackedPointsByName", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FARSessionStatus Call_ARBlueprintLibrary_GetARSessionStatus(void* self) {
    Params::ARBlueprintLibrary_GetARSessionStatus p{};
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "GetARSessionStatus", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct ARTexture* Call_ARBlueprintLibrary_GetARTexture(void* self, EARTextureType TextureType) {
    Params::ARBlueprintLibrary_GetARTexture p{};
    p.TextureType = TextureType;
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "GetARTexture", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

float Call_ARBlueprintLibrary_GetARWorldScale(void* self) {
    Params::ARBlueprintLibrary_GetARWorldScale p{};
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "GetARWorldScale", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FTransform Call_ARBlueprintLibrary_GetAlignmentTransform(void* self) {
    Params::ARBlueprintLibrary_GetAlignmentTransform p{};
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "GetAlignmentTransform", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<ARTrackedGeometry*> Call_ARBlueprintLibrary_GetAllGeometries(void* self) {
    Params::ARBlueprintLibrary_GetAllGeometries p{};
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "GetAllGeometries", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<ARTrackedGeometry*> Call_ARBlueprintLibrary_GetAllGeometriesByClass(void* self, struct UClass* GeometryClass) {
    Params::ARBlueprintLibrary_GetAllGeometriesByClass p{};
    p.GeometryClass = GeometryClass;
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "GetAllGeometriesByClass", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<ARPin*> Call_ARBlueprintLibrary_GetAllPins(void* self) {
    Params::ARBlueprintLibrary_GetAllPins p{};
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "GetAllPins", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<FARPose2D> Call_ARBlueprintLibrary_GetAllTracked2DPoses(void* self) {
    Params::ARBlueprintLibrary_GetAllTracked2DPoses p{};
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "GetAllTracked2DPoses", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<AREnvironmentCaptureProbe*> Call_ARBlueprintLibrary_GetAllTrackedEnvironmentCaptureProbes(void* self) {
    Params::ARBlueprintLibrary_GetAllTrackedEnvironmentCaptureProbes p{};
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "GetAllTrackedEnvironmentCaptureProbes", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<ARTrackedImage*> Call_ARBlueprintLibrary_GetAllTrackedImages(void* self) {
    Params::ARBlueprintLibrary_GetAllTrackedImages p{};
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "GetAllTrackedImages", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<ARPlaneGeometry*> Call_ARBlueprintLibrary_GetAllTrackedPlanes(void* self) {
    Params::ARBlueprintLibrary_GetAllTrackedPlanes p{};
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "GetAllTrackedPlanes", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<ARTrackedPoint*> Call_ARBlueprintLibrary_GetAllTrackedPoints(void* self) {
    Params::ARBlueprintLibrary_GetAllTrackedPoints p{};
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "GetAllTrackedPoints", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<ARTrackedPose*> Call_ARBlueprintLibrary_GetAllTrackedPoses(void* self) {
    Params::ARBlueprintLibrary_GetAllTrackedPoses p{};
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "GetAllTrackedPoses", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct ARTextureCameraDepth* Call_ARBlueprintLibrary_GetCameraDepth(void* self) {
    Params::ARBlueprintLibrary_GetCameraDepth p{};
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "GetCameraDepth", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct ARTextureCameraImage* Call_ARBlueprintLibrary_GetCameraImage(void* self) {
    Params::ARBlueprintLibrary_GetCameraImage p{};
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "GetCameraImage", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

bool Call_ARBlueprintLibrary_GetCameraIntrinsics(void* self, FARCameraIntrinsics& OutCameraIntrinsics) {
    Params::ARBlueprintLibrary_GetCameraIntrinsics p{};
    p.OutCameraIntrinsics = OutCameraIntrinsics;
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "GetCameraIntrinsics", &p, (unsigned)sizeof(p))) return false;
    OutCameraIntrinsics = p.OutCameraIntrinsics;
    return p.ReturnValue;
}

struct ARLightEstimate* Call_ARBlueprintLibrary_GetCurrentLightEstimate(void* self) {
    Params::ARBlueprintLibrary_GetCurrentLightEstimate p{};
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "GetCurrentLightEstimate", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

int32 Call_ARBlueprintLibrary_GetNumberOfTrackedFacesSupported(void* self) {
    Params::ARBlueprintLibrary_GetNumberOfTrackedFacesSupported p{};
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "GetNumberOfTrackedFacesSupported", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_ARBlueprintLibrary_GetObjectClassificationAtLocation(void* self, FVector& InWorldLocation, EARObjectClassification& OutClassification, FVector& OutClassificationLocation, float MaxLocationDiff) {
    Params::ARBlueprintLibrary_GetObjectClassificationAtLocation p{};
    p.InWorldLocation = InWorldLocation;
    p.OutClassification = OutClassification;
    p.OutClassificationLocation = OutClassificationLocation;
    p.MaxLocationDiff = MaxLocationDiff;
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "GetObjectClassificationAtLocation", &p, (unsigned)sizeof(p))) return false;
    InWorldLocation = p.InWorldLocation;
    OutClassification = p.OutClassification;
    OutClassificationLocation = p.OutClassificationLocation;
    return p.ReturnValue;
}

struct ARTexture* Call_ARBlueprintLibrary_GetPersonSegmentationDepthImage(void* self) {
    Params::ARBlueprintLibrary_GetPersonSegmentationDepthImage p{};
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "GetPersonSegmentationDepthImage", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct ARTexture* Call_ARBlueprintLibrary_GetPersonSegmentationImage(void* self) {
    Params::ARBlueprintLibrary_GetPersonSegmentationImage p{};
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "GetPersonSegmentationImage", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

TArray<FVector> Call_ARBlueprintLibrary_GetPointCloud(void* self) {
    Params::ARBlueprintLibrary_GetPointCloud p{};
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "GetPointCloud", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct ARSessionConfig* Call_ARBlueprintLibrary_GetSessionConfig(void* self) {
    Params::ARBlueprintLibrary_GetSessionConfig p{};
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "GetSessionConfig", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

TArray<FARVideoFormat> Call_ARBlueprintLibrary_GetSupportedVideoFormats(void* self, EARSessionType SessionType) {
    Params::ARBlueprintLibrary_GetSupportedVideoFormats p{};
    p.SessionType = SessionType;
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "GetSupportedVideoFormats", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

EARTrackingQuality Call_ARBlueprintLibrary_GetTrackingQuality(void* self) {
    Params::ARBlueprintLibrary_GetTrackingQuality p{};
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "GetTrackingQuality", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

EARTrackingQualityReason Call_ARBlueprintLibrary_GetTrackingQualityReason(void* self) {
    Params::ARBlueprintLibrary_GetTrackingQualityReason p{};
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "GetTrackingQualityReason", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

EARWorldMappingState Call_ARBlueprintLibrary_GetWorldMappingStatus(void* self) {
    Params::ARBlueprintLibrary_GetWorldMappingStatus p{};
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "GetWorldMappingStatus", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_ARBlueprintLibrary_IsARPinLocalStoreReady(void* self) {
    Params::ARBlueprintLibrary_IsARPinLocalStoreReady p{};
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "IsARPinLocalStoreReady", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_ARBlueprintLibrary_IsARPinLocalStoreSupported(void* self) {
    Params::ARBlueprintLibrary_IsARPinLocalStoreSupported p{};
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "IsARPinLocalStoreSupported", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_ARBlueprintLibrary_IsARSupported(void* self) {
    Params::ARBlueprintLibrary_IsARSupported p{};
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "IsARSupported", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_ARBlueprintLibrary_IsSceneReconstructionSupported(void* self, EARSessionType SessionType, EARSceneReconstruction SceneReconstructionMethod) {
    Params::ARBlueprintLibrary_IsSceneReconstructionSupported p{};
    p.SessionType = SessionType;
    p.SceneReconstructionMethod = SceneReconstructionMethod;
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "IsSceneReconstructionSupported", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_ARBlueprintLibrary_IsSessionTrackingFeatureSupported(void* self, EARSessionType SessionType, EARSessionTrackingFeature SessionTrackingFeature) {
    Params::ARBlueprintLibrary_IsSessionTrackingFeatureSupported p{};
    p.SessionType = SessionType;
    p.SessionTrackingFeature = SessionTrackingFeature;
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "IsSessionTrackingFeatureSupported", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_ARBlueprintLibrary_IsSessionTypeSupported(void* self, EARSessionType SessionType) {
    Params::ARBlueprintLibrary_IsSessionTypeSupported p{};
    p.SessionType = SessionType;
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "IsSessionTypeSupported", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

TArray<FARTraceResult> Call_ARBlueprintLibrary_LineTraceTrackedObjects(void* self, FVector2D ScreenCoord, bool bTestFeaturePoints, bool bTestGroundPlane, bool bTestPlaneExtents, bool bTestPlaneBoundaryPolygon) {
    Params::ARBlueprintLibrary_LineTraceTrackedObjects p{};
    p.ScreenCoord = ScreenCoord;
    p.bTestFeaturePoints = bTestFeaturePoints;
    p.bTestGroundPlane = bTestGroundPlane;
    p.bTestPlaneExtents = bTestPlaneExtents;
    p.bTestPlaneBoundaryPolygon = bTestPlaneBoundaryPolygon;
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "LineTraceTrackedObjects", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<FARTraceResult> Call_ARBlueprintLibrary_LineTraceTrackedObjects3D(void* self, FVector Start, FVector End, bool bTestFeaturePoints, bool bTestGroundPlane, bool bTestPlaneExtents, bool bTestPlaneBoundaryPolygon) {
    Params::ARBlueprintLibrary_LineTraceTrackedObjects3D p{};
    p.Start = Start;
    p.End = End;
    p.bTestFeaturePoints = bTestFeaturePoints;
    p.bTestGroundPlane = bTestGroundPlane;
    p.bTestPlaneExtents = bTestPlaneExtents;
    p.bTestPlaneBoundaryPolygon = bTestPlaneBoundaryPolygon;
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "LineTraceTrackedObjects3D", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TMap<FName, ARPin*> Call_ARBlueprintLibrary_LoadARPinsFromLocalStore(void* self) {
    Params::ARBlueprintLibrary_LoadARPinsFromLocalStore p{};
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "LoadARPinsFromLocalStore", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct ARPin* Call_ARBlueprintLibrary_PinComponent(void* self, struct SceneComponent* ComponentToPin, FTransform& PinToWorldTransform, struct ARTrackedGeometry* TrackedGeometry, FName DebugName) {
    Params::ARBlueprintLibrary_PinComponent p{};
    p.ComponentToPin = ComponentToPin;
    p.PinToWorldTransform = PinToWorldTransform;
    p.TrackedGeometry = TrackedGeometry;
    p.DebugName = DebugName;
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "PinComponent", &p, (unsigned)sizeof(p))) return nullptr;
    PinToWorldTransform = p.PinToWorldTransform;
    return p.ReturnValue;
}

bool Call_ARBlueprintLibrary_PinComponentToARPin(void* self, struct SceneComponent* ComponentToPin, struct ARPin* Pin) {
    Params::ARBlueprintLibrary_PinComponentToARPin p{};
    p.ComponentToPin = ComponentToPin;
    p.Pin = Pin;
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "PinComponentToARPin", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

struct ARPin* Call_ARBlueprintLibrary_PinComponentToTraceResult(void* self, struct SceneComponent* ComponentToPin, FARTraceResult& TraceResult, FName DebugName) {
    Params::ARBlueprintLibrary_PinComponentToTraceResult p{};
    p.ComponentToPin = ComponentToPin;
    p.TraceResult = TraceResult;
    p.DebugName = DebugName;
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "PinComponentToTraceResult", &p, (unsigned)sizeof(p))) return nullptr;
    TraceResult = p.TraceResult;
    return p.ReturnValue;
}

void Call_ARBlueprintLibrary_RemoveARPinFromLocalStore(void* self, FName InSaveName) {
    Params::ARBlueprintLibrary_RemoveARPinFromLocalStore p{};
    p.InSaveName = InSaveName;
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "RemoveARPinFromLocalStore", &p, (unsigned)sizeof(p))) return;
}

void Call_ARBlueprintLibrary_RemovePin(void* self, struct ARPin* PinToRemove) {
    Params::ARBlueprintLibrary_RemovePin p{};
    p.PinToRemove = PinToRemove;
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "RemovePin", &p, (unsigned)sizeof(p))) return;
}

FIntPoint Call_ARBlueprintLibrary_ResizeXRCamera(void* self, FIntPoint& InSize) {
    Params::ARBlueprintLibrary_ResizeXRCamera p{};
    p.InSize = InSize;
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "ResizeXRCamera", &p, (unsigned)sizeof(p))) return {};
    InSize = p.InSize;
    return p.ReturnValue;
}

bool Call_ARBlueprintLibrary_SaveARPinToLocalStore(void* self, FName InSaveName, struct ARPin* InPin) {
    Params::ARBlueprintLibrary_SaveARPinToLocalStore p{};
    p.InSaveName = InSaveName;
    p.InPin = InPin;
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "SaveARPinToLocalStore", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_ARBlueprintLibrary_SetARWorldOriginLocationAndRotation(void* self, FVector OriginLocation, FRotator OriginRotation, bool bIsTransformInWorldSpace, bool bMaintainUpDirection) {
    Params::ARBlueprintLibrary_SetARWorldOriginLocationAndRotation p{};
    p.OriginLocation = OriginLocation;
    p.OriginRotation = OriginRotation;
    p.bIsTransformInWorldSpace = bIsTransformInWorldSpace;
    p.bMaintainUpDirection = bMaintainUpDirection;
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "SetARWorldOriginLocationAndRotation", &p, (unsigned)sizeof(p))) return;
}

void Call_ARBlueprintLibrary_SetARWorldScale(void* self, float InWorldScale) {
    Params::ARBlueprintLibrary_SetARWorldScale p{};
    p.InWorldScale = InWorldScale;
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "SetARWorldScale", &p, (unsigned)sizeof(p))) return;
}

void Call_ARBlueprintLibrary_SetAlignmentTransform(void* self, FTransform& InAlignmentTransform) {
    Params::ARBlueprintLibrary_SetAlignmentTransform p{};
    p.InAlignmentTransform = InAlignmentTransform;
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "SetAlignmentTransform", &p, (unsigned)sizeof(p))) return;
    InAlignmentTransform = p.InAlignmentTransform;
}

void Call_ARBlueprintLibrary_SetEnabledXRCamera(void* self, bool bOnOff) {
    Params::ARBlueprintLibrary_SetEnabledXRCamera p{};
    p.bOnOff = bOnOff;
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "SetEnabledXRCamera", &p, (unsigned)sizeof(p))) return;
}

void Call_ARBlueprintLibrary_StartARSession(void* self, struct ARSessionConfig* SessionConfig) {
    Params::ARBlueprintLibrary_StartARSession p{};
    p.SessionConfig = SessionConfig;
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "StartARSession", &p, (unsigned)sizeof(p))) return;
}

bool Call_ARBlueprintLibrary_ToggleARCapture(void* self, bool bOnOff, EARCaptureType CaptureType) {
    Params::ARBlueprintLibrary_ToggleARCapture p{};
    p.bOnOff = bOnOff;
    p.CaptureType = CaptureType;
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "ToggleARCapture", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_ARBlueprintLibrary_UnpinComponent(void* self, struct SceneComponent* ComponentToUnpin) {
    Params::ARBlueprintLibrary_UnpinComponent p{};
    p.ComponentToUnpin = ComponentToUnpin;
    if (!Runtime::Exec(self, "ARBlueprintLibrary", "UnpinComponent", &p, (unsigned)sizeof(p))) return;
}

struct Texture2D* Call_ARCandidateImage_GetCandidateTexture(void* self) {
    Params::ARCandidateImage_GetCandidateTexture p{};
    if (!Runtime::Exec(self, "ARCandidateImage", "GetCandidateTexture", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FString Call_ARCandidateImage_GetFriendlyName(void* self) {
    Params::ARCandidateImage_GetFriendlyName p{};
    if (!Runtime::Exec(self, "ARCandidateImage", "GetFriendlyName", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

EARCandidateImageOrientation Call_ARCandidateImage_GetOrientation(void* self) {
    Params::ARCandidateImage_GetOrientation p{};
    if (!Runtime::Exec(self, "ARCandidateImage", "GetOrientation", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_ARCandidateImage_GetPhysicalHeight(void* self) {
    Params::ARCandidateImage_GetPhysicalHeight p{};
    if (!Runtime::Exec(self, "ARCandidateImage", "GetPhysicalHeight", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_ARCandidateImage_GetPhysicalWidth(void* self) {
    Params::ARCandidateImage_GetPhysicalWidth p{};
    if (!Runtime::Exec(self, "ARCandidateImage", "GetPhysicalWidth", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FBox Call_ARCandidateObject_GetBoundingBox(void* self) {
    Params::ARCandidateObject_GetBoundingBox p{};
    if (!Runtime::Exec(self, "ARCandidateObject", "GetBoundingBox", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<uint8_t> Call_ARCandidateObject_GetCandidateObjectData(void* self) {
    Params::ARCandidateObject_GetCandidateObjectData p{};
    if (!Runtime::Exec(self, "ARCandidateObject", "GetCandidateObjectData", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FString Call_ARCandidateObject_GetFriendlyName(void* self) {
    Params::ARCandidateObject_GetFriendlyName p{};
    if (!Runtime::Exec(self, "ARCandidateObject", "GetFriendlyName", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_ARCandidateObject_SetBoundingBox(void* self, FBox& InBoundingBox) {
    Params::ARCandidateObject_SetBoundingBox p{};
    p.InBoundingBox = InBoundingBox;
    if (!Runtime::Exec(self, "ARCandidateObject", "SetBoundingBox", &p, (unsigned)sizeof(p))) return;
    InBoundingBox = p.InBoundingBox;
}

void Call_ARCandidateObject_SetCandidateObjectData(void* self, TArray<uint8_t>& InCandidateObject) {
    Params::ARCandidateObject_SetCandidateObjectData p{};
    p.InCandidateObject = InCandidateObject;
    if (!Runtime::Exec(self, "ARCandidateObject", "SetCandidateObjectData", &p, (unsigned)sizeof(p))) return;
    InCandidateObject = p.InCandidateObject;
}

void Call_ARCandidateObject_SetFriendlyName(void* self, FString NewName) {
    Params::ARCandidateObject_SetFriendlyName p{};
    p.NewName = NewName;
    if (!Runtime::Exec(self, "ARCandidateObject", "SetFriendlyName", &p, (unsigned)sizeof(p))) return;
}

struct MRMeshComponent* Call_ARComponent_GetMRMesh(void* self) {
    Params::ARComponent_GetMRMesh p{};
    if (!Runtime::Exec(self, "ARComponent", "GetMRMesh", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_ARComponent_SetNativeID(void* self, FGuid NativeID) {
    Params::ARComponent_SetNativeID p{};
    p.NativeID = NativeID;
    if (!Runtime::Exec(self, "ARComponent", "SetNativeID", &p, (unsigned)sizeof(p))) return;
}

void Call_ARDependencyHandler_CheckARServiceAvailability(void* self, struct Object* WorldContextObject, FLatentActionInfo LatentInfo, EARServiceAvailability& OutAvailability) {
    Params::ARDependencyHandler_CheckARServiceAvailability p{};
    p.WorldContextObject = WorldContextObject;
    p.LatentInfo = LatentInfo;
    p.OutAvailability = OutAvailability;
    if (!Runtime::Exec(self, "ARDependencyHandler", "CheckARServiceAvailability", &p, (unsigned)sizeof(p))) return;
    OutAvailability = p.OutAvailability;
}

struct ARDependencyHandler* Call_ARDependencyHandler_GetARDependencyHandler(void* self) {
    Params::ARDependencyHandler_GetARDependencyHandler p{};
    if (!Runtime::Exec(self, "ARDependencyHandler", "GetARDependencyHandler", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_ARDependencyHandler_InstallARService(void* self, struct Object* WorldContextObject, FLatentActionInfo LatentInfo, EARServiceInstallRequestResult& OutInstallResult) {
    Params::ARDependencyHandler_InstallARService p{};
    p.WorldContextObject = WorldContextObject;
    p.LatentInfo = LatentInfo;
    p.OutInstallResult = OutInstallResult;
    if (!Runtime::Exec(self, "ARDependencyHandler", "InstallARService", &p, (unsigned)sizeof(p))) return;
    OutInstallResult = p.OutInstallResult;
}

void Call_ARDependencyHandler_RequestARSessionPermission(void* self, struct Object* WorldContextObject, struct ARSessionConfig* SessionConfig, FLatentActionInfo LatentInfo, EARServicePermissionRequestResult& OutPermissionResult) {
    Params::ARDependencyHandler_RequestARSessionPermission p{};
    p.WorldContextObject = WorldContextObject;
    p.SessionConfig = SessionConfig;
    p.LatentInfo = LatentInfo;
    p.OutPermissionResult = OutPermissionResult;
    if (!Runtime::Exec(self, "ARDependencyHandler", "RequestARSessionPermission", &p, (unsigned)sizeof(p))) return;
    OutPermissionResult = p.OutPermissionResult;
}

void Call_ARDependencyHandler_StartARSessionLatent(void* self, struct Object* WorldContextObject, struct ARSessionConfig* SessionConfig, FLatentActionInfo LatentInfo) {
    Params::ARDependencyHandler_StartARSessionLatent p{};
    p.WorldContextObject = WorldContextObject;
    p.SessionConfig = SessionConfig;
    p.LatentInfo = LatentInfo;
    if (!Runtime::Exec(self, "ARDependencyHandler", "StartARSessionLatent", &p, (unsigned)sizeof(p))) return;
}

struct AREnvironmentCaptureProbeTexture* Call_AREnvironmentCaptureProbe_GetEnvironmentCaptureTexture(void* self) {
    Params::AREnvironmentCaptureProbe_GetEnvironmentCaptureTexture p{};
    if (!Runtime::Exec(self, "AREnvironmentCaptureProbe", "GetEnvironmentCaptureTexture", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FVector Call_AREnvironmentCaptureProbe_GetExtent(void* self) {
    Params::AREnvironmentCaptureProbe_GetExtent p{};
    if (!Runtime::Exec(self, "AREnvironmentCaptureProbe", "GetExtent", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_AREnvironmentProbeComponent_ReceiveAdd(void* self, FAREnvironmentProbeUpdatePayload& Payload) {
    Params::AREnvironmentProbeComponent_ReceiveAdd p{};
    p.Payload = Payload;
    if (!Runtime::Exec(self, "AREnvironmentProbeComponent", "ReceiveAdd", &p, (unsigned)sizeof(p))) return;
    Payload = p.Payload;
}

void Call_AREnvironmentProbeComponent_ReceiveUpdate(void* self, FAREnvironmentProbeUpdatePayload& Payload) {
    Params::AREnvironmentProbeComponent_ReceiveUpdate p{};
    p.Payload = Payload;
    if (!Runtime::Exec(self, "AREnvironmentProbeComponent", "ReceiveUpdate", &p, (unsigned)sizeof(p))) return;
    Payload = p.Payload;
}

void Call_AREnvironmentProbeComponent_ServerUpdatePayload(void* self, FAREnvironmentProbeUpdatePayload NewPayload) {
    Params::AREnvironmentProbeComponent_ServerUpdatePayload p{};
    p.NewPayload = NewPayload;
    if (!Runtime::Exec(self, "AREnvironmentProbeComponent", "ServerUpdatePayload", &p, (unsigned)sizeof(p))) return;
}

void Call_ARFaceComponent_ReceiveAdd(void* self, FARFaceUpdatePayload& Payload) {
    Params::ARFaceComponent_ReceiveAdd p{};
    p.Payload = Payload;
    if (!Runtime::Exec(self, "ARFaceComponent", "ReceiveAdd", &p, (unsigned)sizeof(p))) return;
    Payload = p.Payload;
}

void Call_ARFaceComponent_ReceiveUpdate(void* self, FARFaceUpdatePayload& Payload) {
    Params::ARFaceComponent_ReceiveUpdate p{};
    p.Payload = Payload;
    if (!Runtime::Exec(self, "ARFaceComponent", "ReceiveUpdate", &p, (unsigned)sizeof(p))) return;
    Payload = p.Payload;
}

void Call_ARFaceComponent_ServerUpdatePayload(void* self, FARFaceUpdatePayload NewPayload) {
    Params::ARFaceComponent_ServerUpdatePayload p{};
    p.NewPayload = NewPayload;
    if (!Runtime::Exec(self, "ARFaceComponent", "ServerUpdatePayload", &p, (unsigned)sizeof(p))) return;
}

void Call_ARFaceComponent_SetFaceComponentDebugMode(void* self, EFaceComponentDebugMode NewDebugMode) {
    Params::ARFaceComponent_SetFaceComponentDebugMode p{};
    p.NewDebugMode = NewDebugMode;
    if (!Runtime::Exec(self, "ARFaceComponent", "SetFaceComponentDebugMode", &p, (unsigned)sizeof(p))) return;
}

float Call_ARFaceGeometry_GetBlendShapeValue(void* self, EARFaceBlendShape BlendShape) {
    Params::ARFaceGeometry_GetBlendShapeValue p{};
    p.BlendShape = BlendShape;
    if (!Runtime::Exec(self, "ARFaceGeometry", "GetBlendShapeValue", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TMap<EARFaceBlendShape, float> Call_ARFaceGeometry_GetBlendShapes(void* self) {
    Params::ARFaceGeometry_GetBlendShapes p{};
    if (!Runtime::Exec(self, "ARFaceGeometry", "GetBlendShapes", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FTransform Call_ARFaceGeometry_GetLocalSpaceEyeTransform(void* self, EAREye Eye) {
    Params::ARFaceGeometry_GetLocalSpaceEyeTransform p{};
    p.Eye = Eye;
    if (!Runtime::Exec(self, "ARFaceGeometry", "GetLocalSpaceEyeTransform", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FTransform Call_ARFaceGeometry_GetWorldSpaceEyeTransform(void* self, EAREye Eye) {
    Params::ARFaceGeometry_GetWorldSpaceEyeTransform p{};
    p.Eye = Eye;
    if (!Runtime::Exec(self, "ARFaceGeometry", "GetWorldSpaceEyeTransform", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_ARGeoAnchor_GetAltitudeMeters(void* self) {
    Params::ARGeoAnchor_GetAltitudeMeters p{};
    if (!Runtime::Exec(self, "ARGeoAnchor", "GetAltitudeMeters", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

EARAltitudeSource Call_ARGeoAnchor_GetAltitudeSource(void* self) {
    Params::ARGeoAnchor_GetAltitudeSource p{};
    if (!Runtime::Exec(self, "ARGeoAnchor", "GetAltitudeSource", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_ARGeoAnchor_GetLatitude(void* self) {
    Params::ARGeoAnchor_GetLatitude p{};
    if (!Runtime::Exec(self, "ARGeoAnchor", "GetLatitude", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_ARGeoAnchor_GetLongitude(void* self) {
    Params::ARGeoAnchor_GetLongitude p{};
    if (!Runtime::Exec(self, "ARGeoAnchor", "GetLongitude", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_ARGeoAnchorComponent_ReceiveAdd(void* self, FARGeoAnchorUpdatePayload& Payload) {
    Params::ARGeoAnchorComponent_ReceiveAdd p{};
    p.Payload = Payload;
    if (!Runtime::Exec(self, "ARGeoAnchorComponent", "ReceiveAdd", &p, (unsigned)sizeof(p))) return;
    Payload = p.Payload;
}

void Call_ARGeoAnchorComponent_ReceiveUpdate(void* self, FARGeoAnchorUpdatePayload& Payload) {
    Params::ARGeoAnchorComponent_ReceiveUpdate p{};
    p.Payload = Payload;
    if (!Runtime::Exec(self, "ARGeoAnchorComponent", "ReceiveUpdate", &p, (unsigned)sizeof(p))) return;
    Payload = p.Payload;
}

void Call_ARGeoAnchorComponent_ServerUpdatePayload(void* self, FARGeoAnchorUpdatePayload NewPayload) {
    Params::ARGeoAnchorComponent_ServerUpdatePayload p{};
    p.NewPayload = NewPayload;
    if (!Runtime::Exec(self, "ARGeoAnchorComponent", "ServerUpdatePayload", &p, (unsigned)sizeof(p))) return;
}

void Call_ARGeoAnchorComponent_SetGeoAnchorComponentDebugMode(void* self, EGeoAnchorComponentDebugMode NewDebugMode) {
    Params::ARGeoAnchorComponent_SetGeoAnchorComponentDebugMode p{};
    p.NewDebugMode = NewDebugMode;
    if (!Runtime::Exec(self, "ARGeoAnchorComponent", "SetGeoAnchorComponentDebugMode", &p, (unsigned)sizeof(p))) return;
}

bool Call_ARGeoTrackingSupport_AddGeoAnchorAtLocation(void* self, float Longitude, float Latitude, FString OptionalAnchorName) {
    Params::ARGeoTrackingSupport_AddGeoAnchorAtLocation p{};
    p.Longitude = Longitude;
    p.Latitude = Latitude;
    p.OptionalAnchorName = OptionalAnchorName;
    if (!Runtime::Exec(self, "ARGeoTrackingSupport", "AddGeoAnchorAtLocation", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_ARGeoTrackingSupport_AddGeoAnchorAtLocationWithAltitude(void* self, float Longitude, float Latitude, float AltitudeMeters, FString OptionalAnchorName) {
    Params::ARGeoTrackingSupport_AddGeoAnchorAtLocationWithAltitude p{};
    p.Longitude = Longitude;
    p.Latitude = Latitude;
    p.AltitudeMeters = AltitudeMeters;
    p.OptionalAnchorName = OptionalAnchorName;
    if (!Runtime::Exec(self, "ARGeoTrackingSupport", "AddGeoAnchorAtLocationWithAltitude", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

EARGeoTrackingAccuracy Call_ARGeoTrackingSupport_GetGeoTrackingAccuracy(void* self) {
    Params::ARGeoTrackingSupport_GetGeoTrackingAccuracy p{};
    if (!Runtime::Exec(self, "ARGeoTrackingSupport", "GetGeoTrackingAccuracy", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

EARGeoTrackingState Call_ARGeoTrackingSupport_GetGeoTrackingState(void* self) {
    Params::ARGeoTrackingSupport_GetGeoTrackingState p{};
    if (!Runtime::Exec(self, "ARGeoTrackingSupport", "GetGeoTrackingState", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

EARGeoTrackingStateReason Call_ARGeoTrackingSupport_GetGeoTrackingStateReason(void* self) {
    Params::ARGeoTrackingSupport_GetGeoTrackingStateReason p{};
    if (!Runtime::Exec(self, "ARGeoTrackingSupport", "GetGeoTrackingStateReason", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct ARGeoTrackingSupport* Call_ARGeoTrackingSupport_GetGeoTrackingSupport(void* self) {
    Params::ARGeoTrackingSupport_GetGeoTrackingSupport p{};
    if (!Runtime::Exec(self, "ARGeoTrackingSupport", "GetGeoTrackingSupport", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct ARGetCandidateObjectAsyncTaskBlueprintProxy* Call_ARGetCandidateObjectAsyncTaskBlueprintProxy_ARGetCandidateObject(void* self, struct Object* WorldContextObject, FVector Location, FVector Extent) {
    Params::ARGetCandidateObjectAsyncTaskBlueprintProxy_ARGetCandidateObject p{};
    p.WorldContextObject = WorldContextObject;
    p.Location = Location;
    p.Extent = Extent;
    if (!Runtime::Exec(self, "ARGetCandidateObjectAsyncTaskBlueprintProxy", "ARGetCandidateObject", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_ARImageComponent_ReceiveAdd(void* self, FARImageUpdatePayload& Payload) {
    Params::ARImageComponent_ReceiveAdd p{};
    p.Payload = Payload;
    if (!Runtime::Exec(self, "ARImageComponent", "ReceiveAdd", &p, (unsigned)sizeof(p))) return;
    Payload = p.Payload;
}

void Call_ARImageComponent_ReceiveUpdate(void* self, FARImageUpdatePayload& Payload) {
    Params::ARImageComponent_ReceiveUpdate p{};
    p.Payload = Payload;
    if (!Runtime::Exec(self, "ARImageComponent", "ReceiveUpdate", &p, (unsigned)sizeof(p))) return;
    Payload = p.Payload;
}

void Call_ARImageComponent_ServerUpdatePayload(void* self, FARImageUpdatePayload NewPayload) {
    Params::ARImageComponent_ServerUpdatePayload p{};
    p.NewPayload = NewPayload;
    if (!Runtime::Exec(self, "ARImageComponent", "ServerUpdatePayload", &p, (unsigned)sizeof(p))) return;
}

void Call_ARImageComponent_SetImageComponentDebugMode(void* self, EImageComponentDebugMode NewDebugMode) {
    Params::ARImageComponent_SetImageComponentDebugMode p{};
    p.NewDebugMode = NewDebugMode;
    if (!Runtime::Exec(self, "ARImageComponent", "SetImageComponentDebugMode", &p, (unsigned)sizeof(p))) return;
}

void Call_ARLifeCycleComponent_InstanceARActorSpawnedDelegate__DelegateSignature(void* self, struct UClass* ComponentClass, FGuid NativeID, struct ARActor* SpawnedActor) {
    Params::ARLifeCycleComponent_InstanceARActorSpawnedDelegate__DelegateSignature p{};
    p.ComponentClass = ComponentClass;
    p.NativeID = NativeID;
    p.SpawnedActor = SpawnedActor;
    if (!Runtime::Exec(self, "ARLifeCycleComponent", "InstanceARActorSpawnedDelegate__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_ARLifeCycleComponent_InstanceARActorToBeDestroyedDelegate__DelegateSignature(void* self, struct ARActor* Actor) {
    Params::ARLifeCycleComponent_InstanceARActorToBeDestroyedDelegate__DelegateSignature p{};
    p.Actor = Actor;
    if (!Runtime::Exec(self, "ARLifeCycleComponent", "InstanceARActorToBeDestroyedDelegate__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_ARLifeCycleComponent_ServerDestroyARActor(void* self, struct ARActor* Actor) {
    Params::ARLifeCycleComponent_ServerDestroyARActor p{};
    p.Actor = Actor;
    if (!Runtime::Exec(self, "ARLifeCycleComponent", "ServerDestroyARActor", &p, (unsigned)sizeof(p))) return;
}

void Call_ARLifeCycleComponent_ServerSpawnARActor(void* self, struct UClass* ComponentClass, FGuid NativeID) {
    Params::ARLifeCycleComponent_ServerSpawnARActor p{};
    p.ComponentClass = ComponentClass;
    p.NativeID = NativeID;
    if (!Runtime::Exec(self, "ARLifeCycleComponent", "ServerSpawnARActor", &p, (unsigned)sizeof(p))) return;
}

void Call_ARMeshComponent_ReceiveAdd(void* self, FARMeshUpdatePayload& Payload) {
    Params::ARMeshComponent_ReceiveAdd p{};
    p.Payload = Payload;
    if (!Runtime::Exec(self, "ARMeshComponent", "ReceiveAdd", &p, (unsigned)sizeof(p))) return;
    Payload = p.Payload;
}

void Call_ARMeshComponent_ReceiveUpdate(void* self, FARMeshUpdatePayload& Payload) {
    Params::ARMeshComponent_ReceiveUpdate p{};
    p.Payload = Payload;
    if (!Runtime::Exec(self, "ARMeshComponent", "ReceiveUpdate", &p, (unsigned)sizeof(p))) return;
    Payload = p.Payload;
}

void Call_ARMeshComponent_ServerUpdatePayload(void* self, FARMeshUpdatePayload NewPayload) {
    Params::ARMeshComponent_ServerUpdatePayload p{};
    p.NewPayload = NewPayload;
    if (!Runtime::Exec(self, "ARMeshComponent", "ServerUpdatePayload", &p, (unsigned)sizeof(p))) return;
}

bool Call_ARMeshGeometry_GetObjectClassificationAtLocation(void* self, FVector& InWorldLocation, EARObjectClassification& OutClassification, FVector& OutClassificationLocation, float MaxLocationDiff) {
    Params::ARMeshGeometry_GetObjectClassificationAtLocation p{};
    p.InWorldLocation = InWorldLocation;
    p.OutClassification = OutClassification;
    p.OutClassificationLocation = OutClassificationLocation;
    p.MaxLocationDiff = MaxLocationDiff;
    if (!Runtime::Exec(self, "ARMeshGeometry", "GetObjectClassificationAtLocation", &p, (unsigned)sizeof(p))) return false;
    InWorldLocation = p.InWorldLocation;
    OutClassification = p.OutClassification;
    OutClassificationLocation = p.OutClassificationLocation;
    return p.ReturnValue;
}

void Call_ARObjectComponent_ReceiveAdd(void* self, FARObjectUpdatePayload& Payload) {
    Params::ARObjectComponent_ReceiveAdd p{};
    p.Payload = Payload;
    if (!Runtime::Exec(self, "ARObjectComponent", "ReceiveAdd", &p, (unsigned)sizeof(p))) return;
    Payload = p.Payload;
}

void Call_ARObjectComponent_ReceiveUpdate(void* self, FARObjectUpdatePayload& Payload) {
    Params::ARObjectComponent_ReceiveUpdate p{};
    p.Payload = Payload;
    if (!Runtime::Exec(self, "ARObjectComponent", "ReceiveUpdate", &p, (unsigned)sizeof(p))) return;
    Payload = p.Payload;
}

void Call_ARObjectComponent_ServerUpdatePayload(void* self, FARObjectUpdatePayload NewPayload) {
    Params::ARObjectComponent_ServerUpdatePayload p{};
    p.NewPayload = NewPayload;
    if (!Runtime::Exec(self, "ARObjectComponent", "ServerUpdatePayload", &p, (unsigned)sizeof(p))) return;
}

void Call_ARPin_DebugDraw(void* self, struct World* World, FLinearColor& Color, float Scale, float PersistForSeconds) {
    Params::ARPin_DebugDraw p{};
    p.World_ = World;
    p.Color = Color;
    p.Scale = Scale;
    p.PersistForSeconds = PersistForSeconds;
    if (!Runtime::Exec(self, "ARPin", "DebugDraw", &p, (unsigned)sizeof(p))) return;
    Color = p.Color;
}

FName Call_ARPin_GetDebugName(void* self) {
    Params::ARPin_GetDebugName p{};
    if (!Runtime::Exec(self, "ARPin", "GetDebugName", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FTransform Call_ARPin_GetLocalToTrackingTransform(void* self) {
    Params::ARPin_GetLocalToTrackingTransform p{};
    if (!Runtime::Exec(self, "ARPin", "GetLocalToTrackingTransform", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FTransform Call_ARPin_GetLocalToWorldTransform(void* self) {
    Params::ARPin_GetLocalToWorldTransform p{};
    if (!Runtime::Exec(self, "ARPin", "GetLocalToWorldTransform", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct SceneComponent* Call_ARPin_GetPinnedComponent(void* self) {
    Params::ARPin_GetPinnedComponent p{};
    if (!Runtime::Exec(self, "ARPin", "GetPinnedComponent", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct ARTrackedGeometry* Call_ARPin_GetTrackedGeometry(void* self) {
    Params::ARPin_GetTrackedGeometry p{};
    if (!Runtime::Exec(self, "ARPin", "GetTrackedGeometry", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

EARTrackingState Call_ARPin_GetTrackingState(void* self) {
    Params::ARPin_GetTrackingState p{};
    if (!Runtime::Exec(self, "ARPin", "GetTrackingState", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TMap<EARObjectClassification, FLinearColor> Call_ARPlaneComponent_GetObjectClassificationDebugColors(void* self) {
    Params::ARPlaneComponent_GetObjectClassificationDebugColors p{};
    if (!Runtime::Exec(self, "ARPlaneComponent", "GetObjectClassificationDebugColors", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_ARPlaneComponent_ReceiveAdd(void* self, FARPlaneUpdatePayload& Payload) {
    Params::ARPlaneComponent_ReceiveAdd p{};
    p.Payload = Payload;
    if (!Runtime::Exec(self, "ARPlaneComponent", "ReceiveAdd", &p, (unsigned)sizeof(p))) return;
    Payload = p.Payload;
}

void Call_ARPlaneComponent_ReceiveUpdate(void* self, FARPlaneUpdatePayload& Payload) {
    Params::ARPlaneComponent_ReceiveUpdate p{};
    p.Payload = Payload;
    if (!Runtime::Exec(self, "ARPlaneComponent", "ReceiveUpdate", &p, (unsigned)sizeof(p))) return;
    Payload = p.Payload;
}

void Call_ARPlaneComponent_ServerUpdatePayload(void* self, FARPlaneUpdatePayload NewPayload) {
    Params::ARPlaneComponent_ServerUpdatePayload p{};
    p.NewPayload = NewPayload;
    if (!Runtime::Exec(self, "ARPlaneComponent", "ServerUpdatePayload", &p, (unsigned)sizeof(p))) return;
}

void Call_ARPlaneComponent_SetObjectClassificationDebugColors(void* self, TMap<EARObjectClassification, FLinearColor>& InColors) {
    Params::ARPlaneComponent_SetObjectClassificationDebugColors p{};
    p.InColors = InColors;
    if (!Runtime::Exec(self, "ARPlaneComponent", "SetObjectClassificationDebugColors", &p, (unsigned)sizeof(p))) return;
    InColors = p.InColors;
}

void Call_ARPlaneComponent_SetPlaneComponentDebugMode(void* self, EPlaneComponentDebugMode NewDebugMode) {
    Params::ARPlaneComponent_SetPlaneComponentDebugMode p{};
    p.NewDebugMode = NewDebugMode;
    if (!Runtime::Exec(self, "ARPlaneComponent", "SetPlaneComponentDebugMode", &p, (unsigned)sizeof(p))) return;
}

TArray<FVector> Call_ARPlaneGeometry_GetBoundaryPolygonInLocalSpace(void* self) {
    Params::ARPlaneGeometry_GetBoundaryPolygonInLocalSpace p{};
    if (!Runtime::Exec(self, "ARPlaneGeometry", "GetBoundaryPolygonInLocalSpace", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FVector Call_ARPlaneGeometry_GetCenter(void* self) {
    Params::ARPlaneGeometry_GetCenter p{};
    if (!Runtime::Exec(self, "ARPlaneGeometry", "GetCenter", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FVector Call_ARPlaneGeometry_GetExtent(void* self) {
    Params::ARPlaneGeometry_GetExtent p{};
    if (!Runtime::Exec(self, "ARPlaneGeometry", "GetExtent", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

EARPlaneOrientation Call_ARPlaneGeometry_GetOrientation(void* self) {
    Params::ARPlaneGeometry_GetOrientation p{};
    if (!Runtime::Exec(self, "ARPlaneGeometry", "GetOrientation", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct ARPlaneGeometry* Call_ARPlaneGeometry_GetSubsumedBy(void* self) {
    Params::ARPlaneGeometry_GetSubsumedBy p{};
    if (!Runtime::Exec(self, "ARPlaneGeometry", "GetSubsumedBy", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_ARPointComponent_ReceiveAdd(void* self, FARPointUpdatePayload& Payload) {
    Params::ARPointComponent_ReceiveAdd p{};
    p.Payload = Payload;
    if (!Runtime::Exec(self, "ARPointComponent", "ReceiveAdd", &p, (unsigned)sizeof(p))) return;
    Payload = p.Payload;
}

void Call_ARPointComponent_ReceiveUpdate(void* self, FARPointUpdatePayload& Payload) {
    Params::ARPointComponent_ReceiveUpdate p{};
    p.Payload = Payload;
    if (!Runtime::Exec(self, "ARPointComponent", "ReceiveUpdate", &p, (unsigned)sizeof(p))) return;
    Payload = p.Payload;
}

void Call_ARPointComponent_ServerUpdatePayload(void* self, FARPointUpdatePayload NewPayload) {
    Params::ARPointComponent_ServerUpdatePayload p{};
    p.NewPayload = NewPayload;
    if (!Runtime::Exec(self, "ARPointComponent", "ServerUpdatePayload", &p, (unsigned)sizeof(p))) return;
}

void Call_ARPoseComponent_ReceiveAdd(void* self, FARPoseUpdatePayload& Payload) {
    Params::ARPoseComponent_ReceiveAdd p{};
    p.Payload = Payload;
    if (!Runtime::Exec(self, "ARPoseComponent", "ReceiveAdd", &p, (unsigned)sizeof(p))) return;
    Payload = p.Payload;
}

void Call_ARPoseComponent_ReceiveUpdate(void* self, FARPoseUpdatePayload& Payload) {
    Params::ARPoseComponent_ReceiveUpdate p{};
    p.Payload = Payload;
    if (!Runtime::Exec(self, "ARPoseComponent", "ReceiveUpdate", &p, (unsigned)sizeof(p))) return;
    Payload = p.Payload;
}

void Call_ARPoseComponent_ServerUpdatePayload(void* self, FARPoseUpdatePayload NewPayload) {
    Params::ARPoseComponent_ServerUpdatePayload p{};
    p.NewPayload = NewPayload;
    if (!Runtime::Exec(self, "ARPoseComponent", "ServerUpdatePayload", &p, (unsigned)sizeof(p))) return;
}

void Call_ARPoseComponent_SetPoseComponentDebugMode(void* self, EPoseComponentDebugMode NewDebugMode) {
    Params::ARPoseComponent_SetPoseComponentDebugMode p{};
    p.NewDebugMode = NewDebugMode;
    if (!Runtime::Exec(self, "ARPoseComponent", "SetPoseComponentDebugMode", &p, (unsigned)sizeof(p))) return;
}

void Call_ARQRCodeComponent_ReceiveAdd(void* self, FARQRCodeUpdatePayload& Payload) {
    Params::ARQRCodeComponent_ReceiveAdd p{};
    p.Payload = Payload;
    if (!Runtime::Exec(self, "ARQRCodeComponent", "ReceiveAdd", &p, (unsigned)sizeof(p))) return;
    Payload = p.Payload;
}

void Call_ARQRCodeComponent_ReceiveUpdate(void* self, FARQRCodeUpdatePayload& Payload) {
    Params::ARQRCodeComponent_ReceiveUpdate p{};
    p.Payload = Payload;
    if (!Runtime::Exec(self, "ARQRCodeComponent", "ReceiveUpdate", &p, (unsigned)sizeof(p))) return;
    Payload = p.Payload;
}

void Call_ARQRCodeComponent_ServerUpdatePayload(void* self, FARQRCodeUpdatePayload NewPayload) {
    Params::ARQRCodeComponent_ServerUpdatePayload p{};
    p.NewPayload = NewPayload;
    if (!Runtime::Exec(self, "ARQRCodeComponent", "ServerUpdatePayload", &p, (unsigned)sizeof(p))) return;
}

void Call_ARQRCodeComponent_SetQRCodeComponentDebugMode(void* self, EQRCodeComponentDebugMode NewDebugMode) {
    Params::ARQRCodeComponent_SetQRCodeComponentDebugMode p{};
    p.NewDebugMode = NewDebugMode;
    if (!Runtime::Exec(self, "ARQRCodeComponent", "SetQRCodeComponentDebugMode", &p, (unsigned)sizeof(p))) return;
}

struct ARSaveWorldAsyncTaskBlueprintProxy* Call_ARSaveWorldAsyncTaskBlueprintProxy_ARSaveWorld(void* self, struct Object* WorldContextObject) {
    Params::ARSaveWorldAsyncTaskBlueprintProxy_ARSaveWorld p{};
    p.WorldContextObject = WorldContextObject;
    if (!Runtime::Exec(self, "ARSaveWorldAsyncTaskBlueprintProxy", "ARSaveWorld", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_ARSessionConfig_AddCandidateImage(void* self, struct ARCandidateImage* NewCandidateImage) {
    Params::ARSessionConfig_AddCandidateImage p{};
    p.NewCandidateImage = NewCandidateImage;
    if (!Runtime::Exec(self, "ARSessionConfig", "AddCandidateImage", &p, (unsigned)sizeof(p))) return;
}

void Call_ARSessionConfig_AddCandidateObject(void* self, struct ARCandidateObject* CandidateObject) {
    Params::ARSessionConfig_AddCandidateObject p{};
    p.CandidateObject = CandidateObject;
    if (!Runtime::Exec(self, "ARSessionConfig", "AddCandidateObject", &p, (unsigned)sizeof(p))) return;
}

TArray<ARCandidateImage*> Call_ARSessionConfig_GetCandidateImageList(void* self) {
    Params::ARSessionConfig_GetCandidateImageList p{};
    if (!Runtime::Exec(self, "ARSessionConfig", "GetCandidateImageList", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<ARCandidateObject*> Call_ARSessionConfig_GetCandidateObjectList(void* self) {
    Params::ARSessionConfig_GetCandidateObjectList p{};
    if (!Runtime::Exec(self, "ARSessionConfig", "GetCandidateObjectList", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FARVideoFormat Call_ARSessionConfig_GetDesiredVideoFormat(void* self) {
    Params::ARSessionConfig_GetDesiredVideoFormat p{};
    if (!Runtime::Exec(self, "ARSessionConfig", "GetDesiredVideoFormat", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

EARSessionTrackingFeature Call_ARSessionConfig_GetEnabledSessionTrackingFeature(void* self) {
    Params::ARSessionConfig_GetEnabledSessionTrackingFeature p{};
    if (!Runtime::Exec(self, "ARSessionConfig", "GetEnabledSessionTrackingFeature", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

EAREnvironmentCaptureProbeType Call_ARSessionConfig_GetEnvironmentCaptureProbeType(void* self) {
    Params::ARSessionConfig_GetEnvironmentCaptureProbeType p{};
    if (!Runtime::Exec(self, "ARSessionConfig", "GetEnvironmentCaptureProbeType", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

EARFaceTrackingDirection Call_ARSessionConfig_GetFaceTrackingDirection(void* self) {
    Params::ARSessionConfig_GetFaceTrackingDirection p{};
    if (!Runtime::Exec(self, "ARSessionConfig", "GetFaceTrackingDirection", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

EARFaceTrackingUpdate Call_ARSessionConfig_GetFaceTrackingUpdate(void* self) {
    Params::ARSessionConfig_GetFaceTrackingUpdate p{};
    if (!Runtime::Exec(self, "ARSessionConfig", "GetFaceTrackingUpdate", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

EARFrameSyncMode Call_ARSessionConfig_GetFrameSyncMode(void* self) {
    Params::ARSessionConfig_GetFrameSyncMode p{};
    if (!Runtime::Exec(self, "ARSessionConfig", "GetFrameSyncMode", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

EARLightEstimationMode Call_ARSessionConfig_GetLightEstimationMode(void* self) {
    Params::ARSessionConfig_GetLightEstimationMode p{};
    if (!Runtime::Exec(self, "ARSessionConfig", "GetLightEstimationMode", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_ARSessionConfig_GetMaxNumSimultaneousImagesTracked(void* self) {
    Params::ARSessionConfig_GetMaxNumSimultaneousImagesTracked p{};
    if (!Runtime::Exec(self, "ARSessionConfig", "GetMaxNumSimultaneousImagesTracked", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

EARPlaneDetectionMode Call_ARSessionConfig_GetPlaneDetectionMode(void* self) {
    Params::ARSessionConfig_GetPlaneDetectionMode p{};
    if (!Runtime::Exec(self, "ARSessionConfig", "GetPlaneDetectionMode", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

EARSceneReconstruction Call_ARSessionConfig_GetSceneReconstructionMethod(void* self) {
    Params::ARSessionConfig_GetSceneReconstructionMethod p{};
    if (!Runtime::Exec(self, "ARSessionConfig", "GetSceneReconstructionMethod", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

EARSessionType Call_ARSessionConfig_GetSessionType(void* self) {
    Params::ARSessionConfig_GetSessionType p{};
    if (!Runtime::Exec(self, "ARSessionConfig", "GetSessionType", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

EARWorldAlignment Call_ARSessionConfig_GetWorldAlignment(void* self) {
    Params::ARSessionConfig_GetWorldAlignment p{};
    if (!Runtime::Exec(self, "ARSessionConfig", "GetWorldAlignment", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<uint8_t> Call_ARSessionConfig_GetWorldMapData(void* self) {
    Params::ARSessionConfig_GetWorldMapData p{};
    if (!Runtime::Exec(self, "ARSessionConfig", "GetWorldMapData", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_ARSessionConfig_SetCandidateObjectList(void* self, TArray<ARCandidateObject*>& InCandidateObjects) {
    Params::ARSessionConfig_SetCandidateObjectList p{};
    p.InCandidateObjects = InCandidateObjects;
    if (!Runtime::Exec(self, "ARSessionConfig", "SetCandidateObjectList", &p, (unsigned)sizeof(p))) return;
    InCandidateObjects = p.InCandidateObjects;
}

void Call_ARSessionConfig_SetDesiredVideoFormat(void* self, FARVideoFormat NewFormat) {
    Params::ARSessionConfig_SetDesiredVideoFormat p{};
    p.NewFormat = NewFormat;
    if (!Runtime::Exec(self, "ARSessionConfig", "SetDesiredVideoFormat", &p, (unsigned)sizeof(p))) return;
}

void Call_ARSessionConfig_SetEnableAutoFocus(void* self, bool bNewValue) {
    Params::ARSessionConfig_SetEnableAutoFocus p{};
    p.bNewValue = bNewValue;
    if (!Runtime::Exec(self, "ARSessionConfig", "SetEnableAutoFocus", &p, (unsigned)sizeof(p))) return;
}

void Call_ARSessionConfig_SetFaceTrackingDirection(void* self, EARFaceTrackingDirection InDirection) {
    Params::ARSessionConfig_SetFaceTrackingDirection p{};
    p.InDirection = InDirection;
    if (!Runtime::Exec(self, "ARSessionConfig", "SetFaceTrackingDirection", &p, (unsigned)sizeof(p))) return;
}

void Call_ARSessionConfig_SetFaceTrackingUpdate(void* self, EARFaceTrackingUpdate InUpdate) {
    Params::ARSessionConfig_SetFaceTrackingUpdate p{};
    p.InUpdate = InUpdate;
    if (!Runtime::Exec(self, "ARSessionConfig", "SetFaceTrackingUpdate", &p, (unsigned)sizeof(p))) return;
}

void Call_ARSessionConfig_SetResetCameraTracking(void* self, bool bNewValue) {
    Params::ARSessionConfig_SetResetCameraTracking p{};
    p.bNewValue = bNewValue;
    if (!Runtime::Exec(self, "ARSessionConfig", "SetResetCameraTracking", &p, (unsigned)sizeof(p))) return;
}

void Call_ARSessionConfig_SetResetTrackedObjects(void* self, bool bNewValue) {
    Params::ARSessionConfig_SetResetTrackedObjects p{};
    p.bNewValue = bNewValue;
    if (!Runtime::Exec(self, "ARSessionConfig", "SetResetTrackedObjects", &p, (unsigned)sizeof(p))) return;
}

void Call_ARSessionConfig_SetSceneReconstructionMethod(void* self, EARSceneReconstruction InSceneReconstructionMethod) {
    Params::ARSessionConfig_SetSceneReconstructionMethod p{};
    p.InSceneReconstructionMethod = InSceneReconstructionMethod;
    if (!Runtime::Exec(self, "ARSessionConfig", "SetSceneReconstructionMethod", &p, (unsigned)sizeof(p))) return;
}

void Call_ARSessionConfig_SetSessionTrackingFeatureToEnable(void* self, EARSessionTrackingFeature InSessionTrackingFeature) {
    Params::ARSessionConfig_SetSessionTrackingFeatureToEnable p{};
    p.InSessionTrackingFeature = InSessionTrackingFeature;
    if (!Runtime::Exec(self, "ARSessionConfig", "SetSessionTrackingFeatureToEnable", &p, (unsigned)sizeof(p))) return;
}

void Call_ARSessionConfig_SetWorldMapData(void* self, TArray<uint8_t> WorldMapData) {
    Params::ARSessionConfig_SetWorldMapData p{};
    p.WorldMapData = WorldMapData;
    if (!Runtime::Exec(self, "ARSessionConfig", "SetWorldMapData", &p, (unsigned)sizeof(p))) return;
}

bool Call_ARSessionConfig_ShouldEnableAutoFocus(void* self) {
    Params::ARSessionConfig_ShouldEnableAutoFocus p{};
    if (!Runtime::Exec(self, "ARSessionConfig", "ShouldEnableAutoFocus", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_ARSessionConfig_ShouldEnableCameraTracking(void* self) {
    Params::ARSessionConfig_ShouldEnableCameraTracking p{};
    if (!Runtime::Exec(self, "ARSessionConfig", "ShouldEnableCameraTracking", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_ARSessionConfig_ShouldRenderCameraOverlay(void* self) {
    Params::ARSessionConfig_ShouldRenderCameraOverlay p{};
    if (!Runtime::Exec(self, "ARSessionConfig", "ShouldRenderCameraOverlay", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_ARSessionConfig_ShouldResetCameraTracking(void* self) {
    Params::ARSessionConfig_ShouldResetCameraTracking p{};
    if (!Runtime::Exec(self, "ARSessionConfig", "ShouldResetCameraTracking", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_ARSessionConfig_ShouldResetTrackedObjects(void* self) {
    Params::ARSessionConfig_ShouldResetTrackedObjects p{};
    if (!Runtime::Exec(self, "ARSessionConfig", "ShouldResetTrackedObjects", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

struct ARSharedWorldGameState* Call_ARSharedWorldGameMode_GetARSharedWorldGameState(void* self) {
    Params::ARSharedWorldGameMode_GetARSharedWorldGameState p{};
    if (!Runtime::Exec(self, "ARSharedWorldGameMode", "GetARSharedWorldGameState", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_ARSharedWorldGameMode_SetARSharedWorldData(void* self, TArray<uint8_t> ARWorldData) {
    Params::ARSharedWorldGameMode_SetARSharedWorldData p{};
    p.ARWorldData = ARWorldData;
    if (!Runtime::Exec(self, "ARSharedWorldGameMode", "SetARSharedWorldData", &p, (unsigned)sizeof(p))) return;
}

void Call_ARSharedWorldGameMode_SetPreviewImageData(void* self, TArray<uint8_t> ImageData) {
    Params::ARSharedWorldGameMode_SetPreviewImageData p{};
    p.ImageData = ImageData;
    if (!Runtime::Exec(self, "ARSharedWorldGameMode", "SetPreviewImageData", &p, (unsigned)sizeof(p))) return;
}

void Call_ARSharedWorldPlayerController_ClientInitSharedWorld(void* self, int32 PreviewImageSize, int32 ARWorldDataSize) {
    Params::ARSharedWorldPlayerController_ClientInitSharedWorld p{};
    p.PreviewImageSize = PreviewImageSize;
    p.ARWorldDataSize = ARWorldDataSize;
    if (!Runtime::Exec(self, "ARSharedWorldPlayerController", "ClientInitSharedWorld", &p, (unsigned)sizeof(p))) return;
}

void Call_ARSharedWorldPlayerController_ClientUpdateARWorldData(void* self, int32 Offset, TArray<uint8_t> Buffer) {
    Params::ARSharedWorldPlayerController_ClientUpdateARWorldData p{};
    p.Offset = Offset;
    p.Buffer = Buffer;
    if (!Runtime::Exec(self, "ARSharedWorldPlayerController", "ClientUpdateARWorldData", &p, (unsigned)sizeof(p))) return;
}

void Call_ARSharedWorldPlayerController_ClientUpdatePreviewImageData(void* self, int32 Offset, TArray<uint8_t> Buffer) {
    Params::ARSharedWorldPlayerController_ClientUpdatePreviewImageData p{};
    p.Offset = Offset;
    p.Buffer = Buffer;
    if (!Runtime::Exec(self, "ARSharedWorldPlayerController", "ClientUpdatePreviewImageData", &p, (unsigned)sizeof(p))) return;
}

void Call_ARSkyLight_SetEnvironmentCaptureProbe(void* self, struct AREnvironmentCaptureProbe* InCaptureProbe) {
    Params::ARSkyLight_SetEnvironmentCaptureProbe p{};
    p.InCaptureProbe = InCaptureProbe;
    if (!Runtime::Exec(self, "ARSkyLight", "SetEnvironmentCaptureProbe", &p, (unsigned)sizeof(p))) return;
}

float Call_ARTraceResultLibrary_GetDistanceFromCamera(void* self, FARTraceResult& TraceResult) {
    Params::ARTraceResultLibrary_GetDistanceFromCamera p{};
    p.TraceResult = TraceResult;
    if (!Runtime::Exec(self, "ARTraceResultLibrary", "GetDistanceFromCamera", &p, (unsigned)sizeof(p))) return {};
    TraceResult = p.TraceResult;
    return p.ReturnValue;
}

FTransform Call_ARTraceResultLibrary_GetLocalToTrackingTransform(void* self, FARTraceResult& TraceResult) {
    Params::ARTraceResultLibrary_GetLocalToTrackingTransform p{};
    p.TraceResult = TraceResult;
    if (!Runtime::Exec(self, "ARTraceResultLibrary", "GetLocalToTrackingTransform", &p, (unsigned)sizeof(p))) return {};
    TraceResult = p.TraceResult;
    return p.ReturnValue;
}

FTransform Call_ARTraceResultLibrary_GetLocalToWorldTransform(void* self, FARTraceResult& TraceResult) {
    Params::ARTraceResultLibrary_GetLocalToWorldTransform p{};
    p.TraceResult = TraceResult;
    if (!Runtime::Exec(self, "ARTraceResultLibrary", "GetLocalToWorldTransform", &p, (unsigned)sizeof(p))) return {};
    TraceResult = p.TraceResult;
    return p.ReturnValue;
}

FTransform Call_ARTraceResultLibrary_GetLocalTransform(void* self, FARTraceResult& TraceResult) {
    Params::ARTraceResultLibrary_GetLocalTransform p{};
    p.TraceResult = TraceResult;
    if (!Runtime::Exec(self, "ARTraceResultLibrary", "GetLocalTransform", &p, (unsigned)sizeof(p))) return {};
    TraceResult = p.TraceResult;
    return p.ReturnValue;
}

EARLineTraceChannels Call_ARTraceResultLibrary_GetTraceChannel(void* self, FARTraceResult& TraceResult) {
    Params::ARTraceResultLibrary_GetTraceChannel p{};
    p.TraceResult = TraceResult;
    if (!Runtime::Exec(self, "ARTraceResultLibrary", "GetTraceChannel", &p, (unsigned)sizeof(p))) return {};
    TraceResult = p.TraceResult;
    return p.ReturnValue;
}

struct ARTrackedGeometry* Call_ARTraceResultLibrary_GetTrackedGeometry(void* self, FARTraceResult& TraceResult) {
    Params::ARTraceResultLibrary_GetTrackedGeometry p{};
    p.TraceResult = TraceResult;
    if (!Runtime::Exec(self, "ARTraceResultLibrary", "GetTrackedGeometry", &p, (unsigned)sizeof(p))) return nullptr;
    TraceResult = p.TraceResult;
    return p.ReturnValue;
}

FName Call_ARTrackedGeometry_GetDebugName(void* self) {
    Params::ARTrackedGeometry_GetDebugName p{};
    if (!Runtime::Exec(self, "ARTrackedGeometry", "GetDebugName", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_ARTrackedGeometry_GetLastUpdateFrameNumber(void* self) {
    Params::ARTrackedGeometry_GetLastUpdateFrameNumber p{};
    if (!Runtime::Exec(self, "ARTrackedGeometry", "GetLastUpdateFrameNumber", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_ARTrackedGeometry_GetLastUpdateTimestamp(void* self) {
    Params::ARTrackedGeometry_GetLastUpdateTimestamp p{};
    if (!Runtime::Exec(self, "ARTrackedGeometry", "GetLastUpdateTimestamp", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FTransform Call_ARTrackedGeometry_GetLocalToTrackingTransform(void* self) {
    Params::ARTrackedGeometry_GetLocalToTrackingTransform p{};
    if (!Runtime::Exec(self, "ARTrackedGeometry", "GetLocalToTrackingTransform", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FTransform Call_ARTrackedGeometry_GetLocalToWorldTransform(void* self) {
    Params::ARTrackedGeometry_GetLocalToWorldTransform p{};
    if (!Runtime::Exec(self, "ARTrackedGeometry", "GetLocalToWorldTransform", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FString Call_ARTrackedGeometry_GetName(void* self) {
    Params::ARTrackedGeometry_GetName p{};
    if (!Runtime::Exec(self, "ARTrackedGeometry", "GetName", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

EARObjectClassification Call_ARTrackedGeometry_GetObjectClassification(void* self) {
    Params::ARTrackedGeometry_GetObjectClassification p{};
    if (!Runtime::Exec(self, "ARTrackedGeometry", "GetObjectClassification", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

EARTrackingState Call_ARTrackedGeometry_GetTrackingState(void* self) {
    Params::ARTrackedGeometry_GetTrackingState p{};
    if (!Runtime::Exec(self, "ARTrackedGeometry", "GetTrackingState", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct MRMeshComponent* Call_ARTrackedGeometry_GetUnderlyingMesh(void* self) {
    Params::ARTrackedGeometry_GetUnderlyingMesh p{};
    if (!Runtime::Exec(self, "ARTrackedGeometry", "GetUnderlyingMesh", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

bool Call_ARTrackedGeometry_IsTracked(void* self) {
    Params::ARTrackedGeometry_IsTracked p{};
    if (!Runtime::Exec(self, "ARTrackedGeometry", "IsTracked", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

struct ARCandidateImage* Call_ARTrackedImage_GetDetectedImage(void* self) {
    Params::ARTrackedImage_GetDetectedImage p{};
    if (!Runtime::Exec(self, "ARTrackedImage", "GetDetectedImage", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FVector2D Call_ARTrackedImage_GetEstimateSize(void* self) {
    Params::ARTrackedImage_GetEstimateSize p{};
    if (!Runtime::Exec(self, "ARTrackedImage", "GetEstimateSize", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct ARCandidateObject* Call_ARTrackedObject_GetDetectedObject(void* self) {
    Params::ARTrackedObject_GetDetectedObject p{};
    if (!Runtime::Exec(self, "ARTrackedObject", "GetDetectedObject", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FARPose3D Call_ARTrackedPose_GetTrackedPoseData(void* self) {
    Params::ARTrackedPose_GetTrackedPoseData p{};
    if (!Runtime::Exec(self, "ARTrackedPose", "GetTrackedPoseData", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct CheckGeoTrackingAvailabilityAsyncTaskBlueprintProxy* Call_CheckGeoTrackingAvailabilityAsyncTaskBlueprintProxy_CheckGeoTrackingAvailability(void* self, struct Object* WorldContextObject) {
    Params::CheckGeoTrackingAvailabilityAsyncTaskBlueprintProxy_CheckGeoTrackingAvailability p{};
    p.WorldContextObject = WorldContextObject;
    if (!Runtime::Exec(self, "CheckGeoTrackingAvailabilityAsyncTaskBlueprintProxy", "CheckGeoTrackingAvailability", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct CheckGeoTrackingAvailabilityAsyncTaskBlueprintProxy* Call_CheckGeoTrackingAvailabilityAsyncTaskBlueprintProxy_CheckGeoTrackingAvailabilityAtLocation(void* self, struct Object* WorldContextObject, float Longitude, float Latitude) {
    Params::CheckGeoTrackingAvailabilityAsyncTaskBlueprintProxy_CheckGeoTrackingAvailabilityAtLocation p{};
    p.WorldContextObject = WorldContextObject;
    p.Longitude = Longitude;
    p.Latitude = Latitude;
    if (!Runtime::Exec(self, "CheckGeoTrackingAvailabilityAsyncTaskBlueprintProxy", "CheckGeoTrackingAvailabilityAtLocation", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_CheckGeoTrackingAvailabilityAsyncTaskBlueprintProxy_GeoTrackingAvailabilityDelegate__DelegateSignature(void* self, bool bIsAvailable, FString Error) {
    Params::CheckGeoTrackingAvailabilityAsyncTaskBlueprintProxy_GeoTrackingAvailabilityDelegate__DelegateSignature p{};
    p.bIsAvailable = bIsAvailable;
    p.Error = Error;
    if (!Runtime::Exec(self, "CheckGeoTrackingAvailabilityAsyncTaskBlueprintProxy", "GeoTrackingAvailabilityDelegate__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

struct GetGeoLocationAsyncTaskBlueprintProxy* Call_GetGeoLocationAsyncTaskBlueprintProxy_GetGeoLocationAtWorldPosition(void* self, struct Object* WorldContextObject, FVector& WorldPosition) {
    Params::GetGeoLocationAsyncTaskBlueprintProxy_GetGeoLocationAtWorldPosition p{};
    p.WorldContextObject = WorldContextObject;
    p.WorldPosition = WorldPosition;
    if (!Runtime::Exec(self, "GetGeoLocationAsyncTaskBlueprintProxy", "GetGeoLocationAtWorldPosition", &p, (unsigned)sizeof(p))) return nullptr;
    WorldPosition = p.WorldPosition;
    return p.ReturnValue;
}

void Call_GetGeoLocationAsyncTaskBlueprintProxy_GetGeoLocationDelegate__DelegateSignature(void* self, float Longitude, float Latitude, float Altitude, FString Error) {
    Params::GetGeoLocationAsyncTaskBlueprintProxy_GetGeoLocationDelegate__DelegateSignature p{};
    p.Longitude = Longitude;
    p.Latitude = Latitude;
    p.Altitude = Altitude;
    p.Error = Error;
    if (!Runtime::Exec(self, "GetGeoLocationAsyncTaskBlueprintProxy", "GetGeoLocationDelegate__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_ARBlueprintLibrary_PauseARSession(void* self) {
    Runtime::Exec(self, "ARBlueprintLibrary", "PauseARSession", nullptr, 0);
}

void Call_ARBlueprintLibrary_RemoveAllARPinsFromLocalStore(void* self) {
    Runtime::Exec(self, "ARBlueprintLibrary", "RemoveAllARPinsFromLocalStore", nullptr, 0);
}

void Call_ARBlueprintLibrary_StopARSession(void* self) {
    Runtime::Exec(self, "ARBlueprintLibrary", "StopARSession", nullptr, 0);
}

void Call_ARComponent_UpdateVisualization(void* self) {
    Runtime::Exec(self, "ARComponent", "UpdateVisualization", nullptr, 0);
}

void Call_ARSharedWorldGameMode_SetARWorldSharingIsReady(void* self) {
    Runtime::Exec(self, "ARSharedWorldGameMode", "SetARWorldSharingIsReady", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
