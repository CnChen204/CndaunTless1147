// Dauntless 1.14.7 — package HoudiniEngineRuntime 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "HoudiniEngineRuntime_functions.hpp"

namespace CndaunTless {
namespace Call {

struct HoudiniAssetInstance* Call_HoudiniAsset_CreateHoudiniAssetInstance(void* self, struct Object* Outer) {
    Params::HoudiniAsset_CreateHoudiniAssetInstance p{};
    p.Outer = Outer;
    if (!Runtime::Exec(self, "HoudiniAsset", "CreateHoudiniAssetInstance", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FString Call_HoudiniAsset_GetAssetFileName(void* self) {
    Params::HoudiniAsset_GetAssetFileName p{};
    if (!Runtime::Exec(self, "HoudiniAsset", "GetAssetFileName", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<FString> Call_HoudiniAsset_GetContainedAssetNames(void* self) {
    Params::HoudiniAsset_GetContainedAssetNames p{};
    if (!Runtime::Exec(self, "HoudiniAsset", "GetContainedAssetNames", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FString Call_HoudiniAsset_GetFirstContainedAssetName(void* self) {
    Params::HoudiniAsset_GetFirstContainedAssetName p{};
    if (!Runtime::Exec(self, "HoudiniAsset", "GetFirstContainedAssetName", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_HoudiniAsset_IsAssetDefinitionOutdated(void* self) {
    Params::HoudiniAsset_IsAssetDefinitionOutdated p{};
    if (!Runtime::Exec(self, "HoudiniAsset", "IsAssetDefinitionOutdated", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_HoudiniAsset_IsAssetFileValid(void* self) {
    Params::HoudiniAsset_IsAssetFileValid p{};
    if (!Runtime::Exec(self, "HoudiniAsset", "IsAssetFileValid", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_HoudiniAsset_IsAssetLimitedCommercial(void* self) {
    Params::HoudiniAsset_IsAssetLimitedCommercial p{};
    if (!Runtime::Exec(self, "HoudiniAsset", "IsAssetLimitedCommercial", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_HoudiniAsset_IsAssetNonCommercial(void* self) {
    Params::HoudiniAsset_IsAssetNonCommercial p{};
    if (!Runtime::Exec(self, "HoudiniAsset", "IsAssetNonCommercial", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

int32 Call_HoudiniAssetComponent_GetAssetId(void* self) {
    Params::HoudiniAssetComponent_GetAssetId p{};
    if (!Runtime::Exec(self, "HoudiniAssetComponent", "GetAssetId", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_HoudiniAssetInstance_CookAsset(void* self, bool bGenerateGeometry, bool bPreserveTransforms) {
    Params::HoudiniAssetInstance_CookAsset p{};
    p.bGenerateGeometry = bGenerateGeometry;
    p.bPreserveTransforms = bPreserveTransforms;
    if (!Runtime::Exec(self, "HoudiniAssetInstance", "CookAsset", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

struct HoudiniAssetInstance* Call_HoudiniAssetInstance_CreateAssetInstance(void* self, struct HoudiniAsset* HoudiniAsset, struct Object* Outer) {
    Params::HoudiniAssetInstance_CreateAssetInstance p{};
    p.HoudiniAsset_ = HoudiniAsset;
    p.Outer = Outer;
    if (!Runtime::Exec(self, "HoudiniAssetInstance", "CreateAssetInstance", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct HoudiniAssetPreset* Call_HoudiniAssetInstance_CreateDefaultPreset(void* self, struct Object* Outer) {
    Params::HoudiniAssetInstance_CreateDefaultPreset p{};
    p.Outer = Outer;
    if (!Runtime::Exec(self, "HoudiniAssetInstance", "CreateDefaultPreset", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct HoudiniAssetPreset* Call_HoudiniAssetInstance_CreatePreset(void* self, struct Object* Outer) {
    Params::HoudiniAssetInstance_CreatePreset p{};
    p.Outer = Outer;
    if (!Runtime::Exec(self, "HoudiniAssetInstance", "CreatePreset", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

bool Call_HoudiniAssetInstance_DeleteAsset(void* self, bool bDeleteGeneratedGeometry) {
    Params::HoudiniAssetInstance_DeleteAsset p{};
    p.bDeleteGeneratedGeometry = bDeleteGeneratedGeometry;
    if (!Runtime::Exec(self, "HoudiniAssetInstance", "DeleteAsset", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_HoudiniAssetInstance_DoesPointAttributeExist(void* self, int32 HoudiniPartObjectIndex, FString AttributeName) {
    Params::HoudiniAssetInstance_DoesPointAttributeExist p{};
    p.HoudiniPartObjectIndex = HoudiniPartObjectIndex;
    p.AttributeName = AttributeName;
    if (!Runtime::Exec(self, "HoudiniAssetInstance", "DoesPointAttributeExist", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

TArray<HoudiniParameter*> Call_HoudiniAssetInstance_GetAllParameters(void* self) {
    Params::HoudiniAssetInstance_GetAllParameters p{};
    if (!Runtime::Exec(self, "HoudiniAssetInstance", "GetAllParameters", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<HoudiniParameter*> Call_HoudiniAssetInstance_GetAllParametersOfClass(void* self, struct UClass* ParameterClass) {
    Params::HoudiniAssetInstance_GetAllParametersOfClass p{};
    p.ParameterClass = ParameterClass;
    if (!Runtime::Exec(self, "HoudiniAssetInstance", "GetAllParametersOfClass", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_HoudiniAssetInstance_GetAssetCookCount(void* self) {
    Params::HoudiniAssetInstance_GetAssetCookCount p{};
    if (!Runtime::Exec(self, "HoudiniAssetInstance", "GetAssetCookCount", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FTransform Call_HoudiniAssetInstance_GetAssetTransform(void* self) {
    Params::HoudiniAssetInstance_GetAssetTransform p{};
    if (!Runtime::Exec(self, "HoudiniAssetInstance", "GetAssetTransform", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FString Call_HoudiniAssetInstance_GetCookLog(void* self) {
    Params::HoudiniAssetInstance_GetCookLog p{};
    if (!Runtime::Exec(self, "HoudiniAssetInstance", "GetCookLog", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FString Call_HoudiniAssetInstance_GetCookState(void* self) {
    Params::HoudiniAssetInstance_GetCookState p{};
    if (!Runtime::Exec(self, "HoudiniAssetInstance", "GetCookState", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FString Call_HoudiniAssetInstance_GetHelp(void* self) {
    Params::HoudiniAssetInstance_GetHelp p{};
    if (!Runtime::Exec(self, "HoudiniAssetInstance", "GetHelp", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct HoudiniAsset* Call_HoudiniAssetInstance_GetHoudiniAsset(void* self) {
    Params::HoudiniAssetInstance_GetHoudiniAsset p{};
    if (!Runtime::Exec(self, "HoudiniAssetInstance", "GetHoudiniAsset", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

int32 Call_HoudiniAssetInstance_GetHoudiniPartObjectCount(void* self) {
    Params::HoudiniAssetInstance_GetHoudiniPartObjectCount p{};
    if (!Runtime::Exec(self, "HoudiniAssetInstance", "GetHoudiniPartObjectCount", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct HoudiniInput* Call_HoudiniAssetInstance_GetInput(void* self, int32 Index) {
    Params::HoudiniAssetInstance_GetInput p{};
    p.Index = Index;
    if (!Runtime::Exec(self, "HoudiniAssetInstance", "GetInput", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct HoudiniInput* Call_HoudiniAssetInstance_GetInputByName(void* self, FString InputName) {
    Params::HoudiniAssetInstance_GetInputByName p{};
    p.InputName = InputName;
    if (!Runtime::Exec(self, "HoudiniAssetInstance", "GetInputByName", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

int32 Call_HoudiniAssetInstance_GetInputCount(void* self) {
    Params::HoudiniAssetInstance_GetInputCount p{};
    if (!Runtime::Exec(self, "HoudiniAssetInstance", "GetInputCount", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FString Call_HoudiniAssetInstance_GetInstantiatedAssetName(void* self) {
    Params::HoudiniAssetInstance_GetInstantiatedAssetName p{};
    if (!Runtime::Exec(self, "HoudiniAssetInstance", "GetInstantiatedAssetName", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct HoudiniParameter* Call_HoudiniAssetInstance_GetParameterByLabel(void* self, FString ParameterLabel) {
    Params::HoudiniAssetInstance_GetParameterByLabel p{};
    p.ParameterLabel = ParameterLabel;
    if (!Runtime::Exec(self, "HoudiniAssetInstance", "GetParameterByLabel", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct HoudiniParameter* Call_HoudiniAssetInstance_GetParameterByName(void* self, FString ParameterName) {
    Params::HoudiniAssetInstance_GetParameterByName p{};
    p.ParameterName = ParameterName;
    if (!Runtime::Exec(self, "HoudiniAssetInstance", "GetParameterByName", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

int32 Call_HoudiniAssetInstance_GetParameterCount(void* self) {
    Params::HoudiniAssetInstance_GetParameterCount p{};
    if (!Runtime::Exec(self, "HoudiniAssetInstance", "GetParameterCount", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<float> Call_HoudiniAssetInstance_GetRawAttributePointFloats(void* self, int32 HoudiniPartObjectIndex, FString AttributeName) {
    Params::HoudiniAssetInstance_GetRawAttributePointFloats p{};
    p.HoudiniPartObjectIndex = HoudiniPartObjectIndex;
    p.AttributeName = AttributeName;
    if (!Runtime::Exec(self, "HoudiniAssetInstance", "GetRawAttributePointFloats", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<int32> Call_HoudiniAssetInstance_GetRawAttributePointIntegers(void* self, int32 HoudiniPartObjectIndex, FString AttributeName) {
    Params::HoudiniAssetInstance_GetRawAttributePointIntegers p{};
    p.HoudiniPartObjectIndex = HoudiniPartObjectIndex;
    p.AttributeName = AttributeName;
    if (!Runtime::Exec(self, "HoudiniAssetInstance", "GetRawAttributePointIntegers", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<Object*> Call_HoudiniAssetInstance_GetRawAttributePointObjects(void* self, int32 HoudiniPartObjectIndex, FString AttributeName) {
    Params::HoudiniAssetInstance_GetRawAttributePointObjects p{};
    p.HoudiniPartObjectIndex = HoudiniPartObjectIndex;
    p.AttributeName = AttributeName;
    if (!Runtime::Exec(self, "HoudiniAssetInstance", "GetRawAttributePointObjects", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<FString> Call_HoudiniAssetInstance_GetRawAttributePointStrings(void* self, int32 HoudiniPartObjectIndex, FString AttributeName) {
    Params::HoudiniAssetInstance_GetRawAttributePointStrings p{};
    p.HoudiniPartObjectIndex = HoudiniPartObjectIndex;
    p.AttributeName = AttributeName;
    if (!Runtime::Exec(self, "HoudiniAssetInstance", "GetRawAttributePointStrings", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_HoudiniAssetInstance_GetRawAttributePointTupleSize(void* self, int32 HoudiniPartObjectIndex, FString AttributeName) {
    Params::HoudiniAssetInstance_GetRawAttributePointTupleSize p{};
    p.HoudiniPartObjectIndex = HoudiniPartObjectIndex;
    p.AttributeName = AttributeName;
    if (!Runtime::Exec(self, "HoudiniAssetInstance", "GetRawAttributePointTupleSize", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<FVector> Call_HoudiniAssetInstance_GetRawAttributePointVectors(void* self, int32 HoudiniPartObjectIndex, FString AttributeName, bool bScale, bool bSwapYZAxis) {
    Params::HoudiniAssetInstance_GetRawAttributePointVectors p{};
    p.HoudiniPartObjectIndex = HoudiniPartObjectIndex;
    p.AttributeName = AttributeName;
    p.bScale = bScale;
    p.bSwapYZAxis = bSwapYZAxis;
    if (!Runtime::Exec(self, "HoudiniAssetInstance", "GetRawAttributePointVectors", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FString Call_HoudiniAssetInstance_GetRawHoudiniPartObjectName(void* self, int32 HoudiniPartObjectIndex, bool bUseHash) {
    Params::HoudiniAssetInstance_GetRawHoudiniPartObjectName p{};
    p.HoudiniPartObjectIndex = HoudiniPartObjectIndex;
    p.bUseHash = bUseHash;
    if (!Runtime::Exec(self, "HoudiniAssetInstance", "GetRawHoudiniPartObjectName", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_HoudiniAssetInstance_GetRawPointCount(void* self, int32 HoudiniPartObjectIndex) {
    Params::HoudiniAssetInstance_GetRawPointCount p{};
    p.HoudiniPartObjectIndex = HoudiniPartObjectIndex;
    if (!Runtime::Exec(self, "HoudiniAssetInstance", "GetRawPointCount", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<FVector> Call_HoudiniAssetInstance_GetRawPoints(void* self, int32 HoudiniPartObjectIndex, bool bScale, bool bSwapYZAxis) {
    Params::HoudiniAssetInstance_GetRawPoints p{};
    p.HoudiniPartObjectIndex = HoudiniPartObjectIndex;
    p.bScale = bScale;
    p.bSwapYZAxis = bSwapYZAxis;
    if (!Runtime::Exec(self, "HoudiniAssetInstance", "GetRawPoints", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_HoudiniAssetInstance_GetRawTriangleCount(void* self, int32 HoudiniPartObjectIndex) {
    Params::HoudiniAssetInstance_GetRawTriangleCount p{};
    p.HoudiniPartObjectIndex = HoudiniPartObjectIndex;
    if (!Runtime::Exec(self, "HoudiniAssetInstance", "GetRawTriangleCount", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<FCustomMeshTriangle> Call_HoudiniAssetInstance_GetRawTriangles(void* self, int32 HoudiniPartObjectIndex, bool bScale, bool bSwapYZAxis, bool bPatchWindingOrder) {
    Params::HoudiniAssetInstance_GetRawTriangles p{};
    p.HoudiniPartObjectIndex = HoudiniPartObjectIndex;
    p.bScale = bScale;
    p.bSwapYZAxis = bSwapYZAxis;
    p.bPatchWindingOrder = bPatchWindingOrder;
    if (!Runtime::Exec(self, "HoudiniAssetInstance", "GetRawTriangles", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_HoudiniAssetInstance_HasBeenCooked(void* self) {
    Params::HoudiniAssetInstance_HasBeenCooked p{};
    if (!Runtime::Exec(self, "HoudiniAssetInstance", "HasBeenCooked", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_HoudiniAssetInstance_HasInputs(void* self) {
    Params::HoudiniAssetInstance_HasInputs p{};
    if (!Runtime::Exec(self, "HoudiniAssetInstance", "HasInputs", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_HoudiniAssetInstance_HasParameters(void* self) {
    Params::HoudiniAssetInstance_HasParameters p{};
    if (!Runtime::Exec(self, "HoudiniAssetInstance", "HasParameters", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_HoudiniAssetInstance_Instantiate(void* self) {
    Params::HoudiniAssetInstance_Instantiate p{};
    if (!Runtime::Exec(self, "HoudiniAssetInstance", "Instantiate", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_HoudiniAssetInstance_InstantiateAndCook(void* self, bool bGenerateGeometry, bool bPreserveTransforms) {
    Params::HoudiniAssetInstance_InstantiateAndCook p{};
    p.bGenerateGeometry = bGenerateGeometry;
    p.bPreserveTransforms = bPreserveTransforms;
    if (!Runtime::Exec(self, "HoudiniAssetInstance", "InstantiateAndCook", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_HoudiniAssetInstance_InstantiateAssetName(void* self, FString InAssetToInstantiate) {
    Params::HoudiniAssetInstance_InstantiateAssetName p{};
    p.InAssetToInstantiate = InAssetToInstantiate;
    if (!Runtime::Exec(self, "HoudiniAssetInstance", "InstantiateAssetName", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_HoudiniAssetInstance_InstantiateAssetNameAndCook(void* self, FString InAssetToInstantiate, bool bGenerateGeometry, bool bPreserveTransforms) {
    Params::HoudiniAssetInstance_InstantiateAssetNameAndCook p{};
    p.InAssetToInstantiate = InAssetToInstantiate;
    p.bGenerateGeometry = bGenerateGeometry;
    p.bPreserveTransforms = bPreserveTransforms;
    if (!Runtime::Exec(self, "HoudiniAssetInstance", "InstantiateAssetNameAndCook", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_HoudiniAssetInstance_IsCookedWithErrors(void* self) {
    Params::HoudiniAssetInstance_IsCookedWithErrors p{};
    if (!Runtime::Exec(self, "HoudiniAssetInstance", "IsCookedWithErrors", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_HoudiniAssetInstance_IsInstantiatedWithErrors(void* self) {
    Params::HoudiniAssetInstance_IsInstantiatedWithErrors p{};
    if (!Runtime::Exec(self, "HoudiniAssetInstance", "IsInstantiatedWithErrors", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_HoudiniAssetInstance_IsValidAssetInstance(void* self) {
    Params::HoudiniAssetInstance_IsValidAssetInstance p{};
    if (!Runtime::Exec(self, "HoudiniAssetInstance", "IsValidAssetInstance", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_HoudiniAssetInstance_IsValidPreset(void* self, struct HoudiniAssetPreset* Preset) {
    Params::HoudiniAssetInstance_IsValidPreset p{};
    p.Preset = Preset;
    if (!Runtime::Exec(self, "HoudiniAssetInstance", "IsValidPreset", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_HoudiniAssetInstance_SetDefaultPreset(void* self, bool bCook) {
    Params::HoudiniAssetInstance_SetDefaultPreset p{};
    p.bCook = bCook;
    if (!Runtime::Exec(self, "HoudiniAssetInstance", "SetDefaultPreset", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_HoudiniAssetInstance_SetPreset(void* self, struct HoudiniAssetPreset* Preset, bool bCook) {
    Params::HoudiniAssetInstance_SetPreset p{};
    p.Preset = Preset;
    p.bCook = bCook;
    if (!Runtime::Exec(self, "HoudiniAssetInstance", "SetPreset", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_HoudiniAssetPreset_ApplyTo(void* self, struct HoudiniAssetInstance* HoudiniAssetInstance) {
    Params::HoudiniAssetPreset_ApplyTo p{};
    p.HoudiniAssetInstance_ = HoudiniAssetInstance;
    if (!Runtime::Exec(self, "HoudiniAssetPreset", "ApplyTo", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

struct HoudiniAssetInstance* Call_HoudiniBlueprintFunctionLibrary_Cook(void* self, struct HoudiniAssetInstance* HoudiniAssetInstance, bool& bCookedWithErrors, FString& ResultDescription, bool bGenerateGeometry, bool bPreserveTransforms) {
    Params::HoudiniBlueprintFunctionLibrary_Cook p{};
    p.HoudiniAssetInstance_ = HoudiniAssetInstance;
    p.bCookedWithErrors = bCookedWithErrors;
    p.ResultDescription = ResultDescription;
    p.bGenerateGeometry = bGenerateGeometry;
    p.bPreserveTransforms = bPreserveTransforms;
    if (!Runtime::Exec(self, "HoudiniBlueprintFunctionLibrary", "Cook", &p, (unsigned)sizeof(p))) return nullptr;
    bCookedWithErrors = p.bCookedWithErrors;
    ResultDescription = p.ResultDescription;
    return p.ReturnValue;
}

struct HoudiniAssetInstance* Call_HoudiniBlueprintFunctionLibrary_Instantiate(void* self, struct HoudiniAsset* HoudiniAsset, struct Object* Outer, bool& bInstantiatedWithErrors, FString& ResultDescription) {
    Params::HoudiniBlueprintFunctionLibrary_Instantiate p{};
    p.HoudiniAsset_ = HoudiniAsset;
    p.Outer = Outer;
    p.bInstantiatedWithErrors = bInstantiatedWithErrors;
    p.ResultDescription = ResultDescription;
    if (!Runtime::Exec(self, "HoudiniBlueprintFunctionLibrary", "Instantiate", &p, (unsigned)sizeof(p))) return nullptr;
    bInstantiatedWithErrors = p.bInstantiatedWithErrors;
    ResultDescription = p.ResultDescription;
    return p.ReturnValue;
}

struct HoudiniAssetInstance* Call_HoudiniBlueprintFunctionLibrary_InstantiateAssetName(void* self, struct HoudiniAsset* HoudiniAsset, struct Object* Outer, FString AssetName, bool& bInstantiatedWithErrors, FString& ResultDescription) {
    Params::HoudiniBlueprintFunctionLibrary_InstantiateAssetName p{};
    p.HoudiniAsset_ = HoudiniAsset;
    p.Outer = Outer;
    p.AssetName = AssetName;
    p.bInstantiatedWithErrors = bInstantiatedWithErrors;
    p.ResultDescription = ResultDescription;
    if (!Runtime::Exec(self, "HoudiniBlueprintFunctionLibrary", "InstantiateAssetName", &p, (unsigned)sizeof(p))) return nullptr;
    bInstantiatedWithErrors = p.bInstantiatedWithErrors;
    ResultDescription = p.ResultDescription;
    return p.ReturnValue;
}

struct HoudiniAssetInstance* Call_HoudiniBlueprintFunctionLibrary_SetInput(void* self, struct HoudiniAssetInstance* HoudiniAssetInstance, struct Object* ObjectToInput, int32 Index, bool& bError, FString& ResultDescription) {
    Params::HoudiniBlueprintFunctionLibrary_SetInput p{};
    p.HoudiniAssetInstance_ = HoudiniAssetInstance;
    p.ObjectToInput = ObjectToInput;
    p.Index = Index;
    p.bError = bError;
    p.ResultDescription = ResultDescription;
    if (!Runtime::Exec(self, "HoudiniBlueprintFunctionLibrary", "SetInput", &p, (unsigned)sizeof(p))) return nullptr;
    bError = p.bError;
    ResultDescription = p.ResultDescription;
    return p.ReturnValue;
}

struct HoudiniAssetInstance* Call_HoudiniBlueprintFunctionLibrary_SetInputs(void* self, struct HoudiniAssetInstance* HoudiniAssetInstance, TArray<Object*>& ObjectsToInput, bool& bError, FString& ResultDescription) {
    Params::HoudiniBlueprintFunctionLibrary_SetInputs p{};
    p.HoudiniAssetInstance_ = HoudiniAssetInstance;
    p.ObjectsToInput = ObjectsToInput;
    p.bError = bError;
    p.ResultDescription = ResultDescription;
    if (!Runtime::Exec(self, "HoudiniBlueprintFunctionLibrary", "SetInputs", &p, (unsigned)sizeof(p))) return nullptr;
    ObjectsToInput = p.ObjectsToInput;
    bError = p.bError;
    ResultDescription = p.ResultDescription;
    return p.ReturnValue;
}

struct HoudiniAssetInstance* Call_HoudiniBlueprintFunctionLibrary_SetParameterFileValuePath(void* self, struct HoudiniAssetInstance* HoudiniAssetInstance, FString ParameterName, FFilePath& FilePath, bool& bError, FString& ResultDescription) {
    Params::HoudiniBlueprintFunctionLibrary_SetParameterFileValuePath p{};
    p.HoudiniAssetInstance_ = HoudiniAssetInstance;
    p.ParameterName = ParameterName;
    p.FilePath = FilePath;
    p.bError = bError;
    p.ResultDescription = ResultDescription;
    if (!Runtime::Exec(self, "HoudiniBlueprintFunctionLibrary", "SetParameterFileValuePath", &p, (unsigned)sizeof(p))) return nullptr;
    FilePath = p.FilePath;
    bError = p.bError;
    ResultDescription = p.ResultDescription;
    return p.ReturnValue;
}

struct HoudiniAssetInstance* Call_HoudiniBlueprintFunctionLibrary_SetParameterFileValueString(void* self, struct HoudiniAssetInstance* HoudiniAssetInstance, FString ParameterName, FString FilePath, bool& bError, FString& ResultDescription) {
    Params::HoudiniBlueprintFunctionLibrary_SetParameterFileValueString p{};
    p.HoudiniAssetInstance_ = HoudiniAssetInstance;
    p.ParameterName = ParameterName;
    p.FilePath = FilePath;
    p.bError = bError;
    p.ResultDescription = ResultDescription;
    if (!Runtime::Exec(self, "HoudiniBlueprintFunctionLibrary", "SetParameterFileValueString", &p, (unsigned)sizeof(p))) return nullptr;
    bError = p.bError;
    ResultDescription = p.ResultDescription;
    return p.ReturnValue;
}

struct HoudiniAssetInstance* Call_HoudiniBlueprintFunctionLibrary_SetParameterFloatArray(void* self, struct HoudiniAssetInstance* HoudiniAssetInstance, FString ParameterName, TArray<float>& Values, bool& bError, FString& ResultDescription) {
    Params::HoudiniBlueprintFunctionLibrary_SetParameterFloatArray p{};
    p.HoudiniAssetInstance_ = HoudiniAssetInstance;
    p.ParameterName = ParameterName;
    p.Values = Values;
    p.bError = bError;
    p.ResultDescription = ResultDescription;
    if (!Runtime::Exec(self, "HoudiniBlueprintFunctionLibrary", "SetParameterFloatArray", &p, (unsigned)sizeof(p))) return nullptr;
    Values = p.Values;
    bError = p.bError;
    ResultDescription = p.ResultDescription;
    return p.ReturnValue;
}

struct HoudiniAssetInstance* Call_HoudiniBlueprintFunctionLibrary_SetParameterFloatQuaternion(void* self, struct HoudiniAssetInstance* HoudiniAssetInstance, FString ParameterName, FQuat& Quat, bool& bError, FString& ResultDescription, bool bSwapYZAxis) {
    Params::HoudiniBlueprintFunctionLibrary_SetParameterFloatQuaternion p{};
    p.HoudiniAssetInstance_ = HoudiniAssetInstance;
    p.ParameterName = ParameterName;
    p.Quat = Quat;
    p.bError = bError;
    p.ResultDescription = ResultDescription;
    p.bSwapYZAxis = bSwapYZAxis;
    if (!Runtime::Exec(self, "HoudiniBlueprintFunctionLibrary", "SetParameterFloatQuaternion", &p, (unsigned)sizeof(p))) return nullptr;
    Quat = p.Quat;
    bError = p.bError;
    ResultDescription = p.ResultDescription;
    return p.ReturnValue;
}

struct HoudiniAssetInstance* Call_HoudiniBlueprintFunctionLibrary_SetParameterFloatRotator(void* self, struct HoudiniAssetInstance* HoudiniAssetInstance, FString ParameterName, FRotator& Rotator, bool& bError, FString& ResultDescription, bool bSwapYZAxis) {
    Params::HoudiniBlueprintFunctionLibrary_SetParameterFloatRotator p{};
    p.HoudiniAssetInstance_ = HoudiniAssetInstance;
    p.ParameterName = ParameterName;
    p.Rotator = Rotator;
    p.bError = bError;
    p.ResultDescription = ResultDescription;
    p.bSwapYZAxis = bSwapYZAxis;
    if (!Runtime::Exec(self, "HoudiniBlueprintFunctionLibrary", "SetParameterFloatRotator", &p, (unsigned)sizeof(p))) return nullptr;
    Rotator = p.Rotator;
    bError = p.bError;
    ResultDescription = p.ResultDescription;
    return p.ReturnValue;
}

struct HoudiniAssetInstance* Call_HoudiniBlueprintFunctionLibrary_SetParameterFloatValue(void* self, struct HoudiniAssetInstance* HoudiniAssetInstance, FString ParameterName, float Value, bool& bError, FString& ResultDescription) {
    Params::HoudiniBlueprintFunctionLibrary_SetParameterFloatValue p{};
    p.HoudiniAssetInstance_ = HoudiniAssetInstance;
    p.ParameterName = ParameterName;
    p.Value = Value;
    p.bError = bError;
    p.ResultDescription = ResultDescription;
    if (!Runtime::Exec(self, "HoudiniBlueprintFunctionLibrary", "SetParameterFloatValue", &p, (unsigned)sizeof(p))) return nullptr;
    bError = p.bError;
    ResultDescription = p.ResultDescription;
    return p.ReturnValue;
}

struct HoudiniAssetInstance* Call_HoudiniBlueprintFunctionLibrary_SetParameterFloatValueAtIndex(void* self, struct HoudiniAssetInstance* HoudiniAssetInstance, FString ParameterName, float Value, int32 idx, bool& bError, FString& ResultDescription) {
    Params::HoudiniBlueprintFunctionLibrary_SetParameterFloatValueAtIndex p{};
    p.HoudiniAssetInstance_ = HoudiniAssetInstance;
    p.ParameterName = ParameterName;
    p.Value = Value;
    p.idx = idx;
    p.bError = bError;
    p.ResultDescription = ResultDescription;
    if (!Runtime::Exec(self, "HoudiniBlueprintFunctionLibrary", "SetParameterFloatValueAtIndex", &p, (unsigned)sizeof(p))) return nullptr;
    bError = p.bError;
    ResultDescription = p.ResultDescription;
    return p.ReturnValue;
}

struct HoudiniAssetInstance* Call_HoudiniBlueprintFunctionLibrary_SetParameterFloatVector(void* self, struct HoudiniAssetInstance* HoudiniAssetInstance, FString ParameterName, FVector& Vector, bool& bError, FString& ResultDescription, bool bChangeScale, bool bSwapYZAxis) {
    Params::HoudiniBlueprintFunctionLibrary_SetParameterFloatVector p{};
    p.HoudiniAssetInstance_ = HoudiniAssetInstance;
    p.ParameterName = ParameterName;
    p.Vector = Vector;
    p.bError = bError;
    p.ResultDescription = ResultDescription;
    p.bChangeScale = bChangeScale;
    p.bSwapYZAxis = bSwapYZAxis;
    if (!Runtime::Exec(self, "HoudiniBlueprintFunctionLibrary", "SetParameterFloatVector", &p, (unsigned)sizeof(p))) return nullptr;
    Vector = p.Vector;
    bError = p.bError;
    ResultDescription = p.ResultDescription;
    return p.ReturnValue;
}

struct HoudiniAssetInstance* Call_HoudiniBlueprintFunctionLibrary_SetParameterFloatVectorArray(void* self, struct HoudiniAssetInstance* HoudiniAssetInstance, FString ParameterName, TArray<FVector>& Values, bool& bError, FString& ResultDescription, bool bChangeScale, bool bSwapYZAxis) {
    Params::HoudiniBlueprintFunctionLibrary_SetParameterFloatVectorArray p{};
    p.HoudiniAssetInstance_ = HoudiniAssetInstance;
    p.ParameterName = ParameterName;
    p.Values = Values;
    p.bError = bError;
    p.ResultDescription = ResultDescription;
    p.bChangeScale = bChangeScale;
    p.bSwapYZAxis = bSwapYZAxis;
    if (!Runtime::Exec(self, "HoudiniBlueprintFunctionLibrary", "SetParameterFloatVectorArray", &p, (unsigned)sizeof(p))) return nullptr;
    Values = p.Values;
    bError = p.bError;
    ResultDescription = p.ResultDescription;
    return p.ReturnValue;
}

struct HoudiniAssetInstance* Call_HoudiniBlueprintFunctionLibrary_SetParameterIntegerArray(void* self, struct HoudiniAssetInstance* HoudiniAssetInstance, FString ParameterName, TArray<int32>& Values, bool& bError, FString& ResultDescription) {
    Params::HoudiniBlueprintFunctionLibrary_SetParameterIntegerArray p{};
    p.HoudiniAssetInstance_ = HoudiniAssetInstance;
    p.ParameterName = ParameterName;
    p.Values = Values;
    p.bError = bError;
    p.ResultDescription = ResultDescription;
    if (!Runtime::Exec(self, "HoudiniBlueprintFunctionLibrary", "SetParameterIntegerArray", &p, (unsigned)sizeof(p))) return nullptr;
    Values = p.Values;
    bError = p.bError;
    ResultDescription = p.ResultDescription;
    return p.ReturnValue;
}

struct HoudiniAssetInstance* Call_HoudiniBlueprintFunctionLibrary_SetParameterIntegerValue(void* self, struct HoudiniAssetInstance* HoudiniAssetInstance, FString ParameterName, int32 Value, bool& bError, FString& ResultDescription) {
    Params::HoudiniBlueprintFunctionLibrary_SetParameterIntegerValue p{};
    p.HoudiniAssetInstance_ = HoudiniAssetInstance;
    p.ParameterName = ParameterName;
    p.Value = Value;
    p.bError = bError;
    p.ResultDescription = ResultDescription;
    if (!Runtime::Exec(self, "HoudiniBlueprintFunctionLibrary", "SetParameterIntegerValue", &p, (unsigned)sizeof(p))) return nullptr;
    bError = p.bError;
    ResultDescription = p.ResultDescription;
    return p.ReturnValue;
}

struct HoudiniAssetInstance* Call_HoudiniBlueprintFunctionLibrary_SetParameterIntegerValueAtIndex(void* self, struct HoudiniAssetInstance* HoudiniAssetInstance, FString ParameterName, int32 Value, int32 idx, bool& bError, FString& ResultDescription) {
    Params::HoudiniBlueprintFunctionLibrary_SetParameterIntegerValueAtIndex p{};
    p.HoudiniAssetInstance_ = HoudiniAssetInstance;
    p.ParameterName = ParameterName;
    p.Value = Value;
    p.idx = idx;
    p.bError = bError;
    p.ResultDescription = ResultDescription;
    if (!Runtime::Exec(self, "HoudiniBlueprintFunctionLibrary", "SetParameterIntegerValueAtIndex", &p, (unsigned)sizeof(p))) return nullptr;
    bError = p.bError;
    ResultDescription = p.ResultDescription;
    return p.ReturnValue;
}

struct HoudiniAssetInstance* Call_HoudiniInput_GetAssetInstance(void* self) {
    Params::HoudiniInput_GetAssetInstance p{};
    if (!Runtime::Exec(self, "HoudiniInput", "GetAssetInstance", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct Object* Call_HoudiniInput_GetObject(void* self) {
    Params::HoudiniInput_GetObject p{};
    if (!Runtime::Exec(self, "HoudiniInput", "GetObject", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

bool Call_HoudiniInput_IsObjectSupported(void* self, struct Object* Object) {
    Params::HoudiniInput_IsObjectSupported p{};
    p.Object_ = Object;
    if (!Runtime::Exec(self, "HoudiniInput", "IsObjectSupported", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_HoudiniInput_SetAssetObject(void* self, struct HoudiniAssetInstance* Object, int32 ObjNodeIndex) {
    Params::HoudiniInput_SetAssetObject p{};
    p.Object = Object;
    p.ObjNodeIndex = ObjNodeIndex;
    if (!Runtime::Exec(self, "HoudiniInput", "SetAssetObject", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_HoudiniInput_SetObject(void* self, struct Object* Object) {
    Params::HoudiniInput_SetObject p{};
    p.Object_ = Object;
    if (!Runtime::Exec(self, "HoudiniInput", "SetObject", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

struct HoudiniAssetInstance* Call_HoudiniParameter_GetAssetInstance(void* self) {
    Params::HoudiniParameter_GetAssetInstance p{};
    if (!Runtime::Exec(self, "HoudiniParameter", "GetAssetInstance", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FString Call_HoudiniParameter_GetStringHelp(void* self) {
    Params::HoudiniParameter_GetStringHelp p{};
    if (!Runtime::Exec(self, "HoudiniParameter", "GetStringHelp", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FString Call_HoudiniParameter_GetStringLabel(void* self) {
    Params::HoudiniParameter_GetStringLabel p{};
    if (!Runtime::Exec(self, "HoudiniParameter", "GetStringLabel", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FString Call_HoudiniParameter_GetStringName(void* self) {
    Params::HoudiniParameter_GetStringName p{};
    if (!Runtime::Exec(self, "HoudiniParameter", "GetStringName", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_HoudiniParameter_GetTupleSize(void* self) {
    Params::HoudiniParameter_GetTupleSize p{};
    if (!Runtime::Exec(self, "HoudiniParameter", "GetTupleSize", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_HoudiniParameter_IsButton(void* self) {
    Params::HoudiniParameter_IsButton p{};
    if (!Runtime::Exec(self, "HoudiniParameter", "IsButton", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_HoudiniParameter_IsChoice(void* self) {
    Params::HoudiniParameter_IsChoice p{};
    if (!Runtime::Exec(self, "HoudiniParameter", "IsChoice", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_HoudiniParameter_IsColor(void* self) {
    Params::HoudiniParameter_IsColor p{};
    if (!Runtime::Exec(self, "HoudiniParameter", "IsColor", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_HoudiniParameter_IsDisabled(void* self) {
    Params::HoudiniParameter_IsDisabled p{};
    if (!Runtime::Exec(self, "HoudiniParameter", "IsDisabled", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_HoudiniParameter_IsFile(void* self) {
    Params::HoudiniParameter_IsFile p{};
    if (!Runtime::Exec(self, "HoudiniParameter", "IsFile", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_HoudiniParameter_IsFloat(void* self) {
    Params::HoudiniParameter_IsFloat p{};
    if (!Runtime::Exec(self, "HoudiniParameter", "IsFloat", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_HoudiniParameter_IsInteger(void* self) {
    Params::HoudiniParameter_IsInteger p{};
    if (!Runtime::Exec(self, "HoudiniParameter", "IsInteger", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_HoudiniParameter_IsInvisible(void* self) {
    Params::HoudiniParameter_IsInvisible p{};
    if (!Runtime::Exec(self, "HoudiniParameter", "IsInvisible", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_HoudiniParameter_IsObject(void* self) {
    Params::HoudiniParameter_IsObject p{};
    if (!Runtime::Exec(self, "HoudiniParameter", "IsObject", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_HoudiniParameter_IsSpare(void* self) {
    Params::HoudiniParameter_IsSpare p{};
    if (!Runtime::Exec(self, "HoudiniParameter", "IsSpare", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_HoudiniParameter_IsString(void* self) {
    Params::HoudiniParameter_IsString p{};
    if (!Runtime::Exec(self, "HoudiniParameter", "IsString", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_HoudiniParameter_IsSubstance(void* self) {
    Params::HoudiniParameter_IsSubstance p{};
    if (!Runtime::Exec(self, "HoudiniParameter", "IsSubstance", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_HoudiniParameter_IsToggle(void* self) {
    Params::HoudiniParameter_IsToggle p{};
    if (!Runtime::Exec(self, "HoudiniParameter", "IsToggle", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_HoudiniParameter_IsVector3(void* self) {
    Params::HoudiniParameter_IsVector3 p{};
    if (!Runtime::Exec(self, "HoudiniParameter", "IsVector3", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_HoudiniParameterFile_SetValuePath(void* self, FFilePath& FilePath) {
    Params::HoudiniParameterFile_SetValuePath p{};
    p.FilePath = FilePath;
    if (!Runtime::Exec(self, "HoudiniParameterFile", "SetValuePath", &p, (unsigned)sizeof(p))) return false;
    FilePath = p.FilePath;
    return p.ReturnValue;
}

bool Call_HoudiniParameterFile_SetValuePathArray(void* self, TArray<FFilePath>& FilePaths) {
    Params::HoudiniParameterFile_SetValuePathArray p{};
    p.FilePaths = FilePaths;
    if (!Runtime::Exec(self, "HoudiniParameterFile", "SetValuePathArray", &p, (unsigned)sizeof(p))) return false;
    FilePaths = p.FilePaths;
    return p.ReturnValue;
}

bool Call_HoudiniParameterFile_SetValuePathStringArray(void* self, TArray<FString>& FilePaths) {
    Params::HoudiniParameterFile_SetValuePathStringArray p{};
    p.FilePaths = FilePaths;
    if (!Runtime::Exec(self, "HoudiniParameterFile", "SetValuePathStringArray", &p, (unsigned)sizeof(p))) return false;
    FilePaths = p.FilePaths;
    return p.ReturnValue;
}

bool Call_HoudiniParameterFile_SetValueString(void* self, FString FilePath) {
    Params::HoudiniParameterFile_SetValueString p{};
    p.FilePath = FilePath;
    if (!Runtime::Exec(self, "HoudiniParameterFile", "SetValueString", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_HoudiniParameterFloat_SetValue(void* self, float Value) {
    Params::HoudiniParameterFloat_SetValue p{};
    p.Value = Value;
    if (!Runtime::Exec(self, "HoudiniParameterFloat", "SetValue", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_HoudiniParameterFloat_SetValueArray(void* self, TArray<float>& Values) {
    Params::HoudiniParameterFloat_SetValueArray p{};
    p.Values = Values;
    if (!Runtime::Exec(self, "HoudiniParameterFloat", "SetValueArray", &p, (unsigned)sizeof(p))) return false;
    Values = p.Values;
    return p.ReturnValue;
}

bool Call_HoudiniParameterFloat_SetValueAtIndex(void* self, float Value, int32 idx) {
    Params::HoudiniParameterFloat_SetValueAtIndex p{};
    p.Value = Value;
    p.idx = idx;
    if (!Runtime::Exec(self, "HoudiniParameterFloat", "SetValueAtIndex", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_HoudiniParameterFloat_SetValueQuaternion(void* self, FQuat& Quaternion) {
    Params::HoudiniParameterFloat_SetValueQuaternion p{};
    p.Quaternion = Quaternion;
    if (!Runtime::Exec(self, "HoudiniParameterFloat", "SetValueQuaternion", &p, (unsigned)sizeof(p))) return false;
    Quaternion = p.Quaternion;
    return p.ReturnValue;
}

bool Call_HoudiniParameterFloat_SetValueRotator(void* self, FRotator& Rotator) {
    Params::HoudiniParameterFloat_SetValueRotator p{};
    p.Rotator = Rotator;
    if (!Runtime::Exec(self, "HoudiniParameterFloat", "SetValueRotator", &p, (unsigned)sizeof(p))) return false;
    Rotator = p.Rotator;
    return p.ReturnValue;
}

bool Call_HoudiniParameterFloat_SetValueVector(void* self, FVector& Vector) {
    Params::HoudiniParameterFloat_SetValueVector p{};
    p.Vector = Vector;
    if (!Runtime::Exec(self, "HoudiniParameterFloat", "SetValueVector", &p, (unsigned)sizeof(p))) return false;
    Vector = p.Vector;
    return p.ReturnValue;
}

bool Call_HoudiniParameterFloat_SetValueVector2D(void* self, FVector2D& Vector2D) {
    Params::HoudiniParameterFloat_SetValueVector2D p{};
    p.Vector2D = Vector2D;
    if (!Runtime::Exec(self, "HoudiniParameterFloat", "SetValueVector2D", &p, (unsigned)sizeof(p))) return false;
    Vector2D = p.Vector2D;
    return p.ReturnValue;
}

bool Call_HoudiniParameterFloat_SetValueVectorArray(void* self, TArray<FVector>& Values) {
    Params::HoudiniParameterFloat_SetValueVectorArray p{};
    p.Values = Values;
    if (!Runtime::Exec(self, "HoudiniParameterFloat", "SetValueVectorArray", &p, (unsigned)sizeof(p))) return false;
    Values = p.Values;
    return p.ReturnValue;
}

bool Call_HoudiniParameterInteger_SetValue(void* self, int32 Value) {
    Params::HoudiniParameterInteger_SetValue p{};
    p.Value = Value;
    if (!Runtime::Exec(self, "HoudiniParameterInteger", "SetValue", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_HoudiniParameterInteger_SetValueArray(void* self, TArray<int32>& Values) {
    Params::HoudiniParameterInteger_SetValueArray p{};
    p.Values = Values;
    if (!Runtime::Exec(self, "HoudiniParameterInteger", "SetValueArray", &p, (unsigned)sizeof(p))) return false;
    Values = p.Values;
    return p.ReturnValue;
}

bool Call_HoudiniParameterInteger_SetValueAtIndex(void* self, int32 Value, int32 idx) {
    Params::HoudiniParameterInteger_SetValueAtIndex p{};
    p.Value = Value;
    p.idx = idx;
    if (!Runtime::Exec(self, "HoudiniParameterInteger", "SetValueAtIndex", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
