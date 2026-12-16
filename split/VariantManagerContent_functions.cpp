// Dauntless 1.14.7 — package VariantManagerContent 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "VariantManagerContent_functions.hpp"

namespace CndaunTless {
namespace Call {

int32 Call_LevelVariantSets_GetNumVariantSets(void* self) {
    Params::LevelVariantSets_GetNumVariantSets p{};
    if (!Runtime::Exec(self, "LevelVariantSets", "GetNumVariantSets", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct VariantSet* Call_LevelVariantSets_GetVariantSet(void* self, int32 VariantSetIndex) {
    Params::LevelVariantSets_GetVariantSet p{};
    p.VariantSetIndex = VariantSetIndex;
    if (!Runtime::Exec(self, "LevelVariantSets", "GetVariantSet", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct VariantSet* Call_LevelVariantSets_GetVariantSetByName(void* self, FString VariantSetName) {
    Params::LevelVariantSets_GetVariantSetByName p{};
    p.VariantSetName = VariantSetName;
    if (!Runtime::Exec(self, "LevelVariantSets", "GetVariantSetByName", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct LevelVariantSets* Call_LevelVariantSetsActor_GetLevelVariantSets(void* self, bool bLoad) {
    Params::LevelVariantSetsActor_GetLevelVariantSets p{};
    p.bLoad = bLoad;
    if (!Runtime::Exec(self, "LevelVariantSetsActor", "GetLevelVariantSets", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_LevelVariantSetsActor_SetLevelVariantSets(void* self, struct LevelVariantSets* InVariantSets) {
    Params::LevelVariantSetsActor_SetLevelVariantSets p{};
    p.InVariantSets = InVariantSets;
    if (!Runtime::Exec(self, "LevelVariantSetsActor", "SetLevelVariantSets", &p, (unsigned)sizeof(p))) return;
}

bool Call_LevelVariantSetsActor_SwitchOnVariantByIndex(void* self, int32 VariantSetIndex, int32 VariantIndex) {
    Params::LevelVariantSetsActor_SwitchOnVariantByIndex p{};
    p.VariantSetIndex = VariantSetIndex;
    p.VariantIndex = VariantIndex;
    if (!Runtime::Exec(self, "LevelVariantSetsActor", "SwitchOnVariantByIndex", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_LevelVariantSetsActor_SwitchOnVariantByName(void* self, FString VariantSetName, FString VariantName) {
    Params::LevelVariantSetsActor_SwitchOnVariantByName p{};
    p.VariantSetName = VariantSetName;
    p.VariantName = VariantName;
    if (!Runtime::Exec(self, "LevelVariantSetsActor", "SwitchOnVariantByName", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

FString Call_PropertyValue_GetFullDisplayString(void* self) {
    Params::PropertyValue_GetFullDisplayString p{};
    if (!Runtime::Exec(self, "PropertyValue", "GetFullDisplayString", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FText Call_PropertyValue_GetPropertyTooltip(void* self) {
    Params::PropertyValue_GetPropertyTooltip p{};
    if (!Runtime::Exec(self, "PropertyValue", "GetPropertyTooltip", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_PropertyValue_HasRecordedData(void* self) {
    Params::PropertyValue_HasRecordedData p{};
    if (!Runtime::Exec(self, "PropertyValue", "HasRecordedData", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

TArray<Actor*> Call_SwitchActor_GetOptions(void* self) {
    Params::SwitchActor_GetOptions p{};
    if (!Runtime::Exec(self, "SwitchActor", "GetOptions", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_SwitchActor_GetSelectedOption(void* self) {
    Params::SwitchActor_GetSelectedOption p{};
    if (!Runtime::Exec(self, "SwitchActor", "GetSelectedOption", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_SwitchActor_SelectOption(void* self, int32 OptionIndex) {
    Params::SwitchActor_SelectOption p{};
    p.OptionIndex = OptionIndex;
    if (!Runtime::Exec(self, "SwitchActor", "SelectOption", &p, (unsigned)sizeof(p))) return;
}

int32 Call_Variant_AddDependency(void* self, FVariantDependency& Dependency) {
    Params::Variant_AddDependency p{};
    p.Dependency = Dependency;
    if (!Runtime::Exec(self, "Variant", "AddDependency", &p, (unsigned)sizeof(p))) return {};
    Dependency = p.Dependency;
    return p.ReturnValue;
}

void Call_Variant_DeleteDependency(void* self, int32 Index) {
    Params::Variant_DeleteDependency p{};
    p.Index = Index;
    if (!Runtime::Exec(self, "Variant", "DeleteDependency", &p, (unsigned)sizeof(p))) return;
}

struct Actor* Call_Variant_GetActor(void* self, int32 ActorIndex) {
    Params::Variant_GetActor p{};
    p.ActorIndex = ActorIndex;
    if (!Runtime::Exec(self, "Variant", "GetActor", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FVariantDependency Call_Variant_GetDependency(void* self, int32 Index) {
    Params::Variant_GetDependency p{};
    p.Index = Index;
    if (!Runtime::Exec(self, "Variant", "GetDependency", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<Variant*> Call_Variant_GetDependents(void* self, struct LevelVariantSets* LevelVariantSets, bool bOnlyEnabledDependencies) {
    Params::Variant_GetDependents p{};
    p.LevelVariantSets_ = LevelVariantSets;
    p.bOnlyEnabledDependencies = bOnlyEnabledDependencies;
    if (!Runtime::Exec(self, "Variant", "GetDependents", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FText Call_Variant_GetDisplayText(void* self) {
    Params::Variant_GetDisplayText p{};
    if (!Runtime::Exec(self, "Variant", "GetDisplayText", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_Variant_GetNumActors(void* self) {
    Params::Variant_GetNumActors p{};
    if (!Runtime::Exec(self, "Variant", "GetNumActors", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_Variant_GetNumDependencies(void* self) {
    Params::Variant_GetNumDependencies p{};
    if (!Runtime::Exec(self, "Variant", "GetNumDependencies", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct VariantSet* Call_Variant_GetParent(void* self) {
    Params::Variant_GetParent p{};
    if (!Runtime::Exec(self, "Variant", "GetParent", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct Texture2D* Call_Variant_GetThumbnail(void* self) {
    Params::Variant_GetThumbnail p{};
    if (!Runtime::Exec(self, "Variant", "GetThumbnail", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

bool Call_Variant_IsActive(void* self) {
    Params::Variant_IsActive p{};
    if (!Runtime::Exec(self, "Variant", "IsActive", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_Variant_SetDependency(void* self, int32 Index, FVariantDependency& Dependency) {
    Params::Variant_SetDependency p{};
    p.Index = Index;
    p.Dependency = Dependency;
    if (!Runtime::Exec(self, "Variant", "SetDependency", &p, (unsigned)sizeof(p))) return;
    Dependency = p.Dependency;
}

void Call_Variant_SetDisplayText(void* self, FText& NewDisplayText) {
    Params::Variant_SetDisplayText p{};
    p.NewDisplayText = NewDisplayText;
    if (!Runtime::Exec(self, "Variant", "SetDisplayText", &p, (unsigned)sizeof(p))) return;
    NewDisplayText = p.NewDisplayText;
}

void Call_Variant_SetThumbnailFromCamera(void* self, struct Object* WorldContextObject, FTransform& CameraTransform, float FOVDegrees, float MinZ, float Gamma) {
    Params::Variant_SetThumbnailFromCamera p{};
    p.WorldContextObject = WorldContextObject;
    p.CameraTransform = CameraTransform;
    p.FOVDegrees = FOVDegrees;
    p.MinZ = MinZ;
    p.Gamma = Gamma;
    if (!Runtime::Exec(self, "Variant", "SetThumbnailFromCamera", &p, (unsigned)sizeof(p))) return;
    CameraTransform = p.CameraTransform;
}

void Call_Variant_SetThumbnailFromFile(void* self, FString FilePath) {
    Params::Variant_SetThumbnailFromFile p{};
    p.FilePath = FilePath;
    if (!Runtime::Exec(self, "Variant", "SetThumbnailFromFile", &p, (unsigned)sizeof(p))) return;
}

void Call_Variant_SetThumbnailFromTexture(void* self, struct Texture2D* NewThumbnail) {
    Params::Variant_SetThumbnailFromTexture p{};
    p.NewThumbnail = NewThumbnail;
    if (!Runtime::Exec(self, "Variant", "SetThumbnailFromTexture", &p, (unsigned)sizeof(p))) return;
}

FText Call_VariantSet_GetDisplayText(void* self) {
    Params::VariantSet_GetDisplayText p{};
    if (!Runtime::Exec(self, "VariantSet", "GetDisplayText", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_VariantSet_GetNumVariants(void* self) {
    Params::VariantSet_GetNumVariants p{};
    if (!Runtime::Exec(self, "VariantSet", "GetNumVariants", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct LevelVariantSets* Call_VariantSet_GetParent(void* self) {
    Params::VariantSet_GetParent p{};
    if (!Runtime::Exec(self, "VariantSet", "GetParent", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct Texture2D* Call_VariantSet_GetThumbnail(void* self) {
    Params::VariantSet_GetThumbnail p{};
    if (!Runtime::Exec(self, "VariantSet", "GetThumbnail", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct Variant* Call_VariantSet_GetVariant(void* self, int32 VariantIndex) {
    Params::VariantSet_GetVariant p{};
    p.VariantIndex = VariantIndex;
    if (!Runtime::Exec(self, "VariantSet", "GetVariant", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct Variant* Call_VariantSet_GetVariantByName(void* self, FString VariantName) {
    Params::VariantSet_GetVariantByName p{};
    p.VariantName = VariantName;
    if (!Runtime::Exec(self, "VariantSet", "GetVariantByName", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_VariantSet_SetDisplayText(void* self, FText& NewDisplayText) {
    Params::VariantSet_SetDisplayText p{};
    p.NewDisplayText = NewDisplayText;
    if (!Runtime::Exec(self, "VariantSet", "SetDisplayText", &p, (unsigned)sizeof(p))) return;
    NewDisplayText = p.NewDisplayText;
}

void Call_VariantSet_SetThumbnailFromCamera(void* self, struct Object* WorldContextObject, FTransform& CameraTransform, float FOVDegrees, float MinZ, float Gamma) {
    Params::VariantSet_SetThumbnailFromCamera p{};
    p.WorldContextObject = WorldContextObject;
    p.CameraTransform = CameraTransform;
    p.FOVDegrees = FOVDegrees;
    p.MinZ = MinZ;
    p.Gamma = Gamma;
    if (!Runtime::Exec(self, "VariantSet", "SetThumbnailFromCamera", &p, (unsigned)sizeof(p))) return;
    CameraTransform = p.CameraTransform;
}

void Call_VariantSet_SetThumbnailFromFile(void* self, FString FilePath) {
    Params::VariantSet_SetThumbnailFromFile p{};
    p.FilePath = FilePath;
    if (!Runtime::Exec(self, "VariantSet", "SetThumbnailFromFile", &p, (unsigned)sizeof(p))) return;
}

void Call_VariantSet_SetThumbnailFromTexture(void* self, struct Texture2D* NewThumbnail) {
    Params::VariantSet_SetThumbnailFromTexture p{};
    p.NewThumbnail = NewThumbnail;
    if (!Runtime::Exec(self, "VariantSet", "SetThumbnailFromTexture", &p, (unsigned)sizeof(p))) return;
}

void Call_Variant_SetThumbnailFromEditorViewport(void* self) {
    Runtime::Exec(self, "Variant", "SetThumbnailFromEditorViewport", nullptr, 0);
}

void Call_Variant_SwitchOn(void* self) {
    Runtime::Exec(self, "Variant", "SwitchOn", nullptr, 0);
}

void Call_VariantSet_SetThumbnailFromEditorViewport(void* self) {
    Runtime::Exec(self, "VariantSet", "SetThumbnailFromEditorViewport", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
