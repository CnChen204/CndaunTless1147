// Dauntless 1.14.7 — package AssetTags 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "AssetTags_functions.hpp"

namespace CndaunTless {
namespace Call {

bool Call_AssetTagsSubsystem_CollectionExists(void* self, FName Name) {
    Params::AssetTagsSubsystem_CollectionExists p{};
    p.Name = Name;
    if (!Runtime::Exec(self, "AssetTagsSubsystem", "CollectionExists", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

TArray<FAssetData> Call_AssetTagsSubsystem_GetAssetsInCollection(void* self, FName Name) {
    Params::AssetTagsSubsystem_GetAssetsInCollection p{};
    p.Name = Name;
    if (!Runtime::Exec(self, "AssetTagsSubsystem", "GetAssetsInCollection", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<FName> Call_AssetTagsSubsystem_GetCollections(void* self) {
    Params::AssetTagsSubsystem_GetCollections p{};
    if (!Runtime::Exec(self, "AssetTagsSubsystem", "GetCollections", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<FName> Call_AssetTagsSubsystem_GetCollectionsContainingAsset(void* self, FName AssetPathName) {
    Params::AssetTagsSubsystem_GetCollectionsContainingAsset p{};
    p.AssetPathName = AssetPathName;
    if (!Runtime::Exec(self, "AssetTagsSubsystem", "GetCollectionsContainingAsset", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<FName> Call_AssetTagsSubsystem_GetCollectionsContainingAssetData(void* self, FAssetData& AssetData) {
    Params::AssetTagsSubsystem_GetCollectionsContainingAssetData p{};
    p.AssetData = AssetData;
    if (!Runtime::Exec(self, "AssetTagsSubsystem", "GetCollectionsContainingAssetData", &p, (unsigned)sizeof(p))) return {};
    AssetData = p.AssetData;
    return p.ReturnValue;
}

TArray<FName> Call_AssetTagsSubsystem_GetCollectionsContainingAssetPtr(void* self, struct Object* AssetPtr) {
    Params::AssetTagsSubsystem_GetCollectionsContainingAssetPtr p{};
    p.AssetPtr = AssetPtr;
    if (!Runtime::Exec(self, "AssetTagsSubsystem", "GetCollectionsContainingAssetPtr", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
