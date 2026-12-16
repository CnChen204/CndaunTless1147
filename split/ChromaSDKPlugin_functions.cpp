// Dauntless 1.14.7 — package ChromaSDKPlugin 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "ChromaSDKPlugin_functions.hpp"

namespace CndaunTless {
namespace Call {

bool Call_ChromaDauntlessBPLibrary_DauntlessHasKeyBinding(void* self, FName Action) {
    Params::ChromaDauntlessBPLibrary_DauntlessHasKeyBinding p{};
    p.Action = Action;
    if (!Runtime::Exec(self, "ChromaDauntlessBPLibrary", "DauntlessHasKeyBinding", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_ChromaDauntlessBPLibrary_DauntlessPlayDangerEffect(void* self, float Value) {
    Params::ChromaDauntlessBPLibrary_DauntlessPlayDangerEffect p{};
    p.Value = Value;
    if (!Runtime::Exec(self, "ChromaDauntlessBPLibrary", "DauntlessPlayDangerEffect", &p, (unsigned)sizeof(p))) return;
}

void Call_ChromaDauntlessBPLibrary_DauntlessPlayEffect(void* self, FString EffectName, bool LoopEffect) {
    Params::ChromaDauntlessBPLibrary_DauntlessPlayEffect p{};
    p.EffectName = EffectName;
    p.LoopEffect = LoopEffect;
    if (!Runtime::Exec(self, "ChromaDauntlessBPLibrary", "DauntlessPlayEffect", &p, (unsigned)sizeof(p))) return;
}

void Call_ChromaDauntlessBPLibrary_DauntlessSetUserKeyBinding(void* self, FName Action, FKey Key, FLinearColor Color) {
    Params::ChromaDauntlessBPLibrary_DauntlessSetUserKeyBinding p{};
    p.Action = Action;
    p.Key = Key;
    p.Color = Color;
    if (!Runtime::Exec(self, "ChromaDauntlessBPLibrary", "DauntlessSetUserKeyBinding", &p, (unsigned)sizeof(p))) return;
}

bool Call_ChromaSDKPluginAnimation1DObject_IsLoaded(void* self) {
    Params::ChromaSDKPluginAnimation1DObject_IsLoaded p{};
    if (!Runtime::Exec(self, "ChromaSDKPluginAnimation1DObject", "IsLoaded", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_ChromaSDKPluginAnimation2DObject_IsLoaded(void* self) {
    Params::ChromaSDKPluginAnimation2DObject_IsLoaded p{};
    if (!Runtime::Exec(self, "ChromaSDKPluginAnimation2DObject", "IsLoaded", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

FChromaSDKEffectResult Call_ChromaSDKPluginBPLibrary_ChromaSDKCreateEffectCustom1D(void* self, TEnumAsByte<EChromaSDKDevice1DEnum> Device, TArray<FLinearColor>& Colors) {
    Params::ChromaSDKPluginBPLibrary_ChromaSDKCreateEffectCustom1D p{};
    p.Device = Device;
    p.Colors = Colors;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "ChromaSDKCreateEffectCustom1D", &p, (unsigned)sizeof(p))) return {};
    Colors = p.Colors;
    return p.ReturnValue;
}

FChromaSDKEffectResult Call_ChromaSDKPluginBPLibrary_ChromaSDKCreateEffectCustom2D(void* self, TEnumAsByte<EChromaSDKDevice2DEnum> Device, TArray<FChromaSDKColors>& Colors) {
    Params::ChromaSDKPluginBPLibrary_ChromaSDKCreateEffectCustom2D p{};
    p.Device = Device;
    p.Colors = Colors;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "ChromaSDKCreateEffectCustom2D", &p, (unsigned)sizeof(p))) return {};
    Colors = p.Colors;
    return p.ReturnValue;
}

FChromaSDKEffectResult Call_ChromaSDKPluginBPLibrary_ChromaSDKCreateEffectNone(void* self, TEnumAsByte<EChromaSDKDeviceEnum> Device) {
    Params::ChromaSDKPluginBPLibrary_ChromaSDKCreateEffectNone p{};
    p.Device = Device;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "ChromaSDKCreateEffectNone", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FChromaSDKEffectResult Call_ChromaSDKPluginBPLibrary_ChromaSDKCreateEffectStatic(void* self, TEnumAsByte<EChromaSDKDeviceEnum> Device, FLinearColor& colorParam) {
    Params::ChromaSDKPluginBPLibrary_ChromaSDKCreateEffectStatic p{};
    p.Device = Device;
    p.colorParam = colorParam;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "ChromaSDKCreateEffectStatic", &p, (unsigned)sizeof(p))) return {};
    colorParam = p.colorParam;
    return p.ReturnValue;
}

int32 Call_ChromaSDKPluginBPLibrary_ChromaSDKDeleteEffect(void* self, FChromaSDKGuid& EffectId) {
    Params::ChromaSDKPluginBPLibrary_ChromaSDKDeleteEffect p{};
    p.EffectId = EffectId;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "ChromaSDKDeleteEffect", &p, (unsigned)sizeof(p))) return {};
    EffectId = p.EffectId;
    return p.ReturnValue;
}

int32 Call_ChromaSDKPluginBPLibrary_ChromaSDKInit(void* self) {
    Params::ChromaSDKPluginBPLibrary_ChromaSDKInit p{};
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "ChromaSDKInit", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_ChromaSDKPluginBPLibrary_ChromaSDKSetEffect(void* self, FChromaSDKGuid& EffectId) {
    Params::ChromaSDKPluginBPLibrary_ChromaSDKSetEffect p{};
    p.EffectId = EffectId;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "ChromaSDKSetEffect", &p, (unsigned)sizeof(p))) return {};
    EffectId = p.EffectId;
    return p.ReturnValue;
}

int32 Call_ChromaSDKPluginBPLibrary_ChromaSDKUnInit(void* self) {
    Params::ChromaSDKPluginBPLibrary_ChromaSDKUnInit p{};
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "ChromaSDKUnInit", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_ChromaSDKPluginBPLibrary_ClearAnimationType(void* self, TEnumAsByte<EChromaSDKDeviceEnum> Device) {
    Params::ChromaSDKPluginBPLibrary_ClearAnimationType p{};
    p.Device = Device;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "ClearAnimationType", &p, (unsigned)sizeof(p))) return;
}

void Call_ChromaSDKPluginBPLibrary_CloseAnimation(void* self, int32 animationId) {
    Params::ChromaSDKPluginBPLibrary_CloseAnimation p{};
    p.animationId = animationId;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "CloseAnimation", &p, (unsigned)sizeof(p))) return;
}

