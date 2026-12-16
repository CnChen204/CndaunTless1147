// Dauntless 1.14.7 — package MovieSceneCapture 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "MovieSceneCapture_functions.hpp"

namespace CndaunTless {
namespace Call {

struct MovieSceneCaptureProtocolBase* Call_MovieSceneCapture_GetAudioCaptureProtocol(void* self) {
    Params::MovieSceneCapture_GetAudioCaptureProtocol p{};
    if (!Runtime::Exec(self, "MovieSceneCapture", "GetAudioCaptureProtocol", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct MovieSceneCaptureProtocolBase* Call_MovieSceneCapture_GetImageCaptureProtocol(void* self) {
    Params::MovieSceneCapture_GetImageCaptureProtocol p{};
    if (!Runtime::Exec(self, "MovieSceneCapture", "GetImageCaptureProtocol", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_MovieSceneCapture_SetAudioCaptureProtocolType(void* self, struct UClass* ProtocolType) {
    Params::MovieSceneCapture_SetAudioCaptureProtocolType p{};
    p.ProtocolType = ProtocolType;
    if (!Runtime::Exec(self, "MovieSceneCapture", "SetAudioCaptureProtocolType", &p, (unsigned)sizeof(p))) return;
}

void Call_MovieSceneCapture_SetImageCaptureProtocolType(void* self, struct UClass* ProtocolType) {
    Params::MovieSceneCapture_SetImageCaptureProtocolType p{};
    p.ProtocolType = ProtocolType;
    if (!Runtime::Exec(self, "MovieSceneCapture", "SetImageCaptureProtocolType", &p, (unsigned)sizeof(p))) return;
}

struct MovieSceneAudioCaptureProtocolBase* Call_MovieSceneCaptureEnvironment_FindAudioCaptureProtocol(void* self) {
    Params::MovieSceneCaptureEnvironment_FindAudioCaptureProtocol p{};
    if (!Runtime::Exec(self, "MovieSceneCaptureEnvironment", "FindAudioCaptureProtocol", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct MovieSceneImageCaptureProtocolBase* Call_MovieSceneCaptureEnvironment_FindImageCaptureProtocol(void* self) {
    Params::MovieSceneCaptureEnvironment_FindImageCaptureProtocol p{};
    if (!Runtime::Exec(self, "MovieSceneCaptureEnvironment", "FindImageCaptureProtocol", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

float Call_MovieSceneCaptureEnvironment_GetCaptureElapsedTime(void* self) {
    Params::MovieSceneCaptureEnvironment_GetCaptureElapsedTime p{};
    if (!Runtime::Exec(self, "MovieSceneCaptureEnvironment", "GetCaptureElapsedTime", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_MovieSceneCaptureEnvironment_GetCaptureFrameNumber(void* self) {
    Params::MovieSceneCaptureEnvironment_GetCaptureFrameNumber p{};
    if (!Runtime::Exec(self, "MovieSceneCaptureEnvironment", "GetCaptureFrameNumber", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_MovieSceneCaptureEnvironment_IsCaptureInProgress(void* self) {
    Params::MovieSceneCaptureEnvironment_IsCaptureInProgress p{};
    if (!Runtime::Exec(self, "MovieSceneCaptureEnvironment", "IsCaptureInProgress", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

EMovieSceneCaptureProtocolState Call_MovieSceneCaptureProtocolBase_GetState(void* self) {
    Params::MovieSceneCaptureProtocolBase_GetState p{};
    if (!Runtime::Exec(self, "MovieSceneCaptureProtocolBase", "GetState", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_MovieSceneCaptureProtocolBase_IsCapturing(void* self) {
    Params::MovieSceneCaptureProtocolBase_IsCapturing p{};
    if (!Runtime::Exec(self, "MovieSceneCaptureProtocolBase", "IsCapturing", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

FString Call_UserDefinedCaptureProtocol_GenerateFilename(void* self, FFrameMetrics& InFrameMetrics) {
    Params::UserDefinedCaptureProtocol_GenerateFilename p{};
    p.InFrameMetrics = InFrameMetrics;
    if (!Runtime::Exec(self, "UserDefinedCaptureProtocol", "GenerateFilename", &p, (unsigned)sizeof(p))) return {};
    InFrameMetrics = p.InFrameMetrics;
    return p.ReturnValue;
}

FFrameMetrics Call_UserDefinedCaptureProtocol_GetCurrentFrameMetrics(void* self) {
    Params::UserDefinedCaptureProtocol_GetCurrentFrameMetrics p{};
    if (!Runtime::Exec(self, "UserDefinedCaptureProtocol", "GetCurrentFrameMetrics", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_UserDefinedCaptureProtocol_OnCanFinalize(void* self) {
    Params::UserDefinedCaptureProtocol_OnCanFinalize p{};
    if (!Runtime::Exec(self, "UserDefinedCaptureProtocol", "OnCanFinalize", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_UserDefinedCaptureProtocol_OnPixelsReceived(void* self, FCapturedPixels& Pixels, FCapturedPixelsID& ID, FFrameMetrics FrameMetrics) {
    Params::UserDefinedCaptureProtocol_OnPixelsReceived p{};
    p.Pixels = Pixels;
    p.ID = ID;
    p.FrameMetrics = FrameMetrics;
    if (!Runtime::Exec(self, "UserDefinedCaptureProtocol", "OnPixelsReceived", &p, (unsigned)sizeof(p))) return;
    Pixels = p.Pixels;
    ID = p.ID;
}

bool Call_UserDefinedCaptureProtocol_OnSetup(void* self) {
    Params::UserDefinedCaptureProtocol_OnSetup p{};
    if (!Runtime::Exec(self, "UserDefinedCaptureProtocol", "OnSetup", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_UserDefinedCaptureProtocol_ResolveBuffer(void* self, struct Texture* Buffer, FCapturedPixelsID& BufferID) {
    Params::UserDefinedCaptureProtocol_ResolveBuffer p{};
    p.Buffer = Buffer;
    p.BufferID = BufferID;
    if (!Runtime::Exec(self, "UserDefinedCaptureProtocol", "ResolveBuffer", &p, (unsigned)sizeof(p))) return;
    BufferID = p.BufferID;
}

void Call_UserDefinedCaptureProtocol_StartCapturingFinalPixels(void* self, FCapturedPixelsID& StreamID) {
    Params::UserDefinedCaptureProtocol_StartCapturingFinalPixels p{};
    p.StreamID = StreamID;
    if (!Runtime::Exec(self, "UserDefinedCaptureProtocol", "StartCapturingFinalPixels", &p, (unsigned)sizeof(p))) return;
    StreamID = p.StreamID;
}

FString Call_UserDefinedImageCaptureProtocol_GenerateFilenameForBuffer(void* self, struct Texture* Buffer, FCapturedPixelsID& StreamID) {
    Params::UserDefinedImageCaptureProtocol_GenerateFilenameForBuffer p{};
    p.Buffer = Buffer;
    p.StreamID = StreamID;
    if (!Runtime::Exec(self, "UserDefinedImageCaptureProtocol", "GenerateFilenameForBuffer", &p, (unsigned)sizeof(p))) return {};
    StreamID = p.StreamID;
    return p.ReturnValue;
}

FString Call_UserDefinedImageCaptureProtocol_GenerateFilenameForCurrentFrame(void* self) {
    Params::UserDefinedImageCaptureProtocol_GenerateFilenameForCurrentFrame p{};
    if (!Runtime::Exec(self, "UserDefinedImageCaptureProtocol", "GenerateFilenameForCurrentFrame", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_UserDefinedImageCaptureProtocol_WriteImageToDisk(void* self, FCapturedPixels& PixelData, FCapturedPixelsID& StreamID, FFrameMetrics& FrameMetrics, bool bCopyImageData) {
    Params::UserDefinedImageCaptureProtocol_WriteImageToDisk p{};
    p.PixelData = PixelData;
    p.StreamID = StreamID;
    p.FrameMetrics = FrameMetrics;
    p.bCopyImageData = bCopyImageData;
    if (!Runtime::Exec(self, "UserDefinedImageCaptureProtocol", "WriteImageToDisk", &p, (unsigned)sizeof(p))) return;
    PixelData = p.PixelData;
    StreamID = p.StreamID;
    FrameMetrics = p.FrameMetrics;
}

void Call_UserDefinedCaptureProtocol_StopCapturingFinalPixels(void* self) {
    Runtime::Exec(self, "UserDefinedCaptureProtocol", "StopCapturingFinalPixels", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
