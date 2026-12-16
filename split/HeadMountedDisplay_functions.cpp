// Dauntless 1.14.7 — package HeadMountedDisplay 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "HeadMountedDisplay_functions.hpp"

namespace CndaunTless {
namespace Call {

struct AsyncTask_LoadXRDeviceVisComponent* Call_AsyncTask_LoadXRDeviceVisComponent_AddDeviceVisualizationComponentAsync(void* self, struct Actor* Target, FXRDeviceId& XRDeviceId, bool bManualAttachment, FTransform& RelativeTransform, struct PrimitiveComponent*& NewComponent) {
    Params::AsyncTask_LoadXRDeviceVisComponent_AddDeviceVisualizationComponentAsync p{};
    p.Target = Target;
    p.XRDeviceId = XRDeviceId;
    p.bManualAttachment = bManualAttachment;
    p.RelativeTransform = RelativeTransform;
    p.NewComponent = NewComponent;
    if (!Runtime::Exec(self, "AsyncTask_LoadXRDeviceVisComponent", "AddDeviceVisualizationComponentAsync", &p, (unsigned)sizeof(p))) return nullptr;
    XRDeviceId = p.XRDeviceId;
    RelativeTransform = p.RelativeTransform;
    NewComponent = p.NewComponent;
    return p.ReturnValue;
}

struct AsyncTask_LoadXRDeviceVisComponent* Call_AsyncTask_LoadXRDeviceVisComponent_AddNamedDeviceVisualizationComponentAsync(void* self, struct Actor* Target, FName SystemName, FName DeviceName, bool bManualAttachment, FTransform& RelativeTransform, FXRDeviceId& XRDeviceId, struct PrimitiveComponent*& NewComponent) {
    Params::AsyncTask_LoadXRDeviceVisComponent_AddNamedDeviceVisualizationComponentAsync p{};
    p.Target = Target;
    p.SystemName = SystemName;
    p.DeviceName = DeviceName;
    p.bManualAttachment = bManualAttachment;
    p.RelativeTransform = RelativeTransform;
    p.XRDeviceId = XRDeviceId;
    p.NewComponent = NewComponent;
    if (!Runtime::Exec(self, "AsyncTask_LoadXRDeviceVisComponent", "AddNamedDeviceVisualizationComponentAsync", &p, (unsigned)sizeof(p))) return nullptr;
    RelativeTransform = p.RelativeTransform;
    XRDeviceId = p.XRDeviceId;
    NewComponent = p.NewComponent;
    return p.ReturnValue;
}

void Call_HeadMountedDisplayFunctionLibrary_CalibrateExternalTrackingToHMD(void* self, FTransform& ExternalTrackingTransform) {
    Params::HeadMountedDisplayFunctionLibrary_CalibrateExternalTrackingToHMD p{};
    p.ExternalTrackingTransform = ExternalTrackingTransform;
    if (!Runtime::Exec(self, "HeadMountedDisplayFunctionLibrary", "CalibrateExternalTrackingToHMD", &p, (unsigned)sizeof(p))) return;
    ExternalTrackingTransform = p.ExternalTrackingTransform;
}

void Call_HeadMountedDisplayFunctionLibrary_ClearXRTimedInputActionDelegate(void* self, FName& ActionPath) {
    Params::HeadMountedDisplayFunctionLibrary_ClearXRTimedInputActionDelegate p{};
    p.ActionPath = ActionPath;
    if (!Runtime::Exec(self, "HeadMountedDisplayFunctionLibrary", "ClearXRTimedInputActionDelegate", &p, (unsigned)sizeof(p))) return;
    ActionPath = p.ActionPath;
}

bool Call_HeadMountedDisplayFunctionLibrary_ConfigureGestures(void* self, FXRGestureConfig& GestureConfig) {
    Params::HeadMountedDisplayFunctionLibrary_ConfigureGestures p{};
    p.GestureConfig = GestureConfig;
    if (!Runtime::Exec(self, "HeadMountedDisplayFunctionLibrary", "ConfigureGestures", &p, (unsigned)sizeof(p))) return false;
    GestureConfig = p.GestureConfig;
    return p.ReturnValue;
}

TEnumAsByte<EXRDeviceConnectionResult> Call_HeadMountedDisplayFunctionLibrary_ConnectRemoteXRDevice(void* self, FString IpAddress, int32 BitRate) {
    Params::HeadMountedDisplayFunctionLibrary_ConnectRemoteXRDevice p{};
    p.IpAddress = IpAddress;
    p.BitRate = BitRate;
    if (!Runtime::Exec(self, "HeadMountedDisplayFunctionLibrary", "ConnectRemoteXRDevice", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_HeadMountedDisplayFunctionLibrary_EnableHMD(void* self, bool bEnable) {
    Params::HeadMountedDisplayFunctionLibrary_EnableHMD p{};
    p.bEnable = bEnable;
    if (!Runtime::Exec(self, "HeadMountedDisplayFunctionLibrary", "EnableHMD", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_HeadMountedDisplayFunctionLibrary_EnableLowPersistenceMode(void* self, bool bEnable) {
    Params::HeadMountedDisplayFunctionLibrary_EnableLowPersistenceMode p{};
    p.bEnable = bEnable;
    if (!Runtime::Exec(self, "HeadMountedDisplayFunctionLibrary", "EnableLowPersistenceMode", &p, (unsigned)sizeof(p))) return;
}

TArray<FXRDeviceId> Call_HeadMountedDisplayFunctionLibrary_EnumerateTrackedDevices(void* self, FName SystemId, EXRTrackedDeviceType DeviceType) {
    Params::HeadMountedDisplayFunctionLibrary_EnumerateTrackedDevices p{};
    p.SystemId = SystemId;
    p.DeviceType = DeviceType;
    if (!Runtime::Exec(self, "HeadMountedDisplayFunctionLibrary", "EnumerateTrackedDevices", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_HeadMountedDisplayFunctionLibrary_GetControllerTransformForTime(void* self, struct Object* WorldContext, int32 ControllerIndex, FName MotionSource, FTimespan Time, bool& bTimeWasUsed, FRotator& Orientation, FVector& Position, bool& bProvidedLinearVelocity, FVector& LinearVelocity, bool& bProvidedAngularVelocity, FVector& AngularVelocityRadPerSec) {
    Params::HeadMountedDisplayFunctionLibrary_GetControllerTransformForTime p{};
    p.WorldContext = WorldContext;
    p.ControllerIndex = ControllerIndex;
    p.MotionSource = MotionSource;
    p.Time = Time;
    p.bTimeWasUsed = bTimeWasUsed;
    p.Orientation = Orientation;
    p.Position = Position;
    p.bProvidedLinearVelocity = bProvidedLinearVelocity;
    p.LinearVelocity = LinearVelocity;
    p.bProvidedAngularVelocity = bProvidedAngularVelocity;
    p.AngularVelocityRadPerSec = AngularVelocityRadPerSec;
    if (!Runtime::Exec(self, "HeadMountedDisplayFunctionLibrary", "GetControllerTransformForTime", &p, (unsigned)sizeof(p))) return false;
    bTimeWasUsed = p.bTimeWasUsed;
    Orientation = p.Orientation;
    Position = p.Position;
    bProvidedLinearVelocity = p.bProvidedLinearVelocity;
    LinearVelocity = p.LinearVelocity;
    bProvidedAngularVelocity = p.bProvidedAngularVelocity;
    AngularVelocityRadPerSec = p.AngularVelocityRadPerSec;
    return p.ReturnValue;
}

void Call_HeadMountedDisplayFunctionLibrary_GetDevicePose(void* self, FXRDeviceId& XRDeviceId, bool& bIsTracked, FRotator& Orientation, bool& bHasPositionalTracking, FVector& Position) {
    Params::HeadMountedDisplayFunctionLibrary_GetDevicePose p{};
    p.XRDeviceId = XRDeviceId;
    p.bIsTracked = bIsTracked;
    p.Orientation = Orientation;
    p.bHasPositionalTracking = bHasPositionalTracking;
    p.Position = Position;
    if (!Runtime::Exec(self, "HeadMountedDisplayFunctionLibrary", "GetDevicePose", &p, (unsigned)sizeof(p))) return;
    XRDeviceId = p.XRDeviceId;
    bIsTracked = p.bIsTracked;
    Orientation = p.Orientation;
    bHasPositionalTracking = p.bHasPositionalTracking;
    Position = p.Position;
}

void Call_HeadMountedDisplayFunctionLibrary_GetDeviceWorldPose(void* self, struct Object* WorldContext, FXRDeviceId& XRDeviceId, bool& bIsTracked, FRotator& Orientation, bool& bHasPositionalTracking, FVector& Position) {
    Params::HeadMountedDisplayFunctionLibrary_GetDeviceWorldPose p{};
    p.WorldContext = WorldContext;
    p.XRDeviceId = XRDeviceId;
    p.bIsTracked = bIsTracked;
    p.Orientation = Orientation;
    p.bHasPositionalTracking = bHasPositionalTracking;
    p.Position = Position;
    if (!Runtime::Exec(self, "HeadMountedDisplayFunctionLibrary", "GetDeviceWorldPose", &p, (unsigned)sizeof(p))) return;
    XRDeviceId = p.XRDeviceId;
    bIsTracked = p.bIsTracked;
    Orientation = p.Orientation;
    bHasPositionalTracking = p.bHasPositionalTracking;
    Position = p.Position;
}

void Call_HeadMountedDisplayFunctionLibrary_GetHMDData(void* self, struct Object* WorldContext, FXRHMDData& HMDData) {
    Params::HeadMountedDisplayFunctionLibrary_GetHMDData p{};
    p.WorldContext = WorldContext;
    p.HMDData = HMDData;
    if (!Runtime::Exec(self, "HeadMountedDisplayFunctionLibrary", "GetHMDData", &p, (unsigned)sizeof(p))) return;
    HMDData = p.HMDData;
}

FName Call_HeadMountedDisplayFunctionLibrary_GetHMDDeviceName(void* self) {
    Params::HeadMountedDisplayFunctionLibrary_GetHMDDeviceName p{};
    if (!Runtime::Exec(self, "HeadMountedDisplayFunctionLibrary", "GetHMDDeviceName", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TEnumAsByte<EHMDWornState> Call_HeadMountedDisplayFunctionLibrary_GetHMDWornState(void* self) {
    Params::HeadMountedDisplayFunctionLibrary_GetHMDWornState p{};
    if (!Runtime::Exec(self, "HeadMountedDisplayFunctionLibrary", "GetHMDWornState", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_HeadMountedDisplayFunctionLibrary_GetMotionControllerData(void* self, struct Object* WorldContext, EControllerHand Hand, FXRMotionControllerData& MotionControllerData) {
    Params::HeadMountedDisplayFunctionLibrary_GetMotionControllerData p{};
    p.WorldContext = WorldContext;
    p.Hand = Hand;
    p.MotionControllerData = MotionControllerData;
    if (!Runtime::Exec(self, "HeadMountedDisplayFunctionLibrary", "GetMotionControllerData", &p, (unsigned)sizeof(p))) return;
    MotionControllerData = p.MotionControllerData;
}

int32 Call_HeadMountedDisplayFunctionLibrary_GetNumOfTrackingSensors(void* self) {
    Params::HeadMountedDisplayFunctionLibrary_GetNumOfTrackingSensors p{};
    if (!Runtime::Exec(self, "HeadMountedDisplayFunctionLibrary", "GetNumOfTrackingSensors", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_HeadMountedDisplayFunctionLibrary_GetOrientationAndPosition(void* self, FRotator& DeviceRotation, FVector& DevicePosition) {
    Params::HeadMountedDisplayFunctionLibrary_GetOrientationAndPosition p{};
    p.DeviceRotation = DeviceRotation;
    p.DevicePosition = DevicePosition;
    if (!Runtime::Exec(self, "HeadMountedDisplayFunctionLibrary", "GetOrientationAndPosition", &p, (unsigned)sizeof(p))) return;
    DeviceRotation = p.DeviceRotation;
    DevicePosition = p.DevicePosition;
}

float Call_HeadMountedDisplayFunctionLibrary_GetPixelDensity(void* self) {
    Params::HeadMountedDisplayFunctionLibrary_GetPixelDensity p{};
    if (!Runtime::Exec(self, "HeadMountedDisplayFunctionLibrary", "GetPixelDensity", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_HeadMountedDisplayFunctionLibrary_GetPositionalTrackingCameraParameters(void* self, FVector& CameraOrigin, FRotator& CameraRotation, float& HFOV, float& VFOV, float& CameraDistance, float& NearPlane, float& FarPlane) {
    Params::HeadMountedDisplayFunctionLibrary_GetPositionalTrackingCameraParameters p{};
    p.CameraOrigin = CameraOrigin;
    p.CameraRotation = CameraRotation;
    p.HFOV = HFOV;
    p.VFOV = VFOV;
    p.CameraDistance = CameraDistance;
    p.NearPlane = NearPlane;
    p.FarPlane = FarPlane;
    if (!Runtime::Exec(self, "HeadMountedDisplayFunctionLibrary", "GetPositionalTrackingCameraParameters", &p, (unsigned)sizeof(p))) return;
    CameraOrigin = p.CameraOrigin;
    CameraRotation = p.CameraRotation;
    HFOV = p.HFOV;
    VFOV = p.VFOV;
    CameraDistance = p.CameraDistance;
    NearPlane = p.NearPlane;
    FarPlane = p.FarPlane;
}

float Call_HeadMountedDisplayFunctionLibrary_GetScreenPercentage(void* self) {
    Params::HeadMountedDisplayFunctionLibrary_GetScreenPercentage p{};
    if (!Runtime::Exec(self, "HeadMountedDisplayFunctionLibrary", "GetScreenPercentage", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TEnumAsByte<EHMDTrackingOrigin> Call_HeadMountedDisplayFunctionLibrary_GetTrackingOrigin(void* self) {
    Params::HeadMountedDisplayFunctionLibrary_GetTrackingOrigin p{};
    if (!Runtime::Exec(self, "HeadMountedDisplayFunctionLibrary", "GetTrackingOrigin", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_HeadMountedDisplayFunctionLibrary_GetTrackingSensorParameters(void* self, FVector& Origin, FRotator& Rotation, float& LeftFOV, float& RightFOV, float& TopFOV, float& BottomFOV, float& Distance, float& NearPlane, float& FarPlane, bool& IsActive, int32 Index) {
    Params::HeadMountedDisplayFunctionLibrary_GetTrackingSensorParameters p{};
    p.Origin = Origin;
    p.Rotation = Rotation;
    p.LeftFOV = LeftFOV;
    p.RightFOV = RightFOV;
    p.TopFOV = TopFOV;
    p.BottomFOV = BottomFOV;
    p.Distance = Distance;
    p.NearPlane = NearPlane;
    p.FarPlane = FarPlane;
    p.IsActive = IsActive;
    p.Index = Index;
    if (!Runtime::Exec(self, "HeadMountedDisplayFunctionLibrary", "GetTrackingSensorParameters", &p, (unsigned)sizeof(p))) return;
    Origin = p.Origin;
    Rotation = p.Rotation;
    LeftFOV = p.LeftFOV;
    RightFOV = p.RightFOV;
    TopFOV = p.TopFOV;
    BottomFOV = p.BottomFOV;
    Distance = p.Distance;
    NearPlane = p.NearPlane;
    FarPlane = p.FarPlane;
    IsActive = p.IsActive;
}

FTransform Call_HeadMountedDisplayFunctionLibrary_GetTrackingToWorldTransform(void* self, struct Object* WorldContext) {
    Params::HeadMountedDisplayFunctionLibrary_GetTrackingToWorldTransform p{};
    p.WorldContext = WorldContext;
    if (!Runtime::Exec(self, "HeadMountedDisplayFunctionLibrary", "GetTrackingToWorldTransform", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_HeadMountedDisplayFunctionLibrary_GetVRFocusState(void* self, bool& bUseFocus, bool& bHasFocus) {
    Params::HeadMountedDisplayFunctionLibrary_GetVRFocusState p{};
    p.bUseFocus = bUseFocus;
    p.bHasFocus = bHasFocus;
    if (!Runtime::Exec(self, "HeadMountedDisplayFunctionLibrary", "GetVRFocusState", &p, (unsigned)sizeof(p))) return;
    bUseFocus = p.bUseFocus;
    bHasFocus = p.bHasFocus;
}

FString Call_HeadMountedDisplayFunctionLibrary_GetVersionString(void* self) {
    Params::HeadMountedDisplayFunctionLibrary_GetVersionString p{};
    if (!Runtime::Exec(self, "HeadMountedDisplayFunctionLibrary", "GetVersionString", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_HeadMountedDisplayFunctionLibrary_GetWorldToMetersScale(void* self, struct Object* WorldContext) {
    Params::HeadMountedDisplayFunctionLibrary_GetWorldToMetersScale p{};
    p.WorldContext = WorldContext;
    if (!Runtime::Exec(self, "HeadMountedDisplayFunctionLibrary", "GetWorldToMetersScale", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_HeadMountedDisplayFunctionLibrary_GetXRSystemFlags(void* self) {
    Params::HeadMountedDisplayFunctionLibrary_GetXRSystemFlags p{};
    if (!Runtime::Exec(self, "HeadMountedDisplayFunctionLibrary", "GetXRSystemFlags", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_HeadMountedDisplayFunctionLibrary_HasValidTrackingPosition(void* self) {
    Params::HeadMountedDisplayFunctionLibrary_HasValidTrackingPosition p{};
    if (!Runtime::Exec(self, "HeadMountedDisplayFunctionLibrary", "HasValidTrackingPosition", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_HeadMountedDisplayFunctionLibrary_IsDeviceTracking(void* self, FXRDeviceId& XRDeviceId) {
    Params::HeadMountedDisplayFunctionLibrary_IsDeviceTracking p{};
    p.XRDeviceId = XRDeviceId;
    if (!Runtime::Exec(self, "HeadMountedDisplayFunctionLibrary", "IsDeviceTracking", &p, (unsigned)sizeof(p))) return false;
    XRDeviceId = p.XRDeviceId;
    return p.ReturnValue;
}

bool Call_HeadMountedDisplayFunctionLibrary_IsHeadMountedDisplayConnected(void* self) {
    Params::HeadMountedDisplayFunctionLibrary_IsHeadMountedDisplayConnected p{};
    if (!Runtime::Exec(self, "HeadMountedDisplayFunctionLibrary", "IsHeadMountedDisplayConnected", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_HeadMountedDisplayFunctionLibrary_IsHeadMountedDisplayEnabled(void* self) {
    Params::HeadMountedDisplayFunctionLibrary_IsHeadMountedDisplayEnabled p{};
    if (!Runtime::Exec(self, "HeadMountedDisplayFunctionLibrary", "IsHeadMountedDisplayEnabled", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_HeadMountedDisplayFunctionLibrary_IsInLowPersistenceMode(void* self) {
    Params::HeadMountedDisplayFunctionLibrary_IsInLowPersistenceMode p{};
    if (!Runtime::Exec(self, "HeadMountedDisplayFunctionLibrary", "IsInLowPersistenceMode", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_HeadMountedDisplayFunctionLibrary_IsSpectatorScreenModeControllable(void* self) {
    Params::HeadMountedDisplayFunctionLibrary_IsSpectatorScreenModeControllable p{};
    if (!Runtime::Exec(self, "HeadMountedDisplayFunctionLibrary", "IsSpectatorScreenModeControllable", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_HeadMountedDisplayFunctionLibrary_ResetOrientationAndPosition(void* self, float Yaw, TEnumAsByte<EOrientPositionSelector> Options) {
    Params::HeadMountedDisplayFunctionLibrary_ResetOrientationAndPosition p{};
    p.Yaw = Yaw;
    p.Options = Options;
    if (!Runtime::Exec(self, "HeadMountedDisplayFunctionLibrary", "ResetOrientationAndPosition", &p, (unsigned)sizeof(p))) return;
}

void Call_HeadMountedDisplayFunctionLibrary_SetClippingPlanes(void* self, float Near, float Far) {
    Params::HeadMountedDisplayFunctionLibrary_SetClippingPlanes p{};
    p.Near = Near;
    p.Far = Far;
    if (!Runtime::Exec(self, "HeadMountedDisplayFunctionLibrary", "SetClippingPlanes", &p, (unsigned)sizeof(p))) return;
}

void Call_HeadMountedDisplayFunctionLibrary_SetSpectatorScreenMode(void* self, ESpectatorScreenMode Mode) {
    Params::HeadMountedDisplayFunctionLibrary_SetSpectatorScreenMode p{};
    p.Mode = Mode;
    if (!Runtime::Exec(self, "HeadMountedDisplayFunctionLibrary", "SetSpectatorScreenMode", &p, (unsigned)sizeof(p))) return;
}

void Call_HeadMountedDisplayFunctionLibrary_SetSpectatorScreenModeTexturePlusEyeLayout(void* self, FVector2D EyeRectMin, FVector2D EyeRectMax, FVector2D TextureRectMin, FVector2D TextureRectMax, bool bDrawEyeFirst, bool bClearBlack, bool bUseAlpha) {
    Params::HeadMountedDisplayFunctionLibrary_SetSpectatorScreenModeTexturePlusEyeLayout p{};
    p.EyeRectMin = EyeRectMin;
    p.EyeRectMax = EyeRectMax;
    p.TextureRectMin = TextureRectMin;
    p.TextureRectMax = TextureRectMax;
    p.bDrawEyeFirst = bDrawEyeFirst;
    p.bClearBlack = bClearBlack;
    p.bUseAlpha = bUseAlpha;
    if (!Runtime::Exec(self, "HeadMountedDisplayFunctionLibrary", "SetSpectatorScreenModeTexturePlusEyeLayout", &p, (unsigned)sizeof(p))) return;
}

void Call_HeadMountedDisplayFunctionLibrary_SetSpectatorScreenTexture(void* self, struct Texture* InTexture) {
    Params::HeadMountedDisplayFunctionLibrary_SetSpectatorScreenTexture p{};
    p.InTexture = InTexture;
    if (!Runtime::Exec(self, "HeadMountedDisplayFunctionLibrary", "SetSpectatorScreenTexture", &p, (unsigned)sizeof(p))) return;
}

void Call_HeadMountedDisplayFunctionLibrary_SetTrackingOrigin(void* self, TEnumAsByte<EHMDTrackingOrigin> Origin) {
    Params::HeadMountedDisplayFunctionLibrary_SetTrackingOrigin p{};
    p.Origin = Origin;
    if (!Runtime::Exec(self, "HeadMountedDisplayFunctionLibrary", "SetTrackingOrigin", &p, (unsigned)sizeof(p))) return;
}

void Call_HeadMountedDisplayFunctionLibrary_SetWorldToMetersScale(void* self, struct Object* WorldContext, float NewScale) {
    Params::HeadMountedDisplayFunctionLibrary_SetWorldToMetersScale p{};
    p.WorldContext = WorldContext;
    p.NewScale = NewScale;
    if (!Runtime::Exec(self, "HeadMountedDisplayFunctionLibrary", "SetWorldToMetersScale", &p, (unsigned)sizeof(p))) return;
}

void Call_HeadMountedDisplayFunctionLibrary_SetXRDisconnectDelegate(void* self, FMulticastScriptDelegate& InDisconnectedDelegate) {
    Params::HeadMountedDisplayFunctionLibrary_SetXRDisconnectDelegate p{};
    p.InDisconnectedDelegate = InDisconnectedDelegate;
    if (!Runtime::Exec(self, "HeadMountedDisplayFunctionLibrary", "SetXRDisconnectDelegate", &p, (unsigned)sizeof(p))) return;
    InDisconnectedDelegate = p.InDisconnectedDelegate;
}

void Call_HeadMountedDisplayFunctionLibrary_SetXRTimedInputActionDelegate(void* self, FName& ActionName, FMulticastScriptDelegate& InDelegate) {
    Params::HeadMountedDisplayFunctionLibrary_SetXRTimedInputActionDelegate p{};
    p.ActionName = ActionName;
    p.InDelegate = InDelegate;
    if (!Runtime::Exec(self, "HeadMountedDisplayFunctionLibrary", "SetXRTimedInputActionDelegate", &p, (unsigned)sizeof(p))) return;
    ActionName = p.ActionName;
    InDelegate = p.InDelegate;
}

void Call_HeadMountedDisplayFunctionLibrary_UpdateExternalTrackingHMDPosition(void* self, FTransform& ExternalTrackingTransform) {
    Params::HeadMountedDisplayFunctionLibrary_UpdateExternalTrackingHMDPosition p{};
    p.ExternalTrackingTransform = ExternalTrackingTransform;
    if (!Runtime::Exec(self, "HeadMountedDisplayFunctionLibrary", "UpdateExternalTrackingHMDPosition", &p, (unsigned)sizeof(p))) return;
    ExternalTrackingTransform = p.ExternalTrackingTransform;
}

FVector Call_MotionControllerComponent_GetHandJointPosition(void* self, int32 jointIndex, bool& bValueFound) {
    Params::MotionControllerComponent_GetHandJointPosition p{};
    p.jointIndex = jointIndex;
    p.bValueFound = bValueFound;
    if (!Runtime::Exec(self, "MotionControllerComponent", "GetHandJointPosition", &p, (unsigned)sizeof(p))) return {};
    bValueFound = p.bValueFound;
    return p.ReturnValue;
}

float Call_MotionControllerComponent_GetParameterValue(void* self, FName InName, bool& bValueFound) {
    Params::MotionControllerComponent_GetParameterValue p{};
    p.InName = InName;
    p.bValueFound = bValueFound;
    if (!Runtime::Exec(self, "MotionControllerComponent", "GetParameterValue", &p, (unsigned)sizeof(p))) return {};
    bValueFound = p.bValueFound;
    return p.ReturnValue;
}

EControllerHand Call_MotionControllerComponent_GetTrackingSource(void* self) {
    Params::MotionControllerComponent_GetTrackingSource p{};
    if (!Runtime::Exec(self, "MotionControllerComponent", "GetTrackingSource", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_MotionControllerComponent_IsTracked(void* self) {
    Params::MotionControllerComponent_IsTracked p{};
    if (!Runtime::Exec(self, "MotionControllerComponent", "IsTracked", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_MotionControllerComponent_SetAssociatedPlayerIndex(void* self, int32 NewPlayer) {
    Params::MotionControllerComponent_SetAssociatedPlayerIndex p{};
    p.NewPlayer = NewPlayer;
    if (!Runtime::Exec(self, "MotionControllerComponent", "SetAssociatedPlayerIndex", &p, (unsigned)sizeof(p))) return;
}

void Call_MotionControllerComponent_SetCustomDisplayMesh(void* self, struct StaticMesh* NewDisplayMesh) {
    Params::MotionControllerComponent_SetCustomDisplayMesh p{};
    p.NewDisplayMesh = NewDisplayMesh;
    if (!Runtime::Exec(self, "MotionControllerComponent", "SetCustomDisplayMesh", &p, (unsigned)sizeof(p))) return;
}

void Call_MotionControllerComponent_SetDisplayModelSource(void* self, FName NewDisplayModelSource) {
    Params::MotionControllerComponent_SetDisplayModelSource p{};
    p.NewDisplayModelSource = NewDisplayModelSource;
    if (!Runtime::Exec(self, "MotionControllerComponent", "SetDisplayModelSource", &p, (unsigned)sizeof(p))) return;
}

void Call_MotionControllerComponent_SetShowDeviceModel(void* self, bool bShowControllerModel) {
    Params::MotionControllerComponent_SetShowDeviceModel p{};
    p.bShowControllerModel = bShowControllerModel;
    if (!Runtime::Exec(self, "MotionControllerComponent", "SetShowDeviceModel", &p, (unsigned)sizeof(p))) return;
}

void Call_MotionControllerComponent_SetTrackingMotionSource(void* self, FName NewSource) {
    Params::MotionControllerComponent_SetTrackingMotionSource p{};
    p.NewSource = NewSource;
    if (!Runtime::Exec(self, "MotionControllerComponent", "SetTrackingMotionSource", &p, (unsigned)sizeof(p))) return;
}

void Call_MotionControllerComponent_SetTrackingSource(void* self, EControllerHand NewSource) {
    Params::MotionControllerComponent_SetTrackingSource p{};
    p.NewSource = NewSource;
    if (!Runtime::Exec(self, "MotionControllerComponent", "SetTrackingSource", &p, (unsigned)sizeof(p))) return;
}

void Call_MotionTrackedDeviceFunctionLibrary_DisableMotionTrackingForComponent(void* self, struct MotionControllerComponent* MotionControllerComponent) {
    Params::MotionTrackedDeviceFunctionLibrary_DisableMotionTrackingForComponent p{};
    p.MotionControllerComponent_ = MotionControllerComponent;
    if (!Runtime::Exec(self, "MotionTrackedDeviceFunctionLibrary", "DisableMotionTrackingForComponent", &p, (unsigned)sizeof(p))) return;
}

void Call_MotionTrackedDeviceFunctionLibrary_DisableMotionTrackingOfControllersForPlayer(void* self, int32 PlayerIndex) {
    Params::MotionTrackedDeviceFunctionLibrary_DisableMotionTrackingOfControllersForPlayer p{};
    p.PlayerIndex = PlayerIndex;
    if (!Runtime::Exec(self, "MotionTrackedDeviceFunctionLibrary", "DisableMotionTrackingOfControllersForPlayer", &p, (unsigned)sizeof(p))) return;
}

void Call_MotionTrackedDeviceFunctionLibrary_DisableMotionTrackingOfDevice(void* self, int32 PlayerIndex, EControllerHand Hand) {
    Params::MotionTrackedDeviceFunctionLibrary_DisableMotionTrackingOfDevice p{};
    p.PlayerIndex = PlayerIndex;
    p.Hand = Hand;
    if (!Runtime::Exec(self, "MotionTrackedDeviceFunctionLibrary", "DisableMotionTrackingOfDevice", &p, (unsigned)sizeof(p))) return;
}

void Call_MotionTrackedDeviceFunctionLibrary_DisableMotionTrackingOfSource(void* self, int32 PlayerIndex, FName SourceName) {
    Params::MotionTrackedDeviceFunctionLibrary_DisableMotionTrackingOfSource p{};
    p.PlayerIndex = PlayerIndex;
    p.SourceName = SourceName;
    if (!Runtime::Exec(self, "MotionTrackedDeviceFunctionLibrary", "DisableMotionTrackingOfSource", &p, (unsigned)sizeof(p))) return;
}

bool Call_MotionTrackedDeviceFunctionLibrary_EnableMotionTrackingForComponent(void* self, struct MotionControllerComponent* MotionControllerComponent) {
    Params::MotionTrackedDeviceFunctionLibrary_EnableMotionTrackingForComponent p{};
    p.MotionControllerComponent_ = MotionControllerComponent;
    if (!Runtime::Exec(self, "MotionTrackedDeviceFunctionLibrary", "EnableMotionTrackingForComponent", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MotionTrackedDeviceFunctionLibrary_EnableMotionTrackingOfDevice(void* self, int32 PlayerIndex, EControllerHand Hand) {
    Params::MotionTrackedDeviceFunctionLibrary_EnableMotionTrackingOfDevice p{};
    p.PlayerIndex = PlayerIndex;
    p.Hand = Hand;
    if (!Runtime::Exec(self, "MotionTrackedDeviceFunctionLibrary", "EnableMotionTrackingOfDevice", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MotionTrackedDeviceFunctionLibrary_EnableMotionTrackingOfSource(void* self, int32 PlayerIndex, FName SourceName) {
    Params::MotionTrackedDeviceFunctionLibrary_EnableMotionTrackingOfSource p{};
    p.PlayerIndex = PlayerIndex;
    p.SourceName = SourceName;
    if (!Runtime::Exec(self, "MotionTrackedDeviceFunctionLibrary", "EnableMotionTrackingOfSource", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

TArray<FName> Call_MotionTrackedDeviceFunctionLibrary_EnumerateMotionSources(void* self) {
    Params::MotionTrackedDeviceFunctionLibrary_EnumerateMotionSources p{};
    if (!Runtime::Exec(self, "MotionTrackedDeviceFunctionLibrary", "EnumerateMotionSources", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FName Call_MotionTrackedDeviceFunctionLibrary_GetActiveTrackingSystemName(void* self) {
    Params::MotionTrackedDeviceFunctionLibrary_GetActiveTrackingSystemName p{};
    if (!Runtime::Exec(self, "MotionTrackedDeviceFunctionLibrary", "GetActiveTrackingSystemName", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_MotionTrackedDeviceFunctionLibrary_GetMaximumMotionTrackedControllerCount(void* self) {
    Params::MotionTrackedDeviceFunctionLibrary_GetMaximumMotionTrackedControllerCount p{};
    if (!Runtime::Exec(self, "MotionTrackedDeviceFunctionLibrary", "GetMaximumMotionTrackedControllerCount", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_MotionTrackedDeviceFunctionLibrary_GetMotionTrackingEnabledControllerCount(void* self) {
    Params::MotionTrackedDeviceFunctionLibrary_GetMotionTrackingEnabledControllerCount p{};
    if (!Runtime::Exec(self, "MotionTrackedDeviceFunctionLibrary", "GetMotionTrackingEnabledControllerCount", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_MotionTrackedDeviceFunctionLibrary_IsMotionSourceTracking(void* self, int32 PlayerIndex, FName SourceName) {
    Params::MotionTrackedDeviceFunctionLibrary_IsMotionSourceTracking p{};
    p.PlayerIndex = PlayerIndex;
    p.SourceName = SourceName;
    if (!Runtime::Exec(self, "MotionTrackedDeviceFunctionLibrary", "IsMotionSourceTracking", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MotionTrackedDeviceFunctionLibrary_IsMotionTrackedDeviceCountManagementNecessary(void* self) {
    Params::MotionTrackedDeviceFunctionLibrary_IsMotionTrackedDeviceCountManagementNecessary p{};
    if (!Runtime::Exec(self, "MotionTrackedDeviceFunctionLibrary", "IsMotionTrackedDeviceCountManagementNecessary", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MotionTrackedDeviceFunctionLibrary_IsMotionTrackingEnabledForComponent(void* self, struct MotionControllerComponent* MotionControllerComponent) {
    Params::MotionTrackedDeviceFunctionLibrary_IsMotionTrackingEnabledForComponent p{};
    p.MotionControllerComponent_ = MotionControllerComponent;
    if (!Runtime::Exec(self, "MotionTrackedDeviceFunctionLibrary", "IsMotionTrackingEnabledForComponent", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MotionTrackedDeviceFunctionLibrary_IsMotionTrackingEnabledForDevice(void* self, int32 PlayerIndex, EControllerHand Hand) {
    Params::MotionTrackedDeviceFunctionLibrary_IsMotionTrackingEnabledForDevice p{};
    p.PlayerIndex = PlayerIndex;
    p.Hand = Hand;
    if (!Runtime::Exec(self, "MotionTrackedDeviceFunctionLibrary", "IsMotionTrackingEnabledForDevice", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MotionTrackedDeviceFunctionLibrary_IsMotionTrackingEnabledForSource(void* self, int32 PlayerIndex, FName SourceName) {
    Params::MotionTrackedDeviceFunctionLibrary_IsMotionTrackingEnabledForSource p{};
    p.PlayerIndex = PlayerIndex;
    p.SourceName = SourceName;
    if (!Runtime::Exec(self, "MotionTrackedDeviceFunctionLibrary", "IsMotionTrackingEnabledForSource", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_MotionTrackedDeviceFunctionLibrary_SetIsControllerMotionTrackingEnabledByDefault(void* self, bool enable) {
    Params::MotionTrackedDeviceFunctionLibrary_SetIsControllerMotionTrackingEnabledByDefault p{};
    p.enable = enable;
    if (!Runtime::Exec(self, "MotionTrackedDeviceFunctionLibrary", "SetIsControllerMotionTrackingEnabledByDefault", &p, (unsigned)sizeof(p))) return;
}

struct PrimitiveComponent* Call_XRAssetFunctionLibrary_AddDeviceVisualizationComponentBlocking(void* self, struct Actor* Target, FXRDeviceId& XRDeviceId, bool bManualAttachment, FTransform& RelativeTransform) {
    Params::XRAssetFunctionLibrary_AddDeviceVisualizationComponentBlocking p{};
    p.Target = Target;
    p.XRDeviceId = XRDeviceId;
    p.bManualAttachment = bManualAttachment;
    p.RelativeTransform = RelativeTransform;
    if (!Runtime::Exec(self, "XRAssetFunctionLibrary", "AddDeviceVisualizationComponentBlocking", &p, (unsigned)sizeof(p))) return nullptr;
    XRDeviceId = p.XRDeviceId;
    RelativeTransform = p.RelativeTransform;
    return p.ReturnValue;
}

struct PrimitiveComponent* Call_XRAssetFunctionLibrary_AddNamedDeviceVisualizationComponentBlocking(void* self, struct Actor* Target, FName SystemName, FName DeviceName, bool bManualAttachment, FTransform& RelativeTransform, FXRDeviceId& XRDeviceId) {
    Params::XRAssetFunctionLibrary_AddNamedDeviceVisualizationComponentBlocking p{};
    p.Target = Target;
    p.SystemName = SystemName;
    p.DeviceName = DeviceName;
    p.bManualAttachment = bManualAttachment;
    p.RelativeTransform = RelativeTransform;
    p.XRDeviceId = XRDeviceId;
    if (!Runtime::Exec(self, "XRAssetFunctionLibrary", "AddNamedDeviceVisualizationComponentBlocking", &p, (unsigned)sizeof(p))) return nullptr;
    RelativeTransform = p.RelativeTransform;
    XRDeviceId = p.XRDeviceId;
    return p.ReturnValue;
}

void Call_XRLoadingScreenFunctionLibrary_AddLoadingScreenSplash(void* self, struct Texture* Texture, FVector Translation, FRotator Rotation, FVector2D Size, FRotator DeltaRotation, bool bClearBeforeAdd) {
    Params::XRLoadingScreenFunctionLibrary_AddLoadingScreenSplash p{};
    p.Texture_ = Texture;
    p.Translation = Translation;
    p.Rotation = Rotation;
    p.Size = Size;
    p.DeltaRotation = DeltaRotation;
    p.bClearBeforeAdd = bClearBeforeAdd;
    if (!Runtime::Exec(self, "XRLoadingScreenFunctionLibrary", "AddLoadingScreenSplash", &p, (unsigned)sizeof(p))) return;
}

void Call_XRLoadingScreenFunctionLibrary_SetLoadingScreen(void* self, struct Texture* Texture, FVector2D Scale, FVector Offset, bool bShowLoadingMovie, bool bShowOnSet) {
    Params::XRLoadingScreenFunctionLibrary_SetLoadingScreen p{};
    p.Texture_ = Texture;
    p.Scale = Scale;
    p.Offset = Offset;
    p.bShowLoadingMovie = bShowLoadingMovie;
    p.bShowOnSet = bShowOnSet;
    if (!Runtime::Exec(self, "XRLoadingScreenFunctionLibrary", "SetLoadingScreen", &p, (unsigned)sizeof(p))) return;
}

void Call_HeadMountedDisplayFunctionLibrary_DisconnectRemoteXRDevice(void* self) {
    Runtime::Exec(self, "HeadMountedDisplayFunctionLibrary", "DisconnectRemoteXRDevice", nullptr, 0);
}

void Call_MotionTrackedDeviceFunctionLibrary_DisableMotionTrackingOfAllControllers(void* self) {
    Runtime::Exec(self, "MotionTrackedDeviceFunctionLibrary", "DisableMotionTrackingOfAllControllers", nullptr, 0);
}

void Call_XRLoadingScreenFunctionLibrary_ClearLoadingScreenSplashes(void* self) {
    Runtime::Exec(self, "XRLoadingScreenFunctionLibrary", "ClearLoadingScreenSplashes", nullptr, 0);
}

void Call_XRLoadingScreenFunctionLibrary_HideLoadingScreen(void* self) {
    Runtime::Exec(self, "XRLoadingScreenFunctionLibrary", "HideLoadingScreen", nullptr, 0);
}

void Call_XRLoadingScreenFunctionLibrary_ShowLoadingScreen(void* self) {
    Runtime::Exec(self, "XRLoadingScreenFunctionLibrary", "ShowLoadingScreen", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