void Call_ChromaSDKPluginBPLibrary_CloseAnimationName(void* self, FString animationName) {
    Params::ChromaSDKPluginBPLibrary_CloseAnimationName p{};
    p.animationName = animationName;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "CloseAnimationName", &p, (unsigned)sizeof(p))) return;
}

void Call_ChromaSDKPluginBPLibrary_CopyAllKeysAllFrames(void* self, int32 sourceAnimationId, int32 targetAnimationId) {
    Params::ChromaSDKPluginBPLibrary_CopyAllKeysAllFrames p{};
    p.sourceAnimationId = sourceAnimationId;
    p.targetAnimationId = targetAnimationId;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "CopyAllKeysAllFrames", &p, (unsigned)sizeof(p))) return;
}

void Call_ChromaSDKPluginBPLibrary_CopyAllKeysAllFramesName(void* self, FString sourceAnimationName, FString targetAnimationName) {
    Params::ChromaSDKPluginBPLibrary_CopyAllKeysAllFramesName p{};
    p.sourceAnimationName = sourceAnimationName;
    p.targetAnimationName = targetAnimationName;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "CopyAllKeysAllFramesName", &p, (unsigned)sizeof(p))) return;
}

void Call_ChromaSDKPluginBPLibrary_CopyKeyColor(void* self, int32 sourceAnimationId, int32 targetAnimationId, int32 frameIndex, TEnumAsByte<EChromaSDKKeyboardKey> Key) {
    Params::ChromaSDKPluginBPLibrary_CopyKeyColor p{};
    p.sourceAnimationId = sourceAnimationId;
    p.targetAnimationId = targetAnimationId;
    p.frameIndex = frameIndex;
    p.Key = Key;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "CopyKeyColor", &p, (unsigned)sizeof(p))) return;
}

void Call_ChromaSDKPluginBPLibrary_CopyKeyColorName(void* self, FString sourceAnimationName, FString targetAnimationName, int32 frameIndex, TEnumAsByte<EChromaSDKKeyboardKey> Key) {
    Params::ChromaSDKPluginBPLibrary_CopyKeyColorName p{};
    p.sourceAnimationName = sourceAnimationName;
    p.targetAnimationName = targetAnimationName;
    p.frameIndex = frameIndex;
    p.Key = Key;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "CopyKeyColorName", &p, (unsigned)sizeof(p))) return;
}

void Call_ChromaSDKPluginBPLibrary_CopyKeysColor(void* self, int32 sourceAnimationId, int32 targetAnimationId, int32 frameIndex, TArray<TEnumAsByte<EChromaSDKKeyboardKey>>& Keys) {
    Params::ChromaSDKPluginBPLibrary_CopyKeysColor p{};
    p.sourceAnimationId = sourceAnimationId;
    p.targetAnimationId = targetAnimationId;
    p.frameIndex = frameIndex;
    p.Keys = Keys;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "CopyKeysColor", &p, (unsigned)sizeof(p))) return;
    Keys = p.Keys;
}

void Call_ChromaSDKPluginBPLibrary_CopyKeysColorAllFrames(void* self, int32 sourceAnimationId, int32 targetAnimationId, TArray<TEnumAsByte<EChromaSDKKeyboardKey>>& Keys) {
    Params::ChromaSDKPluginBPLibrary_CopyKeysColorAllFrames p{};
    p.sourceAnimationId = sourceAnimationId;
    p.targetAnimationId = targetAnimationId;
    p.Keys = Keys;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "CopyKeysColorAllFrames", &p, (unsigned)sizeof(p))) return;
    Keys = p.Keys;
}

void Call_ChromaSDKPluginBPLibrary_CopyKeysColorAllFramesName(void* self, FString sourceAnimationName, FString targetAnimationName, TArray<TEnumAsByte<EChromaSDKKeyboardKey>>& Keys) {
    Params::ChromaSDKPluginBPLibrary_CopyKeysColorAllFramesName p{};
    p.sourceAnimationName = sourceAnimationName;
    p.targetAnimationName = targetAnimationName;
    p.Keys = Keys;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "CopyKeysColorAllFramesName", &p, (unsigned)sizeof(p))) return;
    Keys = p.Keys;
}

void Call_ChromaSDKPluginBPLibrary_CopyKeysColorName(void* self, FString sourceAnimationName, FString targetAnimationName, int32 frameIndex, TArray<TEnumAsByte<EChromaSDKKeyboardKey>>& Keys) {
    Params::ChromaSDKPluginBPLibrary_CopyKeysColorName p{};
    p.sourceAnimationName = sourceAnimationName;
    p.targetAnimationName = targetAnimationName;
    p.frameIndex = frameIndex;
    p.Keys = Keys;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "CopyKeysColorName", &p, (unsigned)sizeof(p))) return;
    Keys = p.Keys;
}

void Call_ChromaSDKPluginBPLibrary_CopyNonZeroAllKeysAllFrames(void* self, int32 sourceAnimationId, int32 targetAnimationId) {
    Params::ChromaSDKPluginBPLibrary_CopyNonZeroAllKeysAllFrames p{};
    p.sourceAnimationId = sourceAnimationId;
    p.targetAnimationId = targetAnimationId;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "CopyNonZeroAllKeysAllFrames", &p, (unsigned)sizeof(p))) return;
}

void Call_ChromaSDKPluginBPLibrary_CopyNonZeroAllKeysAllFramesName(void* self, FString sourceAnimationName, FString targetAnimationName) {
    Params::ChromaSDKPluginBPLibrary_CopyNonZeroAllKeysAllFramesName p{};
    p.sourceAnimationName = sourceAnimationName;
    p.targetAnimationName = targetAnimationName;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "CopyNonZeroAllKeysAllFramesName", &p, (unsigned)sizeof(p))) return;
}

void Call_ChromaSDKPluginBPLibrary_CopyNonZeroKeyColor(void* self, int32 sourceAnimationId, int32 targetAnimationId, int32 frameIndex, TEnumAsByte<EChromaSDKKeyboardKey> Key) {
    Params::ChromaSDKPluginBPLibrary_CopyNonZeroKeyColor p{};
    p.sourceAnimationId = sourceAnimationId;
    p.targetAnimationId = targetAnimationId;
    p.frameIndex = frameIndex;
    p.Key = Key;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "CopyNonZeroKeyColor", &p, (unsigned)sizeof(p))) return;
}

