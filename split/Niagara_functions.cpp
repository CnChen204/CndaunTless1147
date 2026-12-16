// Dauntless 1.14.7 — package Niagara 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "Niagara_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_NiagaraActor_OnNiagaraSystemFinished(void* self, struct NiagaraComponent* FinishedComponent) {
    Params::NiagaraActor_OnNiagaraSystemFinished p{};
    p.FinishedComponent = FinishedComponent;
    if (!Runtime::Exec(self, "NiagaraActor", "OnNiagaraSystemFinished", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraActor_SetDestroyOnSystemFinish(void* self, bool bShouldDestroyOnSystemFinish) {
    Params::NiagaraActor_SetDestroyOnSystemFinish p{};
    p.bShouldDestroyOnSystemFinish = bShouldDestroyOnSystemFinish;
    if (!Runtime::Exec(self, "NiagaraActor", "SetDestroyOnSystemFinish", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraComponent_AdvanceSimulation(void* self, int32 TickCount, float TickDeltaSeconds) {
    Params::NiagaraComponent_AdvanceSimulation p{};
    p.TickCount = TickCount;
    p.TickDeltaSeconds = TickDeltaSeconds;
    if (!Runtime::Exec(self, "NiagaraComponent", "AdvanceSimulation", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraComponent_AdvanceSimulationByTime(void* self, float SimulateTime, float TickDeltaSeconds) {
    Params::NiagaraComponent_AdvanceSimulationByTime p{};
    p.SimulateTime = SimulateTime;
    p.TickDeltaSeconds = TickDeltaSeconds;
    if (!Runtime::Exec(self, "NiagaraComponent", "AdvanceSimulationByTime", &p, (unsigned)sizeof(p))) return;
}

ENiagaraAgeUpdateMode Call_NiagaraComponent_GetAgeUpdateMode(void* self) {
    Params::NiagaraComponent_GetAgeUpdateMode p{};
    if (!Runtime::Exec(self, "NiagaraComponent", "GetAgeUpdateMode", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct NiagaraSystem* Call_NiagaraComponent_GetAsset(void* self) {
    Params::NiagaraComponent_GetAsset p{};
    if (!Runtime::Exec(self, "NiagaraComponent", "GetAsset", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct NiagaraDataInterface* Call_NiagaraComponent_GetDataInterface(void* self, FString Name) {
    Params::NiagaraComponent_GetDataInterface p{};
    p.Name = Name;
    if (!Runtime::Exec(self, "NiagaraComponent", "GetDataInterface", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

float Call_NiagaraComponent_GetDesiredAge(void* self) {
    Params::NiagaraComponent_GetDesiredAge p{};
    if (!Runtime::Exec(self, "NiagaraComponent", "GetDesiredAge", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_NiagaraComponent_GetForceSolo(void* self) {
    Params::NiagaraComponent_GetForceSolo p{};
    if (!Runtime::Exec(self, "NiagaraComponent", "GetForceSolo", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

float Call_NiagaraComponent_GetMaxSimTime(void* self) {
    Params::NiagaraComponent_GetMaxSimTime p{};
    if (!Runtime::Exec(self, "NiagaraComponent", "GetMaxSimTime", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<FVector> Call_NiagaraComponent_GetNiagaraParticlePositions_DebugOnly(void* self, FString InEmitterName) {
    Params::NiagaraComponent_GetNiagaraParticlePositions_DebugOnly p{};
    p.InEmitterName = InEmitterName;
    if (!Runtime::Exec(self, "NiagaraComponent", "GetNiagaraParticlePositions_DebugOnly", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<FVector> Call_NiagaraComponent_GetNiagaraParticleValueVec3_DebugOnly(void* self, FString InEmitterName, FString InValueName) {
    Params::NiagaraComponent_GetNiagaraParticleValueVec3_DebugOnly p{};
    p.InEmitterName = InEmitterName;
    p.InValueName = InValueName;
    if (!Runtime::Exec(self, "NiagaraComponent", "GetNiagaraParticleValueVec3_DebugOnly", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<float> Call_NiagaraComponent_GetNiagaraParticleValues_DebugOnly(void* self, FString InEmitterName, FString InValueName) {
    Params::NiagaraComponent_GetNiagaraParticleValues_DebugOnly p{};
    p.InEmitterName = InEmitterName;
    p.InValueName = InValueName;
    if (!Runtime::Exec(self, "NiagaraComponent", "GetNiagaraParticleValues_DebugOnly", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_NiagaraComponent_GetPreviewLODDistance(void* self) {
    Params::NiagaraComponent_GetPreviewLODDistance p{};
    if (!Runtime::Exec(self, "NiagaraComponent", "GetPreviewLODDistance", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_NiagaraComponent_GetPreviewLODDistanceEnabled(void* self) {
    Params::NiagaraComponent_GetPreviewLODDistanceEnabled p{};
    if (!Runtime::Exec(self, "NiagaraComponent", "GetPreviewLODDistanceEnabled", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

float Call_NiagaraComponent_GetSeekDelta(void* self) {
    Params::NiagaraComponent_GetSeekDelta p{};
    if (!Runtime::Exec(self, "NiagaraComponent", "GetSeekDelta", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

ENiagaraTickBehavior Call_NiagaraComponent_GetTickBehavior(void* self) {
    Params::NiagaraComponent_GetTickBehavior p{};
    if (!Runtime::Exec(self, "NiagaraComponent", "GetTickBehavior", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_NiagaraComponent_IsPaused(void* self) {
    Params::NiagaraComponent_IsPaused p{};
    if (!Runtime::Exec(self, "NiagaraComponent", "IsPaused", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_NiagaraComponent_SeekToDesiredAge(void* self, float InDesiredAge) {
    Params::NiagaraComponent_SeekToDesiredAge p{};
    p.InDesiredAge = InDesiredAge;
    if (!Runtime::Exec(self, "NiagaraComponent", "SeekToDesiredAge", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraComponent_SetAgeUpdateMode(void* self, ENiagaraAgeUpdateMode InAgeUpdateMode) {
    Params::NiagaraComponent_SetAgeUpdateMode p{};
    p.InAgeUpdateMode = InAgeUpdateMode;
    if (!Runtime::Exec(self, "NiagaraComponent", "SetAgeUpdateMode", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraComponent_SetAllowScalability(void* self, bool bAllow) {
    Params::NiagaraComponent_SetAllowScalability p{};
    p.bAllow = bAllow;
    if (!Runtime::Exec(self, "NiagaraComponent", "SetAllowScalability", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraComponent_SetAsset(void* self, struct NiagaraSystem* InAsset) {
    Params::NiagaraComponent_SetAsset p{};
    p.InAsset = InAsset;
    if (!Runtime::Exec(self, "NiagaraComponent", "SetAsset", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraComponent_SetAutoDestroy(void* self, bool bInAutoDestroy) {
    Params::NiagaraComponent_SetAutoDestroy p{};
    p.bInAutoDestroy = bInAutoDestroy;
    if (!Runtime::Exec(self, "NiagaraComponent", "SetAutoDestroy", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraComponent_SetCanRenderWhileSeeking(void* self, bool bInCanRenderWhileSeeking) {
    Params::NiagaraComponent_SetCanRenderWhileSeeking p{};
    p.bInCanRenderWhileSeeking = bInCanRenderWhileSeeking;
    if (!Runtime::Exec(self, "NiagaraComponent", "SetCanRenderWhileSeeking", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraComponent_SetDesiredAge(void* self, float InDesiredAge) {
    Params::NiagaraComponent_SetDesiredAge p{};
    p.InDesiredAge = InDesiredAge;
    if (!Runtime::Exec(self, "NiagaraComponent", "SetDesiredAge", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraComponent_SetForceSolo(void* self, bool bInForceSolo) {
    Params::NiagaraComponent_SetForceSolo p{};
    p.bInForceSolo = bInForceSolo;
    if (!Runtime::Exec(self, "NiagaraComponent", "SetForceSolo", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraComponent_SetGpuComputeDebug(void* self, bool bEnableDebug) {
    Params::NiagaraComponent_SetGpuComputeDebug p{};
    p.bEnableDebug = bEnableDebug;
    if (!Runtime::Exec(self, "NiagaraComponent", "SetGpuComputeDebug", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraComponent_SetMaxSimTime(void* self, float InMaxTime) {
    Params::NiagaraComponent_SetMaxSimTime p{};
    p.InMaxTime = InMaxTime;
    if (!Runtime::Exec(self, "NiagaraComponent", "SetMaxSimTime", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraComponent_SetNiagaraVariableActor(void* self, FString InVariableName, struct Actor* Actor) {
    Params::NiagaraComponent_SetNiagaraVariableActor p{};
    p.InVariableName = InVariableName;
    p.Actor_ = Actor;
    if (!Runtime::Exec(self, "NiagaraComponent", "SetNiagaraVariableActor", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraComponent_SetNiagaraVariableBool(void* self, FString InVariableName, bool InValue) {
    Params::NiagaraComponent_SetNiagaraVariableBool p{};
    p.InVariableName = InVariableName;
    p.InValue = InValue;
    if (!Runtime::Exec(self, "NiagaraComponent", "SetNiagaraVariableBool", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraComponent_SetNiagaraVariableFloat(void* self, FString InVariableName, float InValue) {
    Params::NiagaraComponent_SetNiagaraVariableFloat p{};
    p.InVariableName = InVariableName;
    p.InValue = InValue;
    if (!Runtime::Exec(self, "NiagaraComponent", "SetNiagaraVariableFloat", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraComponent_SetNiagaraVariableInt(void* self, FString InVariableName, int32 InValue) {
    Params::NiagaraComponent_SetNiagaraVariableInt p{};
    p.InVariableName = InVariableName;
    p.InValue = InValue;
    if (!Runtime::Exec(self, "NiagaraComponent", "SetNiagaraVariableInt", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraComponent_SetNiagaraVariableLinearColor(void* self, FString InVariableName, FLinearColor& InValue) {
    Params::NiagaraComponent_SetNiagaraVariableLinearColor p{};
    p.InVariableName = InVariableName;
    p.InValue = InValue;
    if (!Runtime::Exec(self, "NiagaraComponent", "SetNiagaraVariableLinearColor", &p, (unsigned)sizeof(p))) return;
    InValue = p.InValue;
}

void Call_NiagaraComponent_SetNiagaraVariableObject(void* self, FString InVariableName, struct Object* Object) {
    Params::NiagaraComponent_SetNiagaraVariableObject p{};
    p.InVariableName = InVariableName;
    p.Object_ = Object;
    if (!Runtime::Exec(self, "NiagaraComponent", "SetNiagaraVariableObject", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraComponent_SetNiagaraVariableQuat(void* self, FString InVariableName, FQuat& InValue) {
    Params::NiagaraComponent_SetNiagaraVariableQuat p{};
    p.InVariableName = InVariableName;
    p.InValue = InValue;
    if (!Runtime::Exec(self, "NiagaraComponent", "SetNiagaraVariableQuat", &p, (unsigned)sizeof(p))) return;
    InValue = p.InValue;
}

void Call_NiagaraComponent_SetNiagaraVariableVec2(void* self, FString InVariableName, FVector2D InValue) {
    Params::NiagaraComponent_SetNiagaraVariableVec2 p{};
    p.InVariableName = InVariableName;
    p.InValue = InValue;
    if (!Runtime::Exec(self, "NiagaraComponent", "SetNiagaraVariableVec2", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraComponent_SetNiagaraVariableVec3(void* self, FString InVariableName, FVector InValue) {
    Params::NiagaraComponent_SetNiagaraVariableVec3 p{};
    p.InVariableName = InVariableName;
    p.InValue = InValue;
    if (!Runtime::Exec(self, "NiagaraComponent", "SetNiagaraVariableVec3", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraComponent_SetNiagaraVariableVec4(void* self, FString InVariableName, FVector4& InValue) {
    Params::NiagaraComponent_SetNiagaraVariableVec4 p{};
    p.InVariableName = InVariableName;
    p.InValue = InValue;
    if (!Runtime::Exec(self, "NiagaraComponent", "SetNiagaraVariableVec4", &p, (unsigned)sizeof(p))) return;
    InValue = p.InValue;
}

void Call_NiagaraComponent_SetPaused(void* self, bool bInPaused) {
    Params::NiagaraComponent_SetPaused p{};
    p.bInPaused = bInPaused;
    if (!Runtime::Exec(self, "NiagaraComponent", "SetPaused", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraComponent_SetPreviewLODDistance(void* self, bool bEnablePreviewLODDistance, float PreviewLODDistance) {
    Params::NiagaraComponent_SetPreviewLODDistance p{};
    p.bEnablePreviewLODDistance = bEnablePreviewLODDistance;
    p.PreviewLODDistance = PreviewLODDistance;
    if (!Runtime::Exec(self, "NiagaraComponent", "SetPreviewLODDistance", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraComponent_SetRenderingEnabled(void* self, bool bInRenderingEnabled) {
    Params::NiagaraComponent_SetRenderingEnabled p{};
    p.bInRenderingEnabled = bInRenderingEnabled;
    if (!Runtime::Exec(self, "NiagaraComponent", "SetRenderingEnabled", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraComponent_SetSeekDelta(void* self, float InSeekDelta) {
    Params::NiagaraComponent_SetSeekDelta p{};
    p.InSeekDelta = InSeekDelta;
    if (!Runtime::Exec(self, "NiagaraComponent", "SetSeekDelta", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraComponent_SetTickBehavior(void* self, ENiagaraTickBehavior NewTickBehavior) {
    Params::NiagaraComponent_SetTickBehavior p{};
    p.NewTickBehavior = NewTickBehavior;
    if (!Runtime::Exec(self, "NiagaraComponent", "SetTickBehavior", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraComponent_SetVariableActor(void* self, FName InVariableName, struct Actor* Actor) {
    Params::NiagaraComponent_SetVariableActor p{};
    p.InVariableName = InVariableName;
    p.Actor_ = Actor;
    if (!Runtime::Exec(self, "NiagaraComponent", "SetVariableActor", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraComponent_SetVariableBool(void* self, FName InVariableName, bool InValue) {
    Params::NiagaraComponent_SetVariableBool p{};
    p.InVariableName = InVariableName;
    p.InValue = InValue;
    if (!Runtime::Exec(self, "NiagaraComponent", "SetVariableBool", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraComponent_SetVariableFloat(void* self, FName InVariableName, float InValue) {
    Params::NiagaraComponent_SetVariableFloat p{};
    p.InVariableName = InVariableName;
    p.InValue = InValue;
    if (!Runtime::Exec(self, "NiagaraComponent", "SetVariableFloat", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraComponent_SetVariableInt(void* self, FName InVariableName, int32 InValue) {
    Params::NiagaraComponent_SetVariableInt p{};
    p.InVariableName = InVariableName;
    p.InValue = InValue;
    if (!Runtime::Exec(self, "NiagaraComponent", "SetVariableInt", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraComponent_SetVariableLinearColor(void* self, FName InVariableName, FLinearColor& InValue) {
    Params::NiagaraComponent_SetVariableLinearColor p{};
    p.InVariableName = InVariableName;
    p.InValue = InValue;
    if (!Runtime::Exec(self, "NiagaraComponent", "SetVariableLinearColor", &p, (unsigned)sizeof(p))) return;
    InValue = p.InValue;
}

void Call_NiagaraComponent_SetVariableMaterial(void* self, FName InVariableName, struct MaterialInterface* Object) {
    Params::NiagaraComponent_SetVariableMaterial p{};
    p.InVariableName = InVariableName;
    p.Object = Object;
    if (!Runtime::Exec(self, "NiagaraComponent", "SetVariableMaterial", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraComponent_SetVariableObject(void* self, FName InVariableName, struct Object* Object) {
    Params::NiagaraComponent_SetVariableObject p{};
    p.InVariableName = InVariableName;
    p.Object_ = Object;
    if (!Runtime::Exec(self, "NiagaraComponent", "SetVariableObject", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraComponent_SetVariableQuat(void* self, FName InVariableName, FQuat& InValue) {
    Params::NiagaraComponent_SetVariableQuat p{};
    p.InVariableName = InVariableName;
    p.InValue = InValue;
    if (!Runtime::Exec(self, "NiagaraComponent", "SetVariableQuat", &p, (unsigned)sizeof(p))) return;
    InValue = p.InValue;
}

void Call_NiagaraComponent_SetVariableTextureRenderTarget(void* self, FName InVariableName, struct TextureRenderTarget* TextureRenderTarget) {
    Params::NiagaraComponent_SetVariableTextureRenderTarget p{};
    p.InVariableName = InVariableName;
    p.TextureRenderTarget_ = TextureRenderTarget;
    if (!Runtime::Exec(self, "NiagaraComponent", "SetVariableTextureRenderTarget", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraComponent_SetVariableVec2(void* self, FName InVariableName, FVector2D InValue) {
    Params::NiagaraComponent_SetVariableVec2 p{};
    p.InVariableName = InVariableName;
    p.InValue = InValue;
    if (!Runtime::Exec(self, "NiagaraComponent", "SetVariableVec2", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraComponent_SetVariableVec3(void* self, FName InVariableName, FVector InValue) {
    Params::NiagaraComponent_SetVariableVec3 p{};
    p.InVariableName = InVariableName;
    p.InValue = InValue;
    if (!Runtime::Exec(self, "NiagaraComponent", "SetVariableVec3", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraComponent_SetVariableVec4(void* self, FName InVariableName, FVector4& InValue) {
    Params::NiagaraComponent_SetVariableVec4 p{};
    p.InVariableName = InVariableName;
    p.InValue = InValue;
    if (!Runtime::Exec(self, "NiagaraComponent", "SetVariableVec4", &p, (unsigned)sizeof(p))) return;
    InValue = p.InValue;
}

TArray<bool> Call_NiagaraDataInterfaceArrayFunctionLibrary_GetNiagaraArrayBool(void* self, struct NiagaraComponent* NiagaraSystem, FName OverrideName) {
    Params::NiagaraDataInterfaceArrayFunctionLibrary_GetNiagaraArrayBool p{};
    p.NiagaraSystem = NiagaraSystem;
    p.OverrideName = OverrideName;
    if (!Runtime::Exec(self, "NiagaraDataInterfaceArrayFunctionLibrary", "GetNiagaraArrayBool", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<FLinearColor> Call_NiagaraDataInterfaceArrayFunctionLibrary_GetNiagaraArrayColor(void* self, struct NiagaraComponent* NiagaraSystem, FName OverrideName) {
    Params::NiagaraDataInterfaceArrayFunctionLibrary_GetNiagaraArrayColor p{};
    p.NiagaraSystem = NiagaraSystem;
    p.OverrideName = OverrideName;
    if (!Runtime::Exec(self, "NiagaraDataInterfaceArrayFunctionLibrary", "GetNiagaraArrayColor", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<float> Call_NiagaraDataInterfaceArrayFunctionLibrary_GetNiagaraArrayFloat(void* self, struct NiagaraComponent* NiagaraSystem, FName OverrideName) {
    Params::NiagaraDataInterfaceArrayFunctionLibrary_GetNiagaraArrayFloat p{};
    p.NiagaraSystem = NiagaraSystem;
    p.OverrideName = OverrideName;
    if (!Runtime::Exec(self, "NiagaraDataInterfaceArrayFunctionLibrary", "GetNiagaraArrayFloat", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<int32> Call_NiagaraDataInterfaceArrayFunctionLibrary_GetNiagaraArrayInt32(void* self, struct NiagaraComponent* NiagaraSystem, FName OverrideName) {
    Params::NiagaraDataInterfaceArrayFunctionLibrary_GetNiagaraArrayInt32 p{};
    p.NiagaraSystem = NiagaraSystem;
    p.OverrideName = OverrideName;
    if (!Runtime::Exec(self, "NiagaraDataInterfaceArrayFunctionLibrary", "GetNiagaraArrayInt32", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<FQuat> Call_NiagaraDataInterfaceArrayFunctionLibrary_GetNiagaraArrayQuat(void* self, struct NiagaraComponent* NiagaraSystem, FName OverrideName) {
    Params::NiagaraDataInterfaceArrayFunctionLibrary_GetNiagaraArrayQuat p{};
    p.NiagaraSystem = NiagaraSystem;
    p.OverrideName = OverrideName;
    if (!Runtime::Exec(self, "NiagaraDataInterfaceArrayFunctionLibrary", "GetNiagaraArrayQuat", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<FVector> Call_NiagaraDataInterfaceArrayFunctionLibrary_GetNiagaraArrayVector(void* self, struct NiagaraComponent* NiagaraSystem, FName OverrideName) {
    Params::NiagaraDataInterfaceArrayFunctionLibrary_GetNiagaraArrayVector p{};
    p.NiagaraSystem = NiagaraSystem;
    p.OverrideName = OverrideName;
    if (!Runtime::Exec(self, "NiagaraDataInterfaceArrayFunctionLibrary", "GetNiagaraArrayVector", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<FVector2D> Call_NiagaraDataInterfaceArrayFunctionLibrary_GetNiagaraArrayVector2D(void* self, struct NiagaraComponent* NiagaraSystem, FName OverrideName) {
    Params::NiagaraDataInterfaceArrayFunctionLibrary_GetNiagaraArrayVector2D p{};
    p.NiagaraSystem = NiagaraSystem;
    p.OverrideName = OverrideName;
    if (!Runtime::Exec(self, "NiagaraDataInterfaceArrayFunctionLibrary", "GetNiagaraArrayVector2D", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<FVector4> Call_NiagaraDataInterfaceArrayFunctionLibrary_GetNiagaraArrayVector4(void* self, struct NiagaraComponent* NiagaraSystem, FName OverrideName) {
    Params::NiagaraDataInterfaceArrayFunctionLibrary_GetNiagaraArrayVector4 p{};
    p.NiagaraSystem = NiagaraSystem;
    p.OverrideName = OverrideName;
    if (!Runtime::Exec(self, "NiagaraDataInterfaceArrayFunctionLibrary", "GetNiagaraArrayVector4", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_NiagaraDataInterfaceArrayFunctionLibrary_SetNiagaraArrayBool(void* self, struct NiagaraComponent* NiagaraSystem, FName OverrideName, TArray<bool>& ArrayData) {
    Params::NiagaraDataInterfaceArrayFunctionLibrary_SetNiagaraArrayBool p{};
    p.NiagaraSystem = NiagaraSystem;
    p.OverrideName = OverrideName;
    p.ArrayData = ArrayData;
    if (!Runtime::Exec(self, "NiagaraDataInterfaceArrayFunctionLibrary", "SetNiagaraArrayBool", &p, (unsigned)sizeof(p))) return;
    ArrayData = p.ArrayData;
}

void Call_NiagaraDataInterfaceArrayFunctionLibrary_SetNiagaraArrayColor(void* self, struct NiagaraComponent* NiagaraSystem, FName OverrideName, TArray<FLinearColor>& ArrayData) {
    Params::NiagaraDataInterfaceArrayFunctionLibrary_SetNiagaraArrayColor p{};
    p.NiagaraSystem = NiagaraSystem;
    p.OverrideName = OverrideName;
    p.ArrayData = ArrayData;
    if (!Runtime::Exec(self, "NiagaraDataInterfaceArrayFunctionLibrary", "SetNiagaraArrayColor", &p, (unsigned)sizeof(p))) return;
    ArrayData = p.ArrayData;
}

void Call_NiagaraDataInterfaceArrayFunctionLibrary_SetNiagaraArrayFloat(void* self, struct NiagaraComponent* NiagaraSystem, FName OverrideName, TArray<float>& ArrayData) {
    Params::NiagaraDataInterfaceArrayFunctionLibrary_SetNiagaraArrayFloat p{};
    p.NiagaraSystem = NiagaraSystem;
    p.OverrideName = OverrideName;
    p.ArrayData = ArrayData;
    if (!Runtime::Exec(self, "NiagaraDataInterfaceArrayFunctionLibrary", "SetNiagaraArrayFloat", &p, (unsigned)sizeof(p))) return;
    ArrayData = p.ArrayData;
}

void Call_NiagaraDataInterfaceArrayFunctionLibrary_SetNiagaraArrayInt32(void* self, struct NiagaraComponent* NiagaraSystem, FName OverrideName, TArray<int32>& ArrayData) {
    Params::NiagaraDataInterfaceArrayFunctionLibrary_SetNiagaraArrayInt32 p{};
    p.NiagaraSystem = NiagaraSystem;
    p.OverrideName = OverrideName;
    p.ArrayData = ArrayData;
    if (!Runtime::Exec(self, "NiagaraDataInterfaceArrayFunctionLibrary", "SetNiagaraArrayInt32", &p, (unsigned)sizeof(p))) return;
    ArrayData = p.ArrayData;
}

void Call_NiagaraDataInterfaceArrayFunctionLibrary_SetNiagaraArrayQuat(void* self, struct NiagaraComponent* NiagaraSystem, FName OverrideName, TArray<FQuat>& ArrayData) {
    Params::NiagaraDataInterfaceArrayFunctionLibrary_SetNiagaraArrayQuat p{};
    p.NiagaraSystem = NiagaraSystem;
    p.OverrideName = OverrideName;
    p.ArrayData = ArrayData;
    if (!Runtime::Exec(self, "NiagaraDataInterfaceArrayFunctionLibrary", "SetNiagaraArrayQuat", &p, (unsigned)sizeof(p))) return;
    ArrayData = p.ArrayData;
}

void Call_NiagaraDataInterfaceArrayFunctionLibrary_SetNiagaraArrayVector(void* self, struct NiagaraComponent* NiagaraSystem, FName OverrideName, TArray<FVector>& ArrayData) {
    Params::NiagaraDataInterfaceArrayFunctionLibrary_SetNiagaraArrayVector p{};
    p.NiagaraSystem = NiagaraSystem;
    p.OverrideName = OverrideName;
    p.ArrayData = ArrayData;
    if (!Runtime::Exec(self, "NiagaraDataInterfaceArrayFunctionLibrary", "SetNiagaraArrayVector", &p, (unsigned)sizeof(p))) return;
    ArrayData = p.ArrayData;
}

void Call_NiagaraDataInterfaceArrayFunctionLibrary_SetNiagaraArrayVector2D(void* self, struct NiagaraComponent* NiagaraSystem, FName OverrideName, TArray<FVector2D>& ArrayData) {
    Params::NiagaraDataInterfaceArrayFunctionLibrary_SetNiagaraArrayVector2D p{};
    p.NiagaraSystem = NiagaraSystem;
    p.OverrideName = OverrideName;
    p.ArrayData = ArrayData;
    if (!Runtime::Exec(self, "NiagaraDataInterfaceArrayFunctionLibrary", "SetNiagaraArrayVector2D", &p, (unsigned)sizeof(p))) return;
    ArrayData = p.ArrayData;
}

void Call_NiagaraDataInterfaceArrayFunctionLibrary_SetNiagaraArrayVector4(void* self, struct NiagaraComponent* NiagaraSystem, FName OverrideName, TArray<FVector4>& ArrayData) {
    Params::NiagaraDataInterfaceArrayFunctionLibrary_SetNiagaraArrayVector4 p{};
    p.NiagaraSystem = NiagaraSystem;
    p.OverrideName = OverrideName;
    p.ArrayData = ArrayData;
    if (!Runtime::Exec(self, "NiagaraDataInterfaceArrayFunctionLibrary", "SetNiagaraArrayVector4", &p, (unsigned)sizeof(p))) return;
    ArrayData = p.ArrayData;
}

bool Call_NiagaraDataInterfaceGrid2DCollection_FillRawTexture2D(void* self, struct NiagaraComponent* Component, struct TextureRenderTarget2D* Dest, int32& TilesX, int32& TilesY) {
    Params::NiagaraDataInterfaceGrid2DCollection_FillRawTexture2D p{};
    p.Component = Component;
    p.Dest = Dest;
    p.TilesX = TilesX;
    p.TilesY = TilesY;
    if (!Runtime::Exec(self, "NiagaraDataInterfaceGrid2DCollection", "FillRawTexture2D", &p, (unsigned)sizeof(p))) return false;
    TilesX = p.TilesX;
    TilesY = p.TilesY;
    return p.ReturnValue;
}

bool Call_NiagaraDataInterfaceGrid2DCollection_FillTexture2D(void* self, struct NiagaraComponent* Component, struct TextureRenderTarget2D* Dest, int32 AttributeIndex) {
    Params::NiagaraDataInterfaceGrid2DCollection_FillTexture2D p{};
    p.Component = Component;
    p.Dest = Dest;
    p.AttributeIndex = AttributeIndex;
    if (!Runtime::Exec(self, "NiagaraDataInterfaceGrid2DCollection", "FillTexture2D", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_NiagaraDataInterfaceGrid2DCollection_GetRawTextureSize(void* self, struct NiagaraComponent* Component, int32& SizeX, int32& SizeY) {
    Params::NiagaraDataInterfaceGrid2DCollection_GetRawTextureSize p{};
    p.Component = Component;
    p.SizeX = SizeX;
    p.SizeY = SizeY;
    if (!Runtime::Exec(self, "NiagaraDataInterfaceGrid2DCollection", "GetRawTextureSize", &p, (unsigned)sizeof(p))) return;
    SizeX = p.SizeX;
    SizeY = p.SizeY;
}

void Call_NiagaraDataInterfaceGrid2DCollection_GetTextureSize(void* self, struct NiagaraComponent* Component, int32& SizeX, int32& SizeY) {
    Params::NiagaraDataInterfaceGrid2DCollection_GetTextureSize p{};
    p.Component = Component;
    p.SizeX = SizeX;
    p.SizeY = SizeY;
    if (!Runtime::Exec(self, "NiagaraDataInterfaceGrid2DCollection", "GetTextureSize", &p, (unsigned)sizeof(p))) return;
    SizeX = p.SizeX;
    SizeY = p.SizeY;
}

bool Call_NiagaraDataInterfaceGrid3DCollection_FillRawVolumeTexture(void* self, struct NiagaraComponent* Component, struct VolumeTexture* Dest, int32& TilesX, int32& TilesY, int32& TileZ) {
    Params::NiagaraDataInterfaceGrid3DCollection_FillRawVolumeTexture p{};
    p.Component = Component;
    p.Dest = Dest;
    p.TilesX = TilesX;
    p.TilesY = TilesY;
    p.TileZ = TileZ;
    if (!Runtime::Exec(self, "NiagaraDataInterfaceGrid3DCollection", "FillRawVolumeTexture", &p, (unsigned)sizeof(p))) return false;
    TilesX = p.TilesX;
    TilesY = p.TilesY;
    TileZ = p.TileZ;
    return p.ReturnValue;
}

bool Call_NiagaraDataInterfaceGrid3DCollection_FillVolumeTexture(void* self, struct NiagaraComponent* Component, struct VolumeTexture* Dest, int32 AttributeIndex) {
    Params::NiagaraDataInterfaceGrid3DCollection_FillVolumeTexture p{};
    p.Component = Component;
    p.Dest = Dest;
    p.AttributeIndex = AttributeIndex;
    if (!Runtime::Exec(self, "NiagaraDataInterfaceGrid3DCollection", "FillVolumeTexture", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_NiagaraDataInterfaceGrid3DCollection_GetRawTextureSize(void* self, struct NiagaraComponent* Component, int32& SizeX, int32& SizeY, int32& SizeZ) {
    Params::NiagaraDataInterfaceGrid3DCollection_GetRawTextureSize p{};
    p.Component = Component;
    p.SizeX = SizeX;
    p.SizeY = SizeY;
    p.SizeZ = SizeZ;
    if (!Runtime::Exec(self, "NiagaraDataInterfaceGrid3DCollection", "GetRawTextureSize", &p, (unsigned)sizeof(p))) return;
    SizeX = p.SizeX;
    SizeY = p.SizeY;
    SizeZ = p.SizeZ;
}

void Call_NiagaraDataInterfaceGrid3DCollection_GetTextureSize(void* self, struct NiagaraComponent* Component, int32& SizeX, int32& SizeY, int32& SizeZ) {
    Params::NiagaraDataInterfaceGrid3DCollection_GetTextureSize p{};
    p.Component = Component;
    p.SizeX = SizeX;
    p.SizeY = SizeY;
    p.SizeZ = SizeZ;
    if (!Runtime::Exec(self, "NiagaraDataInterfaceGrid3DCollection", "GetTextureSize", &p, (unsigned)sizeof(p))) return;
    SizeX = p.SizeX;
    SizeY = p.SizeY;
    SizeZ = p.SizeZ;
}

struct NiagaraParameterCollectionInstance* Call_NiagaraFunctionLibrary_GetNiagaraParameterCollection(void* self, struct Object* WorldContextObject, struct NiagaraParameterCollection* Collection) {
    Params::NiagaraFunctionLibrary_GetNiagaraParameterCollection p{};
    p.WorldContextObject = WorldContextObject;
    p.Collection = Collection;
    if (!Runtime::Exec(self, "NiagaraFunctionLibrary", "GetNiagaraParameterCollection", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_NiagaraFunctionLibrary_OverrideSystemUserVariableSkeletalMeshComponent(void* self, struct NiagaraComponent* NiagaraSystem, FString OverrideName, struct SkeletalMeshComponent* SkeletalMeshComponent) {
    Params::NiagaraFunctionLibrary_OverrideSystemUserVariableSkeletalMeshComponent p{};
    p.NiagaraSystem = NiagaraSystem;
    p.OverrideName = OverrideName;
    p.SkeletalMeshComponent_ = SkeletalMeshComponent;
    if (!Runtime::Exec(self, "NiagaraFunctionLibrary", "OverrideSystemUserVariableSkeletalMeshComponent", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraFunctionLibrary_OverrideSystemUserVariableStaticMesh(void* self, struct NiagaraComponent* NiagaraSystem, FString OverrideName, struct StaticMesh* StaticMesh) {
    Params::NiagaraFunctionLibrary_OverrideSystemUserVariableStaticMesh p{};
    p.NiagaraSystem = NiagaraSystem;
    p.OverrideName = OverrideName;
    p.StaticMesh_ = StaticMesh;
    if (!Runtime::Exec(self, "NiagaraFunctionLibrary", "OverrideSystemUserVariableStaticMesh", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraFunctionLibrary_OverrideSystemUserVariableStaticMeshComponent(void* self, struct NiagaraComponent* NiagaraSystem, FString OverrideName, struct StaticMeshComponent* StaticMeshComponent) {
    Params::NiagaraFunctionLibrary_OverrideSystemUserVariableStaticMeshComponent p{};
    p.NiagaraSystem = NiagaraSystem;
    p.OverrideName = OverrideName;
    p.StaticMeshComponent_ = StaticMeshComponent;
    if (!Runtime::Exec(self, "NiagaraFunctionLibrary", "OverrideSystemUserVariableStaticMeshComponent", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraFunctionLibrary_SetSkeletalMeshDataInterfaceSamplingRegions(void* self, struct NiagaraComponent* NiagaraSystem, FString OverrideName, TArray<FName>& SamplingRegions) {
    Params::NiagaraFunctionLibrary_SetSkeletalMeshDataInterfaceSamplingRegions p{};
    p.NiagaraSystem = NiagaraSystem;
    p.OverrideName = OverrideName;
    p.SamplingRegions = SamplingRegions;
    if (!Runtime::Exec(self, "NiagaraFunctionLibrary", "SetSkeletalMeshDataInterfaceSamplingRegions", &p, (unsigned)sizeof(p))) return;
    SamplingRegions = p.SamplingRegions;
}

void Call_NiagaraFunctionLibrary_SetTextureObject(void* self, struct NiagaraComponent* NiagaraSystem, FString OverrideName, struct Texture* Texture) {
    Params::NiagaraFunctionLibrary_SetTextureObject p{};
    p.NiagaraSystem = NiagaraSystem;
    p.OverrideName = OverrideName;
    p.Texture_ = Texture;
    if (!Runtime::Exec(self, "NiagaraFunctionLibrary", "SetTextureObject", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraFunctionLibrary_SetVolumeTextureObject(void* self, struct NiagaraComponent* NiagaraSystem, FString OverrideName, struct VolumeTexture* Texture) {
    Params::NiagaraFunctionLibrary_SetVolumeTextureObject p{};
    p.NiagaraSystem = NiagaraSystem;
    p.OverrideName = OverrideName;
    p.Texture = Texture;
    if (!Runtime::Exec(self, "NiagaraFunctionLibrary", "SetVolumeTextureObject", &p, (unsigned)sizeof(p))) return;
}

struct NiagaraComponent* Call_NiagaraFunctionLibrary_SpawnSystemAtLocation(void* self, struct Object* WorldContextObject, struct NiagaraSystem* SystemTemplate, FVector Location, FRotator Rotation, FVector Scale, bool bAutoDestroy, bool bAutoActivate, ENCPoolMethod PoolingMethod, bool bPreCullCheck) {
    Params::NiagaraFunctionLibrary_SpawnSystemAtLocation p{};
    p.WorldContextObject = WorldContextObject;
    p.SystemTemplate = SystemTemplate;
    p.Location = Location;
    p.Rotation = Rotation;
    p.Scale = Scale;
    p.bAutoDestroy = bAutoDestroy;
    p.bAutoActivate = bAutoActivate;
    p.PoolingMethod = PoolingMethod;
    p.bPreCullCheck = bPreCullCheck;
    if (!Runtime::Exec(self, "NiagaraFunctionLibrary", "SpawnSystemAtLocation", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct NiagaraComponent* Call_NiagaraFunctionLibrary_SpawnSystemAttached(void* self, struct NiagaraSystem* SystemTemplate, struct SceneComponent* AttachToComponent, FName AttachPointName, FVector Location, FRotator Rotation, TEnumAsByte<EAttachLocation> LocationType, bool bAutoDestroy, bool bAutoActivate, ENCPoolMethod PoolingMethod, bool bPreCullCheck) {
    Params::NiagaraFunctionLibrary_SpawnSystemAttached p{};
    p.SystemTemplate = SystemTemplate;
    p.AttachToComponent = AttachToComponent;
    p.AttachPointName = AttachPointName;
    p.Location = Location;
    p.Rotation = Rotation;
    p.LocationType = LocationType;
    p.bAutoDestroy = bAutoDestroy;
    p.bAutoActivate = bAutoActivate;
    p.PoolingMethod = PoolingMethod;
    p.bPreCullCheck = bPreCullCheck;
    if (!Runtime::Exec(self, "NiagaraFunctionLibrary", "SpawnSystemAttached", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

bool Call_NiagaraParameterCollectionInstance_GetBoolParameter(void* self, FString InVariableName) {
    Params::NiagaraParameterCollectionInstance_GetBoolParameter p{};
    p.InVariableName = InVariableName;
    if (!Runtime::Exec(self, "NiagaraParameterCollectionInstance", "GetBoolParameter", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

FLinearColor Call_NiagaraParameterCollectionInstance_GetColorParameter(void* self, FString InVariableName) {
    Params::NiagaraParameterCollectionInstance_GetColorParameter p{};
    p.InVariableName = InVariableName;
    if (!Runtime::Exec(self, "NiagaraParameterCollectionInstance", "GetColorParameter", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_NiagaraParameterCollectionInstance_GetFloatParameter(void* self, FString InVariableName) {
    Params::NiagaraParameterCollectionInstance_GetFloatParameter p{};
    p.InVariableName = InVariableName;
    if (!Runtime::Exec(self, "NiagaraParameterCollectionInstance", "GetFloatParameter", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_NiagaraParameterCollectionInstance_GetIntParameter(void* self, FString InVariableName) {
    Params::NiagaraParameterCollectionInstance_GetIntParameter p{};
    p.InVariableName = InVariableName;
    if (!Runtime::Exec(self, "NiagaraParameterCollectionInstance", "GetIntParameter", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FQuat Call_NiagaraParameterCollectionInstance_GetQuatParameter(void* self, FString InVariableName) {
    Params::NiagaraParameterCollectionInstance_GetQuatParameter p{};
    p.InVariableName = InVariableName;
    if (!Runtime::Exec(self, "NiagaraParameterCollectionInstance", "GetQuatParameter", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FVector2D Call_NiagaraParameterCollectionInstance_GetVector2DParameter(void* self, FString InVariableName) {
    Params::NiagaraParameterCollectionInstance_GetVector2DParameter p{};
    p.InVariableName = InVariableName;
    if (!Runtime::Exec(self, "NiagaraParameterCollectionInstance", "GetVector2DParameter", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FVector4 Call_NiagaraParameterCollectionInstance_GetVector4Parameter(void* self, FString InVariableName) {
    Params::NiagaraParameterCollectionInstance_GetVector4Parameter p{};
    p.InVariableName = InVariableName;
    if (!Runtime::Exec(self, "NiagaraParameterCollectionInstance", "GetVector4Parameter", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FVector Call_NiagaraParameterCollectionInstance_GetVectorParameter(void* self, FString InVariableName) {
    Params::NiagaraParameterCollectionInstance_GetVectorParameter p{};
    p.InVariableName = InVariableName;
    if (!Runtime::Exec(self, "NiagaraParameterCollectionInstance", "GetVectorParameter", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_NiagaraParameterCollectionInstance_SetBoolParameter(void* self, FString InVariableName, bool InValue) {
    Params::NiagaraParameterCollectionInstance_SetBoolParameter p{};
    p.InVariableName = InVariableName;
    p.InValue = InValue;
    if (!Runtime::Exec(self, "NiagaraParameterCollectionInstance", "SetBoolParameter", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraParameterCollectionInstance_SetColorParameter(void* self, FString InVariableName, FLinearColor InValue) {
    Params::NiagaraParameterCollectionInstance_SetColorParameter p{};
    p.InVariableName = InVariableName;
    p.InValue = InValue;
    if (!Runtime::Exec(self, "NiagaraParameterCollectionInstance", "SetColorParameter", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraParameterCollectionInstance_SetFloatParameter(void* self, FString InVariableName, float InValue) {
    Params::NiagaraParameterCollectionInstance_SetFloatParameter p{};
    p.InVariableName = InVariableName;
    p.InValue = InValue;
    if (!Runtime::Exec(self, "NiagaraParameterCollectionInstance", "SetFloatParameter", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraParameterCollectionInstance_SetIntParameter(void* self, FString InVariableName, int32 InValue) {
    Params::NiagaraParameterCollectionInstance_SetIntParameter p{};
    p.InVariableName = InVariableName;
    p.InValue = InValue;
    if (!Runtime::Exec(self, "NiagaraParameterCollectionInstance", "SetIntParameter", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraParameterCollectionInstance_SetQuatParameter(void* self, FString InVariableName, FQuat& InValue) {
    Params::NiagaraParameterCollectionInstance_SetQuatParameter p{};
    p.InVariableName = InVariableName;
    p.InValue = InValue;
    if (!Runtime::Exec(self, "NiagaraParameterCollectionInstance", "SetQuatParameter", &p, (unsigned)sizeof(p))) return;
    InValue = p.InValue;
}

void Call_NiagaraParameterCollectionInstance_SetVector2DParameter(void* self, FString InVariableName, FVector2D InValue) {
    Params::NiagaraParameterCollectionInstance_SetVector2DParameter p{};
    p.InVariableName = InVariableName;
    p.InValue = InValue;
    if (!Runtime::Exec(self, "NiagaraParameterCollectionInstance", "SetVector2DParameter", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraParameterCollectionInstance_SetVector4Parameter(void* self, FString InVariableName, FVector4& InValue) {
    Params::NiagaraParameterCollectionInstance_SetVector4Parameter p{};
    p.InVariableName = InVariableName;
    p.InValue = InValue;
    if (!Runtime::Exec(self, "NiagaraParameterCollectionInstance", "SetVector4Parameter", &p, (unsigned)sizeof(p))) return;
    InValue = p.InValue;
}

void Call_NiagaraParameterCollectionInstance_SetVectorParameter(void* self, FString InVariableName, FVector InValue) {
    Params::NiagaraParameterCollectionInstance_SetVectorParameter p{};
    p.InVariableName = InVariableName;
    p.InValue = InValue;
    if (!Runtime::Exec(self, "NiagaraParameterCollectionInstance", "SetVectorParameter", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraParticleCallbackHandler_ReceiveParticleData(void* self, TArray<FBasicParticleData>& Data, struct NiagaraSystem* NiagaraSystem) {
    Params::NiagaraParticleCallbackHandler_ReceiveParticleData p{};
    p.Data = Data;
    p.NiagaraSystem_ = NiagaraSystem;
    if (!Runtime::Exec(self, "NiagaraParticleCallbackHandler", "ReceiveParticleData", &p, (unsigned)sizeof(p))) return;
    Data = p.Data;
}

void Call_NiagaraPreviewAxis_ApplyToPreview(void* self, struct NiagaraComponent* PreviewComponent, int32 PreviewIndex, bool bIsXAxis, FString& OutLabelText) {
    Params::NiagaraPreviewAxis_ApplyToPreview p{};
    p.PreviewComponent = PreviewComponent;
    p.PreviewIndex = PreviewIndex;
    p.bIsXAxis = bIsXAxis;
    p.OutLabelText = OutLabelText;
    if (!Runtime::Exec(self, "NiagaraPreviewAxis", "ApplyToPreview", &p, (unsigned)sizeof(p))) return;
    OutLabelText = p.OutLabelText;
}

int32 Call_NiagaraPreviewAxis_Num(void* self) {
    Params::NiagaraPreviewAxis_Num p{};
    if (!Runtime::Exec(self, "NiagaraPreviewAxis", "Num", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_NiagaraPreviewBase_SetLabelText(void* self, FText& InXAxisText, FText& InYAxisText) {
    Params::NiagaraPreviewBase_SetLabelText p{};
    p.InXAxisText = InXAxisText;
    p.InYAxisText = InYAxisText;
    if (!Runtime::Exec(self, "NiagaraPreviewBase", "SetLabelText", &p, (unsigned)sizeof(p))) return;
    InXAxisText = p.InXAxisText;
    InYAxisText = p.InYAxisText;
}

void Call_NiagaraPreviewBase_SetSystem(void* self, struct NiagaraSystem* InSystem) {
    Params::NiagaraPreviewBase_SetSystem p{};
    p.InSystem = InSystem;
    if (!Runtime::Exec(self, "NiagaraPreviewBase", "SetSystem", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraPreviewGrid_ActivatePreviews(void* self, bool bReset) {
    Params::NiagaraPreviewGrid_ActivatePreviews p{};
    p.bReset = bReset;
    if (!Runtime::Exec(self, "NiagaraPreviewGrid", "ActivatePreviews", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraPreviewGrid_GetPreviews(void* self, TArray<NiagaraComponent*>& OutPreviews) {
    Params::NiagaraPreviewGrid_GetPreviews p{};
    p.OutPreviews = OutPreviews;
    if (!Runtime::Exec(self, "NiagaraPreviewGrid", "GetPreviews", &p, (unsigned)sizeof(p))) return;
    OutPreviews = p.OutPreviews;
}

void Call_NiagaraPreviewGrid_SetPaused(void* self, bool bPaused) {
    Params::NiagaraPreviewGrid_SetPaused p{};
    p.bPaused = bPaused;
    if (!Runtime::Exec(self, "NiagaraPreviewGrid", "SetPaused", &p, (unsigned)sizeof(p))) return;
}

void Call_NiagaraComponent_ReinitializeSystem(void* self) {
    Runtime::Exec(self, "NiagaraComponent", "ReinitializeSystem", nullptr, 0);
}

void Call_NiagaraComponent_ResetSystem(void* self) {
    Runtime::Exec(self, "NiagaraComponent", "ResetSystem", nullptr, 0);
}

void Call_NiagaraPreviewGrid_DeactivatePreviews(void* self) {
    Runtime::Exec(self, "NiagaraPreviewGrid", "DeactivatePreviews", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
