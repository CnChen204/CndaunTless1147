// Dauntless 1.14.7 — package AssetRegistry 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "AssetRegistry_functions.hpp"

namespace CndaunTless {
namespace Call {

bool Call_AssetRegistry_GetAllAssets(void* self, TArray<FAssetData>& OutAssetData, bool bIncludeOnlyOnDiskAssets) {
    Params::AssetRegistry_GetAllAssets p{};
    p.OutAssetData = OutAssetData;
    p.bIncludeOnlyOnDiskAssets = bIncludeOnlyOnDiskAssets;
    if (!Runtime::Exec(self, "AssetRegistry", "GetAllAssets", &p, (unsigned)sizeof(p))) return false;
    OutAssetData = p.OutAssetData;
    return p.ReturnValue;
}

void Call_AssetRegistry_GetAllCachedPaths(void* self, TArray<FString>& OutPathList) {
    Params::AssetRegistry_GetAllCachedPaths p{};
    p.OutPathList = OutPathList;
    if (!Runtime::Exec(self, "AssetRegistry", "GetAllCachedPaths", &p, (unsigned)sizeof(p))) return;
    OutPathList = p.OutPathList;
}

FAssetData Call_AssetRegistry_GetAssetByObjectPath(void* self, FName ObjectPath, bool bIncludeOnlyOnDiskAssets) {
    Params::AssetRegistry_GetAssetByObjectPath p{};
    p.ObjectPath = ObjectPath;
    p.bIncludeOnlyOnDiskAssets = bIncludeOnlyOnDiskAssets;
    if (!Runtime::Exec(self, "AssetRegistry", "GetAssetByObjectPath", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_AssetRegistry_GetAssets(void* self, FARFilter& Filter, TArray<FAssetData>& OutAssetData) {
    Params::AssetRegistry_GetAssets p{};
    p.Filter = Filter;
    p.OutAssetData = OutAssetData;
    if (!Runtime::Exec(self, "AssetRegistry", "GetAssets", &p, (unsigned)sizeof(p))) return false;
    Filter = p.Filter;
    OutAssetData = p.OutAssetData;
    return p.ReturnValue;
}

bool Call_AssetRegistry_GetAssetsByClass(void* self, FName ClassName, TArray<FAssetData>& OutAssetData, bool bSearchSubClasses) {
    Params::AssetRegistry_GetAssetsByClass p{};
    p.ClassName = ClassName;
    p.OutAssetData = OutAssetData;
    p.bSearchSubClasses = bSearchSubClasses;
    if (!Runtime::Exec(self, "AssetRegistry", "GetAssetsByClass", &p, (unsigned)sizeof(p))) return false;
    OutAssetData = p.OutAssetData;
    return p.ReturnValue;
}

bool Call_AssetRegistry_GetAssetsByPackageName(void* self, FName PackageName, TArray<FAssetData>& OutAssetData, bool bIncludeOnlyOnDiskAssets) {
    Params::AssetRegistry_GetAssetsByPackageName p{};
    p.PackageName = PackageName;
    p.OutAssetData = OutAssetData;
    p.bIncludeOnlyOnDiskAssets = bIncludeOnlyOnDiskAssets;
    if (!Runtime::Exec(self, "AssetRegistry", "GetAssetsByPackageName", &p, (unsigned)sizeof(p))) return false;
    OutAssetData = p.OutAssetData;
    return p.ReturnValue;
}

bool Call_AssetRegistry_GetAssetsByPath(void* self, FName PackagePath, TArray<FAssetData>& OutAssetData, bool bRecursive, bool bIncludeOnlyOnDiskAssets) {
    Params::AssetRegistry_GetAssetsByPath p{};
    p.PackagePath = PackagePath;
    p.OutAssetData = OutAssetData;
    p.bRecursive = bRecursive;
    p.bIncludeOnlyOnDiskAssets = bIncludeOnlyOnDiskAssets;
    if (!Runtime::Exec(self, "AssetRegistry", "GetAssetsByPath", &p, (unsigned)sizeof(p))) return false;
    OutAssetData = p.OutAssetData;
    return p.ReturnValue;
}

void Call_AssetRegistry_GetSubPaths(void* self, FString InBasePath, TArray<FString>& OutPathList, bool bInRecurse) {
    Params::AssetRegistry_GetSubPaths p{};
    p.InBasePath = InBasePath;
    p.OutPathList = OutPathList;
    p.bInRecurse = bInRecurse;
    if (!Runtime::Exec(self, "AssetRegistry", "GetSubPaths", &p, (unsigned)sizeof(p))) return;
    OutPathList = p.OutPathList;
}

bool Call_AssetRegistry_HasAssets(void* self, FName PackagePath, bool bRecursive) {
    Params::AssetRegistry_HasAssets p{};
    p.PackagePath = PackagePath;
    p.bRecursive = bRecursive;
    if (!Runtime::Exec(self, "AssetRegistry", "HasAssets", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_AssetRegistry_IsLoadingAssets(void* self) {
    Params::AssetRegistry_IsLoadingAssets p{};
    if (!Runtime::Exec(self, "AssetRegistry", "IsLoadingAssets", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_AssetRegistry_K2_GetDependencies(void* self, FName PackageName, FAssetRegistryDependencyOptions& DependencyOptions, TArray<FName>& OutDependencies) {
    Params::AssetRegistry_K2_GetDependencies p{};
    p.PackageName = PackageName;
    p.DependencyOptions = DependencyOptions;
    p.OutDependencies = OutDependencies;
    if (!Runtime::Exec(self, "AssetRegistry", "K2_GetDependencies", &p, (unsigned)sizeof(p))) return false;
    DependencyOptions = p.DependencyOptions;
    OutDependencies = p.OutDependencies;
    return p.ReturnValue;
}

bool Call_AssetRegistry_K2_GetReferencers(void* self, FName PackageName, FAssetRegistryDependencyOptions& ReferenceOptions, TArray<FName>& OutReferencers) {
    Params::AssetRegistry_K2_GetReferencers p{};
    p.PackageName = PackageName;
    p.ReferenceOptions = ReferenceOptions;
    p.OutReferencers = OutReferencers;
    if (!Runtime::Exec(self, "AssetRegistry", "K2_GetReferencers", &p, (unsigned)sizeof(p))) return false;
    ReferenceOptions = p.ReferenceOptions;
    OutReferencers = p.OutReferencers;
    return p.ReturnValue;
}

void Call_AssetRegistry_PrioritizeSearchPath(void* self, FString PathToPrioritize) {
    Params::AssetRegistry_PrioritizeSearchPath p{};
    p.PathToPrioritize = PathToPrioritize;
    if (!Runtime::Exec(self, "AssetRegistry", "PrioritizeSearchPath", &p, (unsigned)sizeof(p))) return;
}

void Call_AssetRegistry_RunAssetsThroughFilter(void* self, TArray<FAssetData>& AssetDataList, FARFilter& Filter) {
    Params::AssetRegistry_RunAssetsThroughFilter p{};
    p.AssetDataList = AssetDataList;
    p.Filter = Filter;
    if (!Runtime::Exec(self, "AssetRegistry", "RunAssetsThroughFilter", &p, (unsigned)sizeof(p))) return;
    AssetDataList = p.AssetDataList;
    Filter = p.Filter;
}

void Call_AssetRegistry_ScanFilesSynchronous(void* self, TArray<FString>& InFilePaths, bool bForceRescan) {
    Params::AssetRegistry_ScanFilesSynchronous p{};
    p.InFilePaths = InFilePaths;
    p.bForceRescan = bForceRescan;
    if (!Runtime::Exec(self, "AssetRegistry", "ScanFilesSynchronous", &p, (unsigned)sizeof(p))) return;
    InFilePaths = p.InFilePaths;
}

void Call_AssetRegistry_ScanModifiedAssetFiles(void* self, TArray<FString>& InFilePaths) {
    Params::AssetRegistry_ScanModifiedAssetFiles p{};
    p.InFilePaths = InFilePaths;
    if (!Runtime::Exec(self, "AssetRegistry", "ScanModifiedAssetFiles", &p, (unsigned)sizeof(p))) return;
    InFilePaths = p.InFilePaths;
}

void Call_AssetRegistry_ScanPathsSynchronous(void* self, TArray<FString>& InPaths, bool bForceRescan) {
    Params::AssetRegistry_ScanPathsSynchronous p{};
    p.InPaths = InPaths;
    p.bForceRescan = bForceRescan;
    if (!Runtime::Exec(self, "AssetRegistry", "ScanPathsSynchronous", &p, (unsigned)sizeof(p))) return;
    InPaths = p.InPaths;
}

void Call_AssetRegistry_SearchAllAssets(void* self, bool bSynchronousSearch) {
    Params::AssetRegistry_SearchAllAssets p{};
    p.bSynchronousSearch = bSynchronousSearch;
    if (!Runtime::Exec(self, "AssetRegistry", "SearchAllAssets", &p, (unsigned)sizeof(p))) return;
}

void Call_AssetRegistry_UseFilterToExcludeAssets(void* self, TArray<FAssetData>& AssetDataList, FARFilter& Filter) {
    Params::AssetRegistry_UseFilterToExcludeAssets p{};
    p.AssetDataList = AssetDataList;
    p.Filter = Filter;
    if (!Runtime::Exec(self, "AssetRegistry", "UseFilterToExcludeAssets", &p, (unsigned)sizeof(p))) return;
    AssetDataList = p.AssetDataList;
    Filter = p.Filter;
}

FAssetData Call_AssetRegistryHelpers_CreateAssetData(void* self, struct Object* InAsset, bool bAllowBlueprintClass) {
    Params::AssetRegistryHelpers_CreateAssetData p{};
    p.InAsset = InAsset;
    p.bAllowBlueprintClass = bAllowBlueprintClass;
    if (!Runtime::Exec(self, "AssetRegistryHelpers", "CreateAssetData", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct Object* Call_AssetRegistryHelpers_GetAsset(void* self, FAssetData& InAssetData) {
    Params::AssetRegistryHelpers_GetAsset p{};
    p.InAssetData = InAssetData;
    if (!Runtime::Exec(self, "AssetRegistryHelpers", "GetAsset", &p, (unsigned)sizeof(p))) return nullptr;
    InAssetData = p.InAssetData;
    return p.ReturnValue;
}

TScriptInterface<IInterface> Call_AssetRegistryHelpers_GetAssetRegistry(void* self) {
    Params::AssetRegistryHelpers_GetAssetRegistry p{};
    if (!Runtime::Exec(self, "AssetRegistryHelpers", "GetAssetRegistry", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct UClass* Call_AssetRegistryHelpers_GetClass(void* self, FAssetData& InAssetData) {
    Params::AssetRegistryHelpers_GetClass p{};
    p.InAssetData = InAssetData;
    if (!Runtime::Exec(self, "AssetRegistryHelpers", "GetClass", &p, (unsigned)sizeof(p))) return nullptr;
    InAssetData = p.InAssetData;
    return p.ReturnValue;
}

FString Call_AssetRegistryHelpers_GetExportTextName(void* self, FAssetData& InAssetData) {
    Params::AssetRegistryHelpers_GetExportTextName p{};
    p.InAssetData = InAssetData;
    if (!Runtime::Exec(self, "AssetRegistryHelpers", "GetExportTextName", &p, (unsigned)sizeof(p))) return {};
    InAssetData = p.InAssetData;
    return p.ReturnValue;
}

FString Call_AssetRegistryHelpers_GetFullName(void* self, FAssetData& InAssetData) {
    Params::AssetRegistryHelpers_GetFullName p{};
    p.InAssetData = InAssetData;
    if (!Runtime::Exec(self, "AssetRegistryHelpers", "GetFullName", &p, (unsigned)sizeof(p))) return {};
    InAssetData = p.InAssetData;
    return p.ReturnValue;
}

bool Call_AssetRegistryHelpers_GetTagValue(void* self, FAssetData& InAssetData, FName& InTagName, FString& OutTagValue) {
    Params::AssetRegistryHelpers_GetTagValue p{};
    p.InAssetData = InAssetData;
    p.InTagName = InTagName;
    p.OutTagValue = OutTagValue;
    if (!Runtime::Exec(self, "AssetRegistryHelpers", "GetTagValue", &p, (unsigned)sizeof(p))) return false;
    InAssetData = p.InAssetData;
    InTagName = p.InTagName;
    OutTagValue = p.OutTagValue;
    return p.ReturnValue;
}

bool Call_AssetRegistryHelpers_IsAssetLoaded(void* self, FAssetData& InAssetData) {
    Params::AssetRegistryHelpers_IsAssetLoaded p{};
    p.InAssetData = InAssetData;
    if (!Runtime::Exec(self, "AssetRegistryHelpers", "IsAssetLoaded", &p, (unsigned)sizeof(p))) return false;
    InAssetData = p.InAssetData;
    return p.ReturnValue;
}

bool Call_AssetRegistryHelpers_IsRedirector(void* self, FAssetData& InAssetData) {
    Params::AssetRegistryHelpers_IsRedirector p{};
    p.InAssetData = InAssetData;
    if (!Runtime::Exec(self, "AssetRegistryHelpers", "IsRedirector", &p, (unsigned)sizeof(p))) return false;
    InAssetData = p.InAssetData;
    return p.ReturnValue;
}

bool Call_AssetRegistryHelpers_IsUAsset(void* self, FAssetData& InAssetData) {
    Params::AssetRegistryHelpers_IsUAsset p{};
    p.InAssetData = InAssetData;
    if (!Runtime::Exec(self, "AssetRegistryHelpers", "IsUAsset", &p, (unsigned)sizeof(p))) return false;
    InAssetData = p.InAssetData;
    return p.ReturnValue;
}

bool Call_AssetRegistryHelpers_IsValid(void* self, FAssetData& InAssetData) {
    Params::AssetRegistryHelpers_IsValid p{};
    p.InAssetData = InAssetData;
    if (!Runtime::Exec(self, "AssetRegistryHelpers", "IsValid", &p, (unsigned)sizeof(p))) return false;
    InAssetData = p.InAssetData;
    return p.ReturnValue;
}

FARFilter Call_AssetRegistryHelpers_SetFilterTagsAndValues(void* self, FARFilter& InFilter, TArray<FTagAndValue>& InTagsAndValues) {
    Params::AssetRegistryHelpers_SetFilterTagsAndValues p{};
    p.InFilter = InFilter;
    p.InTagsAndValues = InTagsAndValues;
    if (!Runtime::Exec(self, "AssetRegistryHelpers", "SetFilterTagsAndValues", &p, (unsigned)sizeof(p))) return {};
    InFilter = p.InFilter;
    InTagsAndValues = p.InTagsAndValues;
    return p.ReturnValue;
}

FSoftObjectPath Call_AssetRegistryHelpers_ToSoftObjectPath(void* self, FAssetData& InAssetData) {
    Params::AssetRegistryHelpers_ToSoftObjectPath p{};
    p.InAssetData = InAssetData;
    if (!Runtime::Exec(self, "AssetRegistryHelpers", "ToSoftObjectPath", &p, (unsigned)sizeof(p))) return {};
    InAssetData = p.InAssetData;
    return p.ReturnValue;
}

void Call_AssetRegistry_WaitForCompletion(void* self) {
    Runtime::Exec(self, "AssetRegistry", "WaitForCompletion", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