void Call_ChromaSDKPluginBPLibrary_CopyNonZeroKeyColorName(void* self, FString sourceAnimationName, FString targetAnimationName, int32 frameIndex, TEnumAsByte<EChromaSDKKeyboardKey> Key) {
    Params::ChromaSDKPluginBPLibrary_CopyNonZeroKeyColorName p{};
    p.sourceAnimationName = sourceAnimationName;
    p.targetAnimationName = targetAnimationName;
    p.frameIndex = frameIndex;
    p.Key = Key;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "CopyNonZeroKeyColorName", &p, (unsigned)sizeof(p))) return;
}

void Call_ChromaSDKPluginBPLibrary_CopyNonZeroKeysColor(void* self, int32 sourceAnimationId, int32 targetAnimationId, int32 frameIndex, TArray<TEnumAsByte<EChromaSDKKeyboardKey>>& Keys) {
    Params::ChromaSDKPluginBPLibrary_CopyNonZeroKeysColor p{};
    p.sourceAnimationId = sourceAnimationId;
    p.targetAnimationId = targetAnimationId;
    p.frameIndex = frameIndex;
    p.Keys = Keys;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "CopyNonZeroKeysColor", &p, (unsigned)sizeof(p))) return;
    Keys = p.Keys;
}

void Call_ChromaSDKPluginBPLibrary_CopyNonZeroKeysColorAllFrames(void* self, int32 sourceAnimationId, int32 targetAnimationId, TArray<TEnumAsByte<EChromaSDKKeyboardKey>>& Keys) {
    Params::ChromaSDKPluginBPLibrary_CopyNonZeroKeysColorAllFrames p{};
    p.sourceAnimationId = sourceAnimationId;
    p.targetAnimationId = targetAnimationId;
    p.Keys = Keys;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "CopyNonZeroKeysColorAllFrames", &p, (unsigned)sizeof(p))) return;
    Keys = p.Keys;
}

void Call_ChromaSDKPluginBPLibrary_CopyNonZeroKeysColorAllFramesName(void* self, FString sourceAnimationName, FString targetAnimationName, TArray<TEnumAsByte<EChromaSDKKeyboardKey>>& Keys) {
    Params::ChromaSDKPluginBPLibrary_CopyNonZeroKeysColorAllFramesName p{};
    p.sourceAnimationName = sourceAnimationName;
    p.targetAnimationName = targetAnimationName;
    p.Keys = Keys;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "CopyNonZeroKeysColorAllFramesName", &p, (unsigned)sizeof(p))) return;
    Keys = p.Keys;
}

void Call_ChromaSDKPluginBPLibrary_CopyNonZeroKeysColorName(void* self, FString sourceAnimationName, FString targetAnimationName, int32 frameIndex, TArray<TEnumAsByte<EChromaSDKKeyboardKey>>& Keys) {
    Params::ChromaSDKPluginBPLibrary_CopyNonZeroKeysColorName p{};
    p.sourceAnimationName = sourceAnimationName;
    p.targetAnimationName = targetAnimationName;
    p.frameIndex = frameIndex;
    p.Keys = Keys;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "CopyNonZeroKeysColorName", &p, (unsigned)sizeof(p))) return;
    Keys = p.Keys;
}

TArray<FLinearColor> Call_ChromaSDKPluginBPLibrary_CreateColors1D(void* self, TEnumAsByte<EChromaSDKDevice1DEnum> Device) {
    Params::ChromaSDKPluginBPLibrary_CreateColors1D p{};
    p.Device = Device;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "CreateColors1D", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<FChromaSDKColors> Call_ChromaSDKPluginBPLibrary_CreateColors2D(void* self, TEnumAsByte<EChromaSDKDevice2DEnum> Device) {
    Params::ChromaSDKPluginBPLibrary_CreateColors2D p{};
    p.Device = Device;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "CreateColors2D", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<FLinearColor> Call_ChromaSDKPluginBPLibrary_CreateRandomColors1D(void* self, TEnumAsByte<EChromaSDKDevice1DEnum> Device) {
    Params::ChromaSDKPluginBPLibrary_CreateRandomColors1D p{};
    p.Device = Device;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "CreateRandomColors1D", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<FChromaSDKColors> Call_ChromaSDKPluginBPLibrary_CreateRandomColors2D(void* self, TEnumAsByte<EChromaSDKDevice2DEnum> Device) {
    Params::ChromaSDKPluginBPLibrary_CreateRandomColors2D p{};
    p.Device = Device;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "CreateRandomColors2D", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_ChromaSDKPluginBPLibrary_FillColor(void* self, int32 animationId, int32 frameId, int32 red, int32 green, int32 blue) {
    Params::ChromaSDKPluginBPLibrary_FillColor p{};
    p.animationId = animationId;
    p.frameId = frameId;
    p.red = red;
    p.green = green;
    p.blue = blue;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "FillColor", &p, (unsigned)sizeof(p))) return;
}

void Call_ChromaSDKPluginBPLibrary_FillColorAllFrames(void* self, int32 animationId, int32 red, int32 green, int32 blue) {
    Params::ChromaSDKPluginBPLibrary_FillColorAllFrames p{};
    p.animationId = animationId;
    p.red = red;
    p.green = green;
    p.blue = blue;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "FillColorAllFrames", &p, (unsigned)sizeof(p))) return;
}

void Call_ChromaSDKPluginBPLibrary_FillColorAllFramesName(void* self, FString animationName, int32 red, int32 green, int32 blue) {
    Params::ChromaSDKPluginBPLibrary_FillColorAllFramesName p{};
    p.animationName = animationName;
    p.red = red;
    p.green = green;
    p.blue = blue;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "FillColorAllFramesName", &p, (unsigned)sizeof(p))) return;
}

void Call_ChromaSDKPluginBPLibrary_FillColorName(void* self, FString animationName, int32 frameId, int32 red, int32 green, int32 blue) {
    Params::ChromaSDKPluginBPLibrary_FillColorName p{};
    p.animationName = animationName;
    p.frameId = frameId;
    p.red = red;
    p.green = green;
    p.blue = blue;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "FillColorName", &p, (unsigned)sizeof(p))) return;
}

void Call_ChromaSDKPluginBPLibrary_FillNonZeroColor(void* self, int32 animationId, int32 frameId, int32 red, int32 green, int32 blue) {
    Params::ChromaSDKPluginBPLibrary_FillNonZeroColor p{};
    p.animationId = animationId;
    p.frameId = frameId;
    p.red = red;
    p.green = green;
    p.blue = blue;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "FillNonZeroColor", &p, (unsigned)sizeof(p))) return;
}

