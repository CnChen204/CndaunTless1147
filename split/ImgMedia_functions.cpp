// Dauntless 1.14.7 — package ImgMedia 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "ImgMedia_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_ImgMediaSource_GetProxies(void* self, TArray<FString>& OutProxies) {
    Params::ImgMediaSource_GetProxies p{};
    p.OutProxies = OutProxies;
    if (!Runtime::Exec(self, "ImgMediaSource", "GetProxies", &p, (unsigned)sizeof(p))) return;
    OutProxies = p.OutProxies;
}

FString Call_ImgMediaSource_GetSequencePath(void* self) {
    Params::ImgMediaSource_GetSequencePath p{};
    if (!Runtime::Exec(self, "ImgMediaSource", "GetSequencePath", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_ImgMediaSource_SetSequencePath(void* self, FString Path) {
    Params::ImgMediaSource_SetSequencePath p{};
    p.Path = Path;
    if (!Runtime::Exec(self, "ImgMediaSource", "SetSequencePath", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
