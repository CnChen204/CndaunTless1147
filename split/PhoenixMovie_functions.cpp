// Dauntless 1.14.7 — package PhoenixMovie 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "PhoenixMovie_functions.hpp"

namespace CndaunTless {
namespace Call {

struct PhoenixMediaSource* Call_PhoenixMediaSourceFunctions_CreatePhoenixMediaSource(void* self, FString BaseFileName, FString BaseMoviePath, bool bPrecacheFile, bool bDisableResolutionHandling, bool bEnableLocalizationHandling) {
    Params::PhoenixMediaSourceFunctions_CreatePhoenixMediaSource p{};
    p.BaseFileName = BaseFileName;
    p.BaseMoviePath = BaseMoviePath;
    p.bPrecacheFile = bPrecacheFile;
    p.bDisableResolutionHandling = bDisableResolutionHandling;
    p.bEnableLocalizationHandling = bEnableLocalizationHandling;
    if (!Runtime::Exec(self, "PhoenixMediaSourceFunctions", "CreatePhoenixMediaSource", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