void Call_ChromaSDKPluginBPLibrary_FillNonZeroColorAllFrames(void* self, int32 animationId, int32 red, int32 green, int32 blue) {
    Params::ChromaSDKPluginBPLibrary_FillNonZeroColorAllFrames p{};
    p.animationId = animationId;
    p.red = red;
    p.green = green;
    p.blue = blue;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "FillNonZeroColorAllFrames", &p, (unsigned)sizeof(p))) return;
}

void Call_ChromaSDKPluginBPLibrary_FillNonZeroColorAllFramesName(void* self, FString animationName, int32 red, int32 green, int32 blue) {
    Params::ChromaSDKPluginBPLibrary_FillNonZeroColorAllFramesName p{};
    p.animationName = animationName;
    p.red = red;
    p.green = green;
    p.blue = blue;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "FillNonZeroColorAllFramesName", &p, (unsigned)sizeof(p))) return;
}

void Call_ChromaSDKPluginBPLibrary_FillNonZeroColorName(void* self, FString animationName, int32 frameId, int32 red, int32 green, int32 blue) {
    Params::ChromaSDKPluginBPLibrary_FillNonZeroColorName p{};
    p.animationName = animationName;
    p.frameId = frameId;
    p.red = red;
    p.green = green;
    p.blue = blue;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "FillNonZeroColorName", &p, (unsigned)sizeof(p))) return;
}

int32 Call_ChromaSDKPluginBPLibrary_GetAnimationCount(void* self) {
    Params::ChromaSDKPluginBPLibrary_GetAnimationCount p{};
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "GetAnimationCount", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_ChromaSDKPluginBPLibrary_GetAnimationId(void* self, FString animationName) {
    Params::ChromaSDKPluginBPLibrary_GetAnimationId p{};
    p.animationName = animationName;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "GetAnimationId", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_ChromaSDKPluginBPLibrary_GetAnimationIdByIndex(void* self, int32 Index) {
    Params::ChromaSDKPluginBPLibrary_GetAnimationIdByIndex p{};
    p.Index = Index;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "GetAnimationIdByIndex", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FString Call_ChromaSDKPluginBPLibrary_GetAnimationName(void* self, int32 animationId) {
    Params::ChromaSDKPluginBPLibrary_GetAnimationName p{};
    p.animationId = animationId;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "GetAnimationName", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_ChromaSDKPluginBPLibrary_GetFrameCount(void* self, int32 animationId) {
    Params::ChromaSDKPluginBPLibrary_GetFrameCount p{};
    p.animationId = animationId;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "GetFrameCount", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_ChromaSDKPluginBPLibrary_GetFrameCountName(void* self, FString animationName) {
    Params::ChromaSDKPluginBPLibrary_GetFrameCountName p{};
    p.animationName = animationName;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "GetFrameCountName", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FLinearColor Call_ChromaSDKPluginBPLibrary_GetKeyColor(void* self, int32 animationId, int32 frameIndex, TEnumAsByte<EChromaSDKKeyboardKey> Key) {
    Params::ChromaSDKPluginBPLibrary_GetKeyColor p{};
    p.animationId = animationId;
    p.frameIndex = frameIndex;
    p.Key = Key;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "GetKeyColor", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FLinearColor Call_ChromaSDKPluginBPLibrary_GetKeyColorName(void* self, FString animationName, int32 frameIndex, TEnumAsByte<EChromaSDKKeyboardKey> Key) {
    Params::ChromaSDKPluginBPLibrary_GetKeyColorName p{};
    p.animationName = animationName;
    p.frameIndex = frameIndex;
    p.Key = Key;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "GetKeyColorName", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FLinearColor Call_ChromaSDKPluginBPLibrary_GetKeyboardKeyColor(void* self, TEnumAsByte<EChromaSDKKeyboardKey> Key, TArray<FChromaSDKColors>& Colors) {
    Params::ChromaSDKPluginBPLibrary_GetKeyboardKeyColor p{};
    p.Key = Key;
    p.Colors = Colors;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "GetKeyboardKeyColor", &p, (unsigned)sizeof(p))) return {};
    Colors = p.Colors;
    return p.ReturnValue;
}

int32 Call_ChromaSDKPluginBPLibrary_GetMaxColumn(void* self, TEnumAsByte<EChromaSDKDevice2DEnum> Device) {
    Params::ChromaSDKPluginBPLibrary_GetMaxColumn p{};
    p.Device = Device;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "GetMaxColumn", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_ChromaSDKPluginBPLibrary_GetMaxLeds(void* self, TEnumAsByte<EChromaSDKDevice1DEnum> Device) {
    Params::ChromaSDKPluginBPLibrary_GetMaxLeds p{};
    p.Device = Device;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "GetMaxLeds", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_ChromaSDKPluginBPLibrary_GetMaxRow(void* self, TEnumAsByte<EChromaSDKDevice2DEnum> Device) {
    Params::ChromaSDKPluginBPLibrary_GetMaxRow p{};
    p.Device = Device;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "GetMaxRow", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FLinearColor Call_ChromaSDKPluginBPLibrary_GetMouseLedColor(void* self, TEnumAsByte<EChromaSDKMouseLed> led, TArray<FChromaSDKColors>& Colors) {
    Params::ChromaSDKPluginBPLibrary_GetMouseLedColor p{};
    p.led = led;
    p.Colors = Colors;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "GetMouseLedColor", &p, (unsigned)sizeof(p))) return {};
    Colors = p.Colors;
    return p.ReturnValue;
}

int32 Call_ChromaSDKPluginBPLibrary_GetPlayingAnimationCount(void* self) {
    Params::ChromaSDKPluginBPLibrary_GetPlayingAnimationCount p{};
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "GetPlayingAnimationCount", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_ChromaSDKPluginBPLibrary_GetPlayingAnimationId(void* self, int32 Index) {
    Params::ChromaSDKPluginBPLibrary_GetPlayingAnimationId p{};
    p.Index = Index;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "GetPlayingAnimationId", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_ChromaSDKPluginBPLibrary_IsAnimationPlaying(void* self, FString animationName) {
    Params::ChromaSDKPluginBPLibrary_IsAnimationPlaying p{};
    p.animationName = animationName;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "IsAnimationPlaying", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_ChromaSDKPluginBPLibrary_IsAnimationTypePlaying(void* self, TEnumAsByte<EChromaSDKDeviceEnum> Device) {
    Params::ChromaSDKPluginBPLibrary_IsAnimationTypePlaying p{};
    p.Device = Device;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "IsAnimationTypePlaying", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_ChromaSDKPluginBPLibrary_IsInitialized(void* self) {
    Params::ChromaSDKPluginBPLibrary_IsInitialized p{};
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "IsInitialized", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_ChromaSDKPluginBPLibrary_IsPlatformWindows(void* self) {
    Params::ChromaSDKPluginBPLibrary_IsPlatformWindows p{};
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "IsPlatformWindows", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_ChromaSDKPluginBPLibrary_LoadAnimation(void* self, int32 animationId) {
    Params::ChromaSDKPluginBPLibrary_LoadAnimation p{};
    p.animationId = animationId;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "LoadAnimation", &p, (unsigned)sizeof(p))) return;
}

void Call_ChromaSDKPluginBPLibrary_LoadAnimationName(void* self, FString animationName) {
    Params::ChromaSDKPluginBPLibrary_LoadAnimationName p{};
    p.animationName = animationName;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "LoadAnimationName", &p, (unsigned)sizeof(p))) return;
}

void Call_ChromaSDKPluginBPLibrary_MultiplyIntensity(void* self, int32 animationId, int32 frameId, float Intensity) {
    Params::ChromaSDKPluginBPLibrary_MultiplyIntensity p{};
    p.animationId = animationId;
    p.frameId = frameId;
    p.Intensity = Intensity;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "MultiplyIntensity", &p, (unsigned)sizeof(p))) return;
}

void Call_ChromaSDKPluginBPLibrary_MultiplyIntensityAllFrames(void* self, int32 animationId, float Intensity) {
    Params::ChromaSDKPluginBPLibrary_MultiplyIntensityAllFrames p{};
    p.animationId = animationId;
    p.Intensity = Intensity;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "MultiplyIntensityAllFrames", &p, (unsigned)sizeof(p))) return;
}

void Call_ChromaSDKPluginBPLibrary_MultiplyIntensityAllFramesName(void* self, FString animationName, float Intensity) {
    Params::ChromaSDKPluginBPLibrary_MultiplyIntensityAllFramesName p{};
    p.animationName = animationName;
    p.Intensity = Intensity;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "MultiplyIntensityAllFramesName", &p, (unsigned)sizeof(p))) return;
}

void Call_ChromaSDKPluginBPLibrary_MultiplyIntensityName(void* self, FString animationName, int32 frameId, float Intensity) {
    Params::ChromaSDKPluginBPLibrary_MultiplyIntensityName p{};
    p.animationName = animationName;
    p.frameId = frameId;
    p.Intensity = Intensity;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "MultiplyIntensityName", &p, (unsigned)sizeof(p))) return;
}

void Call_ChromaSDKPluginBPLibrary_OffsetColors(void* self, int32 animationId, int32 frameId, int32 red, int32 green, int32 blue) {
    Params::ChromaSDKPluginBPLibrary_OffsetColors p{};
    p.animationId = animationId;
    p.frameId = frameId;
    p.red = red;
    p.green = green;
    p.blue = blue;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "OffsetColors", &p, (unsigned)sizeof(p))) return;
}

