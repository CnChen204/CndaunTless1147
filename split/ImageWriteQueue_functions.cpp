// Dauntless 1.14.7 — package ImageWriteQueue 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "ImageWriteQueue_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_ImageWriteBlueprintLibrary_ExportToDisk(void* self, struct Texture* Texture, FString Filename, FImageWriteOptions& Options) {
    Params::ImageWriteBlueprintLibrary_ExportToDisk p{};
    p.Texture_ = Texture;
    p.Filename = Filename;
    p.Options = Options;
    if (!Runtime::Exec(self, "ImageWriteBlueprintLibrary", "ExportToDisk", &p, (unsigned)sizeof(p))) return;
    Options = p.Options;
}

} // namespace Call
} // namespace CndaunTless
