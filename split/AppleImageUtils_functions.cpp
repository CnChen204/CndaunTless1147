// Dauntless 1.14.7 — package AppleImageUtils 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "AppleImageUtils_functions.hpp"

namespace CndaunTless {
namespace Call {

struct AppleImageUtilsBaseAsyncTaskBlueprintProxy* Call_AppleImageUtilsBaseAsyncTaskBlueprintProxy_CreateProxyObjectForConvertToHEIF(void* self, struct Texture* SourceImage, int32 Quality, bool bWantColor, bool bUseGpu, float Scale, ETextureRotationDirection Rotate) {
    Params::AppleImageUtilsBaseAsyncTaskBlueprintProxy_CreateProxyObjectForConvertToHEIF p{};
    p.SourceImage = SourceImage;
    p.Quality = Quality;
    p.bWantColor = bWantColor;
    p.bUseGpu = bUseGpu;
    p.Scale = Scale;
    p.Rotate = Rotate;
    if (!Runtime::Exec(self, "AppleImageUtilsBaseAsyncTaskBlueprintProxy", "CreateProxyObjectForConvertToHEIF", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct AppleImageUtilsBaseAsyncTaskBlueprintProxy* Call_AppleImageUtilsBaseAsyncTaskBlueprintProxy_CreateProxyObjectForConvertToJPEG(void* self, struct Texture* SourceImage, int32 Quality, bool bWantColor, bool bUseGpu, float Scale, ETextureRotationDirection Rotate) {
    Params::AppleImageUtilsBaseAsyncTaskBlueprintProxy_CreateProxyObjectForConvertToJPEG p{};
    p.SourceImage = SourceImage;
    p.Quality = Quality;
    p.bWantColor = bWantColor;
    p.bUseGpu = bUseGpu;
    p.Scale = Scale;
    p.Rotate = Rotate;
    if (!Runtime::Exec(self, "AppleImageUtilsBaseAsyncTaskBlueprintProxy", "CreateProxyObjectForConvertToJPEG", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct AppleImageUtilsBaseAsyncTaskBlueprintProxy* Call_AppleImageUtilsBaseAsyncTaskBlueprintProxy_CreateProxyObjectForConvertToPNG(void* self, struct Texture* SourceImage, bool bWantColor, bool bUseGpu, float Scale, ETextureRotationDirection Rotate) {
    Params::AppleImageUtilsBaseAsyncTaskBlueprintProxy_CreateProxyObjectForConvertToPNG p{};
    p.SourceImage = SourceImage;
    p.bWantColor = bWantColor;
    p.bUseGpu = bUseGpu;
    p.Scale = Scale;
    p.Rotate = Rotate;
    if (!Runtime::Exec(self, "AppleImageUtilsBaseAsyncTaskBlueprintProxy", "CreateProxyObjectForConvertToPNG", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct AppleImageUtilsBaseAsyncTaskBlueprintProxy* Call_AppleImageUtilsBaseAsyncTaskBlueprintProxy_CreateProxyObjectForConvertToTIFF(void* self, struct Texture* SourceImage, bool bWantColor, bool bUseGpu, float Scale, ETextureRotationDirection Rotate) {
    Params::AppleImageUtilsBaseAsyncTaskBlueprintProxy_CreateProxyObjectForConvertToTIFF p{};
    p.SourceImage = SourceImage;
    p.bWantColor = bWantColor;
    p.bUseGpu = bUseGpu;
    p.Scale = Scale;
    p.Rotate = Rotate;
    if (!Runtime::Exec(self, "AppleImageUtilsBaseAsyncTaskBlueprintProxy", "CreateProxyObjectForConvertToTIFF", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