void Call_ChromaSDKPluginBPLibrary_OffsetColorsAllFrames(void* self, int32 animationId, int32 red, int32 green, int32 blue) {
    Params::ChromaSDKPluginBPLibrary_OffsetColorsAllFrames p{};
    p.animationId = animationId;
    p.red = red;
    p.green = green;
    p.blue = blue;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "OffsetColorsAllFrames", &p, (unsigned)sizeof(p))) return;
}

void Call_ChromaSDKPluginBPLibrary_OffsetColorsAllFramesName(void* self, FString animationName, int32 red, int32 green, int32 blue) {
    Params::ChromaSDKPluginBPLibrary_OffsetColorsAllFramesName p{};
    p.animationName = animationName;
    p.red = red;
    p.green = green;
    p.blue = blue;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "OffsetColorsAllFramesName", &p, (unsigned)sizeof(p))) return;
}

void Call_ChromaSDKPluginBPLibrary_OffsetColorsName(void* self, FString animationName, int32 frameId, int32 red, int32 green, int32 blue) {
    Params::ChromaSDKPluginBPLibrary_OffsetColorsName p{};
    p.animationName = animationName;
    p.frameId = frameId;
    p.red = red;
    p.green = green;
    p.blue = blue;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "OffsetColorsName", &p, (unsigned)sizeof(p))) return;
}

void Call_ChromaSDKPluginBPLibrary_OffsetNonZeroColors(void* self, int32 animationId, int32 frameId, int32 red, int32 green, int32 blue) {
    Params::ChromaSDKPluginBPLibrary_OffsetNonZeroColors p{};
    p.animationId = animationId;
    p.frameId = frameId;
    p.red = red;
    p.green = green;
    p.blue = blue;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "OffsetNonZeroColors", &p, (unsigned)sizeof(p))) return;
}

void Call_ChromaSDKPluginBPLibrary_OffsetNonZeroColorsAllFrames(void* self, int32 animationId, int32 red, int32 green, int32 blue) {
    Params::ChromaSDKPluginBPLibrary_OffsetNonZeroColorsAllFrames p{};
    p.animationId = animationId;
    p.red = red;
    p.green = green;
    p.blue = blue;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "OffsetNonZeroColorsAllFrames", &p, (unsigned)sizeof(p))) return;
}

void Call_ChromaSDKPluginBPLibrary_OffsetNonZeroColorsAllFramesName(void* self, FString animationName, int32 red, int32 green, int32 blue) {
    Params::ChromaSDKPluginBPLibrary_OffsetNonZeroColorsAllFramesName p{};
    p.animationName = animationName;
    p.red = red;
    p.green = green;
    p.blue = blue;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "OffsetNonZeroColorsAllFramesName", &p, (unsigned)sizeof(p))) return;
}

void Call_ChromaSDKPluginBPLibrary_OffsetNonZeroColorsName(void* self, FString animationName, int32 frameId, int32 red, int32 green, int32 blue) {
    Params::ChromaSDKPluginBPLibrary_OffsetNonZeroColorsName p{};
    p.animationName = animationName;
    p.frameId = frameId;
    p.red = red;
    p.green = green;
    p.blue = blue;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "OffsetNonZeroColorsName", &p, (unsigned)sizeof(p))) return;
}

void Call_ChromaSDKPluginBPLibrary_PlayAnimation(void* self, FString animationName, bool Loop) {
    Params::ChromaSDKPluginBPLibrary_PlayAnimation p{};
    p.animationName = animationName;
    p.Loop = Loop;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "PlayAnimation", &p, (unsigned)sizeof(p))) return;
}

