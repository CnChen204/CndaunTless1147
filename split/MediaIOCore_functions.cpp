// Dauntless 1.14.7 — package MediaIOCore 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "MediaIOCore_functions.hpp"

namespace CndaunTless {
namespace Call {

bool Call_MediaCapture_CaptureActiveSceneViewport(void* self, FMediaCaptureOptions CaptureOptions) {
    Params::MediaCapture_CaptureActiveSceneViewport p{};
    p.CaptureOptions = CaptureOptions;
    if (!Runtime::Exec(self, "MediaCapture", "CaptureActiveSceneViewport", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MediaCapture_CaptureTextureRenderTarget2D(void* self, struct TextureRenderTarget2D* RenderTarget, FMediaCaptureOptions CaptureOptions) {
    Params::MediaCapture_CaptureTextureRenderTarget2D p{};
    p.RenderTarget = RenderTarget;
    p.CaptureOptions = CaptureOptions;
    if (!Runtime::Exec(self, "MediaCapture", "CaptureTextureRenderTarget2D", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

TEnumAsByte<EPixelFormat> Call_MediaCapture_GetDesiredPixelFormat(void* self) {
    Params::MediaCapture_GetDesiredPixelFormat p{};
    if (!Runtime::Exec(self, "MediaCapture", "GetDesiredPixelFormat", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FIntPoint Call_MediaCapture_GetDesiredSize(void* self) {
    Params::MediaCapture_GetDesiredSize p{};
    if (!Runtime::Exec(self, "MediaCapture", "GetDesiredSize", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

EMediaCaptureState Call_MediaCapture_GetState(void* self) {
    Params::MediaCapture_GetState p{};
    if (!Runtime::Exec(self, "MediaCapture", "GetState", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_MediaCapture_SetMediaOutput(void* self, struct MediaOutput* InMediaOutput) {
    Params::MediaCapture_SetMediaOutput p{};
    p.InMediaOutput = InMediaOutput;
    if (!Runtime::Exec(self, "MediaCapture", "SetMediaOutput", &p, (unsigned)sizeof(p))) return;
}

void Call_MediaCapture_StopCapture(void* self, bool bAllowPendingFrameToBeProcess) {
    Params::MediaCapture_StopCapture p{};
    p.bAllowPendingFrameToBeProcess = bAllowPendingFrameToBeProcess;
    if (!Runtime::Exec(self, "MediaCapture", "StopCapture", &p, (unsigned)sizeof(p))) return;
}

bool Call_MediaCapture_UpdateTextureRenderTarget2D(void* self, struct TextureRenderTarget2D* RenderTarget) {
    Params::MediaCapture_UpdateTextureRenderTarget2D p{};
    p.RenderTarget = RenderTarget;
    if (!Runtime::Exec(self, "MediaCapture", "UpdateTextureRenderTarget2D", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

struct MediaCapture* Call_MediaOutput_CreateMediaCapture(void* self) {
    Params::MediaOutput_CreateMediaCapture p{};
    if (!Runtime::Exec(self, "MediaOutput", "CreateMediaCapture", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

bool Call_MediaOutput_Validate(void* self, FString& OutFailureReason) {
    Params::MediaOutput_Validate p{};
    p.OutFailureReason = OutFailureReason;
    if (!Runtime::Exec(self, "MediaOutput", "Validate", &p, (unsigned)sizeof(p))) return false;
    OutFailureReason = p.OutFailureReason;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
