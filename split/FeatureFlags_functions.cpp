// Dauntless 1.14.7 — package FeatureFlags 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "FeatureFlags_functions.hpp"

namespace CndaunTless {
namespace Call {

ENativeBuildConfiguration Call_FeatureFlagBlueprintLibrary_GetBuildConfiguration(void* self) {
    Params::FeatureFlagBlueprintLibrary_GetBuildConfiguration p{};
    if (!Runtime::Exec(self, "FeatureFlagBlueprintLibrary", "GetBuildConfiguration", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_FeatureFlagBlueprintLibrary_IsFeatureEnabled(void* self, struct Object* WorldContextObject, struct UClass* Feature, bool Verbose) {
    Params::FeatureFlagBlueprintLibrary_IsFeatureEnabled p{};
    p.WorldContextObject = WorldContextObject;
    p.Feature = Feature;
    p.Verbose = Verbose;
    if (!Runtime::Exec(self, "FeatureFlagBlueprintLibrary", "IsFeatureEnabled", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_FeatureFlagBlueprintLibrary_IsFeatureEnabledWorldContext(void* self, struct Object* WorldContextObject, struct UClass* Feature, bool Verbose) {
    Params::FeatureFlagBlueprintLibrary_IsFeatureEnabledWorldContext p{};
    p.WorldContextObject = WorldContextObject;
    p.Feature = Feature;
    p.Verbose = Verbose;
    if (!Runtime::Exec(self, "FeatureFlagBlueprintLibrary", "IsFeatureEnabledWorldContext", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_FeatureFlagBlueprintLibrary_IsLocalFeatureEnabled(void* self, struct UClass* Feature) {
    Params::FeatureFlagBlueprintLibrary_IsLocalFeatureEnabled p{};
    p.Feature = Feature;
    if (!Runtime::Exec(self, "FeatureFlagBlueprintLibrary", "IsLocalFeatureEnabled", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