void Call_ChromaSDKPluginBPLibrary_PlayAnimationComposite(void* self, FString animationName, bool Loop) {
    Params::ChromaSDKPluginBPLibrary_PlayAnimationComposite p{};
    p.animationName = animationName;
    p.Loop = Loop;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "PlayAnimationComposite", &p, (unsigned)sizeof(p))) return;
}

void Call_ChromaSDKPluginBPLibrary_PlayAnimations(void* self, TArray<FString>& animationNames, bool Loop) {
    Params::ChromaSDKPluginBPLibrary_PlayAnimations p{};
    p.animationNames = animationNames;
    p.Loop = Loop;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "PlayAnimations", &p, (unsigned)sizeof(p))) return;
    animationNames = p.animationNames;
}

void Call_ChromaSDKPluginBPLibrary_SetKeyColor(void* self, int32 animationId, int32 frameIndex, TEnumAsByte<EChromaSDKKeyboardKey> Key, FLinearColor& colorParam) {
    Params::ChromaSDKPluginBPLibrary_SetKeyColor p{};
    p.animationId = animationId;
    p.frameIndex = frameIndex;
    p.Key = Key;
    p.colorParam = colorParam;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "SetKeyColor", &p, (unsigned)sizeof(p))) return;
    colorParam = p.colorParam;
}

void Call_ChromaSDKPluginBPLibrary_SetKeyColorAllFrames(void* self, int32 animationId, TEnumAsByte<EChromaSDKKeyboardKey> Key, FLinearColor& colorParam) {
    Params::ChromaSDKPluginBPLibrary_SetKeyColorAllFrames p{};
    p.animationId = animationId;
    p.Key = Key;
    p.colorParam = colorParam;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "SetKeyColorAllFrames", &p, (unsigned)sizeof(p))) return;
    colorParam = p.colorParam;
}

void Call_ChromaSDKPluginBPLibrary_SetKeyColorAllFramesName(void* self, FString animationName, TEnumAsByte<EChromaSDKKeyboardKey> Key, FLinearColor& colorParam) {
    Params::ChromaSDKPluginBPLibrary_SetKeyColorAllFramesName p{};
    p.animationName = animationName;
    p.Key = Key;
    p.colorParam = colorParam;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "SetKeyColorAllFramesName", &p, (unsigned)sizeof(p))) return;
    colorParam = p.colorParam;
}

void Call_ChromaSDKPluginBPLibrary_SetKeyColorName(void* self, FString animationName, int32 frameIndex, TEnumAsByte<EChromaSDKKeyboardKey> Key, FLinearColor& colorParam) {
    Params::ChromaSDKPluginBPLibrary_SetKeyColorName p{};
    p.animationName = animationName;
    p.frameIndex = frameIndex;
    p.Key = Key;
    p.colorParam = colorParam;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "SetKeyColorName", &p, (unsigned)sizeof(p))) return;
    colorParam = p.colorParam;
}

void Call_ChromaSDKPluginBPLibrary_SetKeyNonZeroColor(void* self, int32 animationId, int32 frameIndex, TEnumAsByte<EChromaSDKKeyboardKey> Key, FLinearColor& colorParam) {
    Params::ChromaSDKPluginBPLibrary_SetKeyNonZeroColor p{};
    p.animationId = animationId;
    p.frameIndex = frameIndex;
    p.Key = Key;
    p.colorParam = colorParam;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "SetKeyNonZeroColor", &p, (unsigned)sizeof(p))) return;
    colorParam = p.colorParam;
}

void Call_ChromaSDKPluginBPLibrary_SetKeyNonZeroColorAllFrames(void* self, int32 animationId, TEnumAsByte<EChromaSDKKeyboardKey> Key, FLinearColor& colorParam) {
    Params::ChromaSDKPluginBPLibrary_SetKeyNonZeroColorAllFrames p{};
    p.animationId = animationId;
    p.Key = Key;
    p.colorParam = colorParam;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "SetKeyNonZeroColorAllFrames", &p, (unsigned)sizeof(p))) return;
    colorParam = p.colorParam;
}

void Call_ChromaSDKPluginBPLibrary_SetKeyNonZeroColorAllFramesName(void* self, FString animationName, TEnumAsByte<EChromaSDKKeyboardKey> Key, FLinearColor& colorParam) {
    Params::ChromaSDKPluginBPLibrary_SetKeyNonZeroColorAllFramesName p{};
    p.animationName = animationName;
    p.Key = Key;
    p.colorParam = colorParam;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "SetKeyNonZeroColorAllFramesName", &p, (unsigned)sizeof(p))) return;
    colorParam = p.colorParam;
}

void Call_ChromaSDKPluginBPLibrary_SetKeyNonZeroColorName(void* self, FString animationName, int32 frameIndex, TEnumAsByte<EChromaSDKKeyboardKey> Key, FLinearColor& colorParam) {
    Params::ChromaSDKPluginBPLibrary_SetKeyNonZeroColorName p{};
    p.animationName = animationName;
    p.frameIndex = frameIndex;
    p.Key = Key;
    p.colorParam = colorParam;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "SetKeyNonZeroColorName", &p, (unsigned)sizeof(p))) return;
    colorParam = p.colorParam;
}

void Call_ChromaSDKPluginBPLibrary_SetKeyboardKeyColor(void* self, TEnumAsByte<EChromaSDKKeyboardKey> Key, FLinearColor& colorParam, TArray<FChromaSDKColors>& Colors) {
    Params::ChromaSDKPluginBPLibrary_SetKeyboardKeyColor p{};
    p.Key = Key;
    p.colorParam = colorParam;
    p.Colors = Colors;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "SetKeyboardKeyColor", &p, (unsigned)sizeof(p))) return;
    colorParam = p.colorParam;
    Colors = p.Colors;
}

void Call_ChromaSDKPluginBPLibrary_SetKeysColor(void* self, int32 animationId, int32 frameIndex, TArray<TEnumAsByte<EChromaSDKKeyboardKey>>& Keys, FLinearColor& colorParam) {
    Params::ChromaSDKPluginBPLibrary_SetKeysColor p{};
    p.animationId = animationId;
    p.frameIndex = frameIndex;
    p.Keys = Keys;
    p.colorParam = colorParam;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "SetKeysColor", &p, (unsigned)sizeof(p))) return;
    Keys = p.Keys;
    colorParam = p.colorParam;
}

