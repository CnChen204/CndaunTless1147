// Dauntless 1.14.7 — package TimeManagement 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "TimeManagement_functions.hpp"

namespace CndaunTless {
namespace Call {

FFrameNumber Call_TimeManagementBlueprintLibrary_Add_FrameNumberFrameNumber(void* self, FFrameNumber A, FFrameNumber B) {
    Params::TimeManagementBlueprintLibrary_Add_FrameNumberFrameNumber p{};
    p.A = A;
    p.B = B;
    if (!Runtime::Exec(self, "TimeManagementBlueprintLibrary", "Add_FrameNumberFrameNumber", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FFrameNumber Call_TimeManagementBlueprintLibrary_Add_FrameNumberInteger(void* self, FFrameNumber A, int32 B) {
    Params::TimeManagementBlueprintLibrary_Add_FrameNumberInteger p{};
    p.A = A;
    p.B = B;
    if (!Runtime::Exec(self, "TimeManagementBlueprintLibrary", "Add_FrameNumberInteger", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_TimeManagementBlueprintLibrary_Conv_FrameNumberToInteger(void* self, FFrameNumber& InFrameNumber) {
    Params::TimeManagementBlueprintLibrary_Conv_FrameNumberToInteger p{};
    p.InFrameNumber = InFrameNumber;
    if (!Runtime::Exec(self, "TimeManagementBlueprintLibrary", "Conv_FrameNumberToInteger", &p, (unsigned)sizeof(p))) return {};
    InFrameNumber = p.InFrameNumber;
    return p.ReturnValue;
}

float Call_TimeManagementBlueprintLibrary_Conv_FrameRateToSeconds(void* self, FFrameRate& InFrameRate) {
    Params::TimeManagementBlueprintLibrary_Conv_FrameRateToSeconds p{};
    p.InFrameRate = InFrameRate;
    if (!Runtime::Exec(self, "TimeManagementBlueprintLibrary", "Conv_FrameRateToSeconds", &p, (unsigned)sizeof(p))) return {};
    InFrameRate = p.InFrameRate;
    return p.ReturnValue;
}

float Call_TimeManagementBlueprintLibrary_Conv_QualifiedFrameTimeToSeconds(void* self, FQualifiedFrameTime& InFrameTime) {
    Params::TimeManagementBlueprintLibrary_Conv_QualifiedFrameTimeToSeconds p{};
    p.InFrameTime = InFrameTime;
    if (!Runtime::Exec(self, "TimeManagementBlueprintLibrary", "Conv_QualifiedFrameTimeToSeconds", &p, (unsigned)sizeof(p))) return {};
    InFrameTime = p.InFrameTime;
    return p.ReturnValue;
}

FString Call_TimeManagementBlueprintLibrary_Conv_TimecodeToString(void* self, FTimecode& InTimecode, bool bForceSignDisplay) {
    Params::TimeManagementBlueprintLibrary_Conv_TimecodeToString p{};
    p.InTimecode = InTimecode;
    p.bForceSignDisplay = bForceSignDisplay;
    if (!Runtime::Exec(self, "TimeManagementBlueprintLibrary", "Conv_TimecodeToString", &p, (unsigned)sizeof(p))) return {};
    InTimecode = p.InTimecode;
    return p.ReturnValue;
}

FFrameNumber Call_TimeManagementBlueprintLibrary_Divide_FrameNumberInteger(void* self, FFrameNumber A, int32 B) {
    Params::TimeManagementBlueprintLibrary_Divide_FrameNumberInteger p{};
    p.A = A;
    p.B = B;
    if (!Runtime::Exec(self, "TimeManagementBlueprintLibrary", "Divide_FrameNumberInteger", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FTimecode Call_TimeManagementBlueprintLibrary_GetTimecode(void* self) {
    Params::TimeManagementBlueprintLibrary_GetTimecode p{};
    if (!Runtime::Exec(self, "TimeManagementBlueprintLibrary", "GetTimecode", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FFrameRate Call_TimeManagementBlueprintLibrary_GetTimecodeFrameRate(void* self) {
    Params::TimeManagementBlueprintLibrary_GetTimecodeFrameRate p{};
    if (!Runtime::Exec(self, "TimeManagementBlueprintLibrary", "GetTimecodeFrameRate", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_TimeManagementBlueprintLibrary_IsValid_Framerate(void* self, FFrameRate& InFrameRate) {
    Params::TimeManagementBlueprintLibrary_IsValid_Framerate p{};
    p.InFrameRate = InFrameRate;
    if (!Runtime::Exec(self, "TimeManagementBlueprintLibrary", "IsValid_Framerate", &p, (unsigned)sizeof(p))) return false;
    InFrameRate = p.InFrameRate;
    return p.ReturnValue;
}

bool Call_TimeManagementBlueprintLibrary_IsValid_MultipleOf(void* self, FFrameRate& InFrameRate, FFrameRate& OtherFramerate) {
    Params::TimeManagementBlueprintLibrary_IsValid_MultipleOf p{};
    p.InFrameRate = InFrameRate;
    p.OtherFramerate = OtherFramerate;
    if (!Runtime::Exec(self, "TimeManagementBlueprintLibrary", "IsValid_MultipleOf", &p, (unsigned)sizeof(p))) return false;
    InFrameRate = p.InFrameRate;
    OtherFramerate = p.OtherFramerate;
    return p.ReturnValue;
}

FFrameNumber Call_TimeManagementBlueprintLibrary_Multiply_FrameNumberInteger(void* self, FFrameNumber A, int32 B) {
    Params::TimeManagementBlueprintLibrary_Multiply_FrameNumberInteger p{};
    p.A = A;
    p.B = B;
    if (!Runtime::Exec(self, "TimeManagementBlueprintLibrary", "Multiply_FrameNumberInteger", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FFrameTime Call_TimeManagementBlueprintLibrary_Multiply_SecondsFrameRate(void* self, float TimeInSeconds, FFrameRate& FrameRate) {
    Params::TimeManagementBlueprintLibrary_Multiply_SecondsFrameRate p{};
    p.TimeInSeconds = TimeInSeconds;
    p.FrameRate = FrameRate;
    if (!Runtime::Exec(self, "TimeManagementBlueprintLibrary", "Multiply_SecondsFrameRate", &p, (unsigned)sizeof(p))) return {};
    FrameRate = p.FrameRate;
    return p.ReturnValue;
}

FFrameTime Call_TimeManagementBlueprintLibrary_SnapFrameTimeToRate(void* self, FFrameTime& SourceTime, FFrameRate& SourceRate, FFrameRate& SnapToRate) {
    Params::TimeManagementBlueprintLibrary_SnapFrameTimeToRate p{};
    p.SourceTime = SourceTime;
    p.SourceRate = SourceRate;
    p.SnapToRate = SnapToRate;
    if (!Runtime::Exec(self, "TimeManagementBlueprintLibrary", "SnapFrameTimeToRate", &p, (unsigned)sizeof(p))) return {};
    SourceTime = p.SourceTime;
    SourceRate = p.SourceRate;
    SnapToRate = p.SnapToRate;
    return p.ReturnValue;
}

FFrameNumber Call_TimeManagementBlueprintLibrary_Subtract_FrameNumberFrameNumber(void* self, FFrameNumber A, FFrameNumber B) {
    Params::TimeManagementBlueprintLibrary_Subtract_FrameNumberFrameNumber p{};
    p.A = A;
    p.B = B;
    if (!Runtime::Exec(self, "TimeManagementBlueprintLibrary", "Subtract_FrameNumberFrameNumber", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FFrameNumber Call_TimeManagementBlueprintLibrary_Subtract_FrameNumberInteger(void* self, FFrameNumber A, int32 B) {
    Params::TimeManagementBlueprintLibrary_Subtract_FrameNumberInteger p{};
    p.A = A;
    p.B = B;
    if (!Runtime::Exec(self, "TimeManagementBlueprintLibrary", "Subtract_FrameNumberInteger", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FFrameTime Call_TimeManagementBlueprintLibrary_TransformTime(void* self, FFrameTime& SourceTime, FFrameRate& SourceRate, FFrameRate& DestinationRate) {
    Params::TimeManagementBlueprintLibrary_TransformTime p{};
    p.SourceTime = SourceTime;
    p.SourceRate = SourceRate;
    p.DestinationRate = DestinationRate;
    if (!Runtime::Exec(self, "TimeManagementBlueprintLibrary", "TransformTime", &p, (unsigned)sizeof(p))) return {};
    SourceTime = p.SourceTime;
    SourceRate = p.SourceRate;
    DestinationRate = p.DestinationRate;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