void Call_ChromaSDKPluginBPLibrary_SetKeysColorAllFrames(void* self, int32 animationId, TArray<TEnumAsByte<EChromaSDKKeyboardKey>>& Keys, FLinearColor& colorParam) {
    Params::ChromaSDKPluginBPLibrary_SetKeysColorAllFrames p{};
    p.animationId = animationId;
    p.Keys = Keys;
    p.colorParam = colorParam;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "SetKeysColorAllFrames", &p, (unsigned)sizeof(p))) return;
    Keys = p.Keys;
    colorParam = p.colorParam;
}

void Call_ChromaSDKPluginBPLibrary_SetKeysColorAllFramesName(void* self, FString animationName, TArray<TEnumAsByte<EChromaSDKKeyboardKey>>& Keys, FLinearColor& colorParam) {
    Params::ChromaSDKPluginBPLibrary_SetKeysColorAllFramesName p{};
    p.animationName = animationName;
    p.Keys = Keys;
    p.colorParam = colorParam;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "SetKeysColorAllFramesName", &p, (unsigned)sizeof(p))) return;
    Keys = p.Keys;
    colorParam = p.colorParam;
}

void Call_ChromaSDKPluginBPLibrary_SetKeysColorName(void* self, FString animationName, int32 frameIndex, TArray<TEnumAsByte<EChromaSDKKeyboardKey>>& Keys, FLinearColor& colorParam) {
    Params::ChromaSDKPluginBPLibrary_SetKeysColorName p{};
    p.animationName = animationName;
    p.frameIndex = frameIndex;
    p.Keys = Keys;
    p.colorParam = colorParam;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "SetKeysColorName", &p, (unsigned)sizeof(p))) return;
    Keys = p.Keys;
    colorParam = p.colorParam;
}

void Call_ChromaSDKPluginBPLibrary_SetKeysNonZeroColor(void* self, int32 animationId, int32 frameIndex, TArray<TEnumAsByte<EChromaSDKKeyboardKey>>& Keys, FLinearColor& colorParam) {
    Params::ChromaSDKPluginBPLibrary_SetKeysNonZeroColor p{};
    p.animationId = animationId;
    p.frameIndex = frameIndex;
    p.Keys = Keys;
    p.colorParam = colorParam;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "SetKeysNonZeroColor", &p, (unsigned)sizeof(p))) return;
    Keys = p.Keys;
    colorParam = p.colorParam;
}

void Call_ChromaSDKPluginBPLibrary_SetKeysNonZeroColorAllFrames(void* self, int32 animationId, TArray<TEnumAsByte<EChromaSDKKeyboardKey>>& Keys, FLinearColor& colorParam) {
    Params::ChromaSDKPluginBPLibrary_SetKeysNonZeroColorAllFrames p{};
    p.animationId = animationId;
    p.Keys = Keys;
    p.colorParam = colorParam;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "SetKeysNonZeroColorAllFrames", &p, (unsigned)sizeof(p))) return;
    Keys = p.Keys;
    colorParam = p.colorParam;
}

void Call_ChromaSDKPluginBPLibrary_SetKeysNonZeroColorAllFramesName(void* self, FString animationName, TArray<TEnumAsByte<EChromaSDKKeyboardKey>>& Keys, FLinearColor& colorParam) {
    Params::ChromaSDKPluginBPLibrary_SetKeysNonZeroColorAllFramesName p{};
    p.animationName = animationName;
    p.Keys = Keys;
    p.colorParam = colorParam;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "SetKeysNonZeroColorAllFramesName", &p, (unsigned)sizeof(p))) return;
    Keys = p.Keys;
    colorParam = p.colorParam;
}

void Call_ChromaSDKPluginBPLibrary_SetKeysNonZeroColorName(void* self, FString animationName, int32 frameIndex, TArray<TEnumAsByte<EChromaSDKKeyboardKey>>& Keys, FLinearColor& colorParam) {
    Params::ChromaSDKPluginBPLibrary_SetKeysNonZeroColorName p{};
    p.animationName = animationName;
    p.frameIndex = frameIndex;
    p.Keys = Keys;
    p.colorParam = colorParam;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "SetKeysNonZeroColorName", &p, (unsigned)sizeof(p))) return;
    Keys = p.Keys;
    colorParam = p.colorParam;
}

void Call_ChromaSDKPluginBPLibrary_SetMouseLedColor(void* self, TEnumAsByte<EChromaSDKMouseLed> led, FLinearColor& colorParam, TArray<FChromaSDKColors>& Colors) {
    Params::ChromaSDKPluginBPLibrary_SetMouseLedColor p{};
    p.led = led;
    p.colorParam = colorParam;
    p.Colors = Colors;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "SetMouseLedColor", &p, (unsigned)sizeof(p))) return;
    colorParam = p.colorParam;
    Colors = p.Colors;
}

void Call_ChromaSDKPluginBPLibrary_StopAnimation(void* self, FString animationName) {
    Params::ChromaSDKPluginBPLibrary_StopAnimation p{};
    p.animationName = animationName;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "StopAnimation", &p, (unsigned)sizeof(p))) return;
}

void Call_ChromaSDKPluginBPLibrary_StopAnimationComposite(void* self, FString animationName) {
    Params::ChromaSDKPluginBPLibrary_StopAnimationComposite p{};
    p.animationName = animationName;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "StopAnimationComposite", &p, (unsigned)sizeof(p))) return;
}

void Call_ChromaSDKPluginBPLibrary_StopAnimationType(void* self, TEnumAsByte<EChromaSDKDeviceEnum> Device) {
    Params::ChromaSDKPluginBPLibrary_StopAnimationType p{};
    p.Device = Device;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "StopAnimationType", &p, (unsigned)sizeof(p))) return;
}

void Call_ChromaSDKPluginBPLibrary_StopAnimations(void* self, TArray<FString>& animationNames) {
    Params::ChromaSDKPluginBPLibrary_StopAnimations p{};
    p.animationNames = animationNames;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "StopAnimations", &p, (unsigned)sizeof(p))) return;
    animationNames = p.animationNames;
}

void Call_ChromaSDKPluginBPLibrary_UnloadAnimation(void* self, int32 animationId) {
    Params::ChromaSDKPluginBPLibrary_UnloadAnimation p{};
    p.animationId = animationId;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "UnloadAnimation", &p, (unsigned)sizeof(p))) return;
}

void Call_ChromaSDKPluginBPLibrary_UnloadAnimationName(void* self, FString animationName) {
    Params::ChromaSDKPluginBPLibrary_UnloadAnimationName p{};
    p.animationName = animationName;
    if (!Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "UnloadAnimationName", &p, (unsigned)sizeof(p))) return;
}

void Call_ChromaDauntlessBPLibrary_ChromaSDKEnd(void* self) {
    Runtime::Exec(self, "ChromaDauntlessBPLibrary", "ChromaSDKEnd", nullptr, 0);
}

void Call_ChromaDauntlessBPLibrary_ChromaSDKStart(void* self) {
    Runtime::Exec(self, "ChromaDauntlessBPLibrary", "ChromaSDKStart", nullptr, 0);
}

void Call_ChromaDauntlessBPLibrary_DauntlessPlayAetherEffect(void* self) {
    Runtime::Exec(self, "ChromaDauntlessBPLibrary", "DauntlessPlayAetherEffect", nullptr, 0);
}

void Call_ChromaDauntlessBPLibrary_DauntlessPlayBaseEffect(void* self) {
    Runtime::Exec(self, "ChromaDauntlessBPLibrary", "DauntlessPlayBaseEffect", nullptr, 0);
}

void Call_ChromaDauntlessBPLibrary_DauntlessPlayBehemothSlainEffect(void* self) {
    Runtime::Exec(self, "ChromaDauntlessBPLibrary", "DauntlessPlayBehemothSlainEffect", nullptr, 0);
}

void Call_ChromaDauntlessBPLibrary_DauntlessPlayBlazeEffect(void* self) {
    Runtime::Exec(self, "ChromaDauntlessBPLibrary", "DauntlessPlayBlazeEffect", nullptr, 0);
}

void Call_ChromaDauntlessBPLibrary_DauntlessPlayCoreOpenedEffect(void* self) {
    Runtime::Exec(self, "ChromaDauntlessBPLibrary", "DauntlessPlayCoreOpenedEffect", nullptr, 0);
}

void Call_ChromaDauntlessBPLibrary_DauntlessPlayCraftingEffect(void* self) {
    Runtime::Exec(self, "ChromaDauntlessBPLibrary", "DauntlessPlayCraftingEffect", nullptr, 0);
}

void Call_ChromaDauntlessBPLibrary_DauntlessPlayDamageBehemoth(void* self) {
    Runtime::Exec(self, "ChromaDauntlessBPLibrary", "DauntlessPlayDamageBehemoth", nullptr, 0);
}

void Call_ChromaDauntlessBPLibrary_DauntlessPlayDamageTaken(void* self) {
    Runtime::Exec(self, "ChromaDauntlessBPLibrary", "DauntlessPlayDamageTaken", nullptr, 0);
}

void Call_ChromaDauntlessBPLibrary_DauntlessPlayFlareEffect(void* self) {
    Runtime::Exec(self, "ChromaDauntlessBPLibrary", "DauntlessPlayFlareEffect", nullptr, 0);
}

void Call_ChromaDauntlessBPLibrary_DauntlessPlayFrostEffect(void* self) {
    Runtime::Exec(self, "ChromaDauntlessBPLibrary", "DauntlessPlayFrostEffect", nullptr, 0);
}

void Call_ChromaDauntlessBPLibrary_DauntlessPlayHealEffect(void* self) {
    Runtime::Exec(self, "ChromaDauntlessBPLibrary", "DauntlessPlayHealEffect", nullptr, 0);
}

void Call_ChromaDauntlessBPLibrary_DauntlessPlayItemPickupEffect(void* self) {
    Runtime::Exec(self, "ChromaDauntlessBPLibrary", "DauntlessPlayItemPickupEffect", nullptr, 0);
}

void Call_ChromaDauntlessBPLibrary_DauntlessPlayLanternReadyEffect(void* self) {
    Runtime::Exec(self, "ChromaDauntlessBPLibrary", "DauntlessPlayLanternReadyEffect", nullptr, 0);
}

void Call_ChromaDauntlessBPLibrary_DauntlessPlayLanternUsedEffect(void* self) {
    Runtime::Exec(self, "ChromaDauntlessBPLibrary", "DauntlessPlayLanternUsedEffect", nullptr, 0);
}

void Call_ChromaDauntlessBPLibrary_DauntlessPlayLowHealth(void* self) {
    Runtime::Exec(self, "ChromaDauntlessBPLibrary", "DauntlessPlayLowHealth", nullptr, 0);
}

void Call_ChromaDauntlessBPLibrary_DauntlessPlayRageEffect(void* self) {
    Runtime::Exec(self, "ChromaDauntlessBPLibrary", "DauntlessPlayRageEffect", nullptr, 0);
}

void Call_ChromaDauntlessBPLibrary_DauntlessPlayReviveEffect(void* self) {
    Runtime::Exec(self, "ChromaDauntlessBPLibrary", "DauntlessPlayReviveEffect", nullptr, 0);
}

void Call_ChromaDauntlessBPLibrary_DauntlessPlayShockEffect(void* self) {
    Runtime::Exec(self, "ChromaDauntlessBPLibrary", "DauntlessPlayShockEffect", nullptr, 0);
}

void Call_ChromaDauntlessBPLibrary_DauntlessPlaySpecialEffect(void* self) {
    Runtime::Exec(self, "ChromaDauntlessBPLibrary", "DauntlessPlaySpecialEffect", nullptr, 0);
}

void Call_ChromaDauntlessBPLibrary_DauntlessShowHotKeys(void* self) {
    Runtime::Exec(self, "ChromaDauntlessBPLibrary", "DauntlessShowHotKeys", nullptr, 0);
}

void Call_ChromaDauntlessBPLibrary_DauntlessShowReadyUpKey(void* self) {
    Runtime::Exec(self, "ChromaDauntlessBPLibrary", "DauntlessShowReadyUpKey", nullptr, 0);
}

void Call_ChromaSDKPluginAnimation1DObject_Unload(void* self) {
    Runtime::Exec(self, "ChromaSDKPluginAnimation1DObject", "Unload", nullptr, 0);
}

void Call_ChromaSDKPluginAnimation2DObject_Unload(void* self) {
    Runtime::Exec(self, "ChromaSDKPluginAnimation2DObject", "Unload", nullptr, 0);
}

void Call_ChromaSDKPluginBPLibrary_ClearAll(void* self) {
    Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "ClearAll", nullptr, 0);
}

void Call_ChromaSDKPluginBPLibrary_CloseAll(void* self) {
    Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "CloseAll", nullptr, 0);
}

void Call_ChromaSDKPluginBPLibrary_StopAll(void* self) {
    Runtime::Exec(self, "ChromaSDKPluginBPLibrary", "StopAll", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
